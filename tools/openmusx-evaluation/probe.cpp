// Issue #46 openmusx evaluation consumer probe.
// Exercises musxdom, finale-mus-reader, and denigma converter adapters
// in-process with structured JSON reporting.

#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <string_view>
#include <vector>

#include <nlohmann/json.hpp>

#ifndef MUSX_USE_PUGIXML
#define MUSX_USE_PUGIXML
#endif
#include "musx/xml/PugiXmlImpl.h"
#include "musx/musx.h"

#include "finale_mus_reader/reader.h"

#include "denigma/conversion.h"
#include "denigma/formats/enigmaxml.h"
#include "denigma/formats/mnx.h"
#include "denigma/formats/mss.h"
#include "denigma/formats/musicxml.h"
#include "denigma/formats/svg.h"
#include "denigma/io/random_access_reader.h"

#include "core/denigma.h"
#include "input/input.h"
#include "score_encoder/score_encoder.h"
#include "utils/ziputils.h"

namespace {

using json = nlohmann::json;

struct CapturedMessage
{
    std::string source;
    std::string level;
    std::string message;
};

std::string musxLevelToString(musx::util::Logger::LogLevel level)
{
    switch (level) {
    case musx::util::Logger::LogLevel::Error: return "error";
    case musx::util::Logger::LogLevel::Warning: return "warning";
    case musx::util::Logger::LogLevel::Info: return "info";
    case musx::util::Logger::LogLevel::Verbose: return "verbose";
    }
    return "unknown";
}

std::string denigmaSeverityToString(denigma::MessageSeverity sev)
{
    switch (sev) {
    case denigma::MessageSeverity::Error: return "error";
    case denigma::MessageSeverity::Warning: return "warning";
    case denigma::MessageSeverity::Info: return "info";
    case denigma::MessageSeverity::Verbose: return "verbose";
    }
    return "unknown";
}

json messagesToJson(const std::vector<CapturedMessage>& messages)
{
    json arr = json::array();
    for (const auto& m : messages) {
        arr.push_back({
            {"source", m.source},
            {"level", m.level},
            {"message", m.message},
        });
    }
    return arr;
}

int runSelfTest()
{
    static constexpr std::string_view kMinimalEnigmaXml = R"xml(<?xml version="1.0" encoding="UTF-8"?>
<finale version="27.4" xmlns="http://www.makemusic.com/2012/finale">
  <header>
    <headerData>
      <wordOrder>lo-endian</wordOrder>
      <textEncoding>Mac</textEncoding>
      <created>
        <year>2026</year>
        <month>10</month>
        <day>26</day>
        <modifiedBy/>
        <enigmaVersion>
          <major>27</major>
          <minor>4</minor>
          <devStatus>dev</devStatus>
        </enigmaVersion>
        <application>FIN</application>
        <appVersion>
          <major>27</major>
          <minor>4</minor>
          <maint>1</maint>
          <devStatus>dev</devStatus>
          <build>146</build>
        </appVersion>
        <fileVersion>
          <major>27</major>
          <minor>4</minor>
          <devStatus>dev</devStatus>
        </fileVersion>
        <appRegion>US</appRegion>
      </created>
      <modified>
        <year>2026</year>
        <month>10</month>
        <day>26</day>
        <modifiedBy/>
        <enigmaVersion>
          <major>27</major>
          <minor>4</minor>
          <devStatus>dev</devStatus>
        </enigmaVersion>
        <application>FIN</application>
        <appVersion>
          <major>27</major>
          <minor>4</minor>
          <maint>1</maint>
          <devStatus>dev</devStatus>
          <build>146</build>
        </appVersion>
        <fileVersion>
          <major>27</major>
          <minor>4</minor>
          <devStatus>dev</devStatus>
        </fileVersion>
        <appRegion>US</appRegion>
      </modified>
    </headerData>
  </header>
  <options>
    <musicSpacingOptions/>
    <pageFormatOptions>
      <pageFormatScore>
        <pageHeight>3168</pageHeight>
        <pageWidth>2448</pageWidth>
        <pagePercent>100</pagePercent>
        <sysPercent>100</sysPercent>
        <rawStaffHeight>1312</rawStaffHeight>
        <leftPageMarginTop>-180</leftPageMarginTop>
        <leftPageMarginLeft>144</leftPageMarginLeft>
        <leftPageMarginBottom>180</leftPageMarginBottom>
        <leftPageMarginRight>-144</leftPageMarginRight>
      </pageFormatScore>
    </pageFormatOptions>
  </options>
  <others>
    <measSpec cmper="1">
      <width>600</width>
      <keySig>
        <CrossStaff/>
      </keySig>
      <beats>4</beats>
      <divbeat>1024</divbeat>
      <dispBeats>4</dispBeats>
      <dispDivbeat>1024</dispDivbeat>
    </measSpec>
    <partDef cmper="0"/>
    <partGlobals cmper="65534"/>
  </others>
  <details/>
  <entries>
    <entry entnum="1" prev="0" next="0">
      <dura>1024</dura>
      <numNotes>1</numNotes>
      <isValid/>
      <isNote/>
      <note id="1">
        <harmLev>-3</harmLev>
        <harmAlt>0</harmAlt>
        <isValid/>
      </note>
    </entry>
  </entries>
  <texts/>
</finale>
)xml";

