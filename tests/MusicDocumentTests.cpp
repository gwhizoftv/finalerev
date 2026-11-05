#include "MusicDocument.h"
#include "UndoHistory.h"
#include "NoteEntry.h"
#include "save/DocumentSave.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include "Localization.h"
#include "export/ScoreExport.h"
#include "PageLayout.h"
#include "HitTesting.h"
#include "PrintLayout.h"
#include "GlyphMapping.h"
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
    require(l10n::format(TextId::ViewZoomPercent, {1.5}, Language::English) == "150%"
        && l10n::format(TextId::ViewZoomPercent, {1.5}, Language::Spanish) == "150\u00a0%"
        && l10n::format(TextId::ViewZoomPercent, {1.5}, Language::Italian) == "150%",
        "Zoom percentage must use the catalog's locale-aware numeric formatter");
    require(l10n::format(TextId::LayoutLimit, {"pages"}, Language::Spanish).find("límite de páginas")!=std::string::npos
        && l10n::format(TextId::LayoutLimit, {"pages"}, Language::Italian).find("limite di pagine")!=std::string::npos,
        "Fatal layout reasons must remain specific in translated diagnostics");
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

    // Stage 5B read-only inspection: a command-supported 3:3 ratio that the
    // score view does not label remains discoverable, with its native incident.
    auto inspected=take(tupleDoc->snapshot().tuplets(c));
    require(inspected.size()==1 && inspected[0].start.entry==1 && inspected[0].start.document==tupleDoc->token() &&
        inspected[0].members.size()==3 && inspected[0].incident==0 && inspected[0].symbolicCount==3 &&
        inspected[0].referenceCount==3 && inspected[0].symbolic==WrittenDuration{512,0},"Changed tuplet ratio became undiscoverable");
    require(take(tupleDoc->snapshot().tuplets({0,1,1,2,1})).empty() && !tupleDoc->snapshot().tuplets({0,1,1,1,2}),"Tuplet inspection crossed layer/voice scope");
    integration::XmlPatch incidentXml(xml.xml());
    incidentXml.attribute(*incidentXml.record("details","tupletDef",{{"entnum",1},{"inci",0}}),"inci",1);
    container(scratch.path/"tuplet-incident.musx",incidentXml.xml());
    auto incidentDoc=MusicDocument::open(scratch.path/"tuplet-incident.musx");auto incidentHistory=take(ed::UndoHistory::attach(incidentDoc));
    auto incidentTuplet=take(incidentDoc->snapshot().tuplets(c));
    require(incidentTuplet.size()==1 && incidentTuplet[0].incident==1 && incidentTuplet[0].symbolicCount==3 && incidentTuplet[0].referenceCount==2,"Nonzero tuplet incident not inspected");
    applied(incidentHistory->execute(take(ed::NoteEntry::changeTupletRatio(*incidentDoc,{incidentDoc->token(),0,1,incidentTuplet[0].incident},{3,3,{512,0},{512,0}}))));
    require(take(incidentDoc->snapshot().tuplets(c))[0].referenceCount==3,"Inspected incident did not address the command");
    // Explicit part width: present, changed, inherited and invalid contexts.
    require(take(tupleDoc->snapshot().explicitPartMeasureWidth(1,1))==std::optional<std::int32_t>(132) &&
        take(tupleDoc->snapshot().explicitPartMeasureWidth(2,1))==std::optional<std::int32_t>(168) &&
        !take(rangeDoc->snapshot().explicitPartMeasureWidth(1,1)) &&
        !tupleDoc->snapshot().explicitPartMeasureWidth(0,1) && !tupleDoc->snapshot().explicitPartMeasureWidth(9,1) &&
        !tupleDoc->snapshot().explicitPartMeasureWidth(1,99),"Explicit part width inspection");
    // Inspector-equivalent dependent group: each member command is built from
    // the private candidate; failure or net-zero publishes nothing and keeps redo.
    applied(tupleHistory->undo());
    require(tupleHistory->canRedo(),"Fixture redo branch");
    const auto groupRevision=tupleDoc->snapshot().revision();
    auto members=take(tupleDoc->entries(c));
    {
        auto tx=take(tupleHistory->begin({localization::TextId::EditTuplet,{}}));
        // An overshooting member cannot complete the span; the final timing check rejects it.
        applied(tx.execute(take(ed::NoteEntry::changeDuration(take(tx.snapshot()),members[0].handle,{2048,0}))));
        require(!tx.commit(),"Incomplete tuplet redistribution published");
    }
    {
        auto tx=take(tupleHistory->begin({localization::TextId::EditTuplet,{}}));
        applied(tx.execute(take(ed::NoteEntry::changeDuration(take(tx.snapshot()),members[0].handle,{256,0}))));
        applied(tx.execute(take(ed::NoteEntry::changeDuration(take(tx.snapshot()),members[0].handle,members[0].duration))));
        require(tx.commit()==ChangeOutcome::NoChange,"Net-zero inspector Apply created history");
    }
    {
        auto tx=take(tupleHistory->begin({localization::TextId::EditTuplet,{}}));
        tx.cancel();
    }
    require(tupleDoc->snapshot().revision()==groupRevision && tupleHistory->canRedo(),"Cancelled/failed inspector changed music or discarded redo");
    applied(tupleHistory->redo());

    // Navigation and range cells: selection-only, in part staff order, exact onsets.
    integration::XmlPatch navXml(sparse.xml());
    for (int m:{2,3}) navXml.insert(*navXml.child(0,"others"),"<measSpec cmper=\""+std::to_string(m)+"\"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat></measSpec>");
    container(scratch.path/"navigation.musx",navXml.xml());
    auto nav=MusicDocument::open(scratch.path/"navigation.musx");auto navHistory=take(ed::UndoHistory::attach(nav));
    require(nav->summary().measureIds==std::vector<int>({1,2,3}),"Navigation fixture measures");
    const MusicalContext s1m1{0,1,1,1,1},s1m3{0,1,3,1,1},s7m1{0,7,1,1,1},s3m1{0,3,1,1,1};
    applied(navHistory->execute(take(ed::NoteEntry::insertNote(*nav,{s1m1,{0,1},{}},{0,0},{1024,0}))));
    applied(navHistory->execute(take(ed::NoteEntry::insertNote(*nav,{s1m1,{1,4},{}},{2,0},{1024,0}))));
    applied(navHistory->execute(take(ed::NoteEntry::insertNote(*nav,{s1m3,{0,1},{}},{4,0},{1024,0}))));
    applied(navHistory->execute(take(ed::NoteEntry::insertRest(*nav,{s7m1,{0,1},{}},{1024,0}))));
    applied(navHistory->execute(take(ed::NoteEntry::insertNote(*nav,{s3m1,{0,1},{}},{0,0},{2048,0}))));
    auto chordEntry=take(nav->entries(s1m1))[0].handle;
    applied(navHistory->execute(take(ed::NoteEntry::addChordNote(*nav,chordEntry,{4,0}))));
    const auto c4=take(nav->entries(s1m1))[0],e4=take(nav->entries(s1m1))[1],g4=take(nav->entries(s1m3))[0];
    const auto rest7=take(nav->entries(s7m1))[0],half3=take(nav->entries(s3m1))[0];
    const auto navRevision=nav->snapshot().revision();const auto navXmlBefore=nav->snapshot().currentXml();
    const bool navDirty=nav->isDirty(),navNeedsSave=nav->needsSave();const auto navLabel=navHistory->undoLabel()->text();
    auto& sel=navHistory->selection();
    auto selected=[&](const ed::SelectionValue& value){return sel.value()==value;};
    auto cellValue=[&](int staff,int measure){auto e=ed::MusicalEndpoint{nav->token(),0,std::int16_t(staff),std::int16_t(measure)};return ed::SelectionValue{ed::MusicalRange{e,e,1,1}};};
    using ed::Direction;
    require(bool(sel.stepEntry(Direction::Forward,s1m1)) && selected(c4.handle),"Forward from empty selection");
    require(bool(sel.stepEntry(Direction::Forward,s1m1)) && selected(e4.handle),"Next entry by onset");
    require(bool(sel.stepEntry(Direction::Forward,s1m1)) && selected(cellValue(1,2)),"Empty measure must remain reachable as a cell");
    require(bool(sel.stepEntry(Direction::Forward,s1m1)) && selected(g4.handle),"Crossing measures");
    require(bool(sel.stepEntry(Direction::Forward,s1m1)) && selected(g4.handle),"Score limit changed selection");
    require(bool(sel.stepEntry(Direction::Backward,s1m1)) && selected(cellValue(1,2)) &&
        bool(sel.stepEntry(Direction::Backward,s1m1)) && selected(e4.handle),"Backward navigation");
    require(bool(sel.stepStaff(Direction::Forward,s1m1)) && selected(half3.handle),"Staff navigation used native ID order or wrong onset");
    require(bool(sel.select(e4.handle)) && bool(sel.stepStaff(Direction::Backward,s1m1)) && selected(rest7.handle) &&
        bool(sel.stepStaff(Direction::Backward,s1m1)) && selected(rest7.handle),"Upward staff navigation/limit");
    require(bool(sel.select(e4.handle)) && bool(sel.extendStep(false,Direction::Forward,s1m1)) &&
        std::get<ed::MusicalRange>(sel.value()).anchor.measure==1 && std::get<ed::MusicalRange>(sel.value()).focus.measure==2 &&
        std::get<ed::MusicalRange>(sel.value()).layerMask==1 && std::get<ed::MusicalRange>(sel.value()).voiceMask==1,"Entry extension must carry explicit masks");
    require(bool(sel.extendStep(true,Direction::Backward,s1m1)) && sel.contains(rest7.handle) && !sel.contains(half3.handle),"Staff extension order");
    const auto cells=sel.cells();
    require(cells.size()==4 && cells[0].staff==7 && cells[0].measure==1 && cells[1].measure==2 && cells[2].staff==1 && cells[3].measure==2,"Range cells order");
    require(bool(sel.extendStep(false,Direction::Backward,s1m1)) && bool(sel.extendStep(false,Direction::Backward,s1m1)) &&
        std::get<ed::MusicalRange>(sel.value()).anchor==ed::MusicalEndpoint{nav->token(),0,1,1} &&
        std::get<ed::MusicalRange>(sel.value()).focus==ed::MusicalEndpoint{nav->token(),0,7,1},"Direction reversal lost the anchor or crossed the score limit");
    require(bool(sel.select(chordEntry)) && bool(sel.stepChord(Direction::Forward)) && selected(c4.notes[0].handle) &&
        bool(sel.stepChord(Direction::Forward)) && selected(c4.notes[1].handle) && bool(sel.stepChord(Direction::Forward)) &&
        selected(c4.notes[0].handle) && bool(sel.stepChord(Direction::Backward)) && selected(c4.notes[1].handle),"Chord member cycling");
    require(bool(sel.select(rest7.handle)) && !sel.stepChord(Direction::Forward),"A rest offered chord members");
    require(bool(sel.selectAll(s1m1)) && std::get<ed::MusicalRange>(sel.value()).anchor==ed::MusicalEndpoint{nav->token(),0,7,1} &&
        std::get<ed::MusicalRange>(sel.value()).focus==ed::MusicalEndpoint{nav->token(),0,3,3} && sel.cells().size()==9,"Select All");
    const MusicalContext part1{1,3,1,1,1};sel.clear();
    require(bool(sel.stepStaff(Direction::Forward,part1)) && std::holds_alternative<EntryHandle>(sel.value()) &&
        std::get<EntryHandle>(sel.value()).context.staff==7 && std::get<EntryHandle>(sel.value()).context.part==1,"Part staff order navigation");
    sel.clear();
    require(nav->snapshot().revision()==navRevision && nav->snapshot().currentXml()==navXmlBefore && nav->isDirty()==navDirty &&
        nav->needsSave()==navNeedsSave && navHistory->undoLabel()->text()==navLabel,"Selection-only navigation changed music, history or save state");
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
namespace ly = finalerev::layout;
struct TestMetrics final : ly::FontMetrics {
    bool missingFont{}, missingGlyph{}, invalid{};
    std::optional<ly::FontId> resolve(const std::string& name) override {
        if(missingFont)return {};return ly::FontId{name,"controlled-1","test-only"};
    }
    std::optional<ly::GlyphMetric> glyph(const ly::FontId&,char32_t cp,double size) override {
        if(missingGlyph)return {};
        double scale=size/96,width=24,height=24,y=-12;
        if(cp==ly::glyphCodepoint("gClef")){width=48;height=168;y=-108;}
        else if(cp==ly::glyphCodepoint("fClef")||cp==ly::glyphCodepoint("cClef")){width=48;height=96;y=-48;}
        else if(cp==ly::glyphCodepoint("accidentalSharp")||cp==ly::glyphCodepoint("accidentalFlat")||cp==ly::glyphCodepoint("accidentalNatural")){width=18;height=60;y=-30;}
        else if(cp==ly::glyphCodepoint("augmentationDot")){width=8;height=8;y=-4;}
        return ly::GlyphMetric{std::uint32_t(cp),width*scale,{0,y*scale,width*scale,invalid?std::numeric_limits<double>::quiet_NaN():height*scale}};
    }
    std::optional<ly::ShapedText> shape(const std::string& text,double size) override {
        ly::ShapedText result;result.advance=text.size()*size/2;result.ink={0,-size*.8,result.advance,size};
        ly::TextRun run{{"Helvetica","controlled-1","test-only"},{}};
        for(std::size_t i=0;i<text.size();++i)run.glyphs.push_back({std::uint32_t(static_cast<unsigned char>(text[i])),{i*size/2,0},{i*size/2,-size*.8,size/2,size}});
        result.runs.push_back(std::move(run));return result;
    }
    std::string fingerprint() const override{return "controlled-metrics-1";}
};
static std::vector<const ly::Primitive*> glyphs(const ly::DisplayList& list,const std::string& semantic) {
    std::vector<const ly::Primitive*> result;
    for(const auto& p:list.primitives)if(const auto* g=std::get_if<ly::MusicGlyph>(&p.drawing);g&&g->semantic==semantic)result.push_back(&p);
    return result;
}
static void goodLayout(const ly::DisplayList& list) {
    if(list.outcome==ly::Outcome::Failed){for(auto& d:list.diagnostics)std::cerr<<d.message()<<" "<<d.value<<'\n';}
    require(list.outcome!=ly::Outcome::Failed && list.outcome!=ly::Outcome::Cancelled,"Layout failed");
    require(!list.pages.empty(),"Missing page geometry");
    require(list.primitives.size()==list.hits.size(),"Primitive/hit count");
    for(const auto& hit:list.hits)require(hit.ink.valid()&&hit.pick.valid()&&hit.pick.contains({hit.ink.x,hit.ink.y})&&hit.pick.contains({hit.ink.right(),hit.ink.bottom()}),"Pick bounds exclude ink");
    for(const auto& p:list.pages)require(p.first+p.count<=list.primitives.size(),"Page slice outside display list");
}
static void layoutTests(const fs::path& inputs,const fs::path& evidence={}) {
    using namespace finalerev;using ly::PageLayout;
    Scratch scratch;TestMetrics metrics;const MusicalContext c{0,1,1,1,1};
    auto doc=MusicDocument::create("Layout 楽譜");auto history=take(ed::UndoHistory::attach(doc));
    auto initial=take(doc->snapshot().scoreView());auto blank=PageLayout::build(*initial,metrics);goodLayout(*blank);
    require(blank->outcome==ly::Outcome::CompleteForSubset && glyphs(*blank,"gClef").size()==1,"New clef coverage");
    require(glyphs(*blank,"timeSig4").size()==2 && initial->measures.size()==1,"New meter not drawn");
    require(glyphs(*blank,"restWhole").size()==1 && glyphs(*blank,"restWhole")[0]->source.entry==0,
        "Default measure rest must not fabricate an entry identity");
    for(const auto& r:blank->regions)if(r.source.kind==ly::SourceKind::Staff)
        require(std::abs(std::get<ly::MusicGlyph>(glyphs(*blank,"restWhole")[0]->drawing).origin.y-r.bounds.y-24)<1e-6,
            "Whole rest must hang from the fourth staff line");
    require(!doc->isDirty() && doc->needsSave(),"Viewing changes save state");
    // Printing consumes the same immutable page list and never changes the document.
    ly::PrintSettings sheet;auto print=ly::planPrint(*blank,sheet);
    require(bool(print)&&print->pages.size()==1&&print->pages[0].sourcePage==0,"New print plan");
    require(print->pages[0].pointsPerEvpu*288==72&&print->pages[0].sheet==ly::Rect{0,0,612,792},"EVPU physical units");
    sheet.imageable={18,18,576,756};sheet.scale=ly::PrintScale::Actual;
    auto untitled=*initial;untitled.title.clear();auto untitledList=PageLayout::build(untitled,metrics);
    require(bool(ly::planPrint(*untitledList,sheet)),"Actual size rejects harmless paper margins");
    sheet.margins.left=600;require(!ly::planPrint(*blank,sheet),"Clipping settings accepted");
    sheet={};sheet.width=792;sheet.height=612;sheet.imageable={12,24,750,560};sheet.margins={30,48,36,24};
    print=ly::planPrint(*blank,sheet);require(bool(print)&&print->pages[0].sheet.width==792&&print->pages[0].clip.x==24,"Landscape/asymmetric margins");
    auto placement=print->pages[0];
    require(std::abs(placement.pointsPerEvpu-(612.0-36-30)/3168)<1e-9,"Fit uses printable height exactly once");
    sheet={};sheet.width=std::numeric_limits<double>::infinity();require(!ly::planPrint(*blank,sheet),"Nonfinite paper accepted");
    sheet={};sheet.margins.top=-1;require(!ly::planPrint(*blank,sheet),"Negative margin accepted");
    for(auto range:{std::pair<std::size_t,std::size_t>{0,1},{2,1},{1,2}}){sheet={};sheet.range=range;require(!ly::planPrint(*blank,sheet),"Invalid print range");}
    auto trailing=*initial;trailing.pages.assign(3,trailing.defaults);
    trailing.pages[0].firstSystem=1;trailing.pages[1].firstSystem=99;trailing.pages[2].firstSystem=100;
    auto trimmed=PageLayout::build(trailing,metrics);require(trimmed->pages.size()==1,"Unused nonblank trailing pages retained");
    trailing.pages.back().blank=true;auto intentional=PageLayout::build(trailing,metrics);
    require(intentional->pages.size()==3&&intentional->pages.back().count==0,"Explicit blank page lost or unused page fabricated");
    require(ly::planPrint(*intentional,{})->pages.size()==3,"Print dropped intentional blank page");
    sheet={};sheet.range={{3,3}};
    require(ly::planPrint(*intentional,sheet)->pages.front().sourcePage==2,"Selecting an intentional blank page lost its source index");
    auto mixed=*blank;auto secondPage=mixed.pages.front();secondPage.number=2;secondPage.first=mixed.primitives.size();
    auto repeated=mixed.primitives;for(auto& p:repeated)p.page=1;
    mixed.primitives.insert(mixed.primitives.end(),repeated.begin(),repeated.end());mixed.pages.push_back(secondPage);
    mixed.pages.front().bounds={0,0,4000,4000};sheet={};sheet.scale=ly::PrintScale::Actual;
    require(!ly::planPrint(mixed,sheet),"Mixed-page fixture must clip at Actual size");sheet.range={{2,2}};
    auto selected=ly::planPrint(mixed,sheet);
    require(selected&&selected->pages.size()==1&&selected->pages[0].sourcePage==1,"Unselected clipping blocked a fitting page range");
    for(auto code:{localization::TextId::LayoutMissingGlyph,localization::TextId::LayoutOmitted,localization::TextId::LayoutLegacyCoverage,localization::TextId::LayoutMoreDiagnostics}) {
        auto bad=*blank;bad.outcome=ly::Outcome::Partial;bad.diagnostics.push_back({code});require(!ly::planPrint(bad,{}),"Unsupported partial print accepted");
    }
    for(auto code:{localization::TextId::LayoutReflow,localization::TextId::LayoutFontSubstitution,localization::TextId::LayoutTextFontSubstitution}) {
        auto notice=*blank;notice.outcome=ly::Outcome::Partial;notice.diagnostics.push_back({code});
        require(ly::planPrint(notice,{})->warnings.size()==1,"Safe warning lost");
    }
    auto invalidPrint=*blank;invalidPrint.outcome=ly::Outcome::Partial;require(!ly::planPrint(invalidPrint,{}),"Unexplained partial accepted");
    invalidPrint=*blank;invalidPrint.primitives[0].source.kind=ly::SourceKind::Diagnostic;require(!ly::planPrint(invalidPrint,{}),"Diagnostic marker accepted");
    invalidPrint=*blank;invalidPrint.primitives[0].ink.x=-100;require(!ly::planPrint(invalidPrint,{}),"Out-of-page ink accepted");
    invalidPrint=*blank;invalidPrint.pages[0].count=invalidPrint.primitives.size()+1;require(!ly::planPrint(invalidPrint,{}),"Invalid page slice accepted");
    invalidPrint=*blank;for(auto& primitive:invalidPrint.primitives)if(auto g=std::get_if<ly::MusicGlyph>(&primitive.drawing))g->glyph=0;
    require(!ly::planPrint(invalidPrint,{}),"Missing music glyph accepted");
    invalidPrint=*blank;std::erase_if(invalidPrint.primitives,[](const auto& p){return std::holds_alternative<ly::MusicGlyph>(p.drawing);});
    invalidPrint.pages[0].count=invalidPrint.primitives.size();require(!ly::planPrint(invalidPrint,{}),"Staff lines and text alone claimed meaningful music");
    invalidPrint=*blank;
    for(auto& primitive:invalidPrint.primitives)if(auto text=std::get_if<ly::Text>(&primitive.drawing))
        for(auto& run:text->shaped.runs)for(auto& glyph:run.glyphs)glyph.glyph=0;
    require(!ly::planPrint(invalidPrint,{}),"Missing shaped-text glyph accepted");
    for(auto outcome:{ly::Outcome::Failed,ly::Outcome::Cancelled}){invalidPrint=*blank;invalidPrint.outcome=outcome;require(!ly::planPrint(invalidPrint,{}),"Failed/cancelled layout accepted");}

    std::vector<std::shared_ptr<const ly::DisplayList>> notifications;
    auto subscription=doc->subscribe([&](const DocumentChange& change){if(change.pitch||change.timing||change.layout)notifications.push_back(PageLayout::build(*take(doc->snapshot().scoreView()),metrics));});
    applied(history->execute(take(ed::NoteEntry::insertNote(*doc,{c,{0,1},{}},{0,1},{1024,0}))));
    auto view=take(doc->snapshot().scoreView());auto first=PageLayout::build(*view,metrics);goodLayout(*first);
    require(view->measures[0].staves[0].entries[0].notes[0].staffPosition==-10,"C4 staff coordinate convention");
    auto note=take(doc->entries(c))[0].notes[0].handle;
    require(glyphs(*first,"noteheadBlack").size()==1 && glyphs(*first,"accidentalSharp").size()==1,"Current edited note/accidental absent");
    require(glyphs(*first,"noteheadBlack")[0]->source.editableNote==note,"Hit note identity lost");
    auto oldY=glyphs(*first,"noteheadBlack")[0]->ink.y;
    auto frozenPrint=ly::planPrint(*first,{});require(bool(frozenPrint),"Edited music print preflight");
    applied(history->execute(take(ed::NoteEntry::changePitch(*doc,note,{2,0}))));
    auto changed=notifications.back();require(glyphs(*changed,"noteheadBlack")[0]->ink.y==oldY-24,"Pitch refresh moves wrong direction/distance");
    require(glyphs(*changed,"accidentalSharp").empty(),"Stale showAcci rendered after pitch edit");
    require(view->measures[0].staves[0].entries[0].notes[0].pitch==WrittenPitch{0,1},"Old immutable view changed");
    auto changedPrint=ly::planPrint(*changed,{});require(bool(changedPrint),"Changed music print preflight");
    require(glyphs(*first,"noteheadBlack")[0]->ink.y==oldY&&
        std::abs((glyphs(*changed,"noteheadBlack")[0]->ink.y-oldY)*changedPrint->pages[0].pointsPerEvpu+6)<1e-6,"Print uses stale pitch or wrong physical distance");
    applied(history->undo());require(glyphs(*notifications.back(),"noteheadBlack")[0]->ink.y==oldY,"Undo geometry");
    applied(history->redo());require(glyphs(*notifications.back(),"accidentalSharp").empty(),"Redo geometry");
    applied(history->execute(take(ed::NoteEntry::addChordNote(*doc,note.parent,{3,0}))));
    auto chord=PageLayout::build(*take(doc->snapshot().scoreView()),metrics);auto heads=glyphs(*chord,"noteheadBlack");
    require(heads.size()==2 && std::abs(heads[0]->ink.x-heads[1]->ink.x)>=24,"Chord seconds not displaced");
    applied(history->execute(take(ed::NoteEntry::insertRest(*doc,{c,{1,4},{}},{512,1}))));
    auto rests=PageLayout::build(*take(doc->snapshot().scoreView()),metrics);goodLayout(*rests);
    require(glyphs(*rests,"rest8th").size()==1 && !glyphs(*rests,"augmentationDot").empty(),"Dotted rest absent");
    require(take(doc->snapshot().scoreView())->measures[0].staves[0].entries.back().restPosition==-4,
        "New score floating rest must use the middle staff line");
    auto pickup=MusicDocument::create();auto pickupHistory=take(ed::UndoHistory::attach(pickup));
    applied(pickupHistory->execute(take(ed::NoteEntry::insertRest(*pickup,{c,{0,1},{}},{1024,0}))));
    integration::XmlPatch shortMeasure(pickup->snapshot().currentXml());
    shortMeasure.scalar(*shortMeasure.record("others","measSpec",{{"cmper",1}}),"beats",1);
    container(scratch.path/"short-rest.musx",shortMeasure.xml());auto shortDoc=MusicDocument::open(scratch.path/"short-rest.musx");
    auto shortView=take(shortDoc->snapshot().scoreView());auto shortList=PageLayout::build(*shortView,metrics);goodLayout(*shortList);
    require(glyphs(*shortList,"restQuarter").size()==1 && glyphs(*shortList,"restWhole").empty(),"Quarter rest changed written duration");
    integration::XmlPatch emptyPickup(MusicDocument::create()->sourceXml());
    emptyPickup.insert(*emptyPickup.child(0,"options"),"<miscOptions><pickupValue>1024</pickupValue></miscOptions>");
    container(scratch.path/"pickup-rest.musx",emptyPickup.xml());auto pickupDoc=MusicDocument::open(scratch.path/"pickup-rest.musx");
    auto pickupList=PageLayout::build(*take(pickupDoc->snapshot().scoreView()),metrics);goodLayout(*pickupList);
    require(glyphs(*pickupList,"restQuarter").size()==1 && glyphs(*pickupList,"restWhole").empty(),"Default pickup rest lost its actual value");
    take(save::saveDocument(*doc,scratch.path/"current.fluidic"));
    auto reopened=MusicDocument::open(scratch.path/"current.fluidic");auto native=PageLayout::build(*take(reopened->snapshot().scoreView()),metrics);goodLayout(*native);
    require(glyphs(*native,"noteheadBlack").size()==2 && glyphs(*native,"rest8th").size()==1,"Native reopen layout used stale original");
    require(take(reopened->snapshot().scoreView())->measures[0].staves[0].entries.back().restPosition==-4,
        "Native reopen lost New rest defaults");
    container(scratch.path/"current.ftmx",doc->snapshot().currentXml());
    auto ftmx=MusicDocument::open(scratch.path/"current.ftmx");auto bytes=ftmx->originalBytes();
    goodLayout(*PageLayout::build(*take(ftmx->snapshot().scoreView()),metrics));require(bytes==read(scratch.path/"current.ftmx"),"FTMX source changed");
    require(!doc->snapshot().scoreView(99),"Unknown layout part accepted");
    // Same-rational-time alignment across layers, actual accidental state, forced
    // natural cancellation, measure reset, and imported source retention.
    auto seed=MusicDocument::create();auto seedHistory=take(ed::UndoHistory::attach(seed));
    for(unsigned i=0;i<4;++i)applied(seedHistory->execute(take(ed::NoteEntry::insertNote(*seed,{c,{i,8},{}},{int(i),i==0?1:0},{512,0}))));
    integration::XmlPatch graceXml(seed->snapshot().currentXml());
    graceXml.flag(*graceXml.record("entries","entry",{{"entnum",1}}),"graceNote",true);
    container(scratch.path/"grace-layout.musx",graceXml.xml());auto graceDoc=MusicDocument::open(scratch.path/"grace-layout.musx");
    auto graceList=PageLayout::build(*take(graceDoc->snapshot().scoreView()),metrics);goodLayout(*graceList);
    require(graceList->outcome==ly::Outcome::Partial && glyphs(*graceList,"noteheadBlack").size()==3,
        "Unsupported zero-duration grace note must preserve the ordinary notes");
    integration::XmlPatch zeroTuplet(seed->snapshot().currentXml());
    zeroTuplet.flag(*zeroTuplet.record("entries","entry",{{"entnum",1}}),"tupletStart",true);
    zeroTuplet.insert(*zeroTuplet.child(0,"details"),"<tupletDef entnum=\"1\" inci=\"0\"><symbolicNum>1</symbolicNum><symbolicDur>512</symbolicDur><refNum>0</refNum><refDur>512</refDur></tupletDef>");
    container(scratch.path/"zero-tuplet.musx",zeroTuplet.xml());auto zeroDoc=MusicDocument::open(scratch.path/"zero-tuplet.musx");
    auto zeroList=PageLayout::build(*take(zeroDoc->snapshot().scoreView()),metrics);goodLayout(*zeroList);
    require(zeroList->outcome==ly::Outcome::Partial && glyphs(*zeroList,"noteheadBlack").size()==3,
        "Unsupported zero-length tuplet must preserve the ordinary notes");
    integration::XmlPatch xml(seed->snapshot().currentXml());
    xml.flag(*xml.record("entries","entry",{{"entnum",1}}),"tupletStart",true);
    xml.insert(*xml.child(0,"details"),"<tupletDef entnum=\"1\" inci=\"0\"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur><numStyle>number</numStyle><brackStyle>bracket</brackStyle><posStyle>beamSide</posStyle></tupletDef>");
    container(scratch.path/"tuplet.musx",xml.xml());auto tuples=MusicDocument::open(scratch.path/"tuplet.musx");
    auto tupleView=take(tuples->snapshot().scoreView());auto tupleList=PageLayout::build(*tupleView,metrics);goodLayout(*tupleList);
    require(tupleView->measures[0].staves[0].tuplets.size()==1 && tupleView->measures[0].staves[0].entries[1].onset==Rational{1,12},"Tuplet projection timing/span");
    require(std::any_of(tupleList->primitives.begin(),tupleList->primitives.end(),[](const auto& p){return p.source.kind==ly::SourceKind::Tuplet;}),"Tuplet label absent");
    auto down=*tupleView;
    for(auto& e:down.measures[0].staves[0].entries)e.up=false;
    auto downList=PageLayout::build(down,metrics);goodLayout(*downList);
    double staffBottom=0;for(const auto& r:downList->regions)if(r.source.kind==ly::SourceKind::Staff)staffBottom=r.bounds.bottom();
    for(const auto& p:downList->primitives)if(p.source.kind==ly::SourceKind::Tuplet)require(p.ink.y>staffBottom,"Downstem tuplet placed above staff");
    // Ordinary key and numeric-meter boundaries through actual imports.
    for(int fifths=-7;fifths<=7;++fifths) {
        integration::XmlPatch k(MusicDocument::create()->sourceXml());
        k.scalar(*k.child(*k.record("others","measSpec",{{"cmper",1}}),"keySig"),"key",fifths<0?256+fifths:fifths);
        container(scratch.path/"key.musx",k.xml());auto kd=MusicDocument::open(scratch.path/"key.musx");
        auto kv=take(kd->snapshot().scoreView());auto kl=PageLayout::build(*kv,metrics);goodLayout(*kl);
        require(kv->measures[0].staves[0].fifths==fifths,"Key fifths changed");
        require(glyphs(*kl,fifths<0?"accidentalFlat":"accidentalSharp").size()==std::size_t(std::abs(fifths)),"Key glyph count");
    }
    for(int denominator:{1,2,4,8,16,32,64})for(int numerator:{1,32}) {
        integration::XmlPatch meter(MusicDocument::create()->sourceXml());
        meter.scalar(*meter.record("others","measSpec",{{"cmper",1}}),"beats",numerator);
        meter.scalar(*meter.record("others","measSpec",{{"cmper",1}}),"divbeat",4096/denominator);
        container(scratch.path/"meter.musx",meter.xml());auto md=MusicDocument::open(scratch.path/"meter.musx");
        auto mv=take(md->snapshot().scoreView());goodLayout(*PageLayout::build(*mv,metrics));
        require(mv->measures[0].staves[0].numerator==numerator && mv->measures[0].staves[0].denominator==denominator,"Numeric meter changed");
    }
    for(bool cut:{false,true}) {
        integration::XmlPatch meter(MusicDocument::create()->sourceXml());
        meter.insert(*meter.child(0,"options"),"<timeSignatureOptions><timeSigDoAbrvCommon/><timeSigDoAbrvCut/></timeSignatureOptions>");
        meter.scalar(*meter.record("others","measSpec",{{"cmper",1}}),"beats",cut?2:4);
        meter.scalar(*meter.record("others","measSpec",{{"cmper",1}}),"divbeat",cut?2048:1024);
        container(scratch.path/"abbreviated.musx",meter.xml());auto md=MusicDocument::open(scratch.path/"abbreviated.musx");
        auto ml=PageLayout::build(*take(md->snapshot().scoreView()),metrics);goodLayout(*ml);
        require(glyphs(*ml,cut?"timeSigCutCommon":"timeSigCommon").size()==1,"Abbreviated meter lost");
    }
    integration::XmlPatch transposed(seed->snapshot().currentXml());
    transposed.insert(*transposed.record("others","staffSpec",{{"cmper",1}}),"<transposition><keysig><interval>1</interval><adjust>2</adjust></keysig></transposition>");
    container(scratch.path/"transposed.musx",transposed.xml());auto transDoc=MusicDocument::open(scratch.path/"transposed.musx");
    auto transView=take(transDoc->snapshot().scoreView());goodLayout(*PageLayout::build(*transView,metrics));
    require(transView->measures[0].staves[0].fifths==2 && transView->measures[0].staves[0].entries[0].notes[0].pitch==WrittenPitch{1,1},"B-flat written transposition lost");
    auto layered=MusicDocument::create();auto layers=take(ed::UndoHistory::attach(layered));
    auto c2=c;c2.layer=2;
    applied(layers->execute(take(ed::NoteEntry::insertNote(*layered,{c,{0,1},{}},{0,1},{1024,0}))));
    applied(layers->execute(take(ed::NoteEntry::insertNote(*layered,{c,{1,4},{}},{0,0},{1024,0}))));
    applied(layers->execute(take(ed::NoteEntry::insertRest(*layered,{c2,{0,1},{}},{512,0}))));
    applied(layers->execute(take(ed::NoteEntry::insertNote(*layered,{c2,{1,8},{}},{0,1},{512,0}))));
    auto layerList=PageLayout::build(*take(layered->snapshot().scoreView()),metrics);goodLayout(*layerList);
    require(glyphs(*layerList,"accidentalSharp").size()==1 && glyphs(*layerList,"accidentalNatural").size()==1,"Cross-layer accidental state or natural cancellation lost");
    integration::XmlPatch beams(seed->snapshot().currentXml());
    for(int id=1;id<=4;++id) {
        beams.scalar(*beams.record("entries","entry",{{"entnum",id}}),"dura",256);
        if(id>1)beams.flag(*beams.record("entries","entry",{{"entnum",id}}),"beam",false);
    }
    beams.flag(*beams.record("entries","entry",{{"entnum",3}}),"secBeam",true);
    container(scratch.path/"beams.musx",beams.xml());auto bd=MusicDocument::open(scratch.path/"beams.musx");
    auto bv=take(bd->snapshot().scoreView());auto bl=PageLayout::build(*bv,metrics);goodLayout(*bl);
    require(bv->measures[0].staves[0].entries[2].secondaryBreak==2 &&
        std::any_of(bl->primitives.begin(),bl->primitives.end(),[](const auto& p){return std::holds_alternative<ly::Polygon>(p.drawing);}),"Ordinary beams/secondary break absent");
    auto unsupported=*bv;unsupported.measures[0].staves[0].entries.front().supported=false;unsupported.partial=true;
    auto withheld=PageLayout::build(unsupported,metrics);goodLayout(*withheld);
    require(withheld->outcome==ly::Outcome::Partial && glyphs(*withheld,"noteheadBlack").size()==3,"Unsupported entry fabricated music");
    // Exercise every declared duration and clef through the real imported model.
    for(auto [middle,anchor,name]:{std::tuple{-10,-6,"gClef"},std::tuple{2,-2,"fClef"},std::tuple{-4,-4,"cClef"},std::tuple{-2,-2,"cClef"}}) {
        auto source=MusicDocument::create();integration::XmlPatch clefXml(source->sourceXml());
        auto options=*clefXml.child(0,"options"),clefs=*clefXml.child(options,"clefOptions");
        auto def=*clefXml.child(clefs,"clefDef");clefXml.scalar(def,"adjust",middle);
        clefXml.scalar(*clefXml.child(*clefXml.child(*clefXml.child(0,"options"),"clefOptions"),"clefDef"),"clefYDisp",anchor);
        container(scratch.path/"clef.musx",clefXml.xml());auto cd=MusicDocument::open(scratch.path/"clef.musx");
        auto output=PageLayout::build(*take(cd->snapshot().scoreView()),metrics);goodLayout(*output);require(glyphs(*output,name).size()==1,"Standard clef projection");
    }
    for(std::uint32_t duration:{8192,4096,2048,1024,512,256,128,64})for(unsigned dots:{0,1,2,3}) {
        integration::XmlPatch durationXml(seed->snapshot().currentXml());
        auto m=*durationXml.record("others","measSpec",{{"cmper",1}});durationXml.scalar(m,"beats",32);
        auto entry=*durationXml.record("entries","entry",{{"entnum",1}});
        durationXml.scalar(entry,"dura",int(duration*2-(duration>>dots)));
        // Only the first entry changes; dependencies calculate subsequent onsets.
        container(scratch.path/"duration.musx",durationXml.xml());auto d=MusicDocument::open(scratch.path/"duration.musx");
        auto dv=take(d->snapshot().scoreView());auto output=PageLayout::build(*dv,metrics);goodLayout(*output);
        require(dv->measures[0].staves[0].entries[0].written==WrittenDuration{duration,dots},"Duration projection");
        require(!glyphs(*output,ly::headGlyph(duration)).empty(),"Duration glyph absent");
    }
    integration::XmlPatch atlasXml(MusicDocument::create()->sourceXml());
    for(int staff:{3,7})atlasXml.insert(*atlasXml.child(0,"others"),"<staffSpec cmper=\""+std::to_string(staff)+"\"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>0</defaultClef><wRestOffset>-4</wRestOffset><otherRestOffset>-4</otherRestOffset></staffSpec>");
    for(int m:{2,3,4})atlasXml.insert(*atlasXml.child(0,"others"),"<measSpec cmper=\""+std::to_string(m)+"\"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat><width>500</width></measSpec>");
    atlasXml.insert(*atlasXml.child(0,"others"),"<partDef cmper=\"1\"/><partDef cmper=\"2\"/><measSpec cmper=\"1\" part=\"1\" shared=\"true\"><width>500</width></measSpec><measSpec cmper=\"1\" part=\"2\" shared=\"true\"><width>600</width></measSpec>");
    for(int system:{0,1,2,3}){int i=0;for(int staff:{7,1,3}){atlasXml.insert(*atlasXml.child(0,"others"),"<instUsed cmper=\""+std::to_string(system)+"\" inci=\""+std::to_string(i)+"\"><inst>"+std::to_string(staff)+"</inst><distFromTop>"+std::to_string(-i*240)+"</distFromTop></instUsed>");++i;}}
    int incident=0;for(int staff:{3,7,1})atlasXml.insert(*atlasXml.child(0,"others"),"<instUsed cmper=\"0\" inci=\""+std::to_string(incident++)+"\" part=\"1\" shared=\"false\"><inst>"+std::to_string(staff)+"</inst></instUsed>");
    atlasXml.insert(*atlasXml.child(0,"others"),"<instUsed cmper=\"0\" inci=\"0\" part=\"2\" shared=\"false\"><inst>7</inst></instUsed>");
    for(int system:{1,2,3})atlasXml.insert(*atlasXml.child(0,"others"),"<staffSystemSpec cmper=\""+std::to_string(system)+"\"><startMeas>"+std::to_string(system)+"</startMeas><endMeas>"+std::to_string(system==3?5:system+1)+"</endMeas><ssysPercent>75</ssysPercent><staffHeight>6144</staffHeight><distanceToPrev>-144</distanceToPrev></staffSystemSpec>");
    for(int page:{1,2})atlasXml.insert(*atlasXml.child(0,"others"),"<pageSpec cmper=\""+std::to_string(page)+"\"><height>3168</height><width>2448</width><percent>80</percent><firstSystem>"+std::to_string(page==1?1:3)+"</firstSystem><margTop>-144</margTop><margLeft>144</margLeft><margBottom>144</margBottom><margRight>-144</margRight></pageSpec>");
    container(scratch.path/"atlas.musx",atlasXml.xml());auto atlas=MusicDocument::open(scratch.path/"atlas.musx");auto atlasHistory=take(ed::UndoHistory::attach(atlas));
    for(int staff:{7,1,3})for(int measure:{1,2}) {
        MusicalContext context{0,std::int16_t(staff),std::int16_t(measure),1,1};
        applied(atlasHistory->execute(take(ed::NoteEntry::insertNote(*atlas,{context,{0,1},{}},{0,0},{4096,0}))));
    }
    auto atlasView=take(atlas->snapshot().scoreView());auto atlasList=PageLayout::build(*atlasView,metrics);goodLayout(*atlasList);
    auto atlasPrint=ly::planPrint(*atlasList,{});require(bool(atlasPrint)&&atlasPrint->pages.size()==2,"Multi-page printing");
    ly::PrintSettings lastSheet;lastSheet.range={{2,2}};auto lastPrint=ly::planPrint(*atlasList,lastSheet);
    require(bool(lastPrint)&&lastPrint->pages.size()==1&&lastPrint->pages[0].sourcePage==1,"Range mapped twice");
    require(atlasList->pages.size()==2 && glyphs(*atlasList,"noteheadWhole").size()==6,"Imported pagination omitted entries");
    require(std::abs(std::get<ly::MusicGlyph>(glyphs(*atlasList,"gClef")[0]->drawing).size-57.6)<1e-6,"Page/system scale applied incorrectly");
    auto firstStaff=std::find_if(atlasList->regions.begin(),atlasList->regions.end(),[](const auto& r){return r.source.kind==ly::SourceKind::Staff;});
    require(firstStaff!=atlasList->regions.end() && std::abs(firstStaff->bounds.y-201.6)<1e-6,"Imported top margin/distance scaled or shifted incorrectly");
    // Independent Finale 27.4.1 PDF reference: three systems, 82-EVPU staff
    // height, Hold Margins, 104-EVPU bottom clearance. Its vector staff lines
    // establish these physical anchors (one EVPU allows export rounding).
    auto anchors=*atlasView;
    anchors.pages.resize(1);anchors.pages[0].scale=1;anchors.pages[0].top=180;anchors.pages[0].left=288;
    for(std::size_t i=0;i<anchors.systems.size();++i) {
        auto& s=anchors.systems[i];s.page=1;s.scale=82.0/96;s.holdMargins=true;
        s.top=i?68:352;s.gap=i?76:0;s.bottom=104;s.left=i?0:144;
        s.staves={{7,0,1},{1,288,1},{3,576,1}};
    }
    auto anchorList=PageLayout::build(anchors,metrics);goodLayout(*anchorList);
    const std::array<double,3> finaleStaffTops{532.0416,1339.2288,2146.41696};std::size_t anchor=0;
    for(const auto& r:anchorList->regions)if(r.source.kind==ly::SourceKind::Staff && r.source.context.staff==7) {
        require(anchor<finaleStaffTops.size() && r.page==0 && std::abs(r.bounds.y-finaleStaffTops[anchor++])<1,
            "Imported system anchors drift from the independent Finale reference");
    }
    require(anchor==finaleStaffTops.size(),"Imported anchor comparison omitted a system");
    auto atlasHeads=glyphs(*atlasList,"noteheadWhole");double alignedX=atlasHeads[0]->ink.x;
    for(auto p:atlasHeads)if(p->source.context.measure==1)require(std::abs(p->ink.x-alignedX)<1e-6,"Simultaneous staves not aligned");
    auto partView=take(atlas->snapshot().scoreView(1));require(partView->staves[0].id==3 && partView->staves[1].id==7 && partView->staves[2].id==1,"Part staff order lost");
    auto narrow=take(atlas->snapshot().scoreView(2));require(narrow->staves.size()==1 && narrow->staves[0].id==7,"Part membership lost");
    auto partList=PageLayout::build(*narrow,metrics);goodLayout(*partList);
    auto partPrint=ly::planPrint(*partList,{});require(bool(partPrint),"Linked part output rejected");
    for(auto p:glyphs(*partList,"noteheadWhole"))require(p->source.context.staff==7 && p->source.context.part==2,"Excluded staff rendered in part");
    applied(atlasHistory->execute(take(ed::NoteEntry::changePartMeasureWidth(*atlas,{atlas->token(),1,1},700))));
    require(take(atlas->snapshot().scoreView(1))->measures[0].width==700 && take(atlas->snapshot().scoreView(2))->measures[0].width==600,"Part width projection leaked");
    applied(atlasHistory->undo());require(take(atlas->snapshot().scoreView(1))->measures[0].width==500,"Part width undo projection");
    integration::XmlPatch tied(atlas->snapshot().currentXml());
    auto from=take(atlas->entries({0,1,1,1,1}))[0],to=take(atlas->entries({0,1,2,1,1}))[0];
    tied.flag(*tied.child(*tied.record("entries","entry",{{"entnum",from.handle.entry}}),"note"),"tieStart",true);
    container(scratch.path/"tied.musx",tied.xml());auto td=MusicDocument::open(scratch.path/"tied.musx");auto tv=take(td->snapshot().scoreView());auto tl=PageLayout::build(*tv,metrics);goodLayout(*tl);
    require(std::count_if(tl->primitives.begin(),tl->primitives.end(),[](const auto& p){return p.source.kind==ly::SourceKind::Tie;})==2,"Resolved tie without target tieEnd must retain both system continuations");
    require(std::none_of(tl->diagnostics.begin(),tl->diagnostics.end(),[](const auto& d){return d.category==localization::TextId::NotationTie;}),
        "Resolved tie was reported unsupported solely because target tieEnd is absent");
    tied.flag(*tied.child(*tied.record("entries","entry",{{"entnum",to.handle.entry}}),"note"),"tieEnd",true);
    container(scratch.path/"tied-end.musx",tied.xml());
    auto tiedEndList=PageLayout::build(*take(MusicDocument::open(scratch.path/"tied-end.musx")->snapshot().scoreView()),metrics);
    require(std::count_if(tiedEndList->primitives.begin(),tiedEndList->primitives.end(),[](const auto& p){return p.source.kind==ly::SourceKind::Tie;})==2,
        "Explicit tieEnd changed the resolved tie geometry");
    // Controlled invalid geometry and unknown retained data cannot claim a complete view.
    auto malformed=*atlasView;malformed.systems[1].first=1;require(PageLayout::build(malformed,metrics)->outcome==ly::Outcome::Partial,"Overlapping ranges not diagnosed");
    integration::XmlPatch unknownXml(seed->snapshot().currentXml());unknownXml.insert(*unknownXml.child(0,"others"),"<unknownVisibleRecord cmper=\"1\"/>");
    container(scratch.path/"unknown-layout.musx",unknownXml.xml());auto unknownDoc=MusicDocument::open(scratch.path/"unknown-layout.musx");
    require(PageLayout::build(*take(unknownDoc->snapshot().scoreView()),metrics)->outcome==ly::Outcome::Partial,"Unknown retained extension silently accepted");
    auto legacyPath=inputs/"legacy-mus/F100-note.mus";auto legacyBytes=read(legacyPath);auto legacy=MusicDocument::open(legacyPath);
    for(const auto* name:{"beamovers.musx","multimeas_beam.musx"}) {
        auto overbar=MusicDocument::open(inputs/name);auto overbarList=PageLayout::build(*take(overbar->snapshot().scoreView()),metrics);
        goodLayout(*overbarList);require(overbarList->outcome==ly::Outcome::Partial && !glyphs(*overbarList,"noteheadBlack").empty(),
            "Cross-barline construction must retain safe music and report omitted regions");
    }
    auto legacyView=take(legacy->snapshot().scoreView());auto legacyList=PageLayout::build(*legacyView,metrics);goodLayout(*legacyList);
    require(legacyView->legacy && !glyphs(*legacyList,"noteheadBlack").empty(),"Legacy real note layout absent");
    const auto& legacyNote=legacyView->measures[0].staves[0].entries[0].notes[0];
    require(glyphs(*legacyList,"noteheadBlack").size()==1 && legacyNote.pitch==WrittenPitch{3,1} && legacyNote.staffPosition==-7,"Pinned legacy F-sharp4 semantic geometry changed");
    require(read(legacyPath)==legacyBytes && legacy->sourceXml().empty(),"Legacy projection depends on fabricated XML");
    for(const auto& p:legacyList->primitives)if(p.source.kind==ly::SourceKind::Note)require(!p.source.editableNote,"Ambiguous legacy note advertised editable");
    auto key=first->key;require(ly::canPublish(key,key),"Current output rejected");
    for(int mutation=0;mutation<7;++mutation){auto other=key;switch(mutation){case 0:++other.revision;break;case 1:++other.document.serial;break;case 2:++other.part;break;case 3:++other.generation;break;case 4:other.fonts+="changed";break;case 5:other.options+="changed";break;case 6:++other.coverageVersion;}require(!ly::canPublish(key,other),"Stale full key accepted");}
    TestMetrics missing;missing.missingFont=true;require(PageLayout::build(*initial,missing)->outcome==ly::Outcome::Failed,"Missing face silently substituted");
    missing.missingFont=false;missing.missingGlyph=true;auto missingSymbols=PageLayout::build(*initial,missing);require(missingSymbols->outcome==ly::Outcome::Partial && glyphs(*missingSymbols,"gClef").empty(),"Missing glyph fabricated music");
    missing.missingGlyph=false;missing.invalid=true;require(PageLayout::build(*initial,missing)->outcome==ly::Outcome::Failed,"Nonfinite metrics accepted");
    ly::LayoutOptions options;options.maxPrimitives=1;require(PageLayout::build(*initial,metrics,options)->outcome==ly::Outcome::Failed,"Primitive cap ignored");
    options={};options.cancelled=[] {return true;};require(PageLayout::build(*initial,metrics,options)->outcome==ly::Outcome::Cancelled,"Cancellation ignored");
    options={};int ticks=0;options.clock=[&]{return std::chrono::steady_clock::time_point{}+std::chrono::seconds(ticks++*6);};
    require(PageLayout::build(*initial,metrics,options)->outcome==ly::Outcome::Failed,"Deadline ignored");
    auto invalid=*initial;invalid.defaults.width=std::numeric_limits<double>::infinity();require(PageLayout::build(invalid,metrics)->outcome==ly::Outcome::Failed,"Invalid geometry accepted");
    auto diagnosticLimit=*initial;diagnosticLimit.partial=true;
    diagnosticLimit.diagnostics.resize(250);
    auto limited=PageLayout::build(diagnosticLimit,metrics);
    require(limited->diagnostics.size()==200 && limited->diagnostics.back().code==localization::TextId::LayoutMoreDiagnostics && limited->diagnostics.back().count==51,"Diagnostic overflow lost");
    options={};options.maxPages=0;auto failedWithDiagnostics=PageLayout::build(diagnosticLimit,metrics,options);
    require(failedWithDiagnostics->outcome==ly::Outcome::Failed && failedWithDiagnostics->diagnostics.size()<=200 &&
        std::any_of(failedWithDiagnostics->diagnostics.begin(),failedWithDiagnostics->diagnostics.end(),[](const auto& d){
            return d.code==localization::TextId::LayoutLimit && d.value=="pages" && d.message().find("page limit")!=std::string::npos;}),"Diagnostic cap concealed the fatal reason");
    require(failedWithDiagnostics->diagnostics.back().code==localization::TextId::LayoutMoreDiagnostics &&
        failedWithDiagnostics->diagnostics.back().count==52,"Fatal diagnostic displaced an omission without counting it");
    if(!evidence.empty()) {
        fs::create_directories(evidence);
        container(evidence/"atlas.musx",tied.xml());container(evidence/"transposed.musx",transposed.xml());
        take(save::saveDocument(*td,evidence/"atlas.fluidic",{true,{}}));
    }
    {
        // Stage 5B: insertion boundaries and deterministic, current-key hit testing.
        auto mid=[](ly::Rect r){return ly::Point{r.x+r.width/2,r.y+r.height/2};};
        auto headOf=[](const ly::DisplayList& l,NoteHandle n) {
            for(const auto& p:l.primitives)if(p.source.editableNote==n)
                if(auto g=std::get_if<ly::MusicGlyph>(&p.drawing);g&&g->semantic.starts_with("notehead"))return p.ink;
            throw std::runtime_error("Notehead absent");
        };
        auto score=MusicDocument::create("Hits");auto edits=take(ed::UndoHistory::attach(score));
        const MusicalContext l1{0,1,1,1,1},l2{0,1,1,2,1};
        auto build=[&]{auto l=PageLayout::build(*take(score->snapshot().scoreView()),metrics);goodLayout(*l);return l;};
        auto emptyList=build();
        for(unsigned layer=1;layer<=4;++layer){auto a=ly::findAnchor(*emptyList,{0,1,1,layer,1},{});
            require(a&&a->onset==Rational{0,1}&&a->page==0&&!a->before,"Empty layer lacks an onset-zero boundary");}
        auto restHit=ly::hitTest(*emptyList,emptyList->key,score->snapshot(),{0,mid(glyphs(*emptyList,"restWhole")[0]->ink),1,1});
        require(restHit.status==ly::HitStatus::Hit && restHit.target.kind==ly::HitKind::Measure && !restHit.target.entry,"Default rest fabricated an entry target");
        applied(edits->execute(take(ed::NoteEntry::insertNote(*score,{l1,{0,1},{}},{0,0},{1024,0}))));
        auto one=build();auto end=ly::findAnchor(*one,l1,{});auto c4=take(score->entries(l1))[0];
        auto before=ly::findAnchor(*one,l1,c4.handle.entry);
        require(end&&end->onset==Rational{1,4}&&before&&before->onset==Rational{0,1}&&before->x<end->x,"Append/before-entry boundaries");
        applied(edits->execute(take(ed::NoteEntry::insertNote(*score,{l1,end->onset,{}},{2,0},{1024,0}))));
        require(take(score->entries(l1)).size()==2&&take(score->entries(l1))[1].onset==Rational{1,4},"Consecutive append at the displayed frame end");
        applied(edits->execute(take(ed::NoteEntry::addChordNote(*score,c4.handle,{1,0}))));
        applied(edits->execute(take(ed::NoteEntry::insertRest(*score,{l2,{0,1},{}},{1024,0}))));
        auto list=build();auto snap=score->snapshot();
        require(ly::currentList(*list,list->key,snap),"Current list rejected");
        auto chord=take(score->entries(l1))[0];
        auto byPitch=[&](int step){for(const auto& n:chord.notes)if(n.pitch.diatonicFromMiddleC==step)return n.handle;throw std::runtime_error("Chord member absent");};
        const auto cNote=byPitch(0),dNote=byPitch(1);
        const auto cHead=headOf(*list,cNote),dHead=headOf(*list,dNote);
        auto at=[&](ly::Point p,unsigned layer=1,std::size_t cycle=0){return ly::hitTest(*list,list->key,score->snapshot(),{0,p,layer,1,cycle});};
        auto hc=at(mid(cHead)),hd=at(mid(dHead));
        require(hc.status==ly::HitStatus::Hit&&hc.target.kind==ly::HitKind::Note&&hc.target.note==cNote&&hd.target.note==dNote&&
            hc.target.entry==chord.handle&&hc.target.caret&&hc.target.caret->before&&hc.target.caret->before->entry==chord.handle.entry,"Displaced chord second targets");
        const ly::Point between{(mid(cHead).x+mid(dHead).x)/2,(mid(cHead).y+mid(dHead).y)/2};
        auto ranked=at(between),repeat=at(between),cycled=at(between,1,1),wrapped=at(between,1,ranked.target.candidates);
        require(ranked.target.candidates>=2&&ranked.target.note==repeat.target.note&&
            (cycled.target.note!=ranked.target.note||cycled.target.kind!=ranked.target.kind)&&
            wrapped.target.note==ranked.target.note,"Coincident candidates must rank and cycle deterministically");
        const ly::Primitive* restPrimitive=nullptr;
        for(const auto& p:list->primitives)if(p.source.kind==ly::SourceKind::Entry&&p.source.context.layer==2)restPrimitive=&p;
        require(restPrimitive,"Layer-2 rest absent");
        const auto layer2=take(score->entries(l2))[0].handle;
        require(at(mid(restPrimitive->ink),2).target.entry==layer2&&at(mid(restPrimitive->ink),1).target.entry!=layer2,"Active layer filtering");
        auto cell=std::find_if(list->regions.begin(),list->regions.end(),[](const auto& r){return r.source.kind==ly::SourceKind::Measure;});
        const ly::Point blank{cell->bounds.right()-2,cell->bounds.y+cell->bounds.height/2};
        auto background=at(blank);
        require(background.target.kind==ly::HitKind::Measure&&background.target.context==l1&&background.target.caret&&
            !background.target.caret->before&&background.target.caret->onset==Rational{1,2}&&at(blank,2).target.caret->onset==Rational{1,4},"Background caret boundary");
        auto edge=*list;auto following=*cell;following.source.context.measure=2;following.bounds.x=cell->bounds.right();edge.regions.push_back(following);
        require(ly::hitTest(edge,edge.key,snap,{0,{cell->bounds.right(),cell->bounds.y+10},1,1}).target.context.measure==2,"Shared edge must belong to the following measure");
        auto wrongFonts=list->key;wrongFonts.fonts+="-changed";
        require(at({-5,-5}).status==ly::HitStatus::Empty&&at({std::nan(""),0}).status==ly::HitStatus::Invalid&&
            ly::hitTest(*list,list->key,snap,{9,{0,0},1,1}).status==ly::HitStatus::Invalid&&
            ly::hitTest(*list,wrongFonts,snap,{0,mid(cHead),1,1}).status==ly::HitStatus::Stale,"Off-page, invalid or mismatched-key query");
        require(!ly::noteBounds(*list,cNote).empty()&&ly::entryBounds(*list,chord.handle).size()==1&&ly::cellBounds(*list,0,1,1).size()==1,"Selection feedback geometry");
        applied(edits->execute(take(ed::NoteEntry::deleteNote(*score,dNote))));
        require(!ly::currentList(*list,list->key,score->snapshot())&&at(mid(dHead)).status==ly::HitStatus::Stale&&
            edits->selection().select(dNote).error().code==EditErrorCode::StaleHandle,"Stale geometry or deleted target accepted");
        auto partList2=PageLayout::build(*take(atlas->snapshot().scoreView(2)),metrics);goodLayout(*partList2);
        auto partCell=std::find_if(partList2->regions.begin(),partList2->regions.end(),[](const auto& r){return r.source.kind==ly::SourceKind::Measure;});
        auto partHit=ly::hitTest(*partList2,partList2->key,atlas->snapshot(),{partCell->page,mid(partCell->bounds),1,1});
        require(partHit.status==ly::HitStatus::Hit&&partHit.target.context.part==2&&partHit.target.context.staff==7,"Part-scope target");
        auto legacyHit=ly::hitTest(*legacyList,legacyList->key,legacy->snapshot(),{0,mid(glyphs(*legacyList,"noteheadBlack")[0]->ink),1,1});
        require(legacyHit.target.kind!=ly::HitKind::Note&&!legacyHit.target.note,"Ambiguous legacy note became an editable target");
        // Native reopening keeps native IDs and allocation, but issues a new session token.
        take(save::saveDocument(*score,scratch.path/"hits.fluidic"));auto reopened=MusicDocument::open(scratch.path/"hits.fluidic");
        auto saved=take(score->entries(l1)),restored=take(reopened->entries(l1));
        require(saved.size()==restored.size()&&reopened->highestAllocatedEntry()==score->highestAllocatedEntry()&&!reopened->entry(saved[0].handle),"Reopened identity/allocation");
        for(std::size_t i=0;i<saved.size();++i){
            require(saved[i].handle.entry==restored[i].handle.entry&&saved[i].onset==restored[i].onset&&saved[i].duration==restored[i].duration&&saved[i].notes.size()==restored[i].notes.size(),"Reopened music");
            for(std::size_t n=0;n<saved[i].notes.size();++n)require(saved[i].notes[n].pitch==restored[i].notes[n].pitch&&saved[i].notes[n].handle.note==restored[i].notes[n].handle.note,"Reopened note identity");
        }
        auto reopenedList=PageLayout::build(*take(reopened->snapshot().scoreView()),metrics);goodLayout(*reopenedList);
        auto reopenedHit=ly::hitTest(*reopenedList,reopenedList->key,reopened->snapshot(),{0,mid(headOf(*reopenedList,restored[0].notes[0].handle)),1,1});
        require(reopenedHit.target.entry&&reopenedHit.target.entry->entry==saved[0].handle.entry&&reopenedHit.target.entry->document==reopened->token(),"Reopened visible target identity");
        std::cout<<"PASS: insertion boundaries, hit ranking/cycling, stale keys, scopes and reopened targets\n";
    }
    auto oldSnapshot=doc->snapshot();history->close();require(!oldSnapshot.scoreView(),"Closed projection accepted");
    std::cout<<"PASS: current-model layout, sources, notation, fonts, lifetime and bounded failure\n";
}
static void layoutEvidence(const fs::path& input,const fs::path& output,std::uint16_t part=0) {
    using namespace finalerev;
    auto original=read(input);auto doc=MusicDocument::open(input);fs::create_directories(output);
    TestMetrics metrics;nlohmann::json report={{"metrics","controlled-test-only"},{"input",input.string()},{"nativeFontOrRedrawEvidence",false}};
    std::vector<double> projections,layouts;
    for(int i=0;i<21;++i) {
        auto begin=std::chrono::steady_clock::now();auto view=take(doc->snapshot().scoreView(part));auto projected=std::chrono::steady_clock::now();
        auto display=ly::PageLayout::build(*view,metrics);auto end=std::chrono::steady_clock::now();
        double projection=std::chrono::duration<double,std::milli>(projected-begin).count(),layout=std::chrono::duration<double,std::milli>(end-projected).count();
        if(i==0){report["coldProjectionMs"]=projection;report["coldLayoutMs"]=layout;}
        else{projections.push_back(projection);layouts.push_back(layout);}
        report["outcome"]=int(display->outcome);report["pages"]=display->pages.size();report["primitives"]=display->primitives.size();
        if(i==0) {
            report["part"]=part;report["inputPages"]=nlohmann::json::array();
            for(const auto& p:view->pages)report["inputPages"].push_back({{"id",p.id},{"width",p.width},{"height",p.height},{"left",p.left},{"top",p.top},{"scale",p.scale},{"firstSystem",p.firstSystem}});
            report["inputSystems"]=nlohmann::json::array();
            for(const auto& s:view->systems)report["inputSystems"].push_back({{"id",s.id},{"first",s.first},{"last",s.last},{"page",s.page},{"left",s.left},{"top",s.top},{"bottom",s.bottom},{"gap",s.gap},{"scale",s.scale},{"holdMargins",s.holdMargins}});
            report["regions"]=nlohmann::json::array();
            for(const auto& r:display->regions)report["regions"].push_back({{"kind",int(r.source.kind)},{"page",r.page},{"staff",r.source.context.staff},{"measure",r.source.context.measure},{"bounds",{r.bounds.x,r.bounds.y,r.bounds.width,r.bounds.height}}});
        }
        report["diagnostics"]=nlohmann::json::array();for(const auto& d:display->diagnostics)report["diagnostics"].push_back({{"id",int(d.code)},{"message",d.message()},{"value",d.value},{"count",d.count}});
        if(i==0){report["entries"]=nlohmann::json::array();for(const auto& m:view->measures)for(const auto& s:m.staves)for(const auto& e:s.entries)
            report["entries"].push_back({{"staff",s.staff},{"measure",m.id},{"entry",e.handle.entry},{"supported",s.supported&&e.supported},{"hidden",e.hidden},
                {"onset",{e.onset.numerator,e.onset.denominator}},{"duration",{e.duration.numerator,e.duration.denominator}},{"measureDuration",{m.duration.numerator,m.duration.denominator}}});
            report["notes"]=nlohmann::json::array();for(const auto& m:view->measures)for(const auto& s:m.staves)for(const auto& e:s.entries)for(const auto& n:e.notes)
            report["notes"].push_back({{"staff",s.staff},{"measure",m.id},{"entry",e.handle.entry},{"note",n.id},{"slot",n.slot},{"pitch",n.pitch.diatonicFromMiddleC},{"alteration",n.pitch.alteration},{"staffPosition",n.staffPosition},{"supported",s.supported&&e.supported}});}
    }
    auto summarize=[](std::vector<double> samples){std::sort(samples.begin(),samples.end());return nlohmann::json{{"samples",samples},{"p50",samples[9]},{"p95",samples[18]},{"max",samples.back()}};};
    report["projectionMs"]=summarize(projections);report["layoutMs"]=summarize(layouts);require(original==read(input),"Evidence source changed");
    std::ofstream(output/"layout.json")<<report.dump(2)<<'\n';std::cout<<"Wrote controlled-metrics layout evidence\n";
}
int main(int argc, char** argv) {
    try {
        if(argc==3 && std::string_view(argv[1])=="--layout"){layoutTests(argv[2]);return 0;}
        if(argc==4 && std::string_view(argv[1])=="--layout-atlas"){layoutTests(argv[2],argv[3]);return 0;}
        if((argc==4||argc==5) && std::string_view(argv[1])=="--layout-evidence"){layoutEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);return 0;}
        if (argc == 2 && std::string_view(argv[1]) == "--editing") { editing(); return 0; }
        if (argc == 4 && std::string_view(argv[1]) == "--editing-gate") { editingGate(argv[2],argv[3]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--export") { exports(argv[2]); currentExports(argv[2]); return 0; }
        if (argc == 3 && std::string_view(argv[1]) == "--export-corpus") { exportCorpus(argv[2]); return 0; }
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
