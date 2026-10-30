#include "MusicDocument.h"
#include "Localization.h"
#include "export/ScoreExport.h"
#include "NoteEntry.h"
#include "UndoHistory.h"
#include "save/DocumentSave.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include <pugixml.hpp>
#include <nlohmann/json.hpp>
#include <score_encoder/score_encoder.h>
#include <zip.h>
#include <zlib.h>
#include <unicode/messagepattern.h>
#include <unicode/unistr.h>
#include <unicode/ustring.h>
#include <algorithm>
#include <array>
#include <chrono>
#include <fstream>
#include <functional>
#include <future>
#include <iostream>
#include <numeric>
#include <optional>
#include <set>
#include <stdexcept>
#include <cstdlib>

using finalerev::MusicDocument;
namespace l10n = finalerev::localization;
namespace fs = std::filesystem;
static void require(bool ok, const char* message) {
    if (!ok) throw std::runtime_error(message);
}
static std::vector<std::uint8_t> read(const fs::path& path) {
    std::ifstream file(path, std::ios::binary);
    require(bool(file), "Test input unreadable");
    return {std::istreambuf_iterator<char>(file), {}};
}
static void rejects(const fs::path& path) {
    try { MusicDocument::open(path); }
    catch (const std::exception&) { return; }
    throw std::runtime_error("Invalid input was accepted");
}
struct Scratch {
    fs::path path = fs::temp_directory_path() / ("finalerev-test-" +
        std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    Scratch() { require(fs::create_directory(path), "Cannot create test directory"); }
    ~Scratch() { std::error_code error; fs::remove_all(path, error); }
};

static bool validUtf8(std::string_view text) {
    UErrorCode status = U_ZERO_ERROR;
    int32_t length = 0;
    u_strFromUTF8(nullptr, 0, &length, text.data(), static_cast<int32_t>(text.size()), &status);
    return U_SUCCESS(status) || status == U_BUFFER_OVERFLOW_ERROR;
}
// Parses an ICU message and returns its argument numbers. Named arguments and
// literal braces outside arguments are rejected; ICU itself treats a stray
// top-level '}' as text, which would show in the UI.
static std::set<int32_t> placeholders(std::string_view text) {
    UErrorCode status = U_ZERO_ERROR;
    const auto source = icu::UnicodeString::fromUTF8(icu::StringPiece(text.data(), static_cast<int32_t>(text.size())));
    icu::MessagePattern pattern(source, nullptr, status);
    require(U_SUCCESS(status), "Invalid ICU message pattern");
    std::set<int32_t> found;
    for (int32_t i = 0; i < pattern.countParts(); ++i) {
        const auto& part = pattern.getPart(i);
        require(part.getType() != UMSGPAT_PART_TYPE_ARG_NAME, "Catalog uses an unsupported named argument");
        if (part.getType() == UMSGPAT_PART_TYPE_ARG_NUMBER) found.insert(part.getValue());
    }
    int32_t literal = 0;
    for (int32_t i = 1; i < pattern.countParts(); ++i) {
        const auto& part = pattern.getPart(i);
        if (part.getType() != UMSGPAT_PART_TYPE_ARG_START && part.getType() != UMSGPAT_PART_TYPE_MSG_LIMIT) continue;
        const auto between = source.tempSubStringBetween(literal, part.getIndex());
        require(between.indexOf(u'{') < 0 && between.indexOf(u'}') < 0, "Unmatched catalog brace");
        if (part.getType() == UMSGPAT_PART_TYPE_ARG_START) {
            i = pattern.getLimitPartIndex(i);
            literal = pattern.getPart(i).getLimit();
        }
    }
    return found;
}
static l10n::Language matched(std::vector<std::string> tags) { return l10n::matchLanguage(tags); }

// Every shipped language covers every ID once, with valid UTF-8 and the English
// placeholders; core text follows the process language.
static void localization(const fs::path& missing) {
    using l10n::Language;
    using l10n::TextId;
    require(validUtf8("楽譜 中文 𝄞"), "UTF-8 validator rejects valid text");
    for (const auto bad : {"\xC0\xAF", "\xE0\x80\x80", "\xED\xA0\x80", "\xF4\x90\x80\x80", "\xE3\x81", "\x80"})
        require(!validUtf8(bad), "UTF-8 validator accepts invalid text");
    std::set<std::string_view> tags;
    for (auto language : l10n::languages()) {
        const auto table = l10n::translations(language);
        for (int id = 0; id < static_cast<int>(TextId::Count); ++id) {
            const auto count = std::count_if(table.begin(), table.end(),
                [id](const auto& t) { return static_cast<int>(t.id) == id; });
            require(count == 1, "Catalog entry missing or duplicated");
            // Check the table entry itself; text() would hide a gap behind English.
            const auto entry = std::find_if(table.begin(), table.end(),
                [id](const auto& t) { return static_cast<int>(t.id) == id; });
            require(!entry->text.empty() && validUtf8(entry->text), "Catalog text empty or invalid UTF-8");
            const auto arguments = placeholders(entry->text);
            require(arguments == placeholders(l10n::text(entry->id, Language::English)),
                "Catalog placeholders differ from English");
            // text() returns plain messages unparsed, so they must not need ICU quoting.
            require(!arguments.empty() || l10n::formatMessage(entry->text, {}, language) == entry->text,
                "Plain catalog text changes under ICU formatting");
        }
        require(table.size() == static_cast<std::size_t>(TextId::Count), "Catalog has out-of-range entries");
        require(tags.insert(l10n::languageTag(language)).second, "Duplicate language tag");
        require(matched({std::string(l10n::languageTag(language))}) == language, "Language tag round trip");
    }
    require(matched({"es-MX"}) == Language::Spanish && matched({"it_IT"}) == Language::Italian
        && matched({"IT-ch"}) == Language::Italian && matched({"ja-JP", "it"}) == Language::Italian,
        "Supported language matching");
    require(matched({"it", "es"}) == Language::Italian && matched({"es", "it"}) == Language::Spanish,
        "Preference order");
    require(matched({"zh-Hans-CN"}) == Language::English && matched({"est"}) == Language::English
        && matched({"pt", "it"}) == Language::Italian && matched({}) == Language::English,
        "Unsupported language fallback");
    // Script-qualified tags, as later Chinese resources would register them.
    const std::array<std::string_view, 3> chinese{"en", "zh-Hans", "zh-Hant"};
    for (const auto tag : {"zh-Hans", "zh-Hans-CN", "ZH_hans_cn"})
        require(l10n::matchLanguageTag(std::vector<std::string>{tag}, chinese) == "zh-Hans", "Simplified Chinese matching");
    for (const auto tag : {"zh-Hant", "zh-Hant-TW", "ZH_HANT_TW"})
        require(l10n::matchLanguageTag(std::vector<std::string>{tag}, chinese) == "zh-Hant", "Traditional Chinese matching");
    require(l10n::matchLanguageTag(std::vector<std::string>{"zh-Hant-TW"}, std::array<std::string_view, 2>{"en", "zh-Hans"}) == "en",
        "Traditional Chinese must not select Simplified");
    require(l10n::format(TextId::MenuQuitApp, {"楽譜"}, Language::Spanish) == "Salir de 楽譜"
        && l10n::format(TextId::MenuQuitApp, {"楽譜"}, Language::Italian) == "Esci da 楽譜"
        && l10n::format(TextId::SummaryMeasures, {std::int64_t(7)}, Language::English) == "Measures: 7"
        && l10n::format(TextId::SummaryLoaded, {std::int64_t(1234567)}, Language::Italian).ends_with("1.234.567 byte")
        && l10n::format(TextId::MenuQuitApp, {"{0} 中文 𝄞"}, Language::Spanish) == "Salir de {0} 中文 𝄞"
        && l10n::format(TextId::MenuQuitApp, {}, Language::English) == "Quit {0}",
        "Placeholder formatting");
    require(l10n::formatMessage("{0, plural, one {# score} other {# scores}}", {std::int64_t(1)}, Language::English) == "1 score"
        && l10n::formatMessage("{0, plural, one {# score} other {# scores}}", {std::int64_t(2)}, Language::English) == "2 scores",
        "ICU typed plural formatting");
    require(l10n::formatMessage("L'importazione {0}", {"楽譜 中文 𝄞"}, Language::Italian) == "L'importazione 楽譜 中文 𝄞"
        && l10n::formatMessage("'{0}' {0}", {"{0}"}, Language::English) == "{0} {0}", "ICU apostrophe quoting");
    require(l10n::format(TextId::ErrorUnsupportedScore, {"bad \xFF byte"}, Language::English).ends_with("bad \xEF\xBF\xBD byte"),
        "Invalid UTF-8 argument is substituted, not fatal");
    bool invalidPattern = false;
    try { l10n::formatMessage("{0, plural,", {std::int64_t(1)}, Language::English); }
    catch (const std::runtime_error&) { invalidPattern = true; }
    require(invalidPattern, "Malformed ICU pattern accepted");
    bool strayBrace = false;
    try { placeholders("Esci da {0}}"); } catch (const std::runtime_error&) { strayBrace = true; }
    require(strayBrace, "Stray catalog brace accepted");

    l10n::setLanguage(Language::Italian);
    require(MusicDocument::create()->title() == "Senza titolo", "Localized default title");
    std::string message;
    try { MusicDocument::open(missing); } catch (const std::exception& error) { message = error.what(); }
    require(message == l10n::text(TextId::ErrorCannotRead, Language::Italian), "Localized core error");
    l10n::setLanguage(Language::English);
    require(MusicDocument::create()->title() == "Untitled", "English default restored");
}

// Test-only controlled container using the evaluated upstream codec and ZIP
// helpers. This is not an application Save API or a committed source score.
static void container(const fs::path& path, const std::string& xml) {
    std::vector<char> encoded(compressBound(xml.size()) + 32);
    z_stream stream{};
    require(deflateInit2(&stream, Z_DEFAULT_COMPRESSION, Z_DEFLATED, 31, 8, Z_DEFAULT_STRATEGY) == Z_OK, "gzip init");
    stream.next_in = reinterpret_cast<Bytef*>(const_cast<char*>(xml.data()));
    stream.avail_in = static_cast<uInt>(xml.size());
    stream.next_out = reinterpret_cast<Bytef*>(encoded.data());
    stream.avail_out = static_cast<uInt>(encoded.size());
    const auto status = deflate(&stream, Z_FINISH);
    encoded.resize(stream.total_out);
    deflateEnd(&stream);
    require(status == Z_STREAM_END, "gzip completion");
    musx::encoder::ScoreFileEncoder::recodeBuffer(encoded);
    auto zip = zipOpen64(path.string().c_str(), APPEND_STATUS_CREATE);
    require(zip != nullptr, "ZIP open");
    require(zipOpenNewFileInZip(zip, "score.dat", nullptr, nullptr, 0, nullptr, 0, nullptr, Z_DEFLATED, Z_DEFAULT_COMPRESSION) == ZIP_OK, "ZIP member");
    require(zipWriteInFileInZip(zip, encoded.data(), static_cast<unsigned>(encoded.size())) == ZIP_OK, "ZIP write");
    require(zipCloseFileInZip(zip) == ZIP_OK, "ZIP close member");
    require(zipClose(zip, nullptr) == ZIP_OK, "ZIP close");
}

// Private publication fault seam, available only in BUILD_TESTING builds.
namespace finalerev::integration {
std::vector<fs::path> writeExportForTest(const ExportResult&, const fs::path&,
    const std::function<void(std::string_view, const fs::path&, std::ofstream*)>&);
// Save publication stage hook (FINALEREV_SAVE_TESTING); throwing fails that stage.
extern std::function<void(std::string_view, const fs::path&)> saveFaultHook;
}
using finalerev::ExportFormat;
using finalerev::ExportOptions;
using finalerev::ExportParts;
using finalerev::ExportResult;
using finalerev::ExportStatus;
using finalerev::ExportDiagnostic;

static pugi::xml_document outputXml(const finalerev::ExportOutput& output) {
    pugi::xml_document xml;
    require(bool(xml.load_buffer(output.data.data(), output.data.size())), "Export XML not parseable");
    return xml;
}
static bool produced(const ExportResult& result) {
    return result.status == ExportStatus::Succeeded || result.status == ExportStatus::SucceededWithWarnings;
}
static void content(const ExportResult& result, ExportFormat format) {
    require(produced(result) && !result.outputs.empty(), "Export failed to produce content");
    for (const auto& output : result.outputs) {
        require(!output.data.empty(), "Empty export output");
        if (format == ExportFormat::Mnx) {
            const auto json = nlohmann::json::parse(output.data);
            require(json.contains("mnx") && json.contains("global") && json.contains("parts"), "MNX structure");
        } else {
            auto xml = outputXml(output);
            const auto root = format == ExportFormat::MusicXml ? "score-partwise" :
                format == ExportFormat::MuseScoreStyle ? "museScore" : "svg";
            require(bool(xml.child(root)), "Export XML root");
        }
    }
}
static std::vector<std::string> pitches(const pugi::xml_document& xml) {
    std::vector<std::string> result;
    for (const auto& node : xml.select_nodes("//note/pitch/step")) result.emplace_back(node.node().child_value());
    return result;
}
static ExportResult preservedExport(const MusicDocument& doc, const ExportOptions& options) {
    const auto title = doc.title();
    const auto path = doc.sourcePath();
    const auto summary = doc.summary();
    const auto bytes = doc.originalBytes();
    const auto xml = doc.sourceXml();
    const auto diagnostics = doc.diagnostics();
    auto result = finalerev::exportDocument(doc, options);
    require(doc.title() == title && doc.sourcePath() == path && doc.originalBytes() == bytes &&
        doc.sourceXml() == xml && doc.diagnostics() == diagnostics &&
        doc.summary().staffIds == summary.staffIds && doc.summary().measureIds == summary.measureIds &&
        doc.summary().entryIds == summary.entryIds && doc.summary().firstClef == summary.firstClef &&
        doc.summary().firstKey == summary.firstKey && doc.summary().firstBeats == summary.firstBeats &&
        doc.summary().firstBeatDuration == summary.firstBeatDuration, "Export changed document");
    return result;
}
static std::string failure(const std::function<void()>& operation) {
    try { operation(); } catch (const std::exception& error) { return error.what(); }
    throw std::runtime_error("Expected export failure was accepted");
}

static void writerFailures(const fs::path& root) {
    using finalerev::writeExport;
    using finalerev::integration::writeExportForTest;
    ExportResult result{ExportStatus::Succeeded,
        {{"one.musicxml", {'A', '\n', 'B'}}, {"two.musicxml", {'C'}}}, {}};
    auto directory = root / "failures";
    fs::create_directory(directory);
    auto paths = writeExport(result, directory);
    require(read(paths[0]) == result.outputs[0].data && read(paths[1]) == result.outputs[1].data,
        "Writer changes output bytes");
    failure([&] { writeExport(result, directory); });
    require(read(paths[0]) == result.outputs[0].data, "Collision replaced existing output");
    fs::remove_all(directory);
    failure([&] { writeExport(result, directory); });
    fs::create_directory(directory);

    // Another writer wins after preflight. The losing writer must neither truncate
    // the winning file nor remove it while rolling back its own first output.
    failure([&] { writeExportForTest(result, directory, [](auto phase, const auto& path, auto*) {
        if (phase == "before-create" && path.filename() == "two.musicxml") {
            std::ofstream other(path, std::ios::binary); other << "keep";
        }
    }); });
    require(!fs::exists(directory / "one.musicxml") && read(directory / "two.musicxml") ==
        std::vector<std::uint8_t>({'k', 'e', 'e', 'p'}), "Exclusive creation or rollback ownership");
    fs::remove(directory / "two.musicxml");

    // Model a stream whose final close reports failure after buffered writes.
    failure([&] { writeExportForTest(result, directory, [](auto phase, const auto& path, auto* stream) {
        if (phase == "after-close" && path.filename() == "two.musicxml") stream->setstate(std::ios::badbit);
    }); });
    require(fs::is_empty(directory), "Close failure left outputs without reporting failure");
    const auto residue = failure([&] { writeExportForTest(result, directory, [](auto phase, const auto& path, auto* stream) {
        if (phase == "after-close" && path.filename() == "two.musicxml") stream->setstate(std::ios::badbit);
        if (phase == "before-remove" && path.filename() == "one.musicxml") throw std::runtime_error("cleanup denied");
    }); });
    require(fs::exists(directory / "one.musicxml") && !fs::exists(directory / "two.musicxml") &&
        residue.find("one.musicxml") != std::string::npos && residue.find("two.musicxml") != std::string::npos &&
        residue.find("cleanup denied") != std::string::npos, "Residual output/primary error not reported");
    fs::remove(directory / "one.musicxml");

    auto unsafe = result;
    for (const auto& name : {"../escape.musicxml", "CON.musicxml", "a\\b.musicxml", "one.musicxml."}) {
        unsafe.outputs[1].fileName = name;
        failure([&] { writeExport(unsafe, directory); });
        require(fs::is_empty(directory), "Unsafe filename published output");
    }
    fs::create_directory(directory / "one.musicxml");
    failure([&] { writeExport(result, directory); });
    require(fs::is_directory(directory / "one.musicxml"), "Writer changed existing directory");
    fs::remove(directory / "one.musicxml");
    std::error_code linkError;
    fs::create_symlink(root / "absent-target", directory / "one.musicxml", linkError);
    if (!linkError) { // Windows accounts can lack permission to create symlinks.
        failure([&] { writeExport(result, directory); });
        require(fs::is_symlink(directory / "one.musicxml") && !fs::exists(root / "absent-target"), "Followed dangling symlink");
        fs::remove(directory / "one.musicxml");
    }
    result.status = ExportStatus::Failed;
    failure([&] { writeExport(result, directory); });
    require(fs::is_empty(directory), "Writer published a failed conversion");
}

static void exports(const fs::path& inputs) {
    Scratch scratch;
    const auto source = inputs / fs::path(u8"notAscii-其れ.musx");
    const auto legacyPath = inputs / "legacy-mus/F100-shapexp.mus";
    const auto complexPath = inputs / "large_orchestra.musx";
    const auto sourceBefore = read(source), legacyBefore = read(legacyPath), complexBefore = read(complexPath);
    auto doc = MusicDocument::open(source);
    ExportOptions options;
    options.parts = ExportParts::ScoreAndLinkedParts;
    auto score = preservedExport(*doc, options);
    content(score, options.format);
    require(score.status == ExportStatus::Succeeded && score.outputs.size() == 2 &&
        score.outputs[0].fileName == "notAscii-其れ.musicxml" && score.outputs[1].fileName == "notAscii-其れ.オボえ.musicxml", "Score/part names");
    auto xml = outputXml(score.outputs.front());
    const auto referenceBytes = read(inputs / fs::path(u8"reference/notAscii-其れ.massaged.musicxml"));
    pugi::xml_document reference;
    require(bool(reference.load_buffer(referenceBytes.data(), referenceBytes.size())), "Pitch reference unreadable");
    require(pitches(xml) == pitches(reference) && !pitches(xml).empty(), "MusicXML pitch content");
    options.parts = ExportParts::LinkedPartsNamed;
    options.partNamePrefix = "Nope";
    const auto missing = preservedExport(*doc, options);
    require(missing.status == ExportStatus::NoMatchingContent && missing.outputs.empty() && missing.diagnostics.size() == 1 &&
        missing.diagnostics[0].severity == ExportDiagnostic::Severity::Warning, "No matching parts/duplicated warning");

    options = {};
    options.format = ExportFormat::Mnx;
    auto mnx = preservedExport(*doc, options);
    content(mnx, options.format);
    auto json = nlohmann::json::parse(mnx.outputs[0].data);
    require(mnx.status == ExportStatus::Succeeded && mnx.outputs.size() == 1 && json["global"]["measures"].size() == 2 &&
        json["parts"].size() == 1, "MNX score content");
    options.mnxSchema = R"({"not":{}})";
    const auto rejectedSchema = preservedExport(*doc, options);
    require(rejectedSchema.status == ExportStatus::SucceededWithWarnings && rejectedSchema.outputs.size() == 1 &&
        std::count_if(rejectedSchema.diagnostics.begin(), rejectedSchema.diagnostics.end(), [](const auto& d) {
            return d.severity == ExportDiagnostic::Severity::Warning && d.message.starts_with("Schema validation errors");
        }) == 1, "MNX validation failure was hidden or duplicated");

    options = {};
    options.format = ExportFormat::MuseScoreStyle;
    options.parts = ExportParts::ScoreAndLinkedParts;
    auto mss = preservedExport(*doc, options);
    content(mss, options.format);
    require(mss.outputs.size() == 2, "MSS part count");
    for (const auto& output : mss.outputs) {
        auto style = outputXml(output);
        require(std::string_view(style.child("museScore").attribute("version").value()) == "4.60" &&
            style.child("museScore").child("Style").child("pageWidth").text().as_double() == 8.5 &&
            style.child("museScore").child("Style").child("spatium").text().as_double() == 1.808, "MSS settings");
    }
    options = {};
    options.format = ExportFormat::ShapeSvg;
    options.shapeIds = {3};
    auto svg = preservedExport(*doc, options);
    content(svg, options.format);
    require(svg.outputs.size() == 1 && svg.outputs[0].fileName == "notAscii-其れ.shape-3.svg", "SVG shape selection");
    auto shape = outputXml(svg.outputs[0]);
    require(bool(shape.select_node("//path|//line|//polygon|//polyline|//rect|//ellipse|//circle")), "SVG geometry absent");
    options.shapeIds.clear();
    require(preservedExport(*doc, options).outputs.size() == 5, "SVG shape count");
    options.shapeIds = {9999};
    require(preservedExport(*doc, options).status == ExportStatus::NoMatchingContent, "Missing SVG shape status");

    auto legacy = MusicDocument::open(legacyPath);
    for (auto format : {ExportFormat::MusicXml, ExportFormat::Mnx, ExportFormat::MuseScoreStyle, ExportFormat::ShapeSvg}) {
        options = {}; options.format = format;
        auto output = preservedExport(*legacy, options);
        content(output, format);
        if (format == ExportFormat::MusicXml) require(bool(outputXml(output.outputs[0]).select_node("//note")), "Legacy notes missing");
        if (format == ExportFormat::ShapeSvg) require(output.outputs.size() == 3, "Legacy SVG count");
        const auto starter = preservedExport(*MusicDocument::create(), options);
        require(starter.outputs.empty() && starter.status == (format == ExportFormat::ShapeSvg ?
            ExportStatus::NoMatchingContent : ExportStatus::Failed), "Starter export status");
        if (format != ExportFormat::ShapeSvg) require(std::any_of(starter.diagnostics.begin(), starter.diagnostics.end(),
            [](const auto& d) { return d.severity == ExportDiagnostic::Severity::Error; }), "Starter failure lacks error");
    }

    // Same linked-part name twice must produce two distinct filenames.
    const auto referenceXml = read(inputs / fs::path(u8"reference/notAscii-其れ.enigmaxml"));
    pugi::xml_document duplicate;
    require(bool(duplicate.load_buffer(referenceXml.data(), referenceXml.size())), "Duplicate fixture unreadable");
    auto part = duplicate.select_node("//partDef[@cmper='1']").node();
    require(bool(part), "Duplicate fixture part missing");
    part.parent().append_copy(part).attribute("cmper").set_value(2);
    std::ostringstream duplicateText; duplicate.save(duplicateText);
    const auto duplicatePath = scratch.path / "dup.musx";
    container(duplicatePath, duplicateText.str());
    auto duplicateDoc = MusicDocument::open(duplicatePath);
    options = {}; options.parts = ExportParts::ScoreAndLinkedParts;
    const auto duplicated = preservedExport(*duplicateDoc, options);
    require(duplicated.outputs.size() == 3 && duplicated.outputs[2].fileName == "dup.オボえ-2.musicxml", "Duplicate part names collide");

    std::vector<ExportOptions> invalid;
    auto bad = ExportOptions{}; bad.format = ExportFormat::Mnx; bad.parts = ExportParts::ScoreAndLinkedParts; invalid.push_back(bad);
    bad = {}; bad.partNamePrefix = "x"; invalid.push_back(bad);
    bad = {}; bad.parts = ExportParts::LinkedPartsNamed; invalid.push_back(bad);
    bad = {}; bad.format = ExportFormat::MuseScoreStyle; bad.includeTempoTool = true; invalid.push_back(bad);
    bad = {}; bad.format = ExportFormat::ShapeSvg; bad.cueLayer = 1; invalid.push_back(bad);
    for (int layer : {0, 5}) { bad = {}; bad.cueLayer = layer; invalid.push_back(bad); }
    bad = {}; bad.splitInstruments = true; invalid.push_back(bad);
    bad = {}; bad.mnxSchema = "{}"; invalid.push_back(bad);
    bad = {}; bad.shapeIds = {3}; invalid.push_back(bad);
    bad = {}; bad.usePageScale = true; invalid.push_back(bad);
    for (int id : {-1, 0, 65536, 65539}) { bad = {}; bad.format = ExportFormat::ShapeSvg; bad.shapeIds = {id}; invalid.push_back(bad); }
    for (const auto& request : invalid) {
        const auto output = preservedExport(*doc, request);
        require(output.status == ExportStatus::Failed && output.outputs.empty() && output.diagnostics.size() == 1 &&
            output.diagnostics[0].severity == ExportDiagnostic::Severity::Error, "Invalid option accepted");
    }

    auto complex = MusicDocument::open(complexPath);
    options = {}; options.parts = ExportParts::ScoreAndLinkedParts;
    auto orchestra = preservedExport(*complex, options);
    content(orchestra, options.format);
    require(orchestra.outputs.size() == 35 && outputXml(orchestra.outputs.front()).select_nodes("//score-part").size() == 44,
        "Orchestral parts missing");
    auto directory = scratch.path / fs::path(u8"export-é 楽譜");
    fs::create_directory(directory);
    const char* keep = std::getenv("FINALEREV_EXPORT_KEEP");
    if (keep && *keep) {
        const std::string destination(keep);
        directory = fs::path(std::u8string(destination.begin(), destination.end()));
        require(fs::is_directory(directory), "FINALEREV_EXPORT_KEEP must name an existing directory");
    }
    const auto written = finalerev::writeExport(orchestra, directory);
    require(written.size() == 35, "Orchestral file count");
    for (std::size_t i = 0; i < written.size(); ++i) require(read(written[i]) == orchestra.outputs[i].data, "Written bytes differ");
    options.format = ExportFormat::MuseScoreStyle;
    const auto orchestraStyles = preservedExport(*complex, options);
    require(orchestraStyles.outputs.size() == 35, "Orchestral MSS count");
    content(orchestraStyles, options.format);
    if (keep && *keep) finalerev::writeExport(orchestraStyles, directory);
    options = {}; options.format = ExportFormat::ShapeSvg;
    const auto orchestraShapes = preservedExport(*complex, options);
    require(orchestraShapes.outputs.size() == 125, "Orchestral SVG count");
    content(orchestraShapes, options.format);
    if (keep && *keep) finalerev::writeExport(orchestraShapes, directory);
    writerFailures(scratch.path);

    // Extension does not identify input; a retained archive remains exportable
    // after its disposable source path disappears.
    const auto renamed = scratch.path / "archive.mus";
    fs::copy_file(source, renamed);
    const auto retained = MusicDocument::open(renamed);
    fs::remove(renamed);
    content(preservedExport(*retained, {}), ExportFormat::MusicXml);
    const auto baseline = MusicDocument::open(duplicatePath)->diagnostics();
    auto importer = std::async(std::launch::async, [&] {
        for (int i = 0; i < 4; ++i) {
            require(MusicDocument::open(duplicatePath)->diagnostics() == baseline, "Import/export logger crossed operations");
            require(MusicDocument::create()->diagnostics().empty(), "Export logger contaminated New");
        }
    });
    auto exporter = std::async(std::launch::async, [&] {
        for (int i = 0; i < 4; ++i) require(preservedExport(*doc, {}).status == ExportStatus::Succeeded, "Concurrent export failed");
    });
    importer.get(); exporter.get();
    require(read(source) == sourceBefore && read(legacyPath) == legacyBefore && read(complexPath) == complexBefore,
        "Export changed fixture bytes");
    std::cout << "PASS: portable export content, options, parts, shapes, legacy/New, diagnostics, Unicode writes, rollback, preservation, concurrency\n";
}

static void exportCorpus(const fs::path& directory) {
    Scratch scratch;
    std::vector<fs::path> inputs;
    for (const auto& entry : fs::directory_iterator(directory)) {
        if (entry.is_regular_file() && entry.path().extension() == ".musx") inputs.push_back(entry.path());
    }
    std::sort(inputs.begin(), inputs.end());
    require(!inputs.empty(), "Corpus contains no MUSX inputs");
    std::size_t failures = 0;
    constexpr std::array formatNames{"MusicXML", "MNX", "MSS", "SVG"};
    constexpr std::array statusNames{"succeeded", "warnings", "no-content", "failed"};
    for (std::size_t i = 0; i < inputs.size(); ++i) {
        const auto before = read(inputs[i]);
        const auto doc = MusicDocument::open(inputs[i]);
        for (auto format : {ExportFormat::MusicXml, ExportFormat::Mnx, ExportFormat::MuseScoreStyle, ExportFormat::ShapeSvg}) {
            ExportOptions options; options.format = format;
            if (format == ExportFormat::MusicXml || format == ExportFormat::MuseScoreStyle) options.parts = ExportParts::ScoreAndLinkedParts;
            const auto output = preservedExport(*doc, options);
            std::cout << inputs[i].filename() << " format=" << formatNames[static_cast<int>(format)]
                << " status=" << statusNames[static_cast<int>(output.status)] << " outputs=" << output.outputs.size()
                << " diagnostics=" << output.diagnostics.size() << '\n';
            for (const auto& diagnostic : output.diagnostics) {
                if (diagnostic.severity != ExportDiagnostic::Severity::Info) std::cout << "  " << diagnostic.message << '\n';
            }
            if (output.status == ExportStatus::Failed) {
                ++failures;
                require(output.outputs.empty(), "Failed corpus conversion retained outputs");
            } else if (output.status == ExportStatus::NoMatchingContent) {
                require(output.outputs.empty(), "No-content corpus result has outputs");
            } else {
                content(output, format);
                auto destination = scratch.path / (std::to_string(i) + "-" + std::to_string(static_cast<int>(format)));
                fs::create_directory(destination);
                const auto paths = finalerev::writeExport(output, destination);
                for (std::size_t n = 0; n < paths.size(); ++n) require(read(paths[n]) == output.outputs[n].data, "Corpus write differs");
            }
            require(read(inputs[i]) == before, "Corpus source changed");
        }
    }
    std::cout << "Corpus: " << inputs.size() << " sources preserved; conversion failures=" << failures << '\n';
}

// ---------------------------------------------------------------------------
// Stage 4 editing regression group (--editing). Production APIs only: each case
// asserts musical contents, native identities, record bytes and saved output.
namespace editing {
using namespace finalerev;
using TextId = finalerev::localization::TextId;
namespace integration = finalerev::integration;

// Controlled score in Finale's indented record layout. Measure 1 holds a 3:2
// eighth triplet and a quarter; measure 2 a chord and two quarters ending at
// `highest`; measure 3 is empty in G major. Staff 2 is a B-flat instrument.
struct Fixture {
    int highest = 351;
    std::optional<int> cached;       // undisplayed entry on Finale's staff 32767
    bool tie = false;                // tie from measure 2's second to third entry
    bool noteAlter = false;          // noteAlter on measure 2's second entry
    bool unknownReference = false;   // unmodeled record naming measure 2's second entry
};
static std::string note(int id, int level, std::string_view extra = {}) {
    return "        <note id=\"" + std::to_string(id) + "\">\n          <harmLev>" + std::to_string(level) +
        "</harmLev>\n          <harmAlt>0</harmAlt>\n          <isValid/>\n" + std::string(extra) + "        </note>\n";
}
static std::string entry(int id, int prev, int next, int dura, std::vector<std::string> notes, std::string_view flags = {}) {
    std::string text = "    <entry entnum=\"" + std::to_string(id) + "\" prev=\"" + std::to_string(prev) + "\" next=\"" +
        std::to_string(next) + "\">\n      <dura>" + std::to_string(dura) + "</dura>\n      <numNotes>" +
        std::to_string(notes.size()) + "</numNotes>\n      <isValid/>\n" + (notes.empty() ? "      <floatRest/>\n" : "      <isNote/>\n") +
        std::string(flags);
    for (const auto& n : notes) text += n;
    return text + "    </entry>\n";
}
static std::string fixtureXml(const Fixture& f) {
    const int n = f.highest;
    const auto measure = [](int cmper, int key, std::string_view width) {
        return "    <measSpec cmper=\"" + std::to_string(cmper) + "\">\n" + std::string(width) + "      <keySig>\n        <key>" +
            std::to_string(key) + "</key>\n      </keySig>\n      <beats>4</beats>\n      <divbeat>1024</divbeat>\n"
            "      <dispBeats>4</dispBeats>\n      <dispDivbeat>1024</dispDivbeat>\n    </measSpec>\n";
    };
    std::string xml = "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<finale>\n  <options>\n    <clefOptions>\n"
        "      <clefDef index=\"0\">\n        <adjust>-10</adjust>\n        <clefChar>38</clefChar>\n        <clefYDisp>-6</clefYDisp>\n"
        "      </clefDef>\n    </clefOptions>\n  </options>\n  <others>\n";
    xml += "    <frameSpec cmper=\"1\" inci=\"0\">\n      <startEntry>" + std::to_string(n - 6) + "</startEntry>\n      <endEntry>" +
        std::to_string(n - 3) + "</endEntry>\n    </frameSpec>\n";
    xml += "    <frameSpec cmper=\"2\" inci=\"0\">\n      <startEntry>" + std::to_string(n - 2) + "</startEntry>\n      <endEntry>" +
        std::to_string(n) + "</endEntry>\n    </frameSpec>\n";
    if (f.cached) xml += "    <frameSpec cmper=\"3\" inci=\"0\">\n      <startEntry>" + std::to_string(*f.cached) +
        "</startEntry>\n      <endEntry>" + std::to_string(*f.cached) + "</endEntry>\n    </frameSpec>\n";
    if (f.unknownReference) xml += "    <finalerevProbe cmper=\"1\">\n      <startEntry>" + std::to_string(n - 1) +
        "</startEntry>\n    </finalerevProbe>\n";
    for (int i = 0; i < 2; ++i)
        xml += "    <instUsed cmper=\"0\" inci=\"" + std::to_string(i) + "\">\n      <inst>" + std::to_string(i + 1) +
            "</inst>\n      <trackType>staff</trackType>\n    </instUsed>\n";
    for (int part = 1; part <= 2; ++part)
        for (int i = 0; i < 2; ++i)
            xml += "    <instUsed cmper=\"0\" inci=\"" + std::to_string(i) + "\" part=\"" + std::to_string(part) +
                "\" shared=\"false\">\n      <inst>" + std::to_string(i + 1) + "</inst>\n      <trackType>staff</trackType>\n    </instUsed>\n";
    xml += measure(1, 0, "      <width>136</width>\n");
    xml += "    <measSpec cmper=\"1\" part=\"1\" shared=\"true\">\n      <width>116</width>\n      <posMode>beatchartPlusPos</posMode>\n    </measSpec>\n";
    xml += "    <measSpec cmper=\"1\" part=\"2\" shared=\"true\">\n      <width>168</width>\n      <posMode>beatchartPlusPos</posMode>\n    </measSpec>\n";
    xml += measure(2, 0, {}) + measure(3, 1, {});
    for (int part = 0; part <= 2; ++part)
        xml += "    <partDef cmper=\"" + std::to_string(part) + "\">\n      <nameID>" + std::to_string(part + 1) +
            "</nameID>\n      <partOrder>" + std::to_string(part) + "</partOrder>\n      <copies>1</copies>\n    </partDef>\n";
    for (int part = 0; part <= 2; ++part)
        xml += std::string("    <partGlobals cmper=\"65534\"") + (part ? " part=\"" + std::to_string(part) + "\" shared=\"false\"" : "") +
            ">\n      <showTransposed/>\n    </partGlobals>\n";
    xml += "    <staffSpec cmper=\"1\">\n      <staffLines>5</staffLines>\n      <lineSpace>24</lineSpace>\n      <defaultClef>0</defaultClef>\n    </staffSpec>\n";
    xml += "    <staffSpec cmper=\"2\">\n      <staffLines>5</staffLines>\n      <lineSpace>24</lineSpace>\n      <defaultClef>0</defaultClef>\n"
        "      <transposition>\n        <keysig>\n          <interval>1</interval>\n          <adjust>2</adjust>\n        </keysig>\n"
        "      </transposition>\n    </staffSpec>\n";
    xml += "  </others>\n  <details>\n";
    xml += "    <gfhold cmper1=\"1\" cmper2=\"1\">\n      <clefID>0</clefID>\n      <frame1>1</frame1>\n    </gfhold>\n";
    xml += "    <gfhold cmper1=\"1\" cmper2=\"2\">\n      <clefID>0</clefID>\n      <frame1>2</frame1>\n    </gfhold>\n";
    xml += "    <gfhold cmper1=\"1\" cmper2=\"3\">\n      <clefID>0</clefID>\n    </gfhold>\n";
    if (f.cached) xml += "    <gfhold cmper1=\"32767\" cmper2=\"1\">\n      <clefID>0</clefID>\n      <frame1>3</frame1>\n    </gfhold>\n";
    if (f.noteAlter) xml += "    <noteAlter entnum=\"" + std::to_string(n - 1) + "\" inci=\"0\">\n      <noteID>1</noteID>\n"
        "      <percent>110</percent>\n    </noteAlter>\n";
    xml += "    <tupletDef entnum=\"" + std::to_string(n - 6) + "\" inci=\"0\">\n      <symbolicNum>3</symbolicNum>\n"
        "      <symbolicDur>512</symbolicDur>\n      <refNum>2</refNum>\n      <refDur>512</refDur>\n    </tupletDef>\n";
    xml += "  </details>\n  <entries>\n";
    xml += entry(n - 6, 0, n - 5, 512, {note(1, 0)}, "      <tupletStart/>\n");
    xml += entry(n - 5, n - 6, n - 4, 512, {note(1, 1)});
    xml += entry(n - 4, n - 5, n - 3, 512, {note(1, 2)});
    xml += entry(n - 3, n - 4, 0, 1024, {note(1, 4)});
    xml += entry(n - 2, 0, n - 1, 1024, {note(1, 0), note(2, 2)});
    xml += entry(n - 1, n - 2, n, 1024, {note(1, 4, f.tie ? "          <tieStart/>\n" : "")}, f.noteAlter ? "      <noteDetail/>\n" : "");
    xml += entry(n, n - 1, 0, 1024, {note(1, 4, f.tie ? "          <tieEnd/>\n" : "")});
    if (f.cached) xml += entry(*f.cached, 0, 0, 4096, {});
    return xml + "  </entries>\n</finale>\n";
}

struct Session {
    Scratch scratch;
    fs::path path;
    std::shared_ptr<MusicDocument> doc;
    std::unique_ptr<UndoHistory> history;
    explicit Session(const std::string& xml) : path(scratch.path / "fixture.musx") {
        container(path, xml);
        doc = MusicDocument::open(path);
        history = std::move(*UndoHistory::attach(doc));
    }
    explicit Session(std::shared_ptr<MusicDocument> d) : doc(std::move(d)) { history = std::move(*UndoHistory::attach(doc)); }
};
static MusicalContext at(int measure, int staff = 1, unsigned layer = 1) {
    return {0, std::int16_t(staff), std::int16_t(measure), layer, 1};
}
static std::vector<EntryView> layer(const MusicDocument& doc, int measure, int staff = 1, unsigned l = 1) {
    auto views = doc.entries(at(measure, staff, l));
    require(views.has_value(), "Layer query failed");
    return *views;
}
static std::vector<EntryId> ids(const std::vector<EntryView>& views) {
    std::vector<EntryId> r;
    for (const auto& v : views) r.push_back(v.handle.entry);
    return r;
}
static EntryHandle handle(const MusicDocument& doc, int measure, EntryId entry) {
    for (const auto& v : layer(doc, measure)) if (v.handle.entry == entry) return v.handle;
    throw std::runtime_error("Entry not found");
}
static EntryView view(const MusicDocument& doc, int measure, EntryId entry) {
    for (auto& v : layer(doc, measure)) if (v.handle.entry == entry) return v;
    throw std::runtime_error("Entry not found");
}
static Rational end(const std::vector<EntryView>& views) {
    if (views.empty()) return {0, 1};
    const auto& v = views.back();
    std::int64_t n = v.onset.numerator * v.effectiveDuration.denominator + v.effectiveDuration.numerator * v.onset.denominator;
    std::int64_t d = v.onset.denominator * v.effectiveDuration.denominator;
    const auto g = std::gcd(n, d);
    return {n / g, d / g};
}
template<class T> static T ok(Result<T> result, const char* what) {
    if (!result) throw std::runtime_error(std::string(what) + ": " + result.error().message());
    return std::move(*result);
}
static void ok(Result<void> result, const char* what) {
    if (!result) throw std::runtime_error(std::string(what) + ": " + result.error().message());
}
static ChangeOutcome run(Session& s, Result<std::unique_ptr<EditCommand>> command, const char* what) {
    return ok(s.history->execute(ok(std::move(command), what)), what);
}
static InsertionPoint append(const MusicDocument& doc, int measure, int staff = 1, unsigned l = 1) {
    return {doc.token(), at(measure, staff, l), end(layer(doc, measure, staff, l)), std::nullopt};
}
static EntryId insertQuarter(Session& s, int measure, WrittenPitch pitch = {0, 0}) {
    const auto before = s.doc->highestAllocatedEntry();
    run(s, NoteEntry::insertNote(*s.doc, append(*s.doc, measure), pitch, {1024, 0}), "insert");
    require(s.doc->highestAllocatedEntry() == before + 1, "Insertion did not allocate exactly one entry");
    return s.doc->highestAllocatedEntry();
}
static bool hasEntry(const MusicDocument& doc, EntryId id) {
    const auto& e = doc.summary().entryIds;
    return std::find(e.begin(), e.end(), id) != e.end();
}
// Runs a command that must be rejected before any musical or allocation change.
static EditErrorCode rejected(Session& s, Result<std::unique_ptr<EditCommand>> command) {
    if (!command) return command.error().code;
    const auto before = s.doc->currentXml();
    const auto counter = s.doc->highestAllocatedEntry();
    const auto undo = s.history->canUndo(), redo = s.history->canRedo();
    auto result = s.history->execute(std::move(*command));
    require(!result && s.doc->currentXml() == before && s.doc->highestAllocatedEntry() == counter &&
        s.history->canUndo() == undo && s.history->canRedo() == redo, "Unsupported edit was accepted or changed state");
    return result.error().code;
}

// Allocation and identity: the owner's monotonic entry-number rules.
static void identities() {
    {   // Empty New documents allocate 1, independently.
        Session a(MusicDocument::create("A")), b(MusicDocument::create("B"));
        require(a.doc->highestAllocatedEntry() == 0 && !(a.doc->token() == b.doc->token()), "New counters");
        run(a, NoteEntry::insertRest(*a.doc, append(*a.doc, 1), {1024, 0}), "New insert");
        run(b, NoteEntry::insertNote(*b.doc, append(*b.doc, 1), {2, 0}, {4096, 0}), "New insert");
        require(ids(layer(*a.doc, 1)) == std::vector<EntryId>{1} && ids(layer(*b.doc, 1)) == std::vector<EntryId>{1},
            "New documents did not allocate 1 independently");
        require(layer(*a.doc, 1)[0].rest && layer(*b.doc, 1)[0].notes[0].pitch == WrittenPitch{2, 0}, "New entry contents");
    }
    {   // Sparse displayed IDs plus an undisplayed cached entry seed the true maximum.
        Session s(fixtureXml({351, 900}));
        require(s.doc->highestAllocatedEntry() == 900, "Seed ignored the undisplayed entry");
        require(insertQuarter(s, 3) == 901, "Fresh allocation after the true maximum");
    }
    {   // Create 352 / undo / fresh 353; undo/redo restores 353 without allocating.
        Session s(fixtureXml({351}));
        const auto original = s.doc->currentXml();
        require(insertQuarter(s, 3) == 352, "First fresh entry");
        const auto with352 = s.doc->currentXml();
        ok(s.history->undo(), "undo");
        require(s.doc->currentXml() == original && !hasEntry(*s.doc, 352) && s.doc->highestAllocatedEntry() == 352, "Undo of insertion");
        ok(s.history->redo(), "redo");
        require(s.doc->currentXml() == with352 && hasEntry(*s.doc, 352) && s.doc->highestAllocatedEntry() == 352,
            "Redo did not restore 352 without allocation");
        ok(s.history->undo(), "undo");
        require(insertQuarter(s, 3) == 353 && !hasEntry(*s.doc, 352), "Fresh insertion after undo reused 352");
        require(!s.history->canRedo(), "New action kept the abandoned redo branch");
    }
    {   // Delete the highest entry 352, then insert: 353.
        Session s(fixtureXml({352}));
        run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, 352)), "delete 352");
        require(!hasEntry(*s.doc, 352) && ids(layer(*s.doc, 2)) == std::vector<EntryId>{350, 351}, "Deletion of the highest entry");
        require(insertQuarter(s, 2) == 353, "Insertion after deleting the highest entry");
        const auto v = layer(*s.doc, 2);
        require(ids(v) == std::vector<EntryId>{350, 351, 353} && v[1].next == 353 && v[2].previous == 351, "Links after reinsertion");
    }
    {   // Delete / insert / undo both / redo both, repeated; contents and IDs at every step.
        Session s(fixtureXml({352}));
        const auto x0 = s.doc->currentXml();
        run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, 351)), "delete middle");
        const auto x1 = s.doc->currentXml();
        require(ids(layer(*s.doc, 2)) == std::vector<EntryId>{350, 352} && layer(*s.doc, 2)[0].next == 352, "Middle deletion links");
        const auto fresh = insertQuarter(s, 2, {4, 0});
        const auto x2 = s.doc->currentXml();
        for (int cycle = 0; cycle < 3; ++cycle) {
            ok(s.history->undo(), "undo insert");
            require(s.doc->currentXml() == x1, "Undo insert contents");
            ok(s.history->undo(), "undo delete");
            require(s.doc->currentXml() == x0 && ids(layer(*s.doc, 2)) == std::vector<EntryId>{350, 351, 352}, "Undo delete contents");
            ok(s.history->redo(), "redo delete");
            require(s.doc->currentXml() == x1, "Redo delete contents");
            ok(s.history->redo(), "redo insert");
            require(s.doc->currentXml() == x2 && ids(layer(*s.doc, 2)).back() == fresh, "Redo insert contents");
            require(s.doc->highestAllocatedEntry() == fresh, "Undo/redo changed the counter");
        }
    }
    {   // Failure and cancellation after reservation never release the reserved ID.
        Session s(fixtureXml({351}));
        auto group = ok(s.history->begin({TextId::EditInsertNote, {}}), "begin");
        ok(group.execute(ok(NoteEntry::insertNote(*s.doc, append(*s.doc, 3), {0, 0}, {1024, 0}), "cmd")), "group insert");
        // An overfull layer fails at commit: nothing publishes, 352 and 353 stay consumed.
        // Group steps see the staged result, so the second append starts after the first.
        ok(group.execute(ok(NoteEntry::insertNote(*s.doc, {s.doc->token(), at(3), {1, 4}, std::nullopt}, {0, 0}, {4096, 0}), "cmd")),
            "group overflow step");
        const auto before = s.doc->currentXml();
        require(!group.commit().has_value() && s.doc->currentXml() == before && !s.history->canUndo(), "Failed group published");
        require(s.doc->highestAllocatedEntry() == 353, "Failed group released reserved IDs");
        auto cancelled = ok(s.history->begin({TextId::EditInsertRest, {}}), "begin");
        ok(cancelled.execute(ok(NoteEntry::insertRest(*s.doc, append(*s.doc, 3), {1024, 0}), "cmd")), "cancelled step");
        cancelled.cancel();
        require(s.doc->currentXml() == before && s.doc->highestAllocatedEntry() == 354, "Cancellation changed music or released ID");
        require(insertQuarter(s, 3) == 355, "Reserved IDs were reused");
    }
    {   // Near INT32_MAX: the last ID is allocated, then exhaustion is clean.
        Session s(fixtureXml({2147483646}));
        require(insertQuarter(s, 3) == 2147483647, "Last supported entry number");
        const auto before = s.doc->currentXml();
        ok(s.history->undo(), "undo last");
        const auto undone = s.doc->currentXml();
        const auto failed = s.history->execute(ok(NoteEntry::insertNote(*s.doc, append(*s.doc, 3), {0, 0}, {1024, 0}), "cmd"));
        require(!failed && failed.error().code == EditErrorCode::IdentityExhausted, "Exhaustion was not reported");
        require(s.doc->currentXml() == undone && s.history->canRedo() && s.doc->highestAllocatedEntry() == 2147483647,
            "Exhaustion changed music, history or the counter");
        ok(s.history->redo(), "redo after exhaustion");
        require(s.doc->currentXml() == before, "Redo after exhaustion");
    }
    {   // Chord note identity: reordering keeps IDs; a reused native slot never matches a stale handle.
        Session s(fixtureXml({352}));
        auto chord = view(*s.doc, 2, 350);
        require(chord.notes.size() == 2 && chord.notes[0].handle.note == 1 && chord.notes[1].handle.note == 2, "Chord fixture");
        run(s, NoteEntry::changePitch(*s.doc, chord.notes[0].handle, {5, 0}), "raise lower note");
        chord = view(*s.doc, 2, 350);
        require(chord.notes[0].handle.note == 2 && chord.notes[1].handle.note == 1 && chord.notes[1].pitch == WrittenPitch{5, 0},
            "Reordered chord notes changed identity");
        const auto old = chord.notes[0].handle;
        run(s, NoteEntry::deleteNote(*s.doc, old), "delete chord member");
        run(s, NoteEntry::addChordNote(*s.doc, chord.handle, {2, 0}), "add chord member");
        const auto fresh = view(*s.doc, 2, 350).notes;
        const auto reused = std::find_if(fresh.begin(), fresh.end(), [](const auto& n) { return n.handle.note == 2; });
        require(reused != fresh.end() && reused->handle.incarnation != old.incarnation, "Reused slot kept the old incarnation");
        require(rejected(s, NoteEntry::changePitch(*s.doc, old, {3, 0})) == EditErrorCode::StaleTarget, "Stale handle retargeted");
        ok(s.history->undo(), "undo add");
        ok(s.history->undo(), "undo delete");
        require(std::any_of(view(*s.doc, 2, 350).notes.begin(), view(*s.doc, 2, 350).notes.end(),
            [&](const auto& n) { return n.handle == old; }), "Undo did not restore the original note identity");
    }
    {   // noteAlter attachments are removed and restored byte-for-byte with their note.
        Session s(fixtureXml({352, std::nullopt, false, true}));
        const auto before = s.doc->currentXml();
        run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, 351)), "delete with attachment");
        require(s.doc->currentXml().find("<noteAlter") == std::string::npos, "Attachment left dangling");
        ok(s.history->undo(), "undo");
        require(s.doc->currentXml() == before, "Attachment not restored exactly");
    }
}