    std::vector<CapturedMessage> messages;
    musx::util::Logger::setCallback([&](musx::util::Logger::LogLevel level, const std::string& msg) {
        messages.push_back({"musx", musxLevelToString(level), msg});
    });

    auto doc = musx::factory::DocumentFactory::create<musx::xml::pugi::Document>(
        kMinimalEnigmaXml.data(), kMinimalEnigmaXml.size());
    if (!doc) {
        std::cerr << "DocumentFactory::create returned nullptr in self-test\n";
        return 1;
    }

    auto meas = doc->getOthers()->get<musx::dom::others::Measure>(musx::dom::SCORE_PARTID, 1);
    auto entry = doc->getEntries()->get(1);
    if (!meas || meas->width != 600 || !entry || entry->duration != 1024 || entry->notes.size() != 1) {
        std::cerr << "Self-test DOM inspection mismatch\n";
        return 1;
    }

    // Verify ScoreFileEncoder round-trip symmetry
    std::string payload = "EnigmaXML score.dat cipher symmetry test payload";
    std::string working = payload;
    musx::encoder::ScoreFileEncoder::recodeBuffer(working);
    const bool obfuscated_differs = (working != payload);
    musx::encoder::ScoreFileEncoder::recodeBuffer(working);
    const bool roundtrip_matches = (working == payload);
    if (!obfuscated_differs || !roundtrip_matches) {
        std::cerr << "ScoreFileEncoder symmetry check failed\n";
        return 1;
    }

    // Verify ConverterRegistry registration across all 5 denigma adapters
    denigma::ConverterRegistry registry;
    denigma::formats::enigmaxml::registerConverters(registry);
    denigma::formats::mss::registerConverters(registry);
    denigma::formats::musicxml::registerConverters(registry);
    denigma::formats::mnx::registerConverters(registry);
    denigma::formats::svg::registerConverters(registry);

    const bool has_enigmaxml = (registry.findReader(denigma::FormatId::Musx, denigma::FormatId::EnigmaXml) != nullptr);
    const bool has_mss = (registry.findReaderMultiOutput(denigma::FormatId::Musx, denigma::FormatId::MssXml) != nullptr);
    const bool has_musicxml = (registry.findReaderMultiOutput(denigma::FormatId::Musx, denigma::FormatId::MusicXml) != nullptr);
    const bool has_mnx = (registry.findReader(denigma::FormatId::Musx, denigma::FormatId::MnxJson) != nullptr);
    const bool has_svg = (registry.findReaderMultiOutput(denigma::FormatId::Musx, denigma::FormatId::Svg) != nullptr);

    if (!has_enigmaxml || !has_mss || !has_musicxml || !has_mnx || !has_svg) {
        std::cerr << "ConverterRegistry missing expected format adapter\n";
        return 1;
    }

