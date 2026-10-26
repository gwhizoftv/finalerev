// Evaluation-only consumer; upstream notices are retained in THIRD-PARTY-NOTICES.md.
#include <algorithm>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <type_traits>
#include <vector>
#include <nlohmann/json.hpp>
// Match Denigma's src/core/musx_reader.h; do not change every musx consumer's ABI.
#define MUSX_USE_PUGIXML
#include <musx/xml/PugiXmlImpl.h>
#undef MUSX_USE_PUGIXML
#include <musx/musx.h>
#include <musx/factory/DocumentFactory.h>
#include <musx/util/Logger.h>
#include <finale_mus_reader/reader.h>
#include <denigma/formats/enigmaxml.h>
#include <denigma/formats/mss.h>
#include <denigma/formats/musicxml.h>
#include <score_encoder/score_encoder.h>

using Json = nlohmann::json;
using namespace musx::dom;
namespace fs = std::filesystem;
using Parser = musx::xml::pugi::Document;
static Json diagnostics = Json::array();

#ifdef OPENMUSX_NEGATIVE_TUPLET
void immutable_tuplet(MusxInstance<details::TupletDef> value) { value->referenceNumber = 3; }
#endif

static void require(bool ok, const std::string& error) {
    if (!ok) throw std::runtime_error(error);
}
static std::vector<char> read(const fs::path& path) {
    std::ifstream stream(path, std::ios::binary);
    require(bool(stream), "Cannot read input");
    return {std::istreambuf_iterator<char>(stream), {}};
}
static void write(const fs::path& path, const char* data, size_t size) {
    require(!fs::exists(path), "Refusing to overwrite output: " + path.string());
    fs::create_directories(path.parent_path());
    std::ofstream stream(path, std::ios::binary);
    stream.write(data, static_cast<std::streamsize>(size));
    require(bool(stream), "Cannot write output");
}
static Json fraction(const musx::util::Fraction& f) { return {f.numerator(), f.denominator()}; }
static void conversionResult(const denigma::ConversionResult& result) {
    for (const auto& d : result.diagnostics()) diagnostics.push_back({{"severity", int(d.severity)}, {"message", d.message}});
    require(bool(result), "Converter reported an error");
}
static denigma::CommonOptions common() {
    denigma::CommonOptions options;
    options.logCallback = [](auto level, auto message) {
        diagnostics.push_back({{"severity", int(level)}, {"message", std::string(message)}});
    };
    return options;
}
static std::vector<char> extract(const fs::path& path) {
    denigma::FileRandomAccessReader source(path);
    std::ostringstream output;
    denigma::formats::enigmaxml::Options options;
    options.common = common();
    conversionResult(denigma::formats::enigmaxml::MusxToEnigmaXmlConverter().convert(source, output, options));
    auto value = output.str();
    require(!value.empty(), "Extraction returned no XML");
    return {value.begin(), value.end()};
}
static Json exportXml(const std::vector<char>& xml, const fs::path& directory, bool musicxml) {
    fs::create_directories(directory);
    Json outputs = Json::array();
    auto output = [&](std::string_view suggested, std::span<const std::byte> data) {
        auto path = directory / ("artifact-" + std::to_string(outputs.size()) + ".xml");
        write(path, reinterpret_cast<const char*>(data.data()), data.size());
        pugi::xml_document parsed;
        require(bool(parsed.load_buffer(data.data(), data.size())), "Exporter output is not XML");
        outputs.push_back({{"path", path.string()}, {"suggestedName", suggested}, {"bytes", data.size()},
                           {"root", parsed.document_element().name()}});
    };
    auto bytes = std::as_bytes(std::span(xml));
    if (musicxml) {
        denigma::formats::musicxml::Options options; options.common = common();
        conversionResult(denigma::formats::musicxml::EnigmaXmlToMusicXmlMultiOutputConverter().convert(bytes, output, options));
    } else {
        denigma::formats::mss::Options options; options.common = common();
        conversionResult(denigma::formats::mss::EnigmaXmlToMssXmlMultiOutputConverter().convert(bytes, output, options));
    }
    require(!outputs.empty(), "Exporter produced no artifacts");
    return outputs;
}
static Json inspect(const DocumentPtr& doc, bool detailed) {
    Json entries = Json::array();
    doc->getEntries()->iterateRawEntries([&](const auto& entry) {
        Json notes = Json::array();
        for (const auto& note : entry->notes)
            notes.push_back({{"id", note->getNoteId()}, {"harmLev", note->harmLev}, {"harmAlt", note->harmAlt}});
        entries.push_back({{"id", entry->getEntryNumber()}, {"previous", entry->getPreviousEntryNumber()},
                           {"next", entry->getNextEntryNumber()}, {"duration", entry->duration}, {"notes", notes}});
        return true;
    });
    std::sort(entries.begin(), entries.end(), [](const auto& a, const auto& b) { return a["id"] < b["id"]; });
    auto measures = doc->getOthers()->getAllSources<others::Measure>();
    Json result = {{"entryCount", entries.size()}, {"measureRecordCount", measures.size()}};
    if (!detailed) return result;
    result["entries"] = entries;
    result["measures"] = Json::array();
    for (const auto& m : measures)
        result["measures"].push_back({{"part", m->getSourcePartId()}, {"id", m->getCmper()},
            {"shareMode", int(m->getShareMode())}, {"width", m->width}});
    result["resolvedMeasureOne"] = Json::array();
    for (Cmper part : {0, 1, 2}) {
        auto m = doc->getOthers()->get<others::Measure>(part, 1);
        if (m) result["resolvedMeasureOne"].push_back({{"part", part}, {"width", m->width}});
    }
    result["tuplets"] = Json::array();
    for (const auto& t : doc->getDetails()->getAllSources<details::TupletDef>())
        result["tuplets"].push_back({{"part", t->getSourcePartId()}, {"entry", t->getEntryNumber()},
            {"incidence", t->getInci().value_or(0)}, {"symbolicNum", t->displayNumber},
            {"refNum", t->referenceNumber}, {"symbolicDur", t->displayDuration},
            {"refDur", t->referenceDuration}, {"ratio", fraction(t->calcRatio())}});
    result["holds"] = Json::array();
    for (const auto& hold : doc->getDetails()->getAllSources<details::GFrameHold>()) {
        Json h = {{"part", hold->getSourcePartId()}, {"staff", hold->getStaff()},
                  {"measure", hold->getMeasure()}, {"frames", hold->frames}, {"timings", Json::array()}};
        try {
            details::GFrameHoldContext context(doc, hold->getSourcePartId(), hold->getStaff(), hold->getMeasure());
            for (size_t layer = 0; layer < hold->frames.size(); ++layer) {
                if (!hold->frames[layer]) continue;
                auto frame = context.createEntryFrame(static_cast<LayerIndex>(layer));
                if (!frame) continue;
                for (const auto& info : frame->getEntries())
                    h["timings"].push_back({{"layer", layer + 1}, {"frame", hold->frames[layer]},
                        {"entry", info->getEntry()->getEntryNumber()}, {"actual", fraction(info->actualDuration)},
                        {"elapsed", fraction(info->elapsedDuration)}, {"ratio", fraction(info->cumulativeRatio)}});
            }
        } catch (const std::exception& e) { h["timingError"] = e.what(); }
        result["holds"].push_back(h);
    }
    return result;
}
static Json pitchProbe(const DocumentPtr& doc) {
    auto entry = doc->getEntries()->get(129);
    require(bool(entry), "Missing controlled entry 129");
    auto found = std::find_if(entry->notes.begin(), entry->notes.end(), [](const auto& n) { return n->getNoteId() == 1; });
    require(found != entry->notes.end() && (*found)->harmLev == -3, "Unexpected controlled pitch");
    auto before = inspect(doc, true);
    (*found)->harmLev = -2; // Public nested Note pointer is mutable, despite the const Entry handle.
    auto edited = inspect(doc, true);
    (*found)->harmLev = -3;
    auto undone = inspect(doc, true);
    require(before == undone && before != edited, "Pitch mutation/undo mismatch");
    return {{"path", "Entry::notes -> Note::harmLev"}, {"before", before}, {"edited", edited},
            {"undone", undone}, {"cacheContract", "Raw public field access; no general invalidation contract established"},
            {"tupletHandleConst", std::is_const_v<typename MusxInstance<details::TupletDef>::element_type>}};
}
int main(int argc, char** argv) {
    Json result;
    musx::util::Logger::setCallback([](auto level, const auto& message) {
        diagnostics.push_back({{"severity", int(level)}, {"message", message}});
    });
    try {
        require(argc >= 2, "Usage: probe MODE [INPUT] [OUTPUT]");
        std::string mode = argv[1];
        if (mode == "self-test") {
            std::string xml = R"(<finale><entries><entry entnum="1" prev="0" next="0"><dura>1024</dura><numNotes>1</numNotes><isValid/><isNote/><note id="1"><harmLev>0</harmLev><harmAlt>0</harmAlt><isValid/></note></entry></entries></finale>)";
            auto doc = musx::factory::DocumentFactory::create<Parser>(xml);
            result = inspect(doc, false);
            require(result["entryCount"] == 1, "Synthetic entry not loaded");
        } else {
            require(argc >= 3, "Input required");
            fs::path input(argv[2]);
            if (mode == "extract" || mode == "recode") {
                require(argc == 4, "Output path required");
                auto bytes = mode == "extract" ? extract(input) : read(input);
                if (mode == "recode") musx::encoder::ScoreFileEncoder::recodeBuffer(bytes);
                write(argv[3], bytes.data(), bytes.size());
                result = {{"bytes", bytes.size()}};
            } else if (mode == "mus") {
                auto doc = finale_mus_reader::Reader::read<Parser>(input);
                result = inspect(doc, true);
            } else if (mode == "pipeline") {
                require(argc == 4, "Output directory required");
                auto xml = extract(input);
                auto doc = musx::factory::DocumentFactory::create<Parser>(xml);
                result = inspect(doc, false);
                result["mss"] = exportXml(xml, fs::path(argv[3]) / "mss", false);
                result["musicxml"] = exportXml(xml, fs::path(argv[3]) / "musicxml", true);
            } else {
                auto xml = read(input);
                if (mode == "mss" || mode == "musicxml") {
                    require(argc == 4, "Output directory required");
                    result["outputs"] = exportXml(xml, argv[3], mode == "musicxml");
                } else {
                    require(mode == "load" || mode == "inspect" || mode == "pitch-probe", "Unknown mode");
                    auto doc = musx::factory::DocumentFactory::create<Parser>(xml);
                    result = mode == "pitch-probe" ? pitchProbe(doc) : inspect(doc, mode == "inspect");
                }
            }
        }
        result["status"] = "passed";
    } catch (const std::exception& error) {
        result = {{"status", "failed"}, {"error", error.what()}};
    }
    result["diagnostics"] = diagnostics;
    std::cout << "OPENMUSX_JSON " << result.dump() << '\n';
    return result["status"] == "passed" ? 0 : 1;
}