// Commands, transactions, history, labels, notifications and saved state.
static void history() {
    struct Case { const char* name; std::function<Result<std::unique_ptr<EditCommand>>(const MusicDocument&)> make; };
    const std::vector<Case> cases = {
        {"insert note", [](const auto& d) { return NoteEntry::insertNote(d, append(d, 2), {7, 0}, {1024, 0}); }},
        {"insert rest", [](const auto& d) { return NoteEntry::insertRest(d, {d.token(), at(2), {0, 1}, handle(d, 2, 350)}, {1024, 0}); }},
        {"add chord note", [](const auto& d) { return NoteEntry::addChordNote(d, handle(d, 2, 351), {6, 0}); }},
        {"delete chord note", [](const auto& d) { return NoteEntry::deleteNote(d, view(d, 2, 350).notes[1].handle); }},
        {"delete last note", [](const auto& d) { return NoteEntry::deleteNote(d, view(d, 2, 352).notes[0].handle); }},
        {"delete entry", [](const auto& d) { return NoteEntry::deleteEntry(d, handle(d, 2, 350)); }},
        {"change pitch", [](const auto& d) { return NoteEntry::changePitch(d, view(d, 2, 351).notes[0].handle, {3, 1}); }},
        {"change duration", [](const auto& d) { return NoteEntry::changeDuration(d, handle(d, 2, 352), {512, 1}); }},
        {"tuplet ratio", [](const auto& d) { return NoteEntry::changeTupletRatio(d, {d.token(), 0, 346, 0}, {3, {512, 0}, 3, {512, 0}}); }},
        {"part width", [](const auto& d) { return NoteEntry::changePartMeasureWidth(d, {d.token(), 1, 1}, 132); }},
    };
    for (const auto& c : cases) {
        Session s(fixtureXml({352}));
        const auto x0 = s.doc->currentXml();
        int notices = 0;
        auto subscription = s.doc->subscribe([&](const DocumentChange&) { ++notices; });
        const auto outcome = run(s, c.make(*s.doc), c.name);
        const auto x1 = s.doc->currentXml();
        require(outcome.changed && x1 != x0 && s.doc->isDirty() && notices == 1, c.name);
        ok(s.history->undo(), c.name);
        require(s.doc->currentXml() == x0 && !s.doc->isDirty() && notices == 2, c.name);
        ok(s.history->redo(), c.name);
        require(s.doc->currentXml() == x1 && s.doc->isDirty() && notices == 3, c.name);
        // Every changed byte is inside a record that the change set names.
        const integration::RecordIndex before(x0), after(x1);
        for (const auto& r : before.records()) {
            const auto* other = after.find(r.key);
            if (other && x0.substr(r.begin, r.end - r.begin) == x1.substr(other->begin, other->end - other->begin)) continue;
            require(r.section == "entries" || r.node == "frameSpec" || r.node == "gfhold" || r.node == "tupletDef" ||
                r.node == "measSpec" || r.node == "noteAlter", c.name);
        }
    }
    Session s(fixtureXml({352}));
    require(!s.history->canUndo() && !s.history->canRedo() && !s.history->undoLabel(), "Empty history availability");
    require(s.history->undo().error().code == EditErrorCode::NothingToUndo, "Empty undo");
    run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, {3, 0}), "pitch");
    require(s.history->undoLabel()->label() == "Change Pitch", "English undo label");
    l10n::setLanguage(l10n::Language::Spanish);
    require(s.history->undoLabel()->label() == "Cambiar altura" &&
        l10n::format(l10n::TextId::MenuUndoAction, {s.history->undoLabel()->label()}) == "Deshacer Cambiar altura", "Spanish label");
    l10n::setLanguage(l10n::Language::Italian);
    require(s.history->undoLabel()->label() == "Cambia altezza", "Italian label");
    l10n::setLanguage(l10n::Language::English);
    ok(s.history->undo(), "undo pitch");
    // A rejected edit and a no-op edit keep the redo branch.
    require(rejected(s, NoteEntry::changeDuration(*s.doc, handle(*s.doc, 2, 351), {24, 0})) == EditErrorCode::InvalidDuration, "Bad duration");
    const auto same = run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, view(*s.doc, 2, 351).notes[0].pitch), "same pitch");
    require(!same.changed && s.history->canRedo() && !s.doc->isDirty(), "No-op edit created history or dropped redo");
    // A group is one item; a net-zero group creates none.
    auto group = ok(s.history->begin({TextId::EditChangePitch, {}}), "begin");
    require(!s.history->canUndo() && s.history->execute(nullptr).error().code == EditErrorCode::TransactionActive, "Nesting allowed");
    const auto target = view(*s.doc, 2, 351).notes[0];
    ok(group.execute(ok(NoteEntry::changePitch(*s.doc, target.handle, {5, 0}), "up")), "up");
    ok(group.execute(ok(NoteEntry::changePitch(*s.doc, target.handle, target.pitch), "back")), "back");
    require(!ok(group.commit(), "commit").changed && s.history->canRedo(), "Net-zero group created an item");
    // Saved state follows music, not history position or allocation.
    Scratch out;
    const auto native = out.path / "saved.fluidic";
    run(s, NoteEntry::changePitch(*s.doc, target.handle, {6, 0}), "edit");
    require(!s.history->canRedo(), "New edit kept redo");
    const auto receipt = saveDocument(*s.doc, native);
    require(receipt.has_value() && !s.doc->isDirty() && !s.doc->needsSave(), "Native save did not clean");
    ok(s.history->markSaved(*receipt), "markSaved");
    ok(s.history->undo(), "undo after save");
    require(s.doc->isDirty(), "Undo past save is clean");
    ok(s.history->redo(), "redo to save");
    require(!s.doc->isDirty(), "Redo to saved state is dirty");
    ok(s.history->undo(), "undo");
    run(s, NoteEntry::changePitch(*s.doc, target.handle, {2, 0}), "branch");
    require(s.doc->isDirty() && !s.history->canRedo(), "Branch after save");
    run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, {6, 0}), "back to saved");
    require(!s.doc->isDirty(), "Returning to saved music is dirty");
    // History limit: trimming never changes music or allocation.
    for (int i = 0; i < int(UndoHistory::Limit) + 2; ++i)
        run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, {i % 2 ? 6 : 5, 0}), "limit");
    int undone = 0;
    while (s.history->canUndo()) { ok(s.history->undo(), "trim undo"); ++undone; }
    require(undone == int(UndoHistory::Limit), "History limit");
    // Foreign and stale targets are rejected; a second history cannot attach.
    Session other(fixtureXml({352}));
    require(rejected(s, NoteEntry::changePitch(*s.doc, view(*other.doc, 2, 351).notes[0].handle, {3, 0})) == EditErrorCode::ForeignDocument,
        "Foreign target accepted");
    require(UndoHistory::attach(s.doc).error().code == EditErrorCode::HistoryAttached, "Second history attached");
    // Closing one of two documents leaves the other working.
    other.history->close();
    require(other.history->closed() && !other.history->canUndo(), "Closed history");
    run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, {1, 0}), "other document still works");
    require(UndoHistory::attach(other.doc).has_value(), "Lease not released on close");
}

