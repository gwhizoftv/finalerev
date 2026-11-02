#include "MusicDocument.h"
#include "UndoHistory.h"
#include "NoteEntry.h"
#include "save/DocumentSave.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include "Localization.h"
#include "export/ScoreExport.h"
#include "ScoreView.h"
#include "PageLayout.h"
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
#include <cmath>
#include <fstream>
#include <functional>
#include <future>
#include <iostream>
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
            auto rebuilt=MusicDocument::create();
            auto history=finalerev::editing::UndoHistory::attach(rebuilt);
            require(bool(history),"Concurrent rebuild history unavailable");
            auto command=finalerev::editing::NoteEntry::insertRest(*rebuilt,{{0,1,1,1,1},{0,1},{}},{1024,0});
            require(bool(command) && bool((*history)->execute(std::move(*command))),"Concurrent rebuild failed");
            require(rebuilt->diagnostics().empty(),"Export logger contaminated reconstruction");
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


namespace ed = finalerev::editing;
namespace save = finalerev::saving;
namespace finalerev::saving {
Result<SaveReceipt> saveDocumentForTest(MusicDocument&,const fs::path&,const SaveOptions&,
    const std::function<void(std::string_view,const fs::path&,std::ofstream*)>&);
}
template<class T> static T take(finalerev::Result<T> result) {
    if (!result) throw std::runtime_error(result.error().message()+" ["+result.error().detail+"]");
    return std::move(*result);
}
static void applied(finalerev::Result<finalerev::ChangeOutcome> result) {
    require(take(std::move(result)) == finalerev::ChangeOutcome::Applied,"Expected a musical change");
}
static void editing() {
    using namespace finalerev;
    Scratch scratch;
    const MusicalContext c{0,1,1,1,1};
    auto doc=MusicDocument::create("Editing");
    auto history=take(ed::UndoHistory::attach(doc));
    require(!ed::UndoHistory::attach(doc),"Two histories acquired the same document");
    require(doc->needsSave() && !doc->isDirty(),"New persistence state");
    std::size_t notifications=0;
    auto subscription=doc->subscribe([&](const auto&){++notifications;require(!history->undo(),"Observer reentrant edit accepted");});
    applied(history->execute(take(ed::NoteEntry::insertNote(*doc,{c,{0,1},{}},{0,0},{1024,0}))));
    auto entries=take(doc->entries(c));
    require(entries.size()==1 && entries[0].handle.entry==1 && entries[0].notes[0].pitch==WrittenPitch{0,0},"Inserted C4 identity/pitch");
    auto first=entries[0].handle; auto note=entries[0].notes[0].handle;
    require(doc->highestAllocatedEntry()==1 && doc->isDirty(),"Insertion counter/dirty");
    require(bool(history->selection().select(note)),"Selection failed");
    applied(history->execute(take(ed::NoteEntry::changePitch(*doc,note,{2,0}))));
    require(take(doc->entry(first)).notes[0].pitch==WrittenPitch{2,0},"Pitch command not reflected in model");
    applied(history->undo()); require(take(doc->entry(first)).notes[0].pitch==WrittenPitch{0,0},"Pitch undo");
    applied(history->redo()); require(take(doc->entry(first)).notes[0].pitch==WrittenPitch{2,0},"Pitch redo");
    applied(history->execute(take(ed::NoteEntry::addChordNote(*doc,first,{4,0}))));
    auto secondNote=take(doc->entry(first)).notes.back().handle;
    applied(history->execute(take(ed::NoteEntry::deleteNote(*doc,secondNote))));
    applied(history->execute(take(ed::NoteEntry::addChordNote(*doc,first,{5,0}))));
    require(!doc->snapshot().note(secondNote),"Deleted note handle rebound to reused native slot");
    applied(history->undo()); applied(history->undo());
    require(bool(doc->snapshot().note(secondNote)),"Undo did not restore note incarnation");
    applied(history->execute(take(ed::NoteEntry::deleteEntry(*doc,first))));
    require(take(doc->entries(c)).empty() && !history->selection().contains(note),"Deleted entry/selection survived");
    applied(history->undo()); require(history->selection().contains(note),"Undo did not restore selection");
    auto receipt=take(save::saveDocument(*doc,scratch.path/"score.fluidic"));
    require(!doc->needsSave() && !doc->isDirty(),"Native save did not mark clean");
    auto reopened=MusicDocument::open(receipt.path());
    require(reopened->highestAllocatedEntry()==1 && take(reopened->entries(c)).size()==1,"Native reopen lost music/counter");
    require(!reopened->entry(first),"Foreign document handle accepted");
    require(!save::saveDocument(*doc,receipt.path()),"Save replaced destination without permission");
    require(!save::writeMusxCopy(*doc,scratch.path/"new.musx"),"New document incorrectly advertised Finale-compatible MUSX");
    auto before=doc->snapshot().currentXml();
    {
        auto group=take(history->begin({localization::TextId::EditNotes,{}}));
        applied(group.execute(take(ed::NoteEntry::insertRest(*doc,{c,{1,4},{}},{1024,0}))));
        require(doc->snapshot().currentXml()==before,"Uncommitted group published music");
    }
    require(doc->snapshot().currentXml()==before && doc->highestAllocatedEntry()==2 && doc->needsSave() && !doc->isDirty(),"Cancellation rewound counter or changed music");
    applied(history->execute(take(ed::NoteEntry::insertRest(*doc,{c,{1,4},{}},{1024,0}))));
    require(take(doc->entries(c)).back().handle.entry==3,"Cancelled allocation reused");
    applied(history->undo()); require(!doc->isDirty() && doc->needsSave(),"Undo to saved music conflated allocation state");
    require(!doc->markSaved(receipt),"Stale receipt marked newer state saved");
    require(notifications>0,"No change notifications");

    const auto recoveryBefore=doc->snapshot().currentXml();
    take(save::saveRecovery(*doc,scratch.path/"recovery.fluidic"));
    require(doc->needsSave() && doc->nativePath()==receipt.path(),"Recovery replaced saved marker or chosen path");
    auto recovery=MusicDocument::open(scratch.path/"recovery.fluidic");
    require(recovery->isRecovery() && recovery->needsSave() && recovery->nativePath().empty() &&
        recovery->snapshot().currentXml()==recoveryBefore,"Recovery reopen lost its unsaved state");
    auto dependent=take(history->begin({localization::TextId::EditNotes,{}}));
    applied(dependent.execute(take(ed::NoteEntry::insertRest(take(dependent.snapshot()),{c,{1,4},{}},{1024,0}))));
    auto candidate=take(dependent.snapshot());
    auto privateEntry=take(candidate.entries(c)).back().handle;
    applied(dependent.execute(take(ed::NoteEntry::changeDuration(candidate,privateEntry,{512,0}))));
    require(!save::saveDocument(*doc,scratch.path/"during-group.fluidic"),"Save published an unfinished transaction");
    applied(dependent.commit());
    require(take(doc->entry(privateEntry)).duration==WrittenDuration{512,0},"Dependent group command did not see candidate");
    const auto previousDestination=read(receipt.path());
    unsigned cancellationChecks=0;
    auto cancelled=save::saveDocument(*doc,receipt.path(),{true,[&] {
        ++cancellationChecks;
        require(!history->undo(),"Save callback mutated the captured revision");
        return cancellationChecks==3;
    }});
    require(!cancelled && cancelled.error().code==EditErrorCode::Cancelled && read(receipt.path())==previousDestination && doc->needsSave(),
        "Cancelled save changed destination or clean state");
    for (const char *phase : {"before-create","before-write","before-flush","before-close","after-close","before-validate","before-publish"}) {
        auto result=save::saveDocumentForTest(*doc,receipt.path(),{true,{}},[&](auto current,const auto&,auto*) {
            if (current==phase) throw std::runtime_error("injected save failure");
        });
        require(!result && read(receipt.path())==previousDestination && doc->needsSave(),"Save fault changed destination or clean marker");
        for (const auto& file:fs::directory_iterator(scratch.path)) require(file.path().extension()!=".tmp","Save fault leaked owned temporary file");
    }
    for (const char *phase:{"before-write","before-close","before-validate"}) {
        auto result=save::saveDocumentForTest(*doc,receipt.path(),{true,{}},[&](auto current,const auto& path,auto* stream) {
            if (current!=phase) return;
            if (current=="before-write") stream->setstate(std::ios::badbit);
            else if (current=="before-close") stream->close(); // the required close must report failure
            else {std::ofstream damaged(path,std::ios::binary|std::ios::trunc);damaged<<"corrupt";}
        });
        require(!result && read(receipt.path())==previousDestination && doc->needsSave(),"Stream/read-back failure published or marked clean");
    }
    auto competitor=scratch.path/"competing.fluidic";
    require(!save::saveDocumentForTest(*doc,competitor,{},[](auto phase,const auto& path,auto*) {
        if (phase=="before-publish") { std::ofstream out(path); out<<"competitor"; }
    }),"No-replace publication overwrote a competitor");
    require(read(competitor)==std::vector<std::uint8_t>({'c','o','m','p','e','t','i','t','o','r'}),"Competing destination changed");
    auto cleanup=save::saveDocumentForTest(*doc,receipt.path(),{true,{}},[](auto phase,const auto&,auto*) {
        if (phase=="before-write" || phase=="before-remove") throw std::runtime_error("injected cleanup failure");
    });
    require(!cleanup && cleanup.error().textId==localization::TextId::SaveCleanupFailed && fs::exists(cleanup.error().detail),"Cleanup failure did not identify residual");
    fs::remove(cleanup.error().detail);
    require(read(receipt.path())==previousDestination && doc->needsSave(),"Cleanup failure damaged previous save");

    integration::MusxArchive nativePackage(previousDestination);
    auto manifestBytes=nativePackage.data("manifest.json");
    auto baselineManifest=nlohmann::json::parse(manifestBytes);
    auto writePackage=[&](const std::string& name,const std::map<std::string,integration::Bytes>& replacements) {
        auto path=scratch.path/(name+".fluidic");
        auto data=nativePackage.replace(replacements);
        std::ofstream out(path,std::ios::binary);out.write(reinterpret_cast<const char*>(data.data()),static_cast<std::streamsize>(data.size()));out.close();
        require(bool(out),"Native fixture write failed");return path;
    };
    auto manifestFixture=[&](const std::string& name,nlohmann::json value) {
        auto encoded=value.dump();return writePackage(name,{{"manifest.json",{encoded.begin(),encoded.end()}}});
    };
    auto stale=baselineManifest;stale["highestAllocatedEntry"]=0;
    auto raised=MusicDocument::open(manifestFixture("stale-counter",stale));
    require(raised->highestAllocatedEntry()==1 && raised->needsSave() && !raised->diagnostics().empty(),"Stale-low counter was not repaired and marked for saving");
    for (auto invalid:nlohmann::json::array({nullptr,-1,1.5,"3",UINT64_MAX})) {
        auto value=baselineManifest;value["highestAllocatedEntry"]=invalid;rejects(manifestFixture("invalid-counter",value));
    }
    auto absent=baselineManifest;absent.erase("highestAllocatedEntry");rejects(manifestFixture("absent-counter",absent));
    auto maximum=baselineManifest;maximum["highestAllocatedEntry"]=INT32_MAX;
    auto exhausted=MusicDocument::open(manifestFixture("exhausted-counter",maximum));
    auto exhaustedHistory=take(ed::UndoHistory::attach(exhausted));
    auto exhaustResult=exhaustedHistory->execute(take(ed::NoteEntry::insertRest(*exhausted,{c,{1,4},{}},{512,0})));
    require(!exhaustResult && exhaustResult.error().code==EditErrorCode::Exhausted && exhausted->highestAllocatedEntry()==INT32_MAX,"Entry allocation wrapped or reused an exhausted identifier");
    maximum["highestAllocatedEntry"]=INT32_MAX-1;
    auto last=MusicDocument::open(manifestFixture("last-identifier",maximum));auto lastHistory=take(ed::UndoHistory::attach(last));
    applied(lastHistory->execute(take(ed::NoteEntry::insertRest(*last,{c,{1,4},{}},{512,0}))));
    require(take(last->entries(c)).back().handle.entry==INT32_MAX,"Last positive identifier was not allocated");
    applied(lastHistory->undo());take(save::saveDocument(*last,scratch.path/"last-saved.fluidic"));
    require(MusicDocument::open(scratch.path/"last-saved.fluidic")->highestAllocatedEntry()==INT32_MAX,"Save after undo rewound the exhausted allocator");
    integration::XmlPatch unsupported(reopened->snapshot().currentXml());
    unsupported.scalar(*unsupported.record("others","measSpec",{{"cmper",1}}),"beats",3);
    rejects(writePackage("unsupported-projection",{{"current.xml",{unsupported.xml().begin(),unsupported.xml().end()}}}));
    for (int invalidDuration : {0,17,32767}) {
        integration::XmlPatch invalid(reopened->snapshot().currentXml());
        invalid.scalar(*invalid.record("entries","entry",{{"entnum",1}}),"dura",invalidDuration);
        rejects(writePackage("invalid-duration",{{"current.xml",{invalid.xml().begin(),invalid.xml().end()}}}));
    }
    integration::XmlPatch cyclic(reopened->snapshot().currentXml());
    cyclic.attribute(*cyclic.record("entries","entry",{{"entnum",1}}),"next",1);
    rejects(writePackage("cyclic-chain",{{"current.xml",{cyclic.xml().begin(),cyclic.xml().end()}}}));
    auto corrupt=previousDestination;
    auto little16=[&](std::size_t i){return unsigned(corrupt[i])|(unsigned(corrupt[i+1])<<8);};
    corrupt[30+little16(26)+little16(28)]^=1;
    auto corruptPath=scratch.path/"bad-crc.fluidic";
    {std::ofstream out(corruptPath,std::ios::binary);out.write(reinterpret_cast<const char*>(corrupt.data()),static_cast<std::streamsize>(corrupt.size()));}
    rejects(corruptPath);
    auto smallArchive=integration::MusxArchive::package({{"a",{1,2}},{"b",{3,4}}});
    auto archiveRejected=[](const auto& data) {
        try {integration::MusxArchive parsed(data);}
        catch (const std::exception&) {return;}
        throw std::runtime_error("Unsupported archive was accepted");
    };
    auto truncated=smallArchive;truncated.pop_back();archiveRejected(truncated);
    auto trailing=smallArchive;trailing.push_back(0);archiveRejected(trailing);
    auto encrypted=smallArchive;encrypted[6]|=1;archiveRejected(encrypted);
    auto descriptor=smallArchive;descriptor[6]|=8;archiveRejected(descriptor);
    auto duplicateArchive=smallArchive;
    duplicateArchive[63]='a'; // second local filename (two 33-byte local records)
    duplicateArchive[66+47+46]='a'; // second central filename
    archiveRejected(duplicateArchive);
    auto bounded=MusicDocument::create();auto boundedHistory=take(ed::UndoHistory::attach(bounded));
    applied(boundedHistory->execute(take(ed::NoteEntry::insertNote(*bounded,{c,{0,1},{}},{0,0},{1024,0}))));
    auto boundedNote=take(bounded->entries(c)).front().notes.front().handle;
    auto snapshotReader=std::async(std::launch::async,[&] {
        for (int i=0;i<2000;++i) {
            const auto snapshot=bounded->snapshot();const auto value=take(snapshot.note(boundedNote));
            const int expected=snapshot.revision()==1 ? 0 : 1+static_cast<int>(snapshot.revision()%2);
            require(value.pitch.diatonicFromMiddleC==expected,"Snapshot revision and music came from different publications");
        }
    });
    for (int i=0;i<102;++i) applied(boundedHistory->execute(take(ed::NoteEntry::changePitch(*bounded,boundedNote,{1+i%2,0}))));
    snapshotReader.get();
    for (int i=0;i<100;++i) applied(boundedHistory->undo());
    require(!boundedHistory->canUndo() && boundedHistory->canRedo(),"History limit is not 100 committed actions");
    auto samePitch=take(bounded->snapshot().note(boundedNote)).pitch;
    require(take(boundedHistory->execute(take(ed::NoteEntry::changePitch(*bounded,boundedNote,samePitch))))==ChangeOutcome::NoChange && boundedHistory->canRedo(),"No-op destroyed redo branch");
    const auto beforeOverflow=bounded->snapshot().currentXml();const auto previousHigh=bounded->highestAllocatedEntry();
    require(!boundedHistory->execute(take(ed::NoteEntry::insertRest(*bounded,{c,{1,4},{}},{8192,0}))),"Overflowing measure was published");
    require(bounded->snapshot().currentXml()==beforeOverflow && bounded->highestAllocatedEntry()==previousHigh+1 && boundedHistory->canRedo(),"Failed final validation changed music, reused an ID or destroyed redo");

    for (const auto& transposition : {std::string("<keysig><interval>1</interval><adjust>0</adjust></keysig>"),
                                     std::string("<chromatic><diatonic>1</diatonic><alteration>0</alteration></chromatic>")}) {
        integration::XmlPatch transposed(MusicDocument::create()->sourceXml());
        transposed.erase(*transposed.record("details","gfhold",{{"cmper1",1},{"cmper2",1}}));
        transposed.insert(*transposed.record("others","staffSpec",{{"cmper",1}}),"<transposition>"+transposition+"</transposition>");
        container(scratch.path/"transposed.musx",transposed.xml());
        auto pitched=MusicDocument::open(scratch.path/"transposed.musx");auto pitchedHistory=take(ed::UndoHistory::attach(pitched));
        applied(pitchedHistory->execute(take(ed::NoteEntry::insertNote(*pitched,{c,{0,1},{}},{0,0},{1024,0}))));
        auto target=take(pitched->entries(c)).front().notes.front();
        require(target.pitch==WrittenPitch{0,0},"Transposed insertion did not preserve written C4");
        applied(pitchedHistory->execute(take(ed::NoteEntry::changePitch(*pitched,target.handle,{2,-1}))));
        require(take(pitched->snapshot().note(target.handle)).pitch==WrittenPitch{2,-1},"Transposed pitch round trip failed");
        take(save::saveDocument(*pitched,scratch.path/"transposed.fluidic",{true,{}}));
        require(take(MusicDocument::open(scratch.path/"transposed.fluidic")->entries(c)).front().notes.front().pitch==WrittenPitch{2,-1},"New frame owner or transposed pitch was lost on reopen");
        auto zero=MusicDocument::open(scratch.path/"transposed.musx");auto zeroHistory=take(ed::UndoHistory::attach(zero));
        auto zeroGroup=take(zeroHistory->begin({localization::TextId::EditNotes,{}}));
        applied(zeroGroup.execute(take(ed::NoteEntry::insertRest(take(zeroGroup.snapshot()),{c,{0,1},{}},{512,0}))));
        auto added=take(take(zeroGroup.snapshot()).entries(c)).front().handle;
        applied(zeroGroup.execute(take(ed::NoteEntry::deleteEntry(take(zeroGroup.snapshot()),added))));
        require(take(zeroGroup.commit())==ChangeOutcome::NoChange && !zero->isDirty() && zero->needsSave() && !zeroHistory->canUndo(),"Net-zero transaction retained frame records, music or history");
    }

    // A controlled native record fixture exercises the same production commands
    // and reconstruction path, including incomplete intermediate tuplet spans.
    auto seed=MusicDocument::create(); auto seedHistory=take(ed::UndoHistory::attach(seed));
    for(unsigned i=0;i<4;++i) applied(seedHistory->execute(take(ed::NoteEntry::insertNote(*seed,{c,{i,8},{}},{static_cast<int>(i),0},{512,0}))));
    integration::XmlPatch attached(seed->snapshot().currentXml());
    attached.flag(*attached.record("entries","entry",{{"entnum",1}}),"noteDetail",true);
    attached.insert(*attached.child(0,"details"),"<noteAlter entnum=\"1\" inci=\"0\"><noteID>1</noteID><percent>80</percent><nxdisp>-2</nxdisp></noteAlter>");
    container(scratch.path/"attached.musx",attached.xml());
    auto attachedDoc=MusicDocument::open(scratch.path/"attached.musx");auto attachedHistory=take(ed::UndoHistory::attach(attachedDoc));
    auto attachedNote=take(attachedDoc->entries(c)).front().notes.front();
    require(attachedNote.alteration && attachedNote.alteration->percent==80 && attachedNote.alteration->horizontalOffset==-2,"Copy-out note alteration missing");
    require(bool(attachedHistory->selection().select(attachedNote.handle)),"Attached-note selection failed");
    applied(attachedHistory->execute(take(ed::NoteEntry::deleteNote(*attachedDoc,attachedNote.handle))));
    require(take(attachedDoc->entries(c)).front().rest && !attachedDoc->snapshot().note(attachedNote.handle),"Last note did not become a rest");
    integration::XmlPatch removed(attachedDoc->snapshot().currentXml());
    require(!removed.record("details","noteAlter",{{"entnum",1},{"inci",0}}),"Deleted note retained its attachment");
    take(save::saveDocument(*attachedDoc,scratch.path/"attached.fluidic"));
    require(take(MusicDocument::open(scratch.path/"attached.fluidic")->entries(c)).front().rest,"Deleted note attachment prevented native reopen");
    applied(attachedHistory->undo());
    require(take(attachedDoc->snapshot().note(attachedNote.handle))==attachedNote && attachedHistory->selection().contains(attachedNote.handle),"Undo lost complete attachment or selection");
    const auto cleanXml=attachedDoc->snapshot().currentXml();
    for (std::size_t position:{0u,1u,3u}) {
        auto victim=take(attachedDoc->entries(c))[position].handle;
        applied(attachedHistory->execute(take(ed::NoteEntry::deleteEntry(*attachedDoc,victim))));
        require(take(attachedDoc->entries(c)).size()==3,"First/middle/last deletion broke the frame");
        applied(attachedHistory->undo());require(attachedDoc->snapshot().currentXml()==cleanXml,"Entry deletion undo changed preserved bytes");
    }
    integration::XmlPatch unknown(seed->snapshot().currentXml());
    const std::string future="<futureNotation payload=\"opaque\"><reference>9000</reference></futureNotation>";
    unknown.insert(*unknown.record("entries","entry",{{"entnum",1}}),future);
    container(scratch.path/"unknown.musx",unknown.xml());
    auto unknownDoc=MusicDocument::open(scratch.path/"unknown.musx");auto unknownHistory=take(ed::UndoHistory::attach(unknownDoc));
    auto unknownNote=take(unknownDoc->entries(c)).front().notes.front().handle;
    applied(unknownHistory->execute(take(ed::NoteEntry::changePitch(*unknownDoc,unknownNote,{2,0}))));
    require(unknownDoc->snapshot().currentXml().find(future)!=std::string::npos,"Scalar edit changed unknown adjacent bytes");
    require(!ed::NoteEntry::deleteEntry(*unknownDoc,unknownNote.parent) &&
        !ed::NoteEntry::insertRest(*unknownDoc,{{0,1,1,2,1},{0,1},{}},{512,0}),"Unbounded unknown references allowed structural editing");
    take(save::saveDocument(*unknownDoc,scratch.path/"unknown.fluidic"));
    require(MusicDocument::open(scratch.path/"unknown.fluidic")->snapshot().currentXml().find(future)!=std::string::npos,"Native reopen lost unknown bytes");
    require(!save::writeMusxCopy(*unknownDoc,scratch.path/"unsafe-compact.musx"),"Compact Finale XML was claimed compatible");

    integration::XmlPatch drum(seed->snapshot().currentXml());
    const std::string drumRecord="<drumLayoutPmmRef cmper=\"9\"><percMapRefID>1</percMapRefID></drumLayoutPmmRef>"
        "<percMapRef cmper=\"1\"><mapFileDescID>1</mapFileDescID><mapName>Basic Orch Percussion</mapName></percMapRef>"
        "<finnamFileDesc cmper=\"1\"><version>256</version><pathType>macPosixPath</pathType><pathID>1</pathID></finnamFileDesc>"
        "<finnamFilePath cmper=\"1\"><path>Garritan Instruments for Finale.xml</path></finnamFilePath>";
    drum.insert(*drum.child(0,"others"),drumRecord);
    drum.insert(*drum.child(0,"others"),"<measSpec cmper=\"1\" part=\"9\" shared=\"true\"><width>120</width></measSpec>");
    std::string style="<shapeNoteStyle cmper1=\"1\" cmper2=\"0\"><arrangedByPitch/>";
    for (int index=0;index<7;++index) style+="<noteShapes index=\""+std::to_string(index)+"\"><d>57504</d><w>57506</w><h>57507</h><q>57508</q></noteShapes>";
    style+="</shapeNoteStyle>";
    const std::string layoutRecords=style+"<staffSize cmper1=\"0\" cmper2=\"1\"><staffPercent>75</staffPercent></staffSize>"
        "<baselinesSysLyricsVerse cmper1=\"1\" cmper2=\"1\" inci=\"0\"><basedisp>-4</basedisp><lyricNumber>1</lyricNumber></baselinesSysLyricsVerse>"
        "<centerShape cmper1=\"23\" cmper2=\"3\"><startBreakAdj><y>-169</y><on/></startBreakAdj></centerShape>";
    drum.insert(*drum.child(0,"details"),layoutRecords);
    container(scratch.path/"drum-orphan.musx",drum.xml());
    auto drumDoc=MusicDocument::open(scratch.path/"drum-orphan.musx");auto drumHistory=take(ed::UndoHistory::attach(drumDoc));
    DocumentChange drumChange;auto drumSubscription=drumDoc->subscribe([&](const auto& change){drumChange=change;});
    auto drumNote=take(drumDoc->entries(c)).front().notes.front().handle;
    applied(drumHistory->execute(take(ed::NoteEntry::changePitch(*drumDoc,drumNote,{2,0}))));
    require(drumChange.contexts==std::vector<MusicalContext>{c},"Pitch notification enumerated unrelated or orphan contexts");
    applied(drumHistory->undo());applied(drumHistory->redo());
    const MusicalContext drumLayer{0,1,1,2,1};
    applied(drumHistory->execute(take(ed::NoteEntry::insertRest(*drumDoc,{drumLayer,{0,1},{}},{512,0}))));
    require(drumChange.contexts==std::vector<MusicalContext>{drumLayer},"Insertion notification escaped its layer");
    applied(drumHistory->execute(take(ed::NoteEntry::deleteEntry(*drumDoc,take(drumDoc->entries(drumLayer)).front().handle))));
    require(drumDoc->snapshot().currentXml().find(drumRecord)!=std::string::npos,"Structural edits changed percussion-map bytes");
    require(drumDoc->snapshot().currentXml().find(layoutRecords)!=std::string::npos,"Structural edits changed unrelated layout bytes");
    applied(drumHistory->undo());applied(drumHistory->redo());
    take(save::saveDocument(*drumDoc,scratch.path/"drum-orphan.fluidic"));
    auto drumReopened=MusicDocument::open(scratch.path/"drum-orphan.fluidic");
    require(drumReopened->snapshot().currentXml()==drumDoc->snapshot().currentXml() &&
        drumReopened->highestAllocatedEntry()==drumDoc->highestAllocatedEntry(),"Native reopen changed orphan/library records or the consumed ID");
    integration::XmlPatch unknownOther(drumDoc->snapshot().currentXml());
    unknownOther.insert(*unknownOther.child(0,"others"),"<futureRelation cmper=\"1\"><owner>1</owner></futureRelation>");
    container(scratch.path/"unknown-other.musx",unknownOther.xml());
    auto unknownOtherDoc=MusicDocument::open(scratch.path/"unknown-other.musx");
    auto blockedOther=ed::NoteEntry::insertRest(*unknownOtherDoc,{drumLayer,{0,1},{}},{512,0});
    require(!blockedOther && blockedOther.error().detail.find("futureRelation")!=std::string::npos,"Unclassified ownership was accepted or its diagnostic omitted the record");
    integration::XmlPatch extendedDrum(drumDoc->snapshot().currentXml());
    extendedDrum.insert(*extendedDrum.record("others","drumLayoutPmmRef",{{"cmper",9}}),"<owner>1</owner>");
    container(scratch.path/"extended-drum.musx",extendedDrum.xml());
    auto extendedDrumDoc=MusicDocument::open(scratch.path/"extended-drum.musx");
    require(!ed::NoteEntry::insertRest(*extendedDrumDoc,{drumLayer,{0,1},{}},{512,0}),"Unknown percussion-map extension bypassed ownership validation");
    integration::XmlPatch hidden(seed->snapshot().currentXml());
    hidden.insert(*hidden.child(0,"entries"),"<entry entnum=\"1000\" prev=\"0\" next=\"0\"><dura>512</dura><numNotes>0</numNotes><isValid/><floatRest/></entry>");
    container(scratch.path/"hidden.musx",hidden.xml());
    auto hiddenDoc=MusicDocument::open(scratch.path/"hidden.musx");auto hiddenHistory=take(ed::UndoHistory::attach(hiddenDoc));
    applied(hiddenHistory->execute(take(ed::NoteEntry::insertRest(*hiddenDoc,{c,{1,2},{}},{512,0}))));
    require(take(hiddenDoc->entries(c)).back().handle.entry==1001,"Allocator ignored a hidden raw source entry");

    integration::XmlPatch sparse(MusicDocument::create()->sourceXml());
    for (int staff:{3,7}) sparse.insert(*sparse.child(0,"others"),"<staffSpec cmper=\""+std::to_string(staff)+"\"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>0</defaultClef></staffSpec>");
    int incident=0;for (int staff:{7,1,3}) sparse.insert(*sparse.child(0,"others"),"<instUsed cmper=\"0\" inci=\""+std::to_string(incident++)+"\"><inst>"+std::to_string(staff)+"</inst></instUsed>");
    sparse.insert(*sparse.child(0,"others"),"<partDef cmper=\"1\"/><partDef cmper=\"2\"/>");
    incident=0;for (int staff:{3,7,1}) sparse.insert(*sparse.child(0,"others"),"<instUsed cmper=\"0\" inci=\""+std::to_string(incident++)+"\" part=\"1\" shared=\"false\"><inst>"+std::to_string(staff)+"</inst></instUsed>");
    sparse.insert(*sparse.child(0,"others"),"<instUsed cmper=\"0\" inci=\"0\" part=\"2\" shared=\"false\"><inst>7</inst></instUsed>");
    container(scratch.path/"sparse.musx",sparse.xml());
    auto rangeDoc=MusicDocument::open(scratch.path/"sparse.musx");auto rangeHistory=take(ed::UndoHistory::attach(rangeDoc));
    require(rangeDoc->summary().staffIds==std::vector<int>({7,1,3}),"Musical staff order was sorted by native ID");
    std::map<int,EntryHandle> rangeEntries;
    for (int staff:{7,1,3}) {
        MusicalContext context{0,static_cast<std::int16_t>(staff),1,1,1};
        applied(rangeHistory->execute(take(ed::NoteEntry::insertRest(*rangeDoc,{context,{0,1},{}},{512,0}))));
        rangeEntries.emplace(staff,take(rangeDoc->entries(context)).front().handle);
    }
    auto musicBeforeSelection=rangeDoc->snapshot().currentXml();
    require(bool(rangeHistory->selection().select(ed::MusicalRange{{rangeDoc->token(),0,3,1},{rangeDoc->token(),0,7,1},1,1})) &&
        rangeHistory->selection().contains(rangeEntries.at(1)),"Backwards range ignored musical staff order");
    require(bool(rangeHistory->selection().extend({rangeDoc->token(),0,1,1})) && !rangeHistory->selection().contains(rangeEntries.at(7)) &&
        rangeHistory->selection().contains(rangeEntries.at(3)),"Range extension lost anchor or crossed scope");
    require(!rangeHistory->selection().extend({doc->token(),0,1,1}) && !rangeDoc->entries({99,1,1,1,1}) &&
        rangeDoc->snapshot().currentXml()==musicBeforeSelection,"Invalid selection changed music or accepted foreign scope");
    auto partEntry=[&](int staff) { return take(rangeDoc->entries({1,static_cast<std::int16_t>(staff),1,1,1})).front().handle; };
    require(bool(rangeHistory->selection().select(ed::MusicalRange{{rangeDoc->token(),1,3,1},{rangeDoc->token(),1,7,1},1,1})) &&
        rangeHistory->selection().contains(partEntry(3)) && rangeHistory->selection().contains(partEntry(7)) &&
        !rangeHistory->selection().contains(partEntry(1)),"Part range used score staff order");
    require(bool(rangeHistory->selection().extend({rangeDoc->token(),1,1,1})) && rangeHistory->selection().contains(partEntry(1)),"Part range extension lost its anchor");
    require(bool(rangeHistory->selection().select(ed::MusicalRange{{rangeDoc->token(),1,1,1},{rangeDoc->token(),1,7,1},1,1})) &&
        !rangeHistory->selection().contains(partEntry(3)) && rangeHistory->selection().contains(partEntry(1)),"Backwards part range used score staff order");
    require(!rangeHistory->selection().select(ed::MusicalRange{{rangeDoc->token(),2,1,1},{rangeDoc->token(),2,1,1},1,1}) &&
        bool(rangeHistory->selection().select(ed::MusicalRange{{rangeDoc->token(),2,7,1},{rangeDoc->token(),2,7,1},1,1})),"Part range accepted a nonmember staff or rejected its member");
    DocumentChange rangeChange;auto rangeSubscription=rangeDoc->subscribe([&](const auto& change){rangeChange=change;});
    applied(rangeHistory->execute(take(ed::NoteEntry::changeDuration(*rangeDoc,rangeEntries.at(1),{1024,0}))));
    require(rangeChange.contexts==std::vector<MusicalContext>({{0,1,1,1,1},{1,1,1,1,1}}),"Shared edit notified a part that excludes the staff");
    applied(rangeHistory->undo());
    integration::XmlPatch xml(seed->snapshot().currentXml());
    xml.scalar(*xml.record("others","measSpec",{{"cmper",1}}),"width",136);
    xml.flag(*xml.record("entries","entry",{{"entnum",1}}),"tupletStart",true);
    xml.insert(*xml.child(0,"details"),"<tupletDef entnum=\"1\" inci=\"0\"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur></tupletDef>");
    xml.insert(*xml.child(0,"others"),"<measSpec cmper=\"1\" part=\"1\" shared=\"true\"><width>116</width></measSpec>");
    xml.insert(*xml.child(0,"others"),"<measSpec cmper=\"1\" part=\"2\" shared=\"true\"><width>168</width></measSpec>");
    xml.insert(*xml.child(0,"others"),"<partDef cmper=\"1\"/><partDef cmper=\"2\"/>");
    xml.insert(*xml.child(0,"others"),"<instUsed cmper=\"0\" inci=\"0\"><inst>1</inst></instUsed>");
    for (int part:{1,2}) xml.insert(*xml.child(0,"others"),"<instUsed cmper=\"0\" inci=\"0\" part=\""+std::to_string(part)+"\" shared=\"false\"><inst>1</inst></instUsed>");
    container(scratch.path/"tuplet.musx",xml.xml());
    auto tupleDoc=MusicDocument::open(scratch.path/"tuplet.musx"); auto tupleHistory=take(ed::UndoHistory::attach(tupleDoc));
    DocumentChange lastChange;auto changeSubscription=tupleDoc->subscribe([&](const auto& value){lastChange=value;});
    auto notes=take(tupleDoc->entries(c));
    require(notes[0].effectiveDuration==Rational{1,12} && notes[3].onset==Rational{1,4},"Initial tuplet timing");
    auto group=take(tupleHistory->begin({localization::TextId::EditDuration,{}}));
    applied(group.execute(take(ed::NoteEntry::changeDuration(*tupleDoc,notes[0].handle,{512,1}))));
    applied(group.execute(take(ed::NoteEntry::changeDuration(*tupleDoc,notes[2].handle,{256,0}))));
    applied(group.commit());
    notes=take(tupleDoc->entries(c));
    require(notes[0].effectiveDuration==Rational{1,8} && notes[1].onset==Rational{1,8} && notes[2].onset==Rational{5,24} && notes[3].onset==Rational{1,4},"Tuplet redistribution timing");
    applied(tupleHistory->undo()); applied(tupleHistory->redo());
    applied(tupleHistory->execute(take(ed::NoteEntry::changeTupletRatio(*tupleDoc,{tupleDoc->token(),0,1,0},{3,3,{512,0},{512,0}}))));
    require(take(tupleDoc->entries(c))[3].onset==Rational{3,8},"Tuplet ratio subsequent onset");
    for (unsigned part:{0,1,2}) require(std::any_of(lastChange.contexts.begin(),lastChange.contexts.end(),[&](const auto& context){return context.part==part;}),"Shared music did not invalidate every linked part");
    applied(tupleHistory->execute(take(ed::NoteEntry::changePartMeasureWidth(*tupleDoc,{tupleDoc->token(),1,1},132))));
    integration::XmlPatch changed(tupleDoc->snapshot().currentXml());
    require(changed.integer(*changed.record("others","measSpec",{{"cmper",1},{"part",1}}),"width")==132 &&
        changed.integer(*changed.record("others","measSpec",{{"cmper",1},{"part",2}}),"width")==168 &&
        changed.integer(*changed.record("others","measSpec",{{"cmper",1},{"part",0}}),"width")==136,"Part width leaked to score or other part");
    require(lastChange.layout && !lastChange.pitch && !lastChange.timing && !lastChange.playback && !lastChange.contexts.empty() &&
        std::all_of(lastChange.contexts.begin(),lastChange.contexts.end(),[](const auto& context){return context.part==1;}),"Part-only notification invalidated unrelated music");
    take(save::saveDocument(*tupleDoc,scratch.path/"tuplet.fluidic"));
    require(take(MusicDocument::open(scratch.path/"tuplet.fluidic")->entries(c))[3].onset==Rational{3,8},"Saved tuplet timing lost");
    history->close(); require(!doc->entry(first),"Closed history left live handles");
    std::cout << "PASS: editing production commands, identities, history, private groups, tuplets, part width and native save/reopen\n";
}