    json out = {
        {"status", "ok"},
        {"mode", "self-test"},
        {"pins", {
            {"denigma", OPENMUSX_PIN_DENIGMA_SHA},
            {"musxdom", OPENMUSX_PIN_MUSXDOM_SHA},
            {"finale_mus_reader", OPENMUSX_PIN_FINALE_MUS_READER_SHA},
            {"mnxdom", OPENMUSX_PIN_MNXDOM_SHA},
            {"smufl_mapping", OPENMUSX_PIN_SMUFL_MAPPING_SHA},
            {"mx", OPENMUSX_PIN_MX_SHA},
            {"json_schema_validator", OPENMUSX_PIN_JSON_SCHEMA_VALIDATOR_SHA},
        }},
        {"musx_target_source_dir", OPENMUSX_MUSX_TARGET_SOURCE_DIR},
        {"finale_mus_reader_target_source_dir", OPENMUSX_FMR_TARGET_SOURCE_DIR},
        {"measure_1_width", meas->width},
        {"entry_1_duration", entry->duration},
        {"entry_1_note_0_harm_lev", entry->notes[0]->harmLev},
        {"cipher_symmetry", roundtrip_matches},
        {"registered_adapters", {
            {"enigmaxml", has_enigmaxml},
            {"mss", has_mss},
            {"musicxml", has_musicxml},
            {"mnx", has_mnx},
            {"svg", has_svg},
        }},
        {"messages", messagesToJson(messages)},
    };
    std::cout << out.dump(2) << "\n";
    return 0;
}

int runLegacyMus(const std::filesystem::path& musPath)
{
    std::vector<CapturedMessage> messages;
    musx::util::Logger::setCallback([&](musx::util::Logger::LogLevel level, const std::string& msg) {
        messages.push_back({"musx", musxLevelToString(level), msg});
    });

    try {
        auto doc = finale_mus_reader::Reader::read<musx::xml::pugi::Document>(musPath);
        if (!doc) {
            json err = {
                {"status", "error"},
                {"mode", "legacy-mus"},
                {"input", musPath.string()},
                {"error", "finale_mus_reader::Reader::read returned nullptr"},
                {"messages", messagesToJson(messages)},
            };
            std::cout << err.dump(2) << "\n";
            return 1;
        }

        auto measures = doc->getOthers()->getArray<musx::dom::others::Measure>(musx::dom::SCORE_PARTID);
        auto staves = doc->getOthers()->getArray<musx::dom::others::Staff>(musx::dom::SCORE_PARTID);

        json out = {
            {"status", "ok"},
            {"mode", "legacy-mus"},
            {"input", musPath.string()},
            {"shared_musx_target_source_dir", OPENMUSX_MUSX_TARGET_SOURCE_DIR},
            {"measures_count", measures.size()},
            {"staves_count", staves.size()},
            {"has_header", static_cast<bool>(doc->getHeader())},
            {"has_options", static_cast<bool>(doc->getOptions())},
            {"messages", messagesToJson(messages)},
        };
        std::cout << out.dump(2) << "\n";
        return 0;
    } catch (const std::exception& ex) {
        json err = {
            {"status", "error"},
            {"mode", "legacy-mus"},
            {"input", musPath.string()},
            {"error", ex.what()},
            {"messages", messagesToJson(messages)},
        };
        std::cout << err.dump(2) << "\n";
        return 1;
    }
}

std::string shellQuote(const std::string& arg)
{
    std::string out = "'";
    for (char c : arg) {
        if (c == '\'') {
            out += "'\\''";
        } else {
            out += c;
        }
    }
    out += "'";
    return out;
}