static void selection() {
    Session s(fixtureXml({352}));
    auto& sel = s.history->selection();
    int changes = 0;
    auto subscription = sel.subscribe([&] { ++changes; });
    const auto chord = view(*s.doc, 2, 350);
    ok(sel.select(chord.notes[1].handle), "select chord member");
    require(sel.contains(chord.notes[1].handle) && !sel.contains(chord.notes[0].handle) && !sel.contains(chord.handle), "Note membership");
    ok(sel.select(chord.handle), "select entry");
    require(sel.contains(chord.handle) && sel.contains(chord.notes[0].handle), "Entry membership");
    // Range over staff 1, measures 2..1 (backwards), then extended to measure 3.
    ok(sel.select(MusicalRange{s.doc->token(), 0, {1, 2}, {1, 1}}), "range");
    require(sel.contains(handle(*s.doc, 1, 346)) && sel.contains(chord.handle), "Backwards range membership");
    ok(sel.extend({2, 3}), "extend");
    require(sel.contains(chord.handle) && !sel.contains(handle(*s.doc, 1, 346)), "Extension moved the focus");
    ok(sel.select(MusicalRange{s.doc->token(), 0, {1, 2}, {1, 2}, 0x2, 0x1}), "layer 2 range");
    require(!sel.contains(chord.handle), "Layer mask ignored");
    ok(sel.select(MusicalRange{s.doc->token(), 0, {1, 2}, {1, 2}, 0x1, 0x2}), "voice 2 range");
    require(!sel.contains(chord.handle), "Voice mask ignored");
    require(!sel.select(MusicalRange{s.doc->token(), 0, {9, 2}, {1, 2}}) && !sel.select(MusicalRange{s.doc->token(), 0, {1, 2}, {1, 9}}) &&
        !sel.select(MusicalRange{{999}, 0, {1, 2}, {1, 2}}), "Invalid range accepted");
    ok(sel.select(MusicalRange{s.doc->token(), 1, {1, 1}, {1, 2}}), "part range");
    require(!sel.contains(chord.handle), "Score entry inside a part range");
    // Selection-only changes are never musical changes.
    require(changes > 0 && !s.doc->isDirty() && !s.history->canUndo(), "Selection dirtied the score");
    // Delete the selected entry: pruned; undo restores; redo prunes again.
    ok(sel.select(handle(*s.doc, 2, 351)), "select");
    const auto selected = handle(*s.doc, 2, 351);
    run(s, NoteEntry::deleteEntry(*s.doc, selected), "delete selected");
    require(sel.empty(), "Deleted target stayed selected");
    ok(s.history->undo(), "undo delete");
    require(sel.contains(selected), "Undo did not restore selection");
    ok(s.history->redo(), "redo delete");
    require(sel.empty(), "Redo kept a deleted target");
    // Insertion and reordering do not retarget a selection.
    ok(sel.select(handle(*s.doc, 2, 350)), "select");
    run(s, NoteEntry::insertRest(*s.doc, {s.doc->token(), at(2), {0, 1}, handle(*s.doc, 2, 350)}, {512, 0}), "insert before selection");
    require(sel.contains(handle(*s.doc, 2, 350)) && sel.state().entries.size() == 1, "Insertion retargeted selection");
    // After close, every handle is dead.
    s.history->close();
    require(sel.empty() && !sel.select(handle(*s.doc, 2, 350)), "Selection outlived its history");
}