static void currentExports(const fs::path& inputs) {
    using namespace finalerev;
    const auto source=inputs/fs::path(u8"notAscii-其れ.musx");
    const auto original=read(source);
    auto doc=MusicDocument::open(source);
    auto history=take(ed::UndoHistory::attach(doc));
    std::map<ExportFormat,ExportResult> baseline;
    for (auto format:{ExportFormat::MusicXml,ExportFormat::Mnx,ExportFormat::MuseScoreStyle,ExportFormat::ShapeSvg}) {
        ExportOptions options;options.format=format;baseline.emplace(format,preservedExport(*doc,options));
        content(baseline.at(format),format);
    }
    bool edited=false;
    for (int staff:doc->summary().staffIds) for (int measure:doc->summary().measureIds) {
        if (edited) break;
        auto entries=take(doc->entries({0,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure),1,1}));
        for (const auto& e:entries) if (!e.notes.empty()) {
            auto pitch=e.notes.front().pitch;++pitch.diatonicFromMiddleC;
            auto command=ed::NoteEntry::changePitch(*doc,e.notes.front().handle,pitch);
            if (!command) continue;
            auto result=history->execute(std::move(*command));
            if (result && *result==ChangeOutcome::Applied) {edited=true;break;}
        }
    }
    require(edited,"Current-export fixture has no supported pitch target");
    // mnxdom records the conversion time to second precision. Compare every
    // other field; music/history equality must not depend on wall-clock timing.
    auto sameExport=[](const ExportOutput& a,const ExportOutput& b,ExportFormat format) {
        if (format!=ExportFormat::Mnx) return a.data==b.data;
        auto first=nlohmann::json::parse(a.data),second=nlohmann::json::parse(b.data);
        for (auto* value:{&first,&second}) {
            auto& metadata=value->at("mnx").at("_x").at("mnxdom");
            require(metadata.at("createdAt").is_string() && metadata.at("createdAt").get<std::string>().size()==20,"MNX conversion timestamp missing");
            metadata.erase("createdAt");
        }
        return first==second;
    };
    for (auto format:{ExportFormat::MusicXml,ExportFormat::Mnx,ExportFormat::MuseScoreStyle,ExportFormat::ShapeSvg}) {
        ExportOptions options;options.format=format;
        auto changed=preservedExport(*doc,options);content(changed,format);
        const auto& old=baseline.at(format);
        if (format==ExportFormat::MusicXml) require(pitches(outputXml(changed.outputs.front()))!=pitches(outputXml(old.outputs.front())),"MusicXML exported stale imported pitches");
        else if (format==ExportFormat::Mnx) require(nlohmann::json::parse(changed.outputs.front().data)["parts"]!=nlohmann::json::parse(old.outputs.front().data)["parts"],"MNX exported stale imported music");
        else {
            require(changed.outputs.size()==old.outputs.size(),"Pitch edit lost style/shape resources");
            for (std::size_t i=0;i<old.outputs.size();++i) require(changed.outputs[i].data==old.outputs[i].data,"Pitch edit changed unrelated style/shape resources");
        }
        applied(history->undo());
        auto undone=preservedExport(*doc,options);content(undone,format);
        require(sameExport(undone.outputs.front(),old.outputs.front(),format),"Export did not follow undo");
        applied(history->redo());
        auto redone=preservedExport(*doc,options);
        require(sameExport(redone.outputs.front(),changed.outputs.front(),format),"Export did not follow redo");
    }
    Scratch scratch;take(save::saveDocument(*doc,scratch.path/"edited.fluidic"));
    auto native=MusicDocument::open(scratch.path/"edited.fluidic");
    require(!save::writeMusxCopy(*native,source,{true,{}}),"Native reopen forgot the protected imported source path");
    require(pitches(outputXml(preservedExport(*native,{}).outputs.front()))==pitches(outputXml(preservedExport(*doc,{}).outputs.front())),"Native reopen routed export through stale source kind");
    require(read(source)==original,"Current exports modified the original source");
    std::cout<<"PASS: current MusicXML/MNX pitches, undo/redo, native reopen, protected source and retained MSS/SVG resources\n";
}