int runVerifyConstBarrier(
    const std::string& cxxCompiler,
    const std::string& musxIncDir,
    const std::string& pugiIncDir,
    const std::filesystem::path& workDir)
{
    std::filesystem::create_directories(workDir);

    const std::filesystem::path negSrc = workDir / "mutate_dom_instances.cpp";
    const std::filesystem::path negLog = workDir / "mutate_dom_instances.stderr.txt";
    const std::filesystem::path posSrc = workDir / "inspect_dom_and_note.cpp";
    const std::filesystem::path posLog = workDir / "inspect_dom_and_note.stderr.txt";

    {
        std::ofstream f(negSrc);
        f << R"cpp(#define MUSX_USE_PUGIXML
#include "musx/xml/PugiXmlImpl.h"
#include "musx/musx.h"

void attempt_mutations(const musx::dom::DocumentPtr& doc) {
    auto entry = doc->getEntries()->get(129);
    entry->duration = 512;
    auto meas = doc->getOthers()->get<musx::dom::others::Measure>(musx::dom::SCORE_PARTID, 1);
    meas->width = 200;
    auto tuplet = doc->getDetails()->get<musx::dom::details::TupletDef>(musx::dom::SCORE_PARTID, 352, 0);
    tuplet->displayNumber = 3;
}
)cpp";
    }

    {
        std::ofstream f(posSrc);
        f << R"cpp(#include <type_traits>
#define MUSX_USE_PUGIXML
#include "musx/xml/PugiXmlImpl.h"
#include "musx/musx.h"

static_assert(std::is_same_v<
    musx::dom::MusxInstance<musx::dom::Entry>,
    std::shared_ptr<const musx::dom::Entry>>,
    "MusxInstance<Entry> must be std::shared_ptr<const Entry>");
static_assert(std::is_same_v<
    musx::dom::MusxInstance<musx::dom::others::Measure>,
    std::shared_ptr<const musx::dom::others::Measure>>,
    "MusxInstance<Measure> must be std::shared_ptr<const Measure>");
static_assert(std::is_same_v<
    musx::dom::MusxInstance<musx::dom::details::TupletDef>,
    std::shared_ptr<const musx::dom::details::TupletDef>>,
    "MusxInstance<TupletDef> must be std::shared_ptr<const TupletDef>");
static_assert(std::is_same_v<
    decltype(std::declval<musx::dom::Entry>().notes)::value_type,
    std::shared_ptr<musx::dom::Note>>,
    "Entry::notes holds std::shared_ptr<Note> (non-const Note)");

template <typename T, typename = void>
struct has_save_method : std::false_type {};
template <typename T>
struct has_save_method<T, std::void_t<decltype(std::declval<T>().save())>> : std::true_type {};

template <typename T, typename = void>
struct has_to_xml_method : std::false_type {};
template <typename T>
struct has_to_xml_method<T, std::void_t<decltype(std::declval<T>().toXml())>> : std::true_type {};

static_assert(!has_save_method<musx::dom::Document>::value, "Document has no save() method");
static_assert(!has_to_xml_method<musx::dom::Document>::value, "Document has no toXml() method");

int inspect_only(const musx::dom::DocumentPtr& doc) {
    auto entry = doc->getEntries()->get(129);
    if (!entry || entry->notes.empty()) {
        return 0;
    }
    return static_cast<int>(entry->duration) + entry->notes[0]->harmLev;
}
)cpp";
    }

    const std::string negCmd =
        shellQuote(cxxCompiler) + " -std=c++20 -fsyntax-only -DMUSX_USE_PUGIXML -I" +
        shellQuote(musxIncDir) + " -I" + shellQuote(pugiIncDir) + " " +
        shellQuote(negSrc.string()) + " 2>" + shellQuote(negLog.string());
    const int negRc = std::system(negCmd.c_str());

    const std::string posCmd =
        shellQuote(cxxCompiler) + " -std=c++20 -fsyntax-only -DMUSX_USE_PUGIXML -I" +
        shellQuote(musxIncDir) + " -I" + shellQuote(pugiIncDir) + " " +
        shellQuote(posSrc.string()) + " 2>" + shellQuote(posLog.string());
    const int posRc = std::system(posCmd.c_str());

    auto readFileText = [](const std::filesystem::path& p) {
        std::ifstream in(p);
        std::ostringstream ss;
        ss << in.rdbuf();
        return ss.str();
    };

    const std::string negStderr = readFileText(negLog);
    const std::string posStderr = readFileText(posLog);

    const bool negRejected = (negRc != 0) && (negStderr.find("error:") != std::string::npos);
    const bool posAccepted = (posRc == 0);

    json report = {
        {"status", (negRejected && posAccepted) ? "ok" : "error"},
        {"mode", "verify-const-barrier"},
        {"negative_mutation_compile", {
            {"source", negSrc.string()},
            {"exit_code", negRc},
            {"rejected_as_expected", negRejected},
            {"stderr", negStderr},
        }},
        {"positive_static_assert_compile", {
            {"source", posSrc.string()},
            {"exit_code", posRc},
            {"accepted_as_expected", posAccepted},
            {"stderr", posStderr},
        }},
    };

    {
        std::ofstream out(workDir / "const-barrier-report.json");
        out << report.dump(2) << "\n";
    }

    std::cout << report.dump(2) << "\n";
    return (negRejected && posAccepted) ? 0 : 1;
}