// Musical semantics and the mandatory gate cases.
static void semantics(const fs::path& legacyFixture) {
    Session s(fixtureXml({352}));
    // Insert into an empty measure: frame and layer reference are created.
    const auto first = insertQuarter(s, 3, {4, 0});
    require(ids(layer(*s.doc, 3)) == std::vector<EntryId>{first}, "Empty-measure insertion");
    // G major (measure 3): F-natural and F-sharp spell as written.
    run(s, NoteEntry::insertNote(*s.doc, append(*s.doc, 3), {3, 0}, {1024, 0}), "F natural");
    run(s, NoteEntry::insertNote(*s.doc, append(*s.doc, 3), {3, 1}, {1024, 0}), "F sharp");
    const auto g = layer(*s.doc, 3);
    require(g[1].notes[0].pitch == WrittenPitch{3, 0} && g[2].notes[0].pitch == WrittenPitch{3, 1}, "Key-context spelling");
    // Transposing staff: written D4 on the B-flat staff is stored differently from staff 1.
    run(s, NoteEntry::insertNote(*s.doc, append(*s.doc, 1, 2), {1, 0}, {1024, 0}), "B-flat staff");
    require(layer(*s.doc, 1, 2)[0].notes[0].pitch == WrittenPitch{1, 0}, "Transposed written pitch");
    const auto bflat = s.doc->currentXml();
    require(bflat.find("<harmLev>0</harmLev>", bflat.rfind("entnum=\"" + std::to_string(s.doc->highestAllocatedEntry()))) != std::string::npos,
        "Written D on a B-flat staff is not concert C");
    // Overflow: measure 3 holds three quarters; a quarter fits, a half does not.
    require(s.history->execute(ok(NoteEntry::insertNote(*s.doc, append(*s.doc, 3), {0, 0}, {2048, 0}), "half")).error().code ==
        EditErrorCode::MeasureOverflow, "Overflow accepted");
    insertQuarter(s, 3);
    // First/middle/last insertion and deletion in measure 2 keep links and frame bounds.
    run(s, NoteEntry::insertRest(*s.doc, {s.doc->token(), at(2), {0, 1}, handle(*s.doc, 2, 350)}, {512, 0}), "insert first");
    const auto lead = s.doc->highestAllocatedEntry();
    run(s, NoteEntry::insertRest(*s.doc, {s.doc->token(), at(2), {3, 8}, handle(*s.doc, 2, 351)}, {512, 0}), "insert middle");
    const auto middle = s.doc->highestAllocatedEntry();
    auto m2 = layer(*s.doc, 2);
    require(ids(m2) == std::vector<EntryId>{lead, 350, middle, 351, 352} && m2[0].previous == 0 && m2[1].previous == lead &&
        m2[2].previous == 350 && m2[2].next == 351 && m2[4].next == 0, "Insertion links/order");
    require(s.history->execute(ok(NoteEntry::insertNote(*s.doc, append(*s.doc, 2), {0, 0}, {1024, 0}), "c")).error().code ==
        EditErrorCode::MeasureOverflow, "Full measure accepted");
    run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, lead)), "delete first");
    run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, middle)), "delete middle");
    run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, 352)), "delete last");
    m2 = layer(*s.doc, 2);
    require(ids(m2) == std::vector<EntryId>{350, 351} && m2[0].previous == 0 && m2[1].next == 0, "Deletion links/bounds");
    // Layer isolation: a layer-2 insertion leaves layer 1 unchanged.
    const auto layer1 = layer(*s.doc, 2);
    run(s, NoteEntry::insertRest(*s.doc, {s.doc->token(), at(2, 1, 2), {0, 1}, std::nullopt}, {4096, 0}), "layer 2");
    const auto after = layer(*s.doc, 2);
    require(ids(after) == ids(layer1) && layer(*s.doc, 2, 1, 2).size() == 1, "Layer isolation");
    // Deleting a chord's last note leaves a floating rest with the same entry number.
    run(s, NoteEntry::deleteNote(*s.doc, view(*s.doc, 2, 351).notes[0].handle), "last note");
    require(view(*s.doc, 2, 351).rest && view(*s.doc, 2, 351).notes.empty(), "Last-note deletion");
    // Unsupported relationships reject before mutation.
    Session tie(fixtureXml({352, std::nullopt, true}));
    require(rejected(tie, NoteEntry::deleteEntry(*tie.doc, handle(*tie.doc, 2, 351))) == EditErrorCode::AttachedData, "Tied delete");
    require(rejected(tie, NoteEntry::changePitch(*tie.doc, view(*tie.doc, 2, 352).notes[0].handle, {2, 0})) == EditErrorCode::AttachedData, "Tied pitch");
    require(rejected(tie, NoteEntry::insertRest(*tie.doc, {tie.doc->token(), at(2), {1, 2}, handle(*tie.doc, 2, 352)}, {512, 0})) ==
        EditErrorCode::AttachedData, "Insertion inside a tie");
    Session unknown(fixtureXml({352, std::nullopt, false, false, true}));
    require(rejected(unknown, NoteEntry::deleteEntry(*unknown.doc, handle(*unknown.doc, 2, 351))) == EditErrorCode::AttachedData,
        "Unmodeled reference ignored");
    require(rejected(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 1, 346))) == EditErrorCode::AttachedData, "Tuplet start deletion");
    require(rejected(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 350).notes[0].handle, {80, 0})) == EditErrorCode::InvalidPitch, "Range");
    require(rejected(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 350).notes[0].handle, {0, 3})) == EditErrorCode::InvalidPitch, "Alteration");
    require(!NoteEntry::edu({1024, 4}) && !NoteEntry::edu({1000, 0}) && NoteEntry::edu({1024, 3}) == 1920, "Duration masks");

    // Tuplet gate: redistribute written durations inside a 3:2 triplet.
    Session t(fixtureXml({352}));
    auto m1 = layer(*t.doc, 1);
    require(m1[0].effectiveDuration == Rational{1, 12} && m1[1].onset == Rational{1, 12} && m1[2].onset == Rational{1, 6} &&
        m1[3].onset == Rational{1, 4}, "Tuplet fixture timing");
    const auto x0 = t.doc->currentXml();
    auto redistribute = ok(t.history->begin({TextId::EditChangeDuration, {}}), "begin");
    ok(redistribute.execute(ok(NoteEntry::changeDuration(*t.doc, m1[0].handle, {512, 1}), "768")), "first to 768");
    ok(redistribute.execute(ok(NoteEntry::changeDuration(*t.doc, m1[2].handle, {256, 0}), "256")), "last to 256");
    ok(redistribute.commit(), "commit redistribution");
    m1 = layer(*t.doc, 1);
    require(m1[0].effectiveDuration == Rational{1, 8} && m1[1].effectiveDuration == Rational{1, 12} &&
        m1[2].effectiveDuration == Rational{1, 24} && m1[0].onset == Rational{0, 1} && m1[1].onset == Rational{1, 8} &&
        m1[2].onset == Rational{5, 24} && m1[3].onset == Rational{1, 4}, "Redistributed tuplet timing");
    require(ids(m1) == std::vector<EntryId>{346, 347, 348, 349}, "Tuplet redistribution changed identities");
    ok(t.history->undo(), "undo redistribution");
    m1 = layer(*t.doc, 1);
    require(t.doc->currentXml() == x0 && m1[1].onset == Rational{1, 12} && m1[2].onset == Rational{1, 6}, "Tuplet undo");
    // A single step that leaves the tuplet incomplete is rejected at commit.
    require(t.history->execute(ok(NoteEntry::changeDuration(*t.doc, m1[2].handle, {256, 0}), "short")).error().code ==
        EditErrorCode::TupletIncomplete, "Incomplete tuplet accepted");
    run(t, NoteEntry::changeTupletRatio(*t.doc, {t.doc->token(), 0, 346, 0}, {3, {512, 0}, 3, {512, 0}}), "3:3");
    require(layer(*t.doc, 1)[3].onset == Rational{3, 8}, "Tuplet ratio timing");
    ok(t.history->undo(), "undo ratio");
    require(t.doc->currentXml() == x0, "Ratio undo");

    // Part-only gate: one part's explicit width changes; score and the other part do not.
    Session p(fixtureXml({352}));
    const auto width = [&](const std::string& xml, std::string_view key) {
        const integration::RecordIndex index(xml);
        const auto* r = index.find(key);
        return integration::RecordText(xml.substr(r->begin, r->end - r->begin), {}).value("width").value_or("");
    };
    const auto widths = [&](const std::string& xml) {
        return std::vector<std::string>{width(xml, "others/measSpec cmper=1"), width(xml, "others/measSpec part=1 cmper=1"),
            width(xml, "others/measSpec part=2 cmper=1")};
    };
    run(p, NoteEntry::changePartMeasureWidth(*p.doc, {p.doc->token(), 1, 1}, 132), "part width");
    require(widths(p.doc->currentXml()) == std::vector<std::string>{"136", "132", "168"}, "Part-only width");
    require(p.doc->currentXml().find("<measSpec cmper=\"1\" part=\"1\" shared=\"true\">") != std::string::npos, "Shared spelling lost");
    ok(p.history->undo(), "undo width");
    require(widths(p.doc->currentXml()) == std::vector<std::string>{"136", "116", "168"}, "Part width undo");
    ok(p.history->redo(), "redo width");
    require(rejected(p, NoteEntry::changePartMeasureWidth(*p.doc, {p.doc->token(), 1, 2}, 120)) == EditErrorCode::Unsupported,
        "Missing part override accepted");
    require(rejected(p, NoteEntry::insertNote(*p.doc, {p.doc->token(), {1, 1, 3, 1, 1}, {0, 1}, std::nullopt}, {0, 0}, {1024, 0})) ==
        EditErrorCode::Unsupported, "Part-scoped note edit accepted");
    Scratch out;
    ok(saveDocument(*p.doc, out.path / "part.fluidic").transform([](auto) {}), "save part edit");
    auto reopened = MusicDocument::open(out.path / "part.fluidic");
    require(widths(reopened->currentXml()) == std::vector<std::string>{"136", "132", "168"} && !reopened->isDirty(), "Part width reopen");

    // Legacy MUS: real model and exports, but no editing or saving.
    auto legacy = MusicDocument::open(legacyFixture);
    const auto caps = legacy->capabilities();
    require(caps.legacyImport && !caps.edit && !caps.nativeSave && !caps.musxCopy && legacy->currentXml().empty() &&
        !legacy->summary().staffIds.empty(), "Legacy capabilities");
    Session l(legacy);
    require(rejected(l, NoteEntry::insertRest(*legacy, {legacy->token(), at(1), {0, 1}, std::nullopt}, {1024, 0})) == EditErrorCode::ReadOnly,
        "Legacy edit accepted");
    require(saveDocument(*legacy, out.path / "legacy.fluidic").error().code == EditErrorCode::SaveUnsupported &&
        writeMusxCopy(*legacy, out.path / "legacy.musx").error().code == EditErrorCode::SaveUnsupported, "Legacy save accepted");
    require(!fs::exists(out.path / "legacy.fluidic") && !fs::exists(out.path / "legacy.musx"), "Legacy save wrote output");
}