static void editingGate(const fs::path& input,const fs::path& output) {
    using namespace finalerev;
    require(fs::create_directory(output),"Gate output directory must be new");
    const auto original=read(input);
    nlohmann::json report{{"source",input.string()},{"cases",nlohmann::json::array()},{"finale","not-run"}};
    auto saveCase=[&](const std::string& name,const std::shared_ptr<MusicDocument>& doc) {
        const auto started=std::chrono::steady_clock::now();
        auto native=take(save::saveDocument(*doc,output/(name+".fluidic")));
        auto reopened=MusicDocument::open(native.path());
        require(reopened->snapshot().currentXml()==doc->snapshot().currentXml(),"Gate native reopen differs");
        take(save::writeMusxCopy(*doc,output/(name+".musx")));
        auto roundtrip=MusicDocument::open(output/(name+".musx"));
        auto normalized=[](const std::string& value) {
            pugi::xml_document xml;require(bool(xml.load_buffer(value.data(),value.size())),"Gate XML parsing failed");
            std::ostringstream text;xml.save(text,"",pugi::format_raw);return text.str();
        };
        require(normalized(roundtrip->snapshot().currentXml())==normalized(doc->snapshot().currentXml()),"Gate MUSX reopen differs");
        std::ofstream xml(output/(name+".xml"),std::ios::binary|std::ios::noreplace);xml<<doc->snapshot().currentXml();xml.close();require(bool(xml),"Gate XML receipt failed");
        auto exports=output/(name+"-exports");require(fs::create_directory(exports),"Gate export directory exists");
        for (auto format:{ExportFormat::MusicXml,ExportFormat::Mnx}) {
            ExportOptions options;options.format=format;auto result=preservedExport(*doc,options);content(result,format);
            writeExport(result,exports);
        }
        const auto elapsed=std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now()-started).count();
        report["cases"].push_back({{"name",name},{"nativeReopen","passed"},{"musxReopen","passed"},{"highestAllocatedEntry",doc->highestAllocatedEntry()},{"entries",doc->summary().entryIds},{"roundtripAndExportMilliseconds",elapsed}});
        std::cout<<"PASS: "<<name<<" application roundtrips and exports ("<<elapsed<<" ms)"<<std::endl;
    };
    auto contexts=[](const MusicDocument& doc) {
        std::vector<MusicalContext> result;const auto summary=doc.summary();
        for(int staff:summary.staffIds) for(int measure:summary.measureIds) for(unsigned layer=1;layer<=4;++layer)
            result.push_back({0,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure),layer,1});
        return result;
    };
    try {
        auto doc=MusicDocument::open(input);saveCase("control",doc);
        auto history=take(ed::UndoHistory::attach(doc));
        bool found=false;
        for(auto c:contexts(*doc)) {
            auto entries=doc->entries(c);if(!entries)continue;
            for(const auto& e:*entries) if(!e.notes.empty()) {
                auto pitch=e.notes.front().pitch;++pitch.diatonicFromMiddleC;
                auto command=ed::NoteEntry::changePitch(*doc,e.notes.front().handle,pitch);if(!command){if(report["pitchRejections"].size()<8)report["pitchRejections"].push_back(command.error().detail);continue;}
                auto done=history->execute(std::move(*command));if(!done){if(report["pitchRejections"].size()<8)report["pitchRejections"].push_back(done.error().detail);continue;}
                saveCase("pitch",doc);applied(history->undo());saveCase("pitch-undo",doc);applied(history->redo());saveCase("pitch-redo",doc);found=true;break;
            }
            if(found)break;
        }
        require(found,"Gate found no editable pitch");
        doc=MusicDocument::open(input);history=take(ed::UndoHistory::attach(doc));found=false;
        for(auto c:contexts(*doc)) {
            auto entries=doc->entries(c);if(!entries || !entries->empty())continue;
            auto command=ed::NoteEntry::insertNote(*doc,{c,{0,1},{}},{0,0},{512,0});if(!command)continue;
            auto done=history->execute(std::move(*command));if(!done)continue;
            saveCase("insert",doc);
            auto inserted=take(doc->entries(c)).front().handle;
            applied(history->execute(take(ed::NoteEntry::addChordNote(*doc,inserted,{2,0}))));
            saveCase("chord-add",doc);
            auto addedNote=take(doc->entry(inserted)).notes.back().handle;
            applied(history->execute(take(ed::NoteEntry::deleteNote(*doc,addedNote))));
            saveCase("chord-delete",doc);
            applied(history->execute(take(ed::NoteEntry::deleteEntry(*doc,take(doc->entries(c)).front().handle))));
            saveCase("delete-inserted",doc);found=true;break;
        }
        require(found,"Gate found no editable insertion frame");
        doc=MusicDocument::open(input);history=take(ed::UndoHistory::attach(doc));found=false;
        for(auto c:contexts(*doc)) {
            auto entries=doc->entries(c);if(!entries)continue;
            for(const auto& e:*entries) {
                auto command=ed::NoteEntry::deleteEntry(*doc,e.handle);if(!command)continue;
                auto done=history->execute(std::move(*command));if(!done)continue;
                saveCase("delete-existing",doc);applied(history->undo());saveCase("delete-undo",doc);found=true;break;
            }
            if(found)break;
        }
        require(found,"Gate found no safe existing-entry deletion");
        doc=MusicDocument::open(input);history=take(ed::UndoHistory::attach(doc));
        integration::XmlPatch lexical(doc->snapshot().currentXml());found=false;
        for(auto c:contexts(*doc)) {
            auto entries=doc->entries(c);if(!entries)continue;
            for(std::size_t i=0;i+2<entries->size();++i) {
                const auto& e=(*entries)[i];
                if(e.duration!=WrittenDuration{512,0} || (*entries)[i+1].duration!=WrittenDuration{512,0} || (*entries)[i+2].duration!=WrittenDuration{512,0})continue;
                auto t=lexical.record("details","tupletDef",{{"entnum",e.handle.entry},{"inci",0},{"part",0}});
                if(!t || lexical.integer(*t,"symbolicNum")!=3 || lexical.integer(*t,"symbolicDur")!=512 || lexical.integer(*t,"refNum")!=2 || lexical.integer(*t,"refDur")!=512)continue;
                auto first=ed::NoteEntry::changeDuration(*doc,e.handle,{512,1});auto last=ed::NoteEntry::changeDuration(*doc,(*entries)[i+2].handle,{256,0});
                if(!first || !last)continue;
                auto group=take(history->begin({localization::TextId::EditDuration,{}}));
                applied(group.execute(std::move(*first)));applied(group.execute(std::move(*last)));applied(group.commit());
                saveCase("tuplet-duration",doc);
                applied(history->execute(take(ed::NoteEntry::changeTupletRatio(*doc,{doc->token(),0,e.handle.entry,0},{3,3,{512,0},{512,0}}))));
                saveCase("tuplet-ratio",doc);found=true;break;
            }
            if(found)break;
        }
        require(found,"Gate found no complete simple 3:2 eighth-note tuplet");
        doc=MusicDocument::open(input);history=take(ed::UndoHistory::attach(doc));lexical=integration::XmlPatch(doc->snapshot().currentXml());found=false;
        for(auto i:lexical.node(*lexical.child(0,"others")).children) {
            if(lexical.node(i).name!="measSpec" || lexical.attribute(i,"part","0")=="0" || !lexical.child(i,"width"))continue;
            const auto part=static_cast<std::uint16_t>(std::stoi(lexical.attribute(i,"part")));
            const auto measure=static_cast<std::int16_t>(std::stoi(lexical.attribute(i,"cmper")));
            const auto width=lexical.integer(i,"width");
            applied(history->execute(take(ed::NoteEntry::changePartMeasureWidth(*doc,{doc->token(),part,measure},width+16))));
            saveCase("part-width",doc);found=true;break;
        }
        require(found,"Gate found no explicit part measure width");
        report["status"]="application-roundtrips-passed";
    } catch(const std::exception& e) {
        report["status"]="failed";report["error"]=e.what();
        std::ofstream(output/"report.json")<<report.dump(2)<<'\n';throw;
    }
    require(read(input)==original,"Gate modified original input");
    std::ofstream(output/"report.json")<<report.dump(2)<<'\n';
    std::cout<<"PASS: application gate outputs; Finale acceptance remains not-run\n";
}
namespace lay = finalerev::layout;
// Deterministic, platform-free font metrics for portable layout tests. Every
// glyph has a fixed em box; text advances half an em per code point. Switches
// simulate a missing face, missing glyphs and nonfinite metrics.
class TestMetrics final : public lay::FontMetrics {
public:
    bool music = true, text = true, nonfinite = false;
    std::string version = "test-1";
    std::set<char32_t> missing;
    std::optional<lay::ResolvedFont> resolve(const lay::FontRequest& request) const override {
        if (request.role == lay::FontRole::Music ? !music : !text) return std::nullopt;
        return lay::ResolvedFont{request.family, request.family + "-Test", version, request.role};
    }
    std::optional<lay::GlyphMetrics> glyph(const lay::ResolvedFont&, char32_t codepoint) const override {
        if (missing.contains(codepoint)) return std::nullopt;
        if (nonfinite && codepoint == 0xE262) return lay::GlyphMetrics{codepoint, std::nan(""), {0, -0.1, 0.25, 0.1}}; // accidentalSharp
        const bool clef = codepoint >= 0xE050 && codepoint <= 0xE07F;
        return lay::GlyphMetrics{codepoint, clef ? 0.65 : 0.3, clef ? lay::Rect{0, -0.6, 0.65, 0.4} : lay::Rect{0, -0.125, 0.3, 0.125}};
    }
    std::optional<lay::ShapedRun> shape(const lay::ResolvedFont&, std::string_view utf8) const override {
        lay::ShapedRun run;
        for (unsigned char c : utf8) if ((c & 0xC0) != 0x80) { run.glyphs.push_back({c, run.advance}); run.advance += 0.5; }
        run.ascent = 0.75; run.descent = 0.25;
        return run;
    }
};
static std::shared_ptr<const lay::DisplayList> layoutOf(const finalerev::DocumentSnapshot& snapshot, const lay::FontMetrics& metrics,
    std::uint16_t part = 0, const lay::LayoutOptions& options = {}) {
    auto view = take(snapshot.scoreView(part));
    return take(lay::build(*view, metrics, options));
}
template<class T> static std::vector<const T*> primitives(const lay::DisplayList& list) {
    std::vector<const T*> result;
    for (const auto& page : list.pages)
        for (const auto& command : page.commands)
            if (const auto* item = std::get_if<T>(&command.primitive)) result.push_back(item);
    return result;
}
static std::size_t glyphCount(const lay::DisplayList& list, std::string_view name) {
    auto glyphs = primitives<lay::Glyph>(list);
    return static_cast<std::size_t>(std::count_if(glyphs.begin(), glyphs.end(), [&](const auto* g) { return g->name == name; }));
}
static std::size_t kindCount(const lay::DisplayList& list, lay::ElementKind kind) {
    std::size_t count = 0;
    for (const auto& page : list.pages)
        for (const auto& command : page.commands)
            if (command.region >= 0 && page.regions[command.region].source.kind == kind) ++count;
    return count;
}
static bool hasDiagnostic(const lay::DisplayList& list, finalerev::localization::TextId text,
    std::optional<finalerev::localization::TextId> category = std::nullopt) {
    return std::any_of(list.diagnostics.begin(), list.diagnostics.end(), [&](const auto& d) {
        return d.text == text && (!category || d.category == category);
    });
}
// Every command's hit region shares its ink, every pick rectangle contains it,
// and every command lies within its page.
static void wellFormed(const lay::DisplayList& list) {
    for (const auto& page : list.pages) {
        for (const auto& command : page.commands) {
            require(!command.ink.empty() || std::holds_alternative<lay::Text>(command.primitive), "Command without ink bounds");
            if (command.region < 0) continue;
            require(command.region < static_cast<std::int32_t>(page.regions.size()), "Dangling hit region");
            const auto& region = page.regions[command.region];
            require(region.ink == command.ink && region.pick.contains(region.ink), "Hit region ink/pick mismatch");
            require(!region.source.editable || region.source.entryHandle || region.source.noteHandle, "Editable region without a handle");
        }
    }
}
// Opt-in evidence: semantic geometry, diagnostics, counts and timings from the
// production projection and layout with controlled metrics (never native fonts).
static void layoutEvidence(const fs::path& input, const fs::path& output) {
    using clock = std::chrono::steady_clock;
    require(fs::is_directory(output), "Evidence output directory must exist");
    TestMetrics metrics;
    const auto before = read(input);
    auto started = clock::now();
    auto doc = MusicDocument::open(input);
    const double openMs = std::chrono::duration<double, std::milli>(clock::now() - started).count();
    const auto inputName = input.filename().u8string();
    nlohmann::json evidence{{"input", std::string(inputName.begin(), inputName.end())}, {"bytes", before.size()}, {"metrics", "controlled TestMetrics, not native fonts"},
        {"openMilliseconds", openMs}, {"parts", nlohmann::json::array()}};
    const auto snapshot = doc->snapshot();
    auto score = take(snapshot.scoreView(0));
    for (const auto& part : score->parts) {
        started = clock::now();
        auto view = take(snapshot.scoreView(part.id));
        const double projectionMs = std::chrono::duration<double, std::milli>(clock::now() - started).count();
        started = clock::now();
        auto list = take(lay::build(*view, metrics));
        const double layoutMs = std::chrono::duration<double, std::milli>(clock::now() - started).count();
        nlohmann::json pages = nlohmann::json::array();
        for (const auto& page : list->pages) {
            nlohmann::json systems = nlohmann::json::array();
            for (const auto& system : page.systems)
                systems.push_back({{"firstMeasure", system.measures.front().measure}, {"lastMeasure", system.measures.back().measure},
                    {"staves", system.staves.size()}, {"top", system.bounds.top}, {"bottom", system.bounds.bottom}});
            pages.push_back({{"number", page.number}, {"width", page.width}, {"height", page.height}, {"systems", systems},
                {"commands", page.commands.size()}, {"regions", page.regions.size()}});
        }
        std::map<std::string, int> kindCounts;
        for (const auto& page : list->pages)
            for (const auto& region : page.regions) ++kindCounts[std::to_string(static_cast<int>(region.source.kind))];
        nlohmann::json kinds = kindCounts;
        nlohmann::json diagnostics = nlohmann::json::array();
        for (const auto& d : list->diagnostics) diagnostics.push_back(lay::describe(d));
        evidence["parts"].push_back({{"part", part.id}, {"name", part.name}, {"status", static_cast<int>(list->status)},
            {"honoredLayout", !view->systems.empty()}, {"staves", view->staves.size()}, {"measures", view->measures.size()},
            {"projectionMilliseconds", projectionMs}, {"layoutMilliseconds", layoutMs}, {"primitives", list->primitives},
            {"pages", pages}, {"regionKinds", kinds}, {"diagnostics", diagnostics}, {"omittedDiagnostics", list->omittedDiagnostics}});
    }
    require(read(input) == before, "Evidence run changed its input");
    auto path = output / input.stem();
    path += ".layout.json";
    require(!fs::exists(path), "Evidence file already exists");
    std::ofstream out(path, std::ios::binary);
    out << evidence.dump(2) << '\n';
    out.close();
    require(bool(out), "Evidence write failed");
    std::cout << "Layout evidence: " << path.string() << '\n';
}