int runStage(const std::string& stage, const std::filesystem::path& inputPath, const std::string& outputPath)
{
    std::vector<CapturedMessage> messages;
    musx::util::Logger::setCallback([&](musx::util::Logger::LogLevel level, const std::string& msg) {
        messages.push_back({"musx", musxLevelToString(level), msg});
    });

    try {
        if (stage == "extract") {
            denigma::FileRandomAccessReader reader(inputPath);
            denigma::formats::enigmaxml::MusxToEnigmaXmlConverter converter;
            denigma::formats::enigmaxml::Options opts;
            opts.common.sourceName = inputPath.filename().string();
            opts.common.logCallback = [&](denigma::MessageSeverity sev, std::string_view msg) {
                messages.push_back({"denigma", denigmaSeverityToString(sev), std::string(msg)});
            };

            std::ostringstream xmlStream;
            auto result = converter.convert(reader, xmlStream, opts);
            for (const auto& d : result.diagnostics()) {
                messages.push_back({"denigma_result", denigmaSeverityToString(d.severity), d.message});
            }
            const std::string xmlText = xmlStream.str();
            if (!outputPath.empty() && !result.hasError()) {
                std::ofstream out(outputPath, std::ios::binary);
                out.write(xmlText.data(), static_cast<std::streamsize>(xmlText.size()));
            }

            const bool ok = !result.hasError() && !xmlText.empty();
            json report = {
                {"status", ok ? "ok" : "error"},
                {"stage", "extract"},
                {"xml_bytes", xmlText.size()},
                {"has_error", result.hasError()},
                {"messages", messagesToJson(messages)},
            };
            std::cout << report.dump() << "\n";
            return ok ? 0 : 1;
        }

        if (stage == "load") {
            denigma::DenigmaContext ctx("openmusx-evaluation-probe");
            ctx.inputFilePath = inputPath;
            ctx.quiet = true;
            ctx.logCallback = [&](denigma::MessageSeverity sev, std::string_view msg) {
                messages.push_back({"denigma", denigmaSeverityToString(sev), std::string(msg)});
            };

            auto inputData = denigma::prepareInput(inputPath, ctx);
            auto doc = denigma::createMusxDocument<musx::xml::pugi::Document>(inputData, ctx);
            if (!doc) {
                json report = {
                    {"status", "error"},
                    {"stage", "load"},
                    {"error", "DocumentFactory::create returned nullptr"},
                    {"messages", messagesToJson(messages)},
                };
                std::cout << report.dump() << "\n";
                return 1;
            }

            auto measures = doc->getOthers()->getArray<musx::dom::others::Measure>(musx::dom::SCORE_PARTID);
            auto staves = doc->getOthers()->getArray<musx::dom::others::Staff>(musx::dom::SCORE_PARTID);
            auto parts = doc->getOthers()->getArray<musx::dom::others::PartDefinition>(musx::dom::SCORE_PARTID);
            auto voicing = doc->getOthers()->getArray<musx::dom::others::PartVoicing>(musx::dom::SCORE_PARTID);

            bool hasErrorLog = false;
            for (const auto& m : messages) {
                if (m.level == "error") {
                    hasErrorLog = true;
                }
            }

            json report = {
                {"status", hasErrorLog ? "error" : "ok"},
                {"stage", "load"},
                {"xml_bytes", inputData.primaryBuffer.size()},
                {"has_notation_metadata", inputData.notationMetadata.has_value()},
                {"embedded_graphics_count", inputData.embeddedGraphics.size()},
                {"measures_count", measures.size()},
                {"staves_count", staves.size()},
                {"parts_count", parts.size()},
                {"score_part_voicing_count", voicing.size()},
                {"messages", messagesToJson(messages)},
            };
            std::cout << report.dump() << "\n";
            return hasErrorLog ? 1 : 0;
        }

        if (stage == "mss") {
            denigma::FileRandomAccessReader reader(inputPath);
            denigma::formats::mss::MusxToMssXmlMultiOutputConverter converter;
            denigma::formats::mss::Options opts;
            opts.common.sourceName = inputPath.filename().string();
            opts.common.logCallback = [&](denigma::MessageSeverity sev, std::string_view msg) {
                messages.push_back({"denigma", denigmaSeverityToString(sev), std::string(msg)});
            };

            std::size_t outputCount = 0;
            std::size_t totalBytes = 0;
            auto result = converter.convert(
                reader,
                [&](std::string_view suggestedName, std::span<const std::byte> data) {
                    ++outputCount;
                    totalBytes += data.size();
                    if (!outputPath.empty() && outputCount == 1) {
                        std::ofstream out(outputPath, std::ios::binary);
                        out.write(reinterpret_cast<const char*>(data.data()), static_cast<std::streamsize>(data.size()));
                    }
                    (void)suggestedName;
                },
                opts);
            for (const auto& d : result.diagnostics()) {
                messages.push_back({"denigma_result", denigmaSeverityToString(d.severity), d.message});
            }

            const bool ok = !result.hasError() && outputCount > 0 && totalBytes > 0;
            json report = {
                {"status", ok ? "ok" : "error"},
                {"stage", "mss"},
                {"outputs_count", outputCount},
                {"total_bytes", totalBytes},
                {"has_error", result.hasError()},
                {"messages", messagesToJson(messages)},
            };
            std::cout << report.dump() << "\n";
            return ok ? 0 : 1;
        }

        if (stage == "musicxml") {
            denigma::FileRandomAccessReader reader(inputPath);
            denigma::formats::musicxml::MusxToMusicXmlMultiOutputConverter converter;
            denigma::formats::musicxml::Options opts;
            opts.common.sourceName = inputPath.filename().string();
            opts.common.logCallback = [&](denigma::MessageSeverity sev, std::string_view msg) {
                messages.push_back({"denigma", denigmaSeverityToString(sev), std::string(msg)});
            };

            std::size_t outputCount = 0;
            std::size_t totalBytes = 0;
            auto result = converter.convert(
                reader,
                [&](std::string_view suggestedName, std::span<const std::byte> data) {
                    ++outputCount;
                    totalBytes += data.size();
                    if (!outputPath.empty() && outputCount == 1) {
                        std::ofstream out(outputPath, std::ios::binary);
                        out.write(reinterpret_cast<const char*>(data.data()), static_cast<std::streamsize>(data.size()));
                    }
                    (void)suggestedName;
                },
                opts);
            for (const auto& d : result.diagnostics()) {
                messages.push_back({"denigma_result", denigmaSeverityToString(d.severity), d.message});
            }

            const bool ok = !result.hasError() && outputCount > 0 && totalBytes > 0;
            json report = {
                {"status", ok ? "ok" : "error"},
                {"stage", "musicxml"},
                {"outputs_count", outputCount},
                {"total_bytes", totalBytes},
                {"has_error", result.hasError()},
                {"messages", messagesToJson(messages)},
            };
            std::cout << report.dump() << "\n";
            return ok ? 0 : 1;
        }

        std::cerr << "Unknown stage: " << stage << "\n";
        return 2;
    } catch (const std::exception& ex) {
        json report = {
            {"status", "error"},
            {"stage", stage},
            {"exception", ex.what()},
            {"messages", messagesToJson(messages)},
        };
        std::cout << report.dump() << "\n";
        return 1;
    }
}