// Native documents, MUSX preservation copies and the allocation counter.
static void persistence() {
    Scratch out;
    Session s(fixtureXml({352}));
    const auto sourceBytes = read(s.path);
    run(s, NoteEntry::deleteEntry(*s.doc, handle(*s.doc, 2, 352)), "delete highest");
    const auto native = out.path / "score.fluidic";
    ok(saveDocument(*s.doc, native).transform([](auto) {}), "save");
    require(saveDocument(*s.doc, native).error().code == EditErrorCode::DestinationExists, "Existing destination replaced");
    {
        Session r(MusicDocument::open(native));
        require(r.doc->highestAllocatedEntry() == 352 && !hasEntry(*r.doc, 352) && !r.doc->isDirty() && !r.doc->needsSave(),
            "Reopen lost the counter or state");
        require(r.doc->sourceXml() == s.doc->sourceXml() && r.doc->originalBytes() == sourceBytes, "Preservation baseline");
        require(insertQuarter(r, 3) == 353, "Reopen reissued a deleted ID");
        ok(saveDocument(*r.doc, native, {{}, OverwritePolicy::ReplaceExisting}).transform([](auto) {}), "repeated save");
        ok(r.history->undo(), "undo after save");
        require(r.doc->isDirty() && r.doc->highestAllocatedEntry() == 353, "Undo after save");
        ok(saveDocument(*r.doc, native, {{}, OverwritePolicy::ReplaceExisting}).transform([](auto) {}), "save after undo");
        run(r, NoteEntry::changePitch(*r.doc, view(*r.doc, 2, 351).notes[0].handle, {5, 0}), "continue editing");
        require(r.doc->isDirty(), "Edit after save");
    }
    {   // Clean music with an advanced counter needs saving, and the save keeps the counter.
        Session c(fixtureXml({351}));
        insertQuarter(c, 3);
        ok(c.history->undo(), "undo");
        require(!c.doc->isDirty() && c.doc->needsSave(), "Advanced counter not reported");
        ok(saveDocument(*c.doc, out.path / "counter.fluidic").transform([](auto) {}), "save counter");
        auto back = MusicDocument::open(out.path / "counter.fluidic");
        require(back->highestAllocatedEntry() == 352 && !back->needsSave(), "Counter not persisted");
    }
    {   // New documents persist natively; MUSX copies of New are rejected.
        Session n(MusicDocument::create("Sketch"));
        require(n.doc->needsSave() && !n.doc->capabilities().musxCopy, "New capabilities");
        run(n, NoteEntry::insertNote(*n.doc, append(*n.doc, 1), {4, 0}, {2048, 0}), "New note");
        require(writeMusxCopy(*n.doc, out.path / "new.musx").error().code == EditErrorCode::SaveUnsupported, "New MUSX copy");
        ok(saveDocument(*n.doc, out.path / "new.fluidic").transform([](auto) {}), "save New");
        auto back = MusicDocument::open(out.path / "new.fluidic");
        require(back->title() == "Sketch" && back->sourceKind() == SourceKind::New && back->highestAllocatedEntry() == 1 &&
            layer(*back, 1)[0].notes[0].pitch == WrittenPitch{4, 0}, "New reopen");
    }
    {   // Native counter validation: absent, malformed, negative and overflow reject; stale-low is raised.
        const auto bytes = read(native);
        const auto zip = integration::parseZip(bytes);
        std::vector<integration::NewMember> members;
        for (const auto& m : zip.members) members.push_back({m.name, integration::readMember(bytes, m)});
        auto variant = [&](const std::string& counter, const char* name) {
            auto changed = members;
            for (auto& m : changed) {
                if (m.name != "manifest.json") continue;
                auto json = nlohmann::json::parse(m.data);
                if (counter.empty()) json.erase("highestAllocatedEntry");
                else json["highestAllocatedEntry"] = nlohmann::json::parse(counter);
                const auto text = json.dump();
                m.data.assign(text.begin(), text.end());
            }
            const auto path = out.path / name;
            const auto data = integration::writeZip(changed);
            std::ofstream(path, std::ios::binary).write(reinterpret_cast<const char*>(data.data()), std::streamsize(data.size()));
            return path;
        };
        for (const auto& [counter, name] : std::vector<std::pair<std::string, const char*>>{
                 {"", "absent.fluidic"}, {"\"352\"", "string.fluidic"}, {"-1", "negative.fluidic"}, {"2147483648", "overflow.fluidic"}})
            rejects(variant(counter, name));
        auto low = MusicDocument::open(variant("10", "low.fluidic"));
        require(low->highestAllocatedEntry() == 351 && low->needsSave() && !low->isDirty(), "Stale-low counter not raised");
    }
    {   // MUSX preservation copy: untouched bytes, records and members are identical.
        Session m(fixtureXml({352}));
        run(m, NoteEntry::changePitch(*m.doc, view(*m.doc, 2, 351).notes[0].handle, {5, 0}), "pitch");
        run(m, NoteEntry::insertNote(*m.doc, append(*m.doc, 3), {4, 0}, {1024, 0}), "insert");
        const auto copy = out.path / "copy.musx";
        ok(writeMusxCopy(*m.doc, copy).transform([](auto) {}), "MUSX copy");
        require(m.doc->isDirty(), "MUSX copy marked the document saved");
        auto reopened = MusicDocument::open(copy);
        require(reopened->sourceXml() == m.doc->currentXml() && reopened->highestAllocatedEntry() == 353 &&
            view(*reopened, 2, 351).notes[0].pitch == WrittenPitch{5, 0}, "MUSX copy reopen");
        // Exactly the changed pitch entry and measure 3's layer reference differ;
        // the new frame and entry are the only additions. Everything else is byte-identical.
        const auto& x0 = m.doc->sourceXml();
        const auto& x1 = m.doc->currentXml();
        const integration::RecordIndex a(x0), b(x1);
        std::set<std::string> changed;
        for (const auto& r : a.records()) {
            const auto* x = b.find(r.key);
            if (!x || x0.substr(r.begin, r.end - r.begin) != x1.substr(x->begin, x->end - x->begin)) changed.insert(r.key);
        }
        for (const auto& r : b.records()) if (!a.find(r.key)) changed.insert(r.key);
        require(changed == std::set<std::string>{"entries/entry entnum=351", "details/gfhold cmper1=1 cmper2=3",
            "others/frameSpec cmper=3 inci=0", "entries/entry entnum=353"}, "Unexpected changed records");
        const auto inserted = m.doc->currentXml().find("<entry entnum=\"353\"");
        require(m.doc->currentXml().substr(inserted - 5, 5) == "\n    ", "New record lacks Finale line separation");
        const auto original = read(m.path);
        require(writeMusxCopy(*m.doc, m.path).error().code == EditErrorCode::SaveUnsupported && read(m.path) == original,
            "Original overwritten");
    }
    {   // Compact XML (issue 10 W3) is never produced and never copied to MUSX.
        auto compact = fixtureXml({352});
        std::string stripped;
        for (std::size_t i = 0; i < compact.size(); ++i) {
            if (compact[i] == '\n') { while (i + 1 < compact.size() && compact[i + 1] == ' ') ++i; continue; }
            stripped += compact[i];
        }
        Session c(stripped);
        run(c, NoteEntry::changePitch(*c.doc, view(*c.doc, 2, 351).notes[0].handle, {5, 0}), "compact edit");
        require(writeMusxCopy(*c.doc, out.path / "compact.musx").error().text == l10n::TextId::SaveUnsafeLayout &&
            !fs::exists(out.path / "compact.musx"), "Compact layout copied");
        ok(saveDocument(*c.doc, out.path / "compact.fluidic").transform([](auto) {}), "Native save of compact input");
        require(!MusicDocument::open(out.path / "compact.fluidic")->capabilities().musxCopy, "Native save upgraded Finale capability");
    }
}

