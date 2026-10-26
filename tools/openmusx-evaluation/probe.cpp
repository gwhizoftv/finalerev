// Issue-46 evaluation probe. Each subcommand runs one stage against the pinned
// libraries and prints a single JSON object; scripts/openmusx-evaluation.py runs
// every stage as a separate process so a crash cannot erase earlier results.
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <map>
#include <span>
#include <sstream>
#include <string>
#include <vector>

// Same local backend selection as denigma's src/core/musx_reader.h: the musx
// target itself is configured without MUSX_USE_* definitions.
#define MUSX_USE_PUGIXML
#include "musx/musx.h"
#undef MUSX_USE_PUGIXML

#include "denigma/formats/enigmaxml.h"
#include "denigma/formats/mss.h"
#include "denigma/formats/musicxml.h"
#include "finale_mus_reader/reader.h"
#include "nlohmann/json.hpp"
#include "score_encoder.h"

namespace fs = std::filesystem;
using nlohmann::json;
using namespace musx::dom;

namespace {

std::vector<char> readFile(const fs::path& path)
{
    std::ifstream in(path, std::ios::binary);
    if (!in) throw std::runtime_error("cannot read " + path.string());
    return {std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>()};
}

void writeFile(const fs::path& path, std::span<const char> bytes)
{
    std::ofstream out(path, std::ios::binary);
    out.write(bytes.data(), static_cast<std::streamsize>(bytes.size()));
    if (!out) throw std::runtime_error("cannot write " + path.string());
}

// Model diagnostics: musxdom reports through a process-wide logger callback.
// Verbose node-trace lines are counted but not retained.
struct LogCapture
{
    json messages = json::array();
    std::map<std::string, std::size_t> counts;
    LogCapture()
    {
        musx::util::Logger::setCallback([this](musx::util::Logger::LogLevel level, const std::string& text) {
            static const char* names[] = {"info", "warning", "error", "verbose"};
            const std::string name = names[static_cast<int>(level)];
            ++counts[name];
            if (level != musx::util::Logger::LogLevel::Verbose && messages.size() < 200) {
                messages.push_back({{"level", name}, {"message", text}});
            }
        });
    }
    json summary() const { return {{"counts", counts}, {"first", messages}}; }
};

json diagnostics(const denigma::ConversionResult& result)
{
    json list = json::array();
    for (const auto& d : result.diagnostics()) {
        static const char* names[] = {"info", "warning", "error", "verbose"};
        list.push_back({{"severity", names[static_cast<int>(d.severity)]}, {"message", d.message}});
    }
    return list;
}

std::string fraction(const musx::util::Fraction& f)
{
    return std::to_string(f.numerator()) + "/" + std::to_string(f.denominator());
}

std::vector<Cmper> partIds(const DocumentPtr& doc)
{
    std::vector<Cmper> ids{SCORE_PARTID};
    for (const auto& part : doc->getOthers()->getArray<others::PartDefinition>(SCORE_PARTID)) {
        if (part->getCmper() != SCORE_PARTID) ids.push_back(part->getCmper());
    }
    return ids;
}

json modelSummary(const DocumentPtr& doc)
{
    std::size_t entries = 0, notes = 0;
    doc->getEntries()->iterateRawEntries([&](const auto& entry) {
        ++entries;
        notes += entry->notes.size();
        return true;
    });
    json parts = json::array();
    for (Cmper part : partIds(doc)) {
        parts.push_back({{"part", part},
                         {"measures", doc->getOthers()->getArray<others::Measure>(part).size()},
                         {"gfhold", doc->getDetails()->getArray<details::GFrameHold>(part).size()}});
    }
    return {{"entries", entries}, {"notes", notes}, {"parts", parts}};
}

DocumentPtr loadXml(const fs::path& path)
{
    const auto bytes = readFile(path);
    return musx::factory::DocumentFactory::create<musx::xml::pugi::Document>(bytes.data(), bytes.size());
}

int extract(const fs::path& in, const fs::path& out)
{
    denigma::FileRandomAccessReader reader(in);
    std::ofstream stream(out, std::ios::binary);
    denigma::formats::enigmaxml::Options options;
    options.common.sourceName = in.filename().string();
    const auto result = denigma::formats::enigmaxml::MusxToEnigmaXmlConverter{}.convert(reader, stream, options);
    stream.close();
    const bool ok = static_cast<bool>(result) && fs::exists(out) && fs::file_size(out) > 0;
    std::cout << json{{"status", ok ? "ok" : "failed"}, {"bytes", fs::exists(out) ? fs::file_size(out) : 0},
                      {"diagnostics", diagnostics(result)}}.dump() << "\n";
    return ok ? 0 : 1;
}

int load(const fs::path& in)
{
    LogCapture log;
    const auto doc = loadXml(in);
    std::cout << json{{"status", doc ? "ok" : "failed"}, {"model", doc ? modelSummary(doc) : json()},
                      {"diagnostics", log.summary()}}.dump() << "\n";
    return doc ? 0 : 1;
}

template <typename Converter, typename Options>
int convertAll(const fs::path& in, const fs::path& outDir, const char* extension)
{
    const auto bytes = readFile(in);
    fs::create_directories(outDir);
    json outputs = json::array();
    Options options;
    options.common.sourceName = in.filename().string();
    const auto result = Converter{}.convert(std::as_bytes(std::span(bytes)),
        [&](std::string_view name, std::span<const std::byte> data) {
            const auto file = outDir / (std::string(name.empty() ? "output" : name) + (name.ends_with(extension) ? "" : extension));
            writeFile(file, {reinterpret_cast<const char*>(data.data()), data.size()});
            outputs.push_back({{"name", file.filename().string()}, {"bytes", data.size()}});
        }, options);
    const bool ok = static_cast<bool>(result) && !outputs.empty();
    std::cout << json{{"status", ok ? "ok" : "failed"}, {"outputs", outputs}, {"diagnostics", diagnostics(result)}}.dump() << "\n";
    return ok ? 0 : 1;
}

int mus(const fs::path& in)
{
    LogCapture log;
    const auto doc = finale_mus_reader::Reader::create<musx::xml::pugi::Document>().read(in);
    std::cout << json{{"status", doc ? "ok" : "failed"}, {"model", doc ? modelSummary(doc) : json()},
                      {"diagnostics", log.summary()}}.dump(1) << "\n";
    return doc ? 0 : 1;
}

int recode(const fs::path& in, const fs::path& out)
{
    auto bytes = readFile(in);
    musx::encoder::ScoreFileEncoder::recodeBuffer(bytes);
    writeFile(out, bytes);
    std::cout << json{{"status", "ok"}, {"bytes", bytes.size()}}.dump() << "\n";
    return 0;
}

// Controlled identities, as the model resolves them, for comparison with the
// source XML records: entry/note IDs and pitches, tuplets, and per-part measures.
int inspect(const fs::path& in)
{
    LogCapture log;
    const auto doc = loadXml(in);
    json entries = json::object();
    json tuplets = json::array();
    doc->getEntries()->iterateRawEntries([&](const MusxInstance<Entry>& entry) {
        json notes = json::array();
        for (const auto& note : entry->notes) {
            notes.push_back({{"id", note->getNoteId()}, {"harmLev", note->harmLev}, {"harmAlt", note->harmAlt}});
        }
        entries[std::to_string(entry->getEntryNumber())] = {{"duration", entry->duration}, {"notes", notes},
                                                            {"prev", entry->getPrevious() ? entry->getPrevious()->getEntryNumber() : 0},
                                                            {"next", entry->getNext() ? entry->getNext()->getEntryNumber() : 0}};
        for (const auto& t : doc->getDetails()->getArray<details::TupletDef>(SCORE_PARTID, entry->getEntryNumber())) {
            tuplets.push_back({{"entnum", t->getEntryNumber()}, {"inci", t->getInci().value_or(0)},
                               {"symbolicNum", t->displayNumber}, {"symbolicDur", t->displayDuration},
                               {"refNum", t->referenceNumber}, {"refDur", t->referenceDuration}, {"ratio", fraction(t->calcRatio())}});
        }
        return true;
    });
    json measures = json::object();
    for (Cmper part : partIds(doc)) {
        json list = json::object();
        for (const auto& m : doc->getOthers()->getArray<others::Measure>(part)) {
            list[std::to_string(m->getCmper())] = {{"width", m->width}, {"barline", static_cast<int>(m->barlineType)},
                                                   {"shareMode", static_cast<int>(m->getShareMode())}};
        }
        measures[std::to_string(part)] = list;
    }
    std::cout << json{{"status", "ok"}, {"entries", entries}, {"tuplets", tuplets}, {"measures", measures},
                      {"diagnostics", log.summary()}}.dump() << "\n";
    return 0;
}

// Derived timing for one staff/measure/layer as EntryFrame calculates it.
int timing(const fs::path& in, Cmper staff, Cmper measure, LayerIndex layer)
{
    LogCapture log;
    const auto doc = loadXml(in);
    details::GFrameHoldContext context(doc, SCORE_PARTID, staff, measure);
    json list = json::array();
    if (context) {
        if (const auto frame = context.createEntryFrame(layer)) {
            for (std::size_t i = 0; i < frame->getEntries().size(); ++i) {
                const auto& info = frame->getEntries()[i];
                list.push_back({{"entnum", info->getEntry()->getEntryNumber()}, {"written", info->getEntry()->duration},
                                {"actual", fraction(info->actualDuration)}, {"elapsed", fraction(info->elapsedDuration)},
                                {"cumulativeRatio", fraction(info->cumulativeRatio)}});
            }
        }
    }
    std::cout << json{{"status", context ? "ok" : "no-frame"}, {"entries", list}}.dump() << "\n";
    return context ? 0 : 1;
}

// What the public object graph permits on a finalized model: MusxInstance<T> is
// shared_ptr<const T>, but Entry::notes holds non-const shared_ptr<Note>. The raw
// write below compiles; it is not an upstream editing contract, and no derived
// data is recalculated. The driver compares it with a fresh reconstruction.
int mutateNote(const fs::path& in, EntryNumber entnum, NoteNumber noteId, int harmLev)
{
    LogCapture log;
    const auto doc = loadXml(in);
    const MusxInstance<Entry> entry = doc->getEntries()->get(entnum);
    if (!entry) throw std::runtime_error("entry not found");
    for (const auto& note : entry->notes) {
        if (note->getNoteId() != noteId) continue;
        const int before = note->harmLev;
        note->harmLev = harmLev;
        const auto again = doc->getEntries()->get(entnum);
        std::cout << json{{"status", "ok"}, {"before", before}, {"after", note->harmLev},
                          {"visibleThroughFreshLookup", again->notes.at(0)->harmLev}}.dump() << "\n";
        return 0;
    }
    throw std::runtime_error("note not found");
}

int selftest(const std::string& name, const fs::path& fixture)
{
    if (name == "codec") {
        // Symmetric recode across the 0x20000 reset boundary returns the input.
        std::vector<std::uint8_t> data(0x20000 * 2 + 17);
        for (std::size_t i = 0; i < data.size(); ++i) data[i] = static_cast<std::uint8_t>(i * 31 + 7);
        auto copy = data;
        musx::encoder::ScoreFileEncoder::recodeBuffer(copy);
        const bool changed = copy != data;
        musx::encoder::ScoreFileEncoder::recodeBuffer(copy);
        std::cout << json{{"status", changed && copy == data ? "ok" : "failed"}}.dump() << "\n";
        return changed && copy == data ? 0 : 1;
    }
    if (name == "const") {
        // Read-only control for the const-handle reproducer: same headers and compiler.
        const auto doc = finale_mus_reader::Reader::create<musx::xml::pugi::Document>().read(fixture);
        const auto measures = doc->getOthers()->getArray<others::Measure>(SCORE_PARTID);
        const MusxInstance<others::Measure> first = measures.empty() ? nullptr : measures[0];
        const bool ok = first && first->width >= 0;
        std::cout << json{{"status", ok ? "ok" : "failed"}, {"measureWidth", ok ? first->width : 0}}.dump() << "\n";
        return ok ? 0 : 1;
    }
    throw std::runtime_error("unknown selftest " + name);
}

} // namespace