int runInspectMusx(const std::filesystem::path& inputPath)
{
    std::vector<CapturedMessage> messages;
    musx::util::Logger::setCallback([&](musx::util::Logger::LogLevel level, const std::string& msg) {
        messages.push_back({"musx", musxLevelToString(level), msg});
    });

    try {
        denigma::DenigmaContext ctx("openmusx-evaluation-probe");
        ctx.inputFilePath = inputPath;
        ctx.quiet = true;
        ctx.logCallback = [&](denigma::MessageSeverity sev, std::string_view msg) {
            messages.push_back({"denigma", denigmaSeverityToString(sev), std::string(msg)});
        };

        auto inputData = denigma::prepareInput(inputPath, ctx);
        auto doc = denigma::createMusxDocument<musx::xml::pugi::Document>(inputData, ctx);
        if (!doc) {
            json err = {
                {"status", "error"},
                {"mode", "inspect-musx"},
                {"error", "DocumentFactory::create returned nullptr"},
                {"messages", messagesToJson(messages)},
            };
            std::cout << err.dump(2) << "\n";
            return 1;
        }

        json entriesJson = json::object();
        for (int entnum : {129, 130, 131, 132, 352, 353, 354, 355}) {
            if (auto e = doc->getEntries()->get(entnum)) {
                json notesArr = json::array();
                for (const auto& n : e->notes) {
                    notesArr.push_back({
                        {"id", n->getNoteId()},
                        {"harm_lev", n->harmLev},
                        {"harm_alt", n->harmAlt},
                        {"is_valid", n->isValid},
                    });
                }
                entriesJson[std::to_string(entnum)] = {
                    {"duration", e->duration},
                    {"num_notes", e->numNotes},
                    {"tuplet_start", e->tupletStart},
                    {"notes", notesArr},
                };
            }
        }

        json tupletsJson = json::object();
        for (int entnum : {129, 352}) {
            if (auto t = doc->getDetails()->get<musx::dom::details::TupletDef>(musx::dom::SCORE_PARTID, entnum, 0)) {
                tupletsJson[std::to_string(entnum)] = {
                    {"display_number", t->displayNumber},
                    {"display_duration", t->displayDuration},
                    {"reference_number", t->referenceNumber},
                    {"reference_duration", t->referenceDuration},
                };
            }
        }

        json measuresJson = json::object();
        for (musx::dom::Cmper partId : {musx::dom::SCORE_PARTID, static_cast<musx::dom::Cmper>(1), static_cast<musx::dom::Cmper>(2)}) {
            if (auto m = doc->getOthers()->get<musx::dom::others::Measure>(partId, 1)) {
                measuresJson["part_" + std::to_string(partId) + "_cmper_1"] = {
                    {"part_id", partId},
                    {"cmper", m->getCmper()},
                    {"source_part_id", m->getSourcePartId()},
                    {"width", m->width},
                    {"positioning_mode", static_cast<int>(m->positioningMode)},
                    {"beats", m->beats},
                    {"div_beat", m->divBeat},
                };
            }
        }

        json out = {
            {"status", "ok"},
            {"mode", "inspect-musx"},
            {"xml_bytes", inputData.primaryBuffer.size()},
            {"entries", entriesJson},
            {"tuplets", tupletsJson},
            {"measures", measuresJson},
            {"messages", messagesToJson(messages)},
        };
        std::cout << out.dump(2) << "\n";
        return 0;
    } catch (const std::exception& ex) {
        json err = {
            {"status", "error"},
            {"mode", "inspect-musx"},
            {"exception", ex.what()},
            {"messages", messagesToJson(messages)},
        };
        std::cout << err.dump(2) << "\n";
        return 1;
    }
}

} // namespace