// Archive variants: every non-score member, header and comment is copied exactly.
static void archives(const fs::path& inputs) {
    Scratch out;
    const auto real = inputs / "tuplet_dotted_reference.musx";
    const auto before = read(real);
    auto doc = MusicDocument::open(real);
    Session s(doc);
    const auto first = layer(*doc, 1);
    run(s, NoteEntry::changePitch(*doc, first[0].notes[0].handle, {2, 0}), "pitch on real score");
    const auto copy = out.path / "real.musx";
    ok(writeMusxCopy(*doc, copy).transform([](auto) {}), "copy real score");
    const auto a = read(real), b = read(copy);
    const auto za = integration::parseZip(a), zb = integration::parseZip(b);
    require(za.members.size() == zb.members.size(), "Member count changed");
    for (std::size_t i = 0; i < za.members.size(); ++i) {
        const auto& x = za.members[i];
        const auto& y = zb.members[i];
        require(x.name == y.name && x.method == y.method && x.flags == y.flags, "Member order or method changed");
        if (x.name == "score.dat") continue;
        require(std::equal(a.begin() + x.localOffset, a.begin() + x.dataOffset + x.compressedSize, b.begin() + y.localOffset,
            b.begin() + y.dataOffset + y.compressedSize), "Unchanged member bytes differ");
        require(std::equal(a.begin() + x.centralOffset + 46, a.begin() + x.centralOffset + x.centralLength,
            b.begin() + y.centralOffset + 46), "Central name/extra/comment changed");
    }
    require(read(real) == before && doc->originalBytes() == before, "Source score changed");
    // Unedited copies are byte-identical.
    auto clean = MusicDocument::open(real);
    ok(writeMusxCopy(*clean, out.path / "clean.musx").transform([](auto) {}), "clean copy");
    require(read(out.path / "clean.musx") == before, "Unedited copy differs");
    // Corrupt, truncated and unsupported archive forms reject.
    auto damaged = before;
    damaged.resize(damaged.size() - 10);
    bool threw = false;
    try { integration::parseZip(damaged); } catch (const integration::ArchiveError&) { threw = true; }
    require(threw, "Truncated archive accepted");
    auto descriptor = before;
    const auto zip = integration::parseZip(before);
    descriptor[zip.members[0].centralOffset + 8] |= 0x08;
    threw = false;
    try { integration::parseZip(descriptor); } catch (const integration::ArchiveError&) { threw = true; }
    require(threw, "Data descriptor accepted");
    // A container naming another root cannot produce a current archive; export rejects instead of exporting stale music.
    const auto wrongRoot = out.path / "wrong-root.musx";
    {
        auto zipFile = zipOpen64(wrongRoot.string().c_str(), APPEND_STATUS_CREATE);
        for (const auto& m : zip.members) {
            auto data = integration::readMember(before, m);
            if (m.name == "META-INF/container.xml") {
                std::string text(data.begin(), data.end());
                text.replace(text.find("score.dat"), 9, "other.dat");
                data.assign(text.begin(), text.end());
            }
            zipOpenNewFileInZip(zipFile, m.name.c_str(), nullptr, nullptr, 0, nullptr, 0, nullptr, Z_DEFLATED, Z_DEFAULT_COMPRESSION);
            zipWriteInFileInZip(zipFile, data.data(), unsigned(data.size()));
            zipCloseFileInZip(zipFile);
        }
        zipClose(zipFile, nullptr);
    }
    auto odd = MusicDocument::open(wrongRoot);
    Session o(odd);
    run(o, NoteEntry::changePitch(*odd, layer(*odd, 1)[0].notes[0].handle, {2, 0}), "edit odd container");
    const auto result = finalerev::exportDocument(*odd, {});
    require(result.status == ExportStatus::Failed && result.outputs.empty() &&
        result.diagnostics.front().message.find("edited score") != std::string::npos, "Stale or unsupported edited export");
    require(!odd->capabilities().musxCopy && writeMusxCopy(*odd, out.path / "odd.musx").error().code == EditErrorCode::SaveUnsupported,
        "Unsupported container copied");
}