static const lay::Glyph* findGlyph(const lay::DisplayList& list, std::string_view name, const std::function<bool(const lay::Source&)>& match = {}) {
    for (const auto& page : list.pages)
        for (const auto& command : page.commands)
            if (const auto* g = std::get_if<lay::Glyph>(&command.primitive); g && g->name == name &&
                (!match || (command.region >= 0 && match(page.regions[command.region].source)))) return g;
    return nullptr;
}
static std::size_t sourceCount(const lay::DisplayList& list, std::string_view name, const std::function<bool(const lay::Source&)>& match) {
    std::size_t count = 0;
    for (const auto& page : list.pages)
        for (const auto& command : page.commands)
            if (const auto* g = std::get_if<lay::Glyph>(&command.primitive); g && g->name == name && command.region >= 0 &&
                match(page.regions[command.region].source)) ++count;
    return count;
}
static std::vector<lay::Primitive> drawing(const lay::DisplayList& list) {
    std::vector<lay::Primitive> result;
    for (const auto& page : list.pages) for (const auto& command : page.commands) result.push_back(command.primitive);
    return result;
}
static const char* atlasXml = R"(<finale><options><clefOptions>
  <clefDef index="0"><adjust>-10</adjust><clefChar>38</clefChar><clefYDisp>-6</clefYDisp></clefDef>
  <clefDef index="1"><adjust>-4</adjust><clefChar>66</clefChar><clefYDisp>-4</clefYDisp></clefDef>
  <clefDef index="2"><adjust>-2</adjust><clefChar>66</clefChar><clefYDisp>-2</clefYDisp></clefDef>
  <clefDef index="3"><adjust>2</adjust><clefChar>63</clefChar><clefYDisp>-2</clefYDisp></clefDef>
  </clefOptions></options><others>
  <layerAtts cmper="0"/><layerAtts cmper="1"/><layerAtts cmper="2"/><layerAtts cmper="3"/>
  <instUsed cmper="0" inci="0"><inst>1</inst></instUsed><instUsed cmper="0" inci="1"><inst>2</inst><distFromTop>-288</distFromTop></instUsed>
  <staffSpec cmper="1"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>0</defaultClef></staffSpec>
  <staffSpec cmper="2"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>2</defaultClef><transposition><keysig><interval>1</interval><adjust>2</adjust></keysig></transposition></staffSpec>
  <measSpec cmper="1"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat><dispBeats>4</dispBeats><dispDivbeat>1024</dispDivbeat></measSpec>
  <measSpec cmper="2"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat><dispBeats>4</dispBeats><dispDivbeat>1024</dispDivbeat></measSpec>
  <measSpec cmper="3"><keySig><key>2</key></keySig><beats>3</beats><divbeat>1024</divbeat><dispBeats>3</dispBeats><dispDivbeat>1024</dispDivbeat><lineBreak/></measSpec>
  <measSpec cmper="4"><keySig><key>2</key></keySig><beats>2</beats><divbeat>1536</divbeat><dispBeats>2</dispBeats><dispDivbeat>1536</dispDivbeat></measSpec>
  <clefEnum cmper="1" inci="0"><clef>0</clef><xEduPos>0</xEduPos><percent>100</percent></clefEnum>
  <clefEnum cmper="1" inci="1"><clef>1</clef><xEduPos>2048</xEduPos><percent>75</percent></clefEnum>
  </others><details>
  <gfhold cmper1="1" cmper2="1"><clefID>0</clefID><clefPercent>100</clefPercent></gfhold>
  <gfhold cmper1="1" cmper2="2"><clefListID>1</clefListID><clefPercent>100</clefPercent></gfhold>
  <gfhold cmper1="1" cmper2="3"><clefID>0</clefID><clefPercent>100</clefPercent></gfhold>
  <gfhold cmper1="2" cmper2="1"><clefID>2</clefID><clefPercent>100</clefPercent></gfhold>
  <gfhold cmper1="2" cmper2="3"><clefID>3</clefID><clefPercent>100</clefPercent></gfhold>
  </details><entries/></finale>)";

