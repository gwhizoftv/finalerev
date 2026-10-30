// Adapter settings match Denigma's musx_reader.h at the locked source revision.
#define MUSX_USE_PUGIXML
#include <musx/xml/PugiXmlImpl.h>
#undef MUSX_USE_PUGIXML
#include <musx/musx.h>
#include <musx/factory/DocumentFactory.h>
#include <musx/util/Logger.h>
#include <finale_mus_reader/reader.h>
#include <denigma/formats/enigmaxml.h>
#include "MusxImport.h"
#include "Localization.h"
#include <algorithm>
#include <mutex>
#include <sstream>
#include <stdexcept>

namespace finalerev::integration {
using namespace musx::dom;
using Parser = musx::xml::pugi::Document;
using Logger = musx::util::Logger;
using finalerev::localization::TextId;
using finalerev::localization::text;

std::mutex& musxLogMutex() {
    static std::mutex mutex;
    return mutex;
}

namespace {
// musxdom's logger is global; serialize this adapter's calls and restore the
// callback on success and failure so no callback outlives its destination.
struct LogCapture {
    Logger::LogCallback previous = Logger::getCallback();
    explicit LogCapture(std::vector<std::string>& messages) {
        Logger::setCallback([&messages](auto level, const std::string& message) {
            if (level != Logger::LogLevel::Verbose) messages.push_back(message);
        });
    }
    ~LogCapture() { Logger::setCallback(previous); }
};

void finish(Loaded& loaded, DocumentPtr doc) {
    loaded.summary = {};
    auto& summary = loaded.summary;
    for (const auto& staff : doc->getOthers()->getAllSources<others::Staff>()) {
        // 32767 is Finale's floating-staff definition, not a score staff.
        if (staff->getSourcePartId() == SCORE_PARTID && staff->getCmper() != 32767)
            summary.staffIds.push_back(staff->getCmper());
    }
    for (const auto& measure : doc->getOthers()->getAllSources<others::Measure>()) {
        if (measure->getSourcePartId() == SCORE_PARTID)
            summary.measureIds.push_back(measure->getCmper());
    }
    doc->getEntries()->iterateRawEntries([&](const auto& entry) {
        summary.entryIds.push_back(entry->getEntryNumber());
        return true;
    });
    std::sort(summary.staffIds.begin(), summary.staffIds.end());
    std::sort(summary.measureIds.begin(), summary.measureIds.end());
    std::sort(summary.entryIds.begin(), summary.entryIds.end());
    if (summary.staffIds.empty() || summary.measureIds.empty())
        throw std::runtime_error(std::string(text(TextId::ErrorNoStavesOrMeasures)));
    auto staff = doc->getOthers()->get<others::Staff>(SCORE_PARTID, summary.staffIds.front());
    auto measure = doc->getOthers()->get<others::Measure>(SCORE_PARTID, summary.measureIds.front());
    summary.firstClef = staff->defaultClef;
    summary.firstKey = measure->globalKeySig->key;
    summary.firstBeats = measure->beats;
    summary.firstBeatDuration = measure->divBeat;
    loaded.model = std::make_shared<Model>(std::move(doc));
}

DocumentPtr parse(const std::string& xml) {
    pugi::xml_document check;
    if (!check.load_buffer(xml.data(), xml.size()) ||
        std::string_view(check.document_element().name()) != "finale")
        throw std::runtime_error(std::string(text(TextId::ErrorInvalidEnigmaXml)));
    return musx::factory::DocumentFactory::create<Parser>(xml);
}

// Builds the model and records the diagnostics logged by this parse alone,
// which edits compare against to detect newly introduced integrity problems.
void build(Loaded& loaded, const std::string& xml) {
    const auto first = loaded.diagnostics.size();
    auto doc = parse(xml);
    loaded.parseDiagnostics.assign(loaded.diagnostics.begin() + static_cast<std::ptrdiff_t>(first), loaded.diagnostics.end());
    finish(loaded, std::move(doc));
}
}

Loaded import(std::span<const std::uint8_t> bytes, const std::filesystem::path& path) {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    LogCapture capture(loaded.diagnostics);
    try {
        if (bytes.size() >= 4 && bytes[0] == 'P' && bytes[1] == 'K' && bytes[2] == 3 && bytes[3] == 4) {
            denigma::BufferRandomAccessReader input(std::as_bytes(bytes));
            std::ostringstream xml;
            denigma::formats::enigmaxml::Options options;
            options.common.logCallback = [&](auto, auto message) { loaded.diagnostics.emplace_back(message); };
            auto result = denigma::formats::enigmaxml::MusxToEnigmaXmlConverter().convert(input, xml, options);
            for (const auto& diagnostic : result.diagnostics()) loaded.diagnostics.push_back(diagnostic.message);
            if (!result) throw std::runtime_error(std::string(text(TextId::ErrorArchiveExtraction)));
            loaded.xml = xml.str();
            loaded.kind = SourceKind::Musx;
            build(loaded, loaded.xml);
        } else {
            auto recognition = finale_mus_reader::recognize(bytes);
            if (recognition.verdict != finale_mus_reader::MusRecognition::Candidate)
                throw std::runtime_error(finalerev::localization::format(TextId::ErrorUnsupportedScore, {recognition.detail}));
            finale_mus_reader::ImportOptions options;
            options.sourcePath = path;
            loaded.kind = SourceKind::LegacyMus;
            finish(loaded, finale_mus_reader::Reader::read<Parser>(bytes, {}, options));
        }
    } catch (const std::exception& error) {
        std::string message = error.what();
        for (const auto& diagnostic : loaded.diagnostics) message += "\n" + diagnostic;
        throw std::runtime_error(message);
    }
    loaded.diagnostics.insert(loaded.diagnostics.begin(), std::string(text(
        loaded.kind == SourceKind::LegacyMus ? TextId::ImportReadOnlyNotice : TextId::ImportEditableNotice)));
    return loaded;
}

Loaded rebuild(const std::string& xml) {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    LogCapture capture(loaded.diagnostics);
    build(loaded, xml);
    loaded.xml = xml;
    return loaded;
}

Loaded create() {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    LogCapture capture(loaded.diagnostics);
    // Construct only the starter records; no stock score or general writer.
    // Records use Finale's indented layout so edits insert well-formed neighbours.
    loaded.xml = R"(<?xml version="1.0" encoding="UTF-8"?>
<finale>
  <options>
    <clefOptions>
      <clefDef index="0">
        <adjust>-10</adjust>
        <clefChar>38</clefChar>
        <clefYDisp>-6</clefYDisp>
      </clefDef>
    </clefOptions>
  </options>
  <others>
    <staffSpec cmper="1">
      <staffLines>5</staffLines>
      <lineSpace>24</lineSpace>
      <defaultClef>0</defaultClef>
    </staffSpec>
    <measSpec cmper="1">
      <keySig>
        <key>0</key>
      </keySig>
      <beats>4</beats>
      <divbeat>1024</divbeat>
      <dispBeats>4</dispBeats>
      <dispDivbeat>1024</dispDivbeat>
    </measSpec>
  </others>
  <details>
    <gfhold cmper1="1" cmper2="1">
      <clefID>0</clefID>
      <clefPercent>100</clefPercent>
    </gfhold>
  </details>
  <entries/>
</finale>
)";
    loaded.kind = SourceKind::New;
    build(loaded, loaded.xml);
    return loaded;
}
}