// Publication failures leave destinations intact, clean temporaries and keep state.
static void failures() {
    Scratch out;
    Session s(fixtureXml({352}));
    run(s, NoteEntry::changePitch(*s.doc, view(*s.doc, 2, 351).notes[0].handle, {5, 0}), "edit");
    const auto destination = out.path / "existing.fluidic";
    { std::ofstream(destination, std::ios::binary) << "previous"; }
    for (const auto* stage : {"before-create", "after-write", "after-close", "before-validate", "before-publish"}) {
        integration::saveFaultHook = [stage](std::string_view name, const fs::path&) {
            if (name == stage) throw std::runtime_error("injected");
        };
        const auto result = saveDocument(*s.doc, destination, {{}, OverwritePolicy::ReplaceExisting});
        integration::saveFaultHook = nullptr;
        require(!result && read(destination) == std::vector<std::uint8_t>{'p', 'r', 'e', 'v', 'i', 'o', 'u', 's'} &&
            s.doc->isDirty(), stage);
        require(std::distance(fs::directory_iterator(out.path), fs::directory_iterator()) == 1, "Temporary file left behind");
    }
    // A competing destination appearing at publication is never overwritten.
    const auto racing = out.path / "racing.fluidic";
    integration::saveFaultHook = [&](std::string_view name, const fs::path&) {
        if (name == "before-publish") std::ofstream(racing, std::ios::binary) << "competitor";
    };
    const auto raced = saveDocument(*s.doc, racing);
    integration::saveFaultHook = nullptr;
    require(!raced && raced.error().code == EditErrorCode::DestinationExists && read(racing).size() == 10 && s.doc->isDirty(),
        "Competing destination overwritten");
    // Cancellation leaves no file and history untouched.
    const auto cancelled = saveDocument(*s.doc, out.path / "cancelled.fluidic", {[] { return true; }});
    require(!cancelled && cancelled.error().code == EditErrorCode::Cancelled && !fs::exists(out.path / "cancelled.fluidic") &&
        s.history->canUndo(), "Cancelled save");
    // A cleanup failure reports the residual path.
    integration::saveFaultHook = [](std::string_view name, const fs::path&) {
        if (name == "after-close" || name == "before-remove") throw std::runtime_error("injected");
    };
    const auto residual = saveDocument(*s.doc, out.path / "residual.fluidic");
    integration::saveFaultHook = nullptr;
    require(!residual && residual.error().text == l10n::TextId::SaveCleanupFailed, "Cleanup failure not reported");
}