int main(int argc, char* argv[])
{
    if (argc < 2) {
        std::cerr << "Usage:\n"
                  << "  openmusx-evaluation-probe --self-test\n"
                  << "  openmusx-evaluation-probe --legacy-mus <path>\n"
                  << "  openmusx-evaluation-probe --verify-const-barrier <cxx> <musx_inc> <pugi_inc> <work_dir>\n"
                  << "  openmusx-evaluation-probe --stage <extract|load|mss|musicxml> --input <path> [--output <path>]\n"
                  << "  openmusx-evaluation-probe --inspect-musx <path>\n";
        return 2;
    }

    const std::string mode = argv[1];
    if (mode == "--self-test") {
        return runSelfTest();
    }
    if (mode == "--legacy-mus" && argc >= 3) {
        return runLegacyMus(argv[2]);
    }
    if (mode == "--verify-const-barrier" && argc >= 6) {
        return runVerifyConstBarrier(argv[2], argv[3], argv[4], argv[5]);
    }
    if (mode == "--inspect-musx" && argc >= 3) {
        return runInspectMusx(argv[2]);
    }
    if (mode == "--stage") {
        std::string stage;
        std::string inputPath;
        std::string outputPath;
        for (int i = 1; i < argc; ++i) {
            const std::string arg = argv[i];
            if (arg == "--stage" && i + 1 < argc) {
                stage = argv[++i];
            } else if (arg == "--input" && i + 1 < argc) {
                inputPath = argv[++i];
            } else if (arg == "--output" && i + 1 < argc) {
                outputPath = argv[++i];
            }
        }
        if (stage.empty() || inputPath.empty()) {
            std::cerr << "--stage requires <stage> and --input <path>\n";
            return 2;
        }
        return runStage(stage, inputPath, outputPath);
    }

    std::cerr << "Invalid arguments\n";
    return 2;
}
