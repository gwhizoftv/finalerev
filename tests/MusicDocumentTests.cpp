#include "MusicDocument.h"
#include "Localization.h"
#include "export/ScoreExport.h"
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

int main(int argc, char** argv) {
    try {
        if (argc == 3 && std::string_view(argv[1]) == "--export") { exports(argv[2]); return 0; }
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