static void layout(const fs::path& inputs) {
    using namespace finalerev;
    using localization::TextId;
    Scratch scratch;
    TestMetrics metrics;
    const MusicalContext c{0, 1, 1, 1, 1};

    // 1. New: blank view, production edit/undo/redo refresh, accidentals and native reopen.
    auto doc = MusicDocument::create("Layout");
    auto history = take(ed::UndoHistory::attach(doc));
    auto blank = layoutOf(doc->snapshot(), metrics);
    wellFormed(*blank);
    require(blank->status == lay::LayoutStatus::Complete && blank->pages.size() == 1 && blank->pages[0].width == 2448 &&
        blank->pages[0].height == 3168 && blank->pages[0].systems.size() == 1, "New page geometry");
    require(glyphCount(*blank, "gClef") == 1 && glyphCount(*blank, "timeSig4") == 2 && glyphCount(*blank, "restWhole") == 1,
        "New clef, meter and empty-measure rest");
    require(kindCount(*blank, lay::ElementKind::Staff) == 5 && kindCount(*blank, lay::ElementKind::Barline) == 2, "New staff lines and final barline");
    auto texts = primitives<lay::Text>(*blank);
    require(texts.size() == 1 && texts[0]->text == "Layout", "New title");
    const double staffTop = blank->pages[0].systems[0].staves[0].lines.top;
    applied(history->execute(take(ed::NoteEntry::insertNote(*doc, {c, {0, 1}, {}}, {0, 1}, {1024, 0}))));
    auto inserted = take(doc->entries(c)).front();
    auto sharp = layoutOf(doc->snapshot(), metrics);
    wellFormed(*sharp);
    const auto* head = findGlyph(*sharp, "noteheadBlack", [&](const auto& s) { return s.noteHandle == inserted.notes[0].handle && s.editable; });
    require(head && std::abs(head->origin.y - (staffTop + 120)) < 1e-6, "C-sharp notehead identity and staff position");
    require(findGlyph(*sharp, "accidentalSharp", [&](const auto& s) { return s.noteHandle == inserted.notes[0].handle; }),
        "Inserted C-sharp lacks its computed accidental");
    require(kindCount(*sharp, lay::ElementKind::LedgerLine) == 1 && kindCount(*sharp, lay::ElementKind::Stem) == 1, "Ledger line and stem");
    applied(history->undo());
    auto undone = layoutOf(doc->snapshot(), metrics);
    require(undone->pages == blank->pages && undone->key != blank->key, "Undo did not restore the blank geometry under a new key");
    applied(history->redo());
    auto redone = layoutOf(doc->snapshot(), metrics);
    require(redone->pages == sharp->pages, "Redo did not restore the note geometry and identity");
    applied(history->execute(take(ed::NoteEntry::changePitch(*doc, inserted.notes[0].handle, {0, 0}))));
    require(glyphCount(*layoutOf(doc->snapshot(), metrics), "accidentalSharp") == 0, "Natural pitch kept a stale accidental");
    applied(history->undo());
    auto receipt = take(save::saveDocument(*doc, scratch.path / "layout.fluidic"));
    auto reopened = MusicDocument::open(receipt.path());
    auto reopenedLayout = layoutOf(reopened->snapshot(), metrics);
    require(drawing(*reopenedLayout) == drawing(*sharp) && glyphCount(*reopenedLayout, "accidentalSharp") == 1, "Native reopen changed the drawing");

    // 2. Refresh keys: the full request key, not revision alone, decides publication.
    std::vector<std::uint64_t> notified;
    auto subscription = doc->subscribe([&](const DocumentChange& change) { notified.push_back(change.revision); });
    const auto stale = sharp;
    applied(history->execute(take(ed::NoteEntry::changeDuration(*doc, inserted.handle, {2048, 0}))));
    require(notified.size() == 1 && notified[0] == doc->snapshot().revision(), "Change notification revision");
    auto currentView = take(doc->snapshot().scoreView());
    const auto requested = lay::requestKey(*currentView, metrics);
    require(!lay::matches(requested, *stale), "A stale revision matched the current request");
    auto current = take(lay::build(*currentView, metrics));
    require(lay::matches(requested, *current) && glyphCount(*current, "noteheadHalf") == 1, "Current output did not answer its request");
    TestMetrics otherFonts; otherFonts.version = "test-2";
    lay::LayoutOptions otherOptions; otherOptions.deadline = std::chrono::milliseconds(1234);
    require(!lay::matches(lay::requestKey(*currentView, otherFonts), *current) && !lay::matches(lay::requestKey(*currentView, metrics, otherOptions), *current),
        "Changed fonts or options matched an old publication key");
    require(!lay::matches(lay::requestKey(*take(reopened->snapshot().scoreView()), metrics), *current), "Another document's output matched");
    require(!doc->snapshot().scoreView(99) && doc->snapshot().scoreView(99).error().code == EditErrorCode::Invalid, "Absent part was not a typed error");
    const auto oldSnapshot = doc->snapshot();
    auto oldView = take(oldSnapshot.scoreView());
    applied(history->undo());
    require(take(oldSnapshot.scoreView())->revision == oldView->revision && *take(oldSnapshot.scoreView()) == *oldView, "Old snapshot projection changed");
    subscription.reset();

    // 3. Read-only layout of an imported score never dirties it; FTMX equals MUSX.
    const auto transposition = inputs / "transposition.musx";
    const auto transpositionBytes = read(transposition);
    auto imported = MusicDocument::open(transposition);
    const auto importedRevision = imported->snapshot().revision();
    auto importedView = take(imported->snapshot().scoreView());
    auto importedLayout = take(lay::build(*importedView, metrics));
    wellFormed(*importedLayout);
    require(!imported->isDirty() && !imported->needsSave() && imported->snapshot().revision() == importedRevision &&
        read(transposition) == transpositionBytes && imported->originalBytes() == transpositionBytes, "Layout changed imported state or bytes");
    require(importedView->staves.size() == 2 && importedView->staves[0].transposing != importedView->staves[1].transposing, "Transposing staff missing");
    const auto& concertCell = importedView->cell(0, importedView->staves[0].transposing ? 1 : 0);
    const auto& writtenCell = importedView->cell(0, importedView->staves[0].transposing ? 0 : 1);
    require(writtenCell.keyFifths != concertCell.keyFifths, "Transposing staff did not use its written key");
    require(lay::build(*importedView, metrics).value()->pages == importedLayout->pages, "Layout is not deterministic");

    // 4. Synthetic atlas from production edits on a generated MUSX, plus documented native flags.
    container(scratch.path / "atlas-base.musx", atlasXml);
    auto atlasBase = MusicDocument::open(scratch.path / "atlas-base.musx");
    auto atlasHistory = take(ed::UndoHistory::attach(atlasBase));
    auto put = [&](MusicalContext context, Rational onset, std::optional<WrittenPitch> pitch, WrittenDuration duration) {
        if (pitch) applied(atlasHistory->execute(take(ed::NoteEntry::insertNote(*atlasBase, {context, onset, {}}, *pitch, duration))));
        else applied(atlasHistory->execute(take(ed::NoteEntry::insertRest(*atlasBase, {context, onset, {}}, duration))));
        auto all = take(atlasBase->entries(context));
        auto found = std::find_if(all.begin(), all.end(), [&](const auto& e) {
            return e.onset.numerator * onset.denominator == onset.numerator * e.onset.denominator; });
        require(found != all.end(), "Atlas entry not found at its onset");
        return found->handle;
    };
    const MusicalContext m1{0, 1, 1, 1, 1}, m2{0, 1, 2, 1, 1}, m3{0, 1, 3, 1, 1}, m4{0, 1, 4, 1, 1};
    const auto chord = put(m1, {0, 1}, WrittenPitch{0, 1}, {1024, 0});           // C#4 + D4: a second.
    applied(atlasHistory->execute(take(ed::NoteEntry::addChordNote(*atlasBase, chord, {1, 0}))));
    const auto g4 = put(m1, {1, 4}, WrittenPitch{4, 0}, {512, 0});
    const auto a4 = put(m1, {3, 8}, WrittenPitch{5, 0}, {512, 0});
    put(m1, {1, 2}, std::nullopt, {1024, 0});
    const auto b4 = put(m1, {3, 4}, WrittenPitch{6, 0}, {512, 0});                // Flagged, tied over the barline.
    const auto b4next = put(m2, {0, 1}, WrittenPitch{6, 0}, {1024, 0});
    std::vector<EntryHandle> sixteenths;
    for (int i = 0; i < 4; ++i) sixteenths.push_back(put(m2, {4 + i, 16}, WrittenPitch{7 + i, 0}, {256, 0}));
    const auto c4half = put(m2, {1, 2}, WrittenPitch{0, 0}, {2048, 0});           // In the alto clef, tied across the system break.
    std::vector<EntryHandle> triplet;
    for (int i = 0; i < 3; ++i) triplet.push_back(put(m3, {i, 8}, WrittenPitch{i, 0}, {512, 0}));
    put(m3, {3, 8}, WrittenPitch{3, 1}, {1024, 0});                              // F#4 in D major: no accidental.
    put(m4, {0, 1}, WrittenPitch{3, 0}, {1024, 1});                              // F natural, dotted.
    put(m4, {3, 8}, WrittenPitch{5, 0}, {1024, 1});
    put({0, 2, 1, 1, 1}, {0, 1}, WrittenPitch{0, 0}, {1024, 0});                  // Tenor clef, written key of the B-flat staff.
    put({0, 2, 3, 1, 1}, {0, 1}, WrittenPitch{-3, 0}, {1024, 0});                 // Bass clef after a measure-boundary change.
    integration::XmlPatch atlas(atlasBase->snapshot().currentXml());
    auto entryNode = [&](EntryHandle h) { return *atlas.record("entries", "entry", {{"entnum", h.entry}}); };
    auto note = [&](EntryHandle h) { return atlas.node(entryNode(h)).children; };
    for (auto h : {a4, sixteenths[1], sixteenths[2], sixteenths[3], triplet[1], triplet[2]}) atlas.flag(entryNode(h), "beam", false);
    atlas.flag(entryNode(sixteenths[2]), "secBeam", true);
    auto tie = [&](EntryHandle from, EntryHandle to) {
        for (auto child : note(from)) if (atlas.node(child).name == "note") { atlas.flag(child, "tieStart", true); break; }
        for (auto child : note(to)) if (atlas.node(child).name == "note") { atlas.flag(child, "tieEnd", true); break; }
    };
    tie(b4, b4next);
    tie(c4half, triplet[0]);
    atlas.flag(entryNode(triplet[0]), "tupletStart", true);
    atlas.insert(*atlas.child(0, "details"), "<tupletDef entnum=\"" + std::to_string(triplet[0].entry) +
        "\" inci=\"0\"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur>"
        "<autoBracketStyle>unbeamedOnly</autoBracketStyle><numStyle>number</numStyle><brackStyle>bracket</brackStyle></tupletDef>");
    container(scratch.path / "atlas.musx", atlas.xml());
    fs::copy_file(scratch.path / "atlas.musx", scratch.path / "atlas.ftmx");
    auto atlasDoc = MusicDocument::open(scratch.path / "atlas.musx");
    auto atlasLayout = layoutOf(atlasDoc->snapshot(), metrics);
    wellFormed(*atlasLayout);
    require(atlasLayout->status == lay::LayoutStatus::Complete, "Atlas reported unsupported notation");
    require(drawing(*layoutOf(MusicDocument::open(scratch.path / "atlas.ftmx")->snapshot(), metrics)) == drawing(*atlasLayout), "FTMX and MUSX drawings differ");
    require(atlasLayout->pages.size() == 1 && atlasLayout->pages[0].systems.size() == 2 &&
        atlasLayout->pages[0].systems[1].measures.front().measure == 3, "Forced system break");
    // Treble and tenor at the first system, the mid-measure alto change at reduced size, then treble and bass at the second system.
    require(glyphCount(*atlasLayout, "gClef") == 2 && glyphCount(*atlasLayout, "cClef") == 2 && glyphCount(*atlasLayout, "fClef") == 1 &&
        findGlyph(*atlasLayout, "cClef", [](const auto& s) { return s.staff == 1 && s.measure == 2; })->size == 0.75 * 96, "Clefs and changes");
    auto keySharps = [&](std::int16_t staff, std::int16_t measure) {
        return sourceCount(*atlasLayout, "accidentalSharp", [&](const auto& s) { return s.kind == lay::ElementKind::KeySignature && s.staff == staff && s.measure == measure; });
    };
    require(keySharps(1, 1) == 0 && keySharps(2, 1) == 2 && keySharps(1, 3) == 2 && keySharps(2, 3) == 4, "Concert and written key signatures");
    for (auto name : {"timeSig3", "timeSig6", "timeSig8", "tuplet3", "flag8thUp", "augmentationDot", "noteheadHalf", "accidentalNatural"})
        require(glyphCount(*atlasLayout, name) > 0, name);
    require(sourceCount(*atlasLayout, "accidentalSharp", [](const auto& s) { return s.kind == lay::ElementKind::Accidental; }) == 1, "Only C-sharp needs a sharp");
    const auto atlasNotes = take(atlasDoc->entries(m1)).front().notes;
    const auto* cSharp = findGlyph(*atlasLayout, "noteheadBlack", [&](const auto& s) { return s.noteHandle == atlasNotes[0].handle; });
    const auto* dSecond = findGlyph(*atlasLayout, "noteheadBlack", [&](const auto& s) { return s.noteHandle == atlasNotes[1].handle; });
    const auto* tenor = findGlyph(*atlasLayout, "noteheadBlack", [&](const auto& s) { return s.staff == 2 && s.measure == 1; });
    require(cSharp && dSecond && tenor && dSecond->origin.x > cSharp->origin.x && tenor->origin.x == cSharp->origin.x, "Second displacement or shared onset column");
    require(kindCount(*atlasLayout, lay::ElementKind::Beam) >= 4 && kindCount(*atlasLayout, lay::ElementKind::Tie) == 3, "Beams, secondary beams and tie segments");

    // 5. Linked part: membership, effective width override and part-only refresh.
    integration::XmlPatch parted(MusicDocument::create()->sourceXml());
    parted.insert(*parted.child(0, "others"), "<partDef cmper=\"1\"/><partDef cmper=\"2\"/>");
    parted.insert(*parted.child(0, "others"), "<instUsed cmper=\"0\" inci=\"0\"><inst>1</inst></instUsed>");
    for (int part : {1, 2}) parted.insert(*parted.child(0, "others"), "<instUsed cmper=\"0\" inci=\"0\" part=\"" + std::to_string(part) + "\" shared=\"false\"><inst>1</inst></instUsed>");
    for (int part : {1, 2}) parted.insert(*parted.child(0, "others"), "<measSpec cmper=\"1\" part=\"" + std::to_string(part) + "\" shared=\"true\"><width>600</width></measSpec>");
    container(scratch.path / "parts.musx", parted.xml());
    auto partsDoc = MusicDocument::open(scratch.path / "parts.musx");
    auto partsHistory = take(ed::UndoHistory::attach(partsDoc));
    applied(partsHistory->execute(take(ed::NoteEntry::insertNote(*partsDoc, {c, {0, 1}, {}}, {2, 0}, {1024, 0}))));
    const auto partView = take(partsDoc->snapshot().scoreView(1));
    require(partView->parts.size() == 3 && partView->part == 1, "Linked parts listed");
    auto before = std::array{layoutOf(partsDoc->snapshot(), metrics, 0), layoutOf(partsDoc->snapshot(), metrics, 1), layoutOf(partsDoc->snapshot(), metrics, 2)};
    for (const auto& page : before[1]->pages) for (const auto& region : page.regions) require(region.source.part == 1, "Part output carried another scope");
    applied(partsHistory->execute(take(ed::NoteEntry::changePartMeasureWidth(*partsDoc, {partsDoc->token(), 1, 1}, 1200))));
    auto after = std::array{layoutOf(partsDoc->snapshot(), metrics, 0), layoutOf(partsDoc->snapshot(), metrics, 1), layoutOf(partsDoc->snapshot(), metrics, 2)};
    require(after[0]->pages == before[0]->pages && after[2]->pages == before[2]->pages && after[1]->pages != before[1]->pages,
        "Part width change affected the wrong derived layouts");

    // 6. Pinned Finale-authored inputs: honored pages, systems and staff order.
    auto pageText = MusicDocument::open(inputs / "page_text.musx");
    auto pageView = take(pageText->snapshot().scoreView());
    auto pageLayout = take(lay::build(*pageView, metrics));
    require(!pageView->systems.empty() && pageLayout->pages.size() == pageView->pages.size(), "Imported pages were not honored");
    std::size_t systemIndex = 0;
    for (const auto& page : pageLayout->pages)
        for (const auto& system : page.systems) {
            const auto& expected = pageView->systems.at(systemIndex++);
            require(system.measures.front().measure == pageView->measures[expected.firstMeasure].id &&
                system.measures.back().measure == pageView->measures[expected.lastMeasure].id, "Honored system measure range");
        }
    require(systemIndex == pageView->systems.size(), "Every honored system drawn once");
    auto piano = take(lay::build(*take(MusicDocument::open(inputs / "piano3staff.musx")->snapshot().scoreView()), metrics));
    const auto& pianoStaves = piano->pages[0].systems[0].staves;
    for (std::size_t i = 1; i < pianoStaves.size(); ++i) require(pianoStaves[i].lines.top > pianoStaves[i - 1].lines.top, "Staff order/vertical placement");
    auto totPages = take(lay::build(*take(MusicDocument::open(inputs / "totpages.musx")->snapshot().scoreView()), metrics));
    require(totPages->pages.size() == 3 && totPages->pages[1].systems.empty(), "Blank imported pages");

    // 7. Legacy MUS: the actual imported model, visible but not editable where identities are ambiguous.
    const auto legacyPath = inputs / "legacy-mus" / "F100-note.mus";
    const auto legacyBytes = read(legacyPath);
    auto legacy = MusicDocument::open(legacyPath);
    auto legacyLayout = layoutOf(legacy->snapshot(), metrics);
    wellFormed(*legacyLayout);
    require(kindCount(*legacyLayout, lay::ElementKind::Note) > 0 && hasDiagnostic(*legacyLayout, TextId::LayoutLegacyCoverage) &&
        legacy->capabilities().legacyImport && read(legacyPath) == legacyBytes && legacy->originalBytes() == legacyBytes, "Legacy layout");

    // 8. Honest partial and failed output.
    TestMetrics noMusic; noMusic.music = false;
    auto failed = layoutOf(doc->snapshot(), noMusic);
    require(failed->status == lay::LayoutStatus::Failed && failed->pages.empty() && hasDiagnostic(*failed, TextId::LayoutMissingMusicFont), "Missing music face");
    TestMetrics noSharp; noSharp.missing.insert(0xE262);
    applied(history->redo());
    auto marked = layoutOf(doc->snapshot(), noSharp);
    require(marked->status == lay::LayoutStatus::Partial && hasDiagnostic(*marked, TextId::LayoutMissingGlyph) &&
        !primitives<lay::Marker>(*marked).empty() && glyphCount(*marked, "accidentalSharp") == 0, "Missing glyph marker");
    TestMetrics nonfinite; nonfinite.nonfinite = true;
    require(hasDiagnostic(*layoutOf(doc->snapshot(), nonfinite), TextId::LayoutMissingGlyph), "Nonfinite metrics accepted");
    TestMetrics noText; noText.text = false;
    auto textless = layoutOf(doc->snapshot(), noText);
    require(textless->status == lay::LayoutStatus::Partial && primitives<lay::Text>(*textless).empty() && hasDiagnostic(*textless, TextId::LayoutMissingTextFont), "Missing text face");
    lay::LayoutOptions tight; tight.limits.maxPrimitives = 5;
    auto limited = layoutOf(doc->snapshot(), metrics, 0, tight);
    require(limited->status == lay::LayoutStatus::Failed && limited->pages.empty() && hasDiagnostic(*limited, TextId::LayoutLimitExceeded), "Primitive limit");
    lay::LayoutOptions late;
    auto instant = std::chrono::steady_clock::time_point{};
    late.clock = [&] { return instant += std::chrono::seconds(3); };
    require(hasDiagnostic(*layoutOf(doc->snapshot(), metrics, 0, late), TextId::LayoutDeadline), "Injected deadline");
    lay::LayoutOptions cancelled; cancelled.cancelled = [] { return true; };
    auto cancelResult = lay::build(*take(doc->snapshot().scoreView()), metrics, cancelled);
    require(!cancelResult && cancelResult.error().code == EditErrorCode::Cancelled, "Cancellation published output");
    integration::XmlPatch grace(atlasDoc->snapshot().currentXml());
    grace.flag(*grace.record("entries", "entry", {{"entnum", g4.entry}}), "graceNote", true);
    container(scratch.path / "grace.musx", grace.xml());
    auto graceLayout = layoutOf(MusicDocument::open(scratch.path / "grace.musx")->snapshot(), metrics);
    require(graceLayout->status == lay::LayoutStatus::Partial && hasDiagnostic(*graceLayout, TextId::LayoutUnsupported, TextId::NotationGraceNotes) &&
        !findGlyph(*graceLayout, "noteheadBlack", [&](const auto& s) { return s.entry == g4.entry; }), "Grace note silently drawn or omitted");
    auto crowded = *take(doc->snapshot().scoreView());
    for (int i = 0; i < 250; ++i) crowded.diagnostics.push_back({TextId::LayoutUnsupported, TextId::NotationOther, 1, 0, 1, static_cast<std::int16_t>(i + 1)});
    crowded.status = ViewStatus::Partial;
    auto capped = take(lay::build(crowded, metrics));
    require(capped->diagnostics.size() == lay::kMaxDiagnostics && capped->omittedDiagnostics == 50 && capped->status == lay::LayoutStatus::Partial, "Diagnostic cap");
    auto dangling = *take(atlasDoc->snapshot().scoreView());
    for (auto& cell : dangling.cells) for (auto& entry : cell.entries) for (auto& n : entry.notes) if (n.tieTo) n.tieTo->first = 999999;
    require(hasDiagnostic(*take(lay::build(dangling, metrics)), TextId::LayoutUnsupported, TextId::NotationTies), "Dangling tie reference accepted");
    for (const auto& d : capped->diagnostics) require(!lay::describe(d).empty(), "Diagnostic text");

    // 9. Lifetime: a closed session yields a typed error, never a dangling read.
    auto closing = MusicDocument::create();
    auto closingSnapshot = closing->snapshot();
    closing.reset();
    require(!closingSnapshot.scoreView() && closingSnapshot.scoreView().error().code == EditErrorCode::Closed, "Closed session projected");
    std::cout << "PASS: layout projection, notation subset, pagination, parts, refresh keys, legacy and diagnostics\n";
}

int main(int argc, char** argv) {
    try {
        if (argc == 2 && std::string_view(argv[1]) == "--editing") { editing(); return 0; }
        if (argc == 4 && std::string_view(argv[1]) == "--editing-gate") { editingGate(argv[2],argv[3]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--export") { exports(argv[2]); currentExports(argv[2]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--export-corpus") { exportCorpus(argv[2]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--layout") { layout(argv[2]); return 0; }
        if (argc == 4 && std::string_view(argv[1]) == "--layout-evidence") { layoutEvidence(argv[2], argv[3]); return 0; }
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
        auto legacyHistory=take(ed::UndoHistory::attach(legacy));
        require(legacy->capabilities().legacyImport && !legacy->capabilities().nativeSave && !legacy->capabilities().editing,"Legacy capabilities misrepresent editable XML");
        require(!save::saveDocument(*legacy,scratch.path/"legacy.fluidic") && !save::writeMusxCopy(*legacy,scratch.path/"legacy.musx"),"Legacy saving invented a preservation baseline");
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