// Exports after edit, undo and redo use the current music (a real provisioned
// score: the synthetic fixture and New lack the font options converters need).
static void currentExports(const fs::path& inputs) {
    const auto source = inputs / "tuplet_dotted_reference.musx";
    const auto bytes = read(source);
    Session s(MusicDocument::open(source));
    auto& d = *s.doc;
    auto steps = [&] {
        auto result = preservedExport(d, {});
        content(result, ExportFormat::MusicXml);
        return pitches(outputXml(result.outputs.front()));
    };
    const auto before = steps();
    const auto target = layer(d, 1)[0].notes[0];
    auto raised = target.pitch;
    raised.diatonicFromMiddleC += 1;
    run(s, NoteEntry::changePitch(d, target.handle, raised), "export pitch");
    const auto edited = steps();
    require(edited != before && edited.size() == before.size(), "Export after edit is stale");
    ok(s.history->undo(), "undo");
    require(steps() == before, "Export after undo");
    ok(s.history->redo(), "redo");
    require(steps() == edited, "Export after redo");
    ExportOptions mnx;
    mnx.format = ExportFormat::Mnx;
    const auto json = preservedExport(d, mnx);
    content(json, ExportFormat::Mnx);
    ExportOptions style;
    style.format = ExportFormat::MuseScoreStyle;
    content(preservedExport(d, style), ExportFormat::MuseScoreStyle);
    require(read(source) == bytes && d.originalBytes() == bytes, "Export changed the source");
    // Rebuilds on another document (which log musxdom diagnostics) never leak into
    // a concurrent export's diagnostics, and vice versa.
    const auto serial = finalerev::exportDocument(d, {});
    Session other(fixtureXml({352}));
    auto exporting = std::async(std::launch::async, [&] { return finalerev::exportDocument(d, {}); });
    for (int i = 0; i < 6; ++i)
        run(other, NoteEntry::changePitch(*other.doc, view(*other.doc, 2, 351).notes[0].handle, {i % 2 ? 5 : 6, 0}), "concurrent edit");
    const auto concurrent = exporting.get();
    require(concurrent.status == serial.status && concurrent.diagnostics.size() == serial.diagnostics.size() &&
        std::equal(concurrent.diagnostics.begin(), concurrent.diagnostics.end(), serial.diagnostics.begin(),
            [](const auto& x, const auto& y) { return x.message == y.message; }) &&
        other.doc->diagnostics() == Session(fixtureXml({352})).doc->diagnostics(), "Diagnostics crossed between requests");
}

// Opt-in acceptance: production edits on a supplied score, written to new files.
static int gate(const fs::path& input, const fs::path& parent) {
    // Every run writes into its own new directory; existing outputs are never reused.
    fs::create_directories(parent);
    const auto output = parent / ("run-" + std::to_string(std::chrono::system_clock::now().time_since_epoch().count()));
    require(fs::create_directory(output), "Gate output directory already exists");
    const auto before = read(input);
    Session s(MusicDocument::open(input));
    nlohmann::json report = {{"input", input.filename().string()}, {"cases", nlohmann::json::array()}};
    auto record = [&](const std::string& name, bool passed, const std::string& detail) {
        report["cases"].push_back({{"case", name}, {"result", passed ? "passed" : "not-applicable"}, {"detail", detail}});
    };
    const auto& summary = s.doc->summary();
    bool pitched = false;
    std::string reason = "no pitched entry";
    for (const auto staff : summary.staffIds) {
        for (const auto measure : summary.measureIds) {
            const auto views = s.doc->entries(at(measure, staff));
            if (!views || pitched) continue;
            const auto found = std::find_if(views->begin(), views->end(), [](const auto& v) { return !v.notes.empty(); });
            if (found == views->end()) continue;
            const auto note = found->notes.front();
            auto pitch = note.pitch;
            pitch.diatonicFromMiddleC += 1;
            auto command = NoteEntry::changePitch(*s.doc, note.handle, pitch);
            if (!command) { reason = command.error().message(); continue; }
            const auto start = std::chrono::steady_clock::now();
            if (auto done = s.history->execute(std::move(*command)); !done) { reason = done.error().message(); continue; }
            const auto commit = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - start);
            ok(s.history->undo(), "gate undo");
            ok(s.history->redo(), "gate redo");
            record("pitch-undo-redo", true, "entry " + std::to_string(note.handle.parent.entry) + "; commit " +
                std::to_string(commit.count()) + " ms");
            pitched = true;
        }
    }
    if (!pitched) record("pitch-undo-redo", false, reason);
    const auto native = output / (input.stem().string() + ".gate.fluidic");
    const auto copy = output / (input.stem().string() + ".gate.musx");
    require(!fs::exists(native) && !fs::exists(copy), "Gate outputs already exist");
    ok(saveDocument(*s.doc, native).transform([](auto) {}), "gate native save");
    const auto copied = writeMusxCopy(*s.doc, copy);
    record("musx-copy", copied.has_value(), copied ? copy.filename().string() : copied.error().message());
    require(read(input) == before, "Gate changed its input");
    std::cout << report.dump(2) << '\n';
    return 0;
}

static void all(const fs::path& legacyFixture, const fs::path& inputs) {
    identities();
    history();
    selection();
    semantics(legacyFixture);
    persistence();
    archives(inputs);
    failures();
    currentExports(inputs);
}
}


int main(int argc, char** argv) {
    try {
        if (argc == 3 && std::string_view(argv[1]) == "--export") { exports(argv[2]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--export-corpus") { exportCorpus(argv[2]); return 0; }
        if (argc == 4 && std::string_view(argv[1]) == "--editing") {
            editing::all(argv[2], argv[3]);
            std::cout << "PASS: editing identities, history, selection, semantics, persistence, archives, failures, current exports\n";
            return 0;
        }
        if (argc == 4 && std::string_view(argv[1]) == "--editing-gate") return editing::gate(argv[2], argv[3]);
        if (argc == 3 && std::string_view(argv[1]) == "--existing") {
            auto before = read(argv[2]);
            auto doc = MusicDocument::open(argv[2]);
            require(doc->originalBytes() == before && read(argv[2]) == before, "Original was not preserved");
            require(!doc->sourceXml().empty(), "No decoded XML retained");
            const auto& s = doc->summary();
            require(s.entryIds.size() == 341, "Controlled issue-12 entry count changed");
            require(std::find(s.entryIds.begin(), s.entryIds.end(), 129) != s.entryIds.end(), "Entry 129 missing");
            std::cout << "Existing MUSX: " << s.staffIds.size() << " staves, " << s.measureIds.size()
                << " measures, " << s.entryIds.size() << " entries; " << before.size() << " source bytes retained\n";
            return 0;
        }
        require(argc == 2, "Usage: core-tests LEGACY_FIXTURE");
        auto first = MusicDocument::create("First score");
        auto second = MusicDocument::create();
        require(first.get() != second.get() && first->title() == "First score" && second->title() == "Untitled", "Document identity/title");
        require(first->isNew() && first->originalBytes().empty(), "New document source identity");
        const auto& s = first->summary();
        require(s.staffIds == std::vector<int>{1} && s.measureIds == std::vector<int>{1} && s.entryIds.empty(), "Starter identities");
        require(s.firstClef == 0 && s.firstKey == 0 && s.firstBeats == 4 && s.firstBeatDuration == 1024, "Starter defaults");
        require(first->diagnostics().empty(), "Starter emits unexpected diagnostics");

        Scratch scratch;
        auto score = scratch.path / "controlled.musx";
        std::string xml = R"(<finale><others>
          <staffSpec cmper="42"><staffLines>5</staffLines><defaultClef>0</defaultClef></staffSpec>
          <measSpec cmper="7"><beats>3</beats><divbeat>512</divbeat></measSpec>
          <measSpec cmper="7" part="1" shared="true"><width>132</width></measSpec>
          <unmodeledStartupField cmper="1"><value>retained</value></unmodeledStartupField>
          </others><entries><entry entnum="129" prev="0" next="0"><dura>1024</dura><numNotes>1</numNotes>
          <isValid/><isNote/><note id="1"><harmLev>0</harmLev><harmAlt>0</harmAlt><isValid/></note></entry></entries></finale>)";
        container(score, xml);
        auto bytes = read(score);
        auto doc = MusicDocument::open(score);
        require(doc->summary().staffIds == std::vector<int>{42} && doc->summary().measureIds == std::vector<int>{7}
            && doc->summary().entryIds == std::vector<int>{129}, "Imported source identities");
        require(doc->summary().firstBeats == 3 && doc->summary().firstBeatDuration == 512, "Import is not starter defaults");
        require(doc->sourceXml() == xml && doc->originalBytes() == bytes, "Exact original container/XML retention");
        require(doc->diagnostics().size() > 1, "Unsupported data diagnostic missing");
        auto unicodePath = scratch.path / fs::path(u8"score-é.ftmx");
        fs::copy_file(score, unicodePath);
        require(MusicDocument::open(unicodePath)->summary().entryIds == std::vector<int>{129}, "FTMX/Unicode path import");
        fs::copy_file(score, scratch.path / "content.mus");
        require(MusicDocument::open(scratch.path / "content.mus")->sourceXml() == xml, "Content detection used extension");
        fs::remove(score);
        require(doc->originalBytes() == bytes && doc->sourceXml() == xml, "Document depends on source file lifetime");

        auto legacyBefore = read(argv[1]);
        auto legacy = MusicDocument::open(argv[1]);
        require(!legacy->summary().staffIds.empty() && !legacy->summary().measureIds.empty(), "Legacy import empty");
        require(legacy->originalBytes() == legacyBefore && read(argv[1]) == legacyBefore, "Legacy source retention");
        auto bad = scratch.path / "malformed.musx";
        for (const auto& value : {std::string(), std::string("not a score"), std::string("PK\003\004broken")}) {
            { std::ofstream file(bad, std::ios::binary); file << value; }
            rejects(bad);
        }
        container(bad, "<unrelated/>");
        rejects(bad);
        rejects(scratch.path / "missing.musx");
        rejects(scratch.path);
        require(first->summary().measureIds == std::vector<int>{1}, "Failed open changed existing session");
        localization(scratch.path / "missing.musx");
        std::cout << "PASS: new defaults/identities, controlled MUSX/FTMX, retained source/diagnostics, legacy MUS, invalid input, localization\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << "FAIL: " << error.what() << '\n';
        return 1;
    }
}