int main(int argc, char** argv)
{
    try {
        const std::vector<std::string> a(argv + 1, argv + argc);
        if (a.size() == 3 && a[0] == "extract") return extract(a[1], a[2]);
        if (a.size() == 2 && a[0] == "load") return load(a[1]);
        if (a.size() == 3 && a[0] == "mss")
            return convertAll<denigma::formats::mss::EnigmaXmlToMssXmlMultiOutputConverter, denigma::formats::mss::Options>(a[1], a[2], ".mss");
        if (a.size() == 3 && a[0] == "musicxml")
            return convertAll<denigma::formats::musicxml::EnigmaXmlToMusicXmlMultiOutputConverter, denigma::formats::musicxml::Options>(a[1], a[2], ".musicxml");
        if (a.size() == 2 && a[0] == "mus") return mus(a[1]);
        if (a.size() == 3 && a[0] == "recode") return recode(a[1], a[2]);
        if (a.size() == 2 && a[0] == "inspect") return inspect(a[1]);
        if (a.size() == 5 && a[0] == "timing") return timing(a[1], std::stoi(a[2]), std::stoi(a[3]), std::stoi(a[4]));
        if (a.size() == 5 && a[0] == "mutate-note") return mutateNote(a[1], std::stoi(a[2]), std::stoi(a[3]), std::stoi(a[4]));
        if (a.size() >= 2 && a[0] == "selftest") return selftest(a[1], a.size() > 2 ? fs::path(a[2]) : fs::path());
        std::cerr << "usage: openmusx-evaluation-probe extract|load|mss|musicxml|mus|recode|inspect|timing|mutate-note|selftest ...\n";
        return 2;
    } catch (const std::exception& error) {
        std::cout << json{{"status", "exception"}, {"error", error.what()}}.dump() << "\n";
        return 3;
    }
}
