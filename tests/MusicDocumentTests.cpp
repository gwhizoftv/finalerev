#include "MusicDocument.h"
#include "Localization.h"
#include "export/ScoreExport.h"
#include <score_encoder/score_encoder.h>
#include <zip.h>
#include <zlib.h>
#include <nlohmann/json.hpp>
#include <pugixml.hpp>
#include <unicode/messagepattern.h>
#include <unicode/unistr.h>
#include <unicode/ustring.h>
#include <algorithm>
#include <array>
#include <cctype>
#include <chrono>
#include <cstdlib>
#include <fstream>
#include <functional>
#include <iostream>
#include <set>
#include <stdexcept>
#include <thread>

using finalerev::MusicDocument;
using finalerev::ExportFormat;
using finalerev::ExportOptions;
using finalerev::ExportParts;
using finalerev::ExportResult;
using finalerev::ExportStatus;
using Severity = finalerev::ExportDiagnostic::Severity;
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

static ExportOptions request(ExportFormat format, ExportParts parts = ExportParts::Score) {
    ExportOptions options;
    options.format = format;
    options.parts = parts;
    return options;
}
static std::vector<std::string> names(const ExportResult& result) {
    std::vector<std::string> found;
    for (const auto& output : result.outputs) found.push_back(output.fileName);
    return found;
}
static bool reports(const ExportResult& result, Severity severity) {
    return std::any_of(result.diagnostics.begin(), result.diagnostics.end(),
        [severity](const auto& diagnostic) { return diagnostic.severity == severity; });
}
// MSS and SVG measure text with the host's fonts; missing Finale fonts only add warnings.
static bool completed(const ExportResult& result) {
    return result.status == ExportStatus::Succeeded || result.status == ExportStatus::SucceededWithWarnings;
}
static pugi::xml_document parsed(const finalerev::ExportOutput& output) {
    pugi::xml_document document;
    require(bool(document.load_buffer(output.data.data(), output.data.size())), "Export is not well-formed XML");
    return document;
}
static std::vector<std::string> steps(const pugi::xml_document& document) {
    std::vector<std::string> found;
    for (const auto& node : document.select_nodes("//note/pitch/step")) found.emplace_back(node.node().text().get());
    return found;
}
static std::string utf8(const fs::path& path) {
    const auto text = path.u8string();
    return {text.begin(), text.end()};
}

// Export content, routing, naming, options, diagnostics, writing and source
// preservation over Denigma's provisioned test scores, which are only read.
static void exports(const fs::path& inputs) {
    const auto notAscii = inputs / fs::path(u8"notAscii-其れ.musx");
    const auto orchestra = inputs / "large_orchestra.musx";
    const auto legacyPath = inputs / "legacy-mus" / "F100-shapexp.mus";
    const auto referenceXml = inputs / "reference" / fs::path(u8"notAscii-其れ.enigmaxml");
    const std::vector<fs::path> fixtures{notAscii, orchestra, legacyPath, referenceXml};
    std::vector<std::vector<std::uint8_t>> before;
    for (const auto& path : fixtures) before.push_back(read(path));
    Scratch scratch;

    auto doc = MusicDocument::open(notAscii);
    const auto xmlBefore = doc->sourceXml();
    auto musicXml = finalerev::exportDocument(*doc, request(ExportFormat::MusicXml, ExportParts::ScoreAndLinkedParts));
    require(musicXml.status == ExportStatus::Succeeded
        && names(musicXml) == std::vector<std::string>{"notAscii-其れ.musicxml", "notAscii-其れ.オボえ.musicxml"},
        "MusicXML score and linked part");
    const auto score = parsed(musicXml.outputs[0]);
    pugi::xml_document reference;
    require(bool(reference.load_file((inputs / "reference" / fs::path(u8"notAscii-其れ.massaged.musicxml")).c_str())), "Reference MusicXML");
    require(std::string_view(score.document_element().name()) == "score-partwise" && !steps(score).empty()
        && steps(score) == steps(reference), "MusicXML pitches differ from Denigma's reference");
    const auto measures = score.select_nodes("/score-partwise/part[1]/measure").size();
    auto named = request(ExportFormat::MusicXml, ExportParts::LinkedPartsNamed);
    named.partNamePrefix = "Nope";
    auto none = finalerev::exportDocument(*doc, named);
    require(none.status == ExportStatus::NoMatchingContent && none.outputs.empty() && reports(none, Severity::Warning),
        "Unmatched part name is not no-content");

    auto mnx = finalerev::exportDocument(*doc, request(ExportFormat::Mnx));
    require(mnx.status == ExportStatus::Succeeded && !reports(mnx, Severity::Warning)
        && names(mnx) == std::vector<std::string>{"notAscii-其れ.mnx"}, "MNX export");
    const auto json = nlohmann::json::parse(mnx.outputs[0].data);
    require(json.at("global").at("measures").size() == measures && json.at("parts").size() == 1, "MNX musical content");
    auto rejecting = request(ExportFormat::Mnx);
    rejecting.mnxSchema = R"({"not": {}})";
    auto invalid = finalerev::exportDocument(*doc, rejecting);
    require(invalid.status == ExportStatus::SucceededWithWarnings && invalid.outputs.size() == 1
        && std::any_of(invalid.diagnostics.begin(), invalid.diagnostics.end(), [](const auto& d) {
               return d.severity == Severity::Warning && d.message.starts_with("Schema validation errors"); }),
        "MNX validation failure is not a warning");

    auto styles = finalerev::exportDocument(*doc, request(ExportFormat::MuseScoreStyle, ExportParts::ScoreAndLinkedParts));
    require(completed(styles) && names(styles) == std::vector<std::string>{"notAscii-其れ.mss", "notAscii-其れ.オボえ.mss"},
        "MSS score and linked part");
    for (const auto& output : styles.outputs) {
        const auto sheet = parsed(output);
        const auto root = sheet.child("museScore");
        require(std::string_view(root.attribute("version").value()) == "4.60"
            && std::string_view(root.child("Style").child_value("pageWidth")) == "8.5"
            && std::string_view(root.child("Style").child_value("spatium")) == "1.808", "MSS style settings");
    }

    auto oneShape = request(ExportFormat::ShapeSvg);
    oneShape.shapeIds = {3};
    auto shape = finalerev::exportDocument(*doc, oneShape);
    require(completed(shape) && names(shape) == std::vector<std::string>{"notAscii-其れ.shape-3.svg"}
        && std::string_view(parsed(shape.outputs[0]).document_element().name()) == "svg", "Selected SVG shape");
    require(finalerev::exportDocument(*doc, request(ExportFormat::ShapeSvg)).outputs.size() == 5, "All SVG shapes");
    oneShape.shapeIds = {9999};
    auto noShape = finalerev::exportDocument(*doc, oneShape);
    require(noShape.status == ExportStatus::NoMatchingContent && noShape.outputs.empty() && reports(noShape, Severity::Warning),
        "Missing shape is not no-content");

    auto legacy = MusicDocument::open(legacyPath);
    auto legacyXml = finalerev::exportDocument(*legacy, request(ExportFormat::MusicXml));
    require(legacyXml.status == ExportStatus::Succeeded && names(legacyXml) == std::vector<std::string>{"F100-shapexp.musicxml"}
        && !parsed(legacyXml.outputs[0]).select_nodes("//note").empty(), "Legacy MUS MusicXML");
    require(finalerev::exportDocument(*legacy, request(ExportFormat::ShapeSvg)).outputs.size() == 3, "Legacy MUS shapes");

    // The starter document lacks the option records Denigma's score converters need.
    auto fresh = MusicDocument::create("Fresh");
    for (const auto format : {ExportFormat::MusicXml, ExportFormat::Mnx, ExportFormat::MuseScoreStyle}) {
        auto result = finalerev::exportDocument(*fresh, request(format));
        require(result.status == ExportStatus::Failed && result.outputs.empty() && reports(result, Severity::Error),
            "New document export did not fail cleanly");
    }
    require(finalerev::exportDocument(*fresh, request(ExportFormat::ShapeSvg)).status == ExportStatus::NoMatchingContent,
        "New document has no shapes");

    auto large = MusicDocument::open(orchestra);
    auto parts = finalerev::exportDocument(*large, request(ExportFormat::MusicXml, ExportParts::ScoreAndLinkedParts));
    require(parts.status != ExportStatus::Failed && parts.outputs.size() == 35, "Orchestra score and parts");
    std::set<std::string> folded;
    for (const auto& output : parts.outputs) {
        auto lower = output.fileName;
        std::transform(lower.begin(), lower.end(), lower.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        require(folded.insert(lower).second, "Output names collide");
        require(std::string_view(parsed(output).document_element().name()) == "score-partwise", "Part is not MusicXML");
    }
    require(parsed(parts.outputs[0]).select_nodes("/score-partwise/part-list/score-part").size() == 44, "Orchestra score parts");
    require(finalerev::exportDocument(*large, request(ExportFormat::MuseScoreStyle, ExportParts::ScoreAndLinkedParts)).outputs.size() == 35,
        "Orchestra style sheets");
    require(finalerev::exportDocument(*large, request(ExportFormat::ShapeSvg)).outputs.size() == 125, "Orchestra shapes");
    // FINALEREV_EXPORT_KEEP keeps these files for checks in MuseScore or a browser.
    const char* keep = std::getenv("FINALEREV_EXPORT_KEEP");
    const auto folder = (keep ? fs::path(keep) : scratch.path) / fs::path(u8"export-é 楽譜-"
        + std::u8string(reinterpret_cast<const char8_t*>(std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()).c_str())));
    require(fs::create_directory(folder), "Cannot create export folder");
    const auto written = finalerev::writeExport(parts, folder);
    require(written.size() == parts.outputs.size(), "Not every output was written");
    for (std::size_t i = 0; i < written.size(); ++i)
        require(written[i] == folder / fs::path(std::u8string(parts.outputs[i].fileName.begin(), parts.outputs[i].fileName.end()))
            && read(written[i]) == parts.outputs[i].data, "Written bytes differ");

    // Two linked parts with the same name must not share a file name.
    auto text = std::string(before[3].begin(), before[3].end());
    const auto start = text.find("<partDef cmper=\"1\">");
    const auto end = text.find("</partDef>", start) + std::string_view("</partDef>").size();
    require(start != std::string::npos, "Reference part missing");
    auto copy = text.substr(start, end - start);
    copy.replace(copy.find("cmper=\"1\""), 9, "cmper=\"2\"");
    text.insert(end, copy);
    container(scratch.path / "dup.musx", text);
    auto duplicate = MusicDocument::open(scratch.path / "dup.musx");
    require(names(finalerev::exportDocument(*duplicate, request(ExportFormat::MusicXml, ExportParts::ScoreAndLinkedParts)))
        == std::vector<std::string>{"dup.musicxml", "dup.オボえ.musicxml", "dup.オボえ-2.musicxml"}, "Duplicate part names");

    const std::vector<std::pair<std::function<void(ExportOptions&)>, std::string_view>> rejected{
        {[](auto& o) { o.format = ExportFormat::Mnx; o.parts = ExportParts::ScoreAndLinkedParts; }, "MNX"},
        {[](auto& o) { o.format = ExportFormat::ShapeSvg; o.parts = ExportParts::ScoreAndLinkedParts; }, "SVG"},
        {[](auto& o) { o.partNamePrefix = "Flute"; }, "MusicXML"},
        {[](auto& o) { o.parts = ExportParts::LinkedPartsNamed; }, "MusicXML"},
        {[](auto& o) { o.format = ExportFormat::MuseScoreStyle; o.includeTempoTool = true; }, "MuseScore style"},
        {[](auto& o) { o.format = ExportFormat::ShapeSvg; o.cueLayer = 1; }, "SVG"},
        {[](auto& o) { o.cueLayer = 0; }, "MusicXML"},
        {[](auto& o) { o.cueLayer = 5; }, "MusicXML"},
        {[](auto& o) { o.splitInstruments = true; }, "MusicXML"},
        {[](auto& o) { o.format = ExportFormat::MuseScoreStyle; o.mnxSchema = "{}"; }, "MuseScore style"},
        {[](auto& o) { o.format = ExportFormat::Mnx; o.shapeIds = {1}; }, "MNX"},
        {[](auto& o) { o.usePageScale = true; }, "MusicXML"},
        {[](auto& o) { o.format = ExportFormat::ShapeSvg; o.shapeIds = {0}; }, "SVG"},
        {[](auto& o) { o.format = ExportFormat::ShapeSvg; o.shapeIds = {65536}; }, "SVG"},
        // 65539 would wrap to the existing 16-bit shape 3.
        {[](auto& o) { o.format = ExportFormat::ShapeSvg; o.shapeIds = {65539}; }, "SVG"},
    };
    for (const auto& [change, format] : rejected) {
        ExportOptions options;
        change(options);
        auto result = finalerev::exportDocument(*doc, options);
        require(result.status == ExportStatus::Failed && result.outputs.empty() && result.diagnostics.size() == 1
            && result.diagnostics[0].message == l10n::format(l10n::TextId::ExportOptionsInvalid, {format}), "Invalid options accepted");
    }

    const auto target = scratch.path / "written";
    fs::create_directory(target);
    const auto first = finalerev::writeExport(musicXml, target);
    std::string message;
    try { finalerev::writeExport(musicXml, target); } catch (const std::exception& error) { message = error.what(); }
    require(message == l10n::format(l10n::TextId::ExportDestinationExists, {musicXml.outputs[0].fileName}), "Existing output replaced");
    require(std::distance(fs::directory_iterator(target), fs::directory_iterator()) == 2 && read(first[0]) == musicXml.outputs[0].data,
        "Collision changed the destination");
    message.clear();
    try { finalerev::writeExport(musicXml, scratch.path / "missing"); } catch (const std::exception& error) { message = error.what(); }
    require(message == l10n::format(l10n::TextId::ExportWriteFailed, {utf8(scratch.path / "missing")}), "Missing folder accepted");
    require(finalerev::writeExport(none, scratch.path / "missing").empty(), "Empty export wrote files");

    // Import and export share musxdom's global logger; neither may see the other's messages.
    const auto baseline = MusicDocument::open(scratch.path / "dup.musx")->diagnostics();
    bool importsMatch = true, exportsSucceed = true;
    std::thread importer([&] {
        for (int i = 0; i < 4; ++i) importsMatch = importsMatch && MusicDocument::open(scratch.path / "dup.musx")->diagnostics() == baseline;
    });
    for (int i = 0; i < 4; ++i)
        exportsSucceed = exportsSucceed && finalerev::exportDocument(*doc, request(ExportFormat::MusicXml)).status == ExportStatus::Succeeded;
    importer.join();
    require(importsMatch && exportsSucceed, "Concurrent import/export diagnostics crossed");

    for (std::size_t i = 0; i < fixtures.size(); ++i) require(read(fixtures[i]) == before[i], "Export changed a source score");
    require(doc->originalBytes() == before[0] && doc->sourceXml() == xmlBefore && legacy->originalBytes() == before[2],
        "Export changed a document");
}

static const char* statusName(ExportStatus status) {
    switch (status) {
    case ExportStatus::Succeeded: return "ok";
    case ExportStatus::SucceededWithWarnings: return "warnings";
    case ExportStatus::NoMatchingContent: return "no content";
    case ExportStatus::Failed: break;
    }
    return "FAILED";
}

// Opt-in run over a folder of private scores (the owner corpus). Every format
// is written into a temporary folder; the scores themselves are only read.
static int corpus(const fs::path& folder) {
    Scratch scratch;
    bool ok = true;
    for (const auto& entry : fs::directory_iterator(folder)) {
        auto ext = utf8(entry.path().extension());
        std::transform(ext.begin(), ext.end(), ext.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        if (!entry.is_regular_file() || (ext != ".musx" && ext != ".ftmx" && ext != ".mus")) continue;
        const auto before = read(entry.path());
        std::cout << utf8(entry.path().filename()) << '\n';
        std::shared_ptr<const MusicDocument> doc;
        try { doc = MusicDocument::open(entry.path()); }
        catch (const std::exception& error) { std::cout << "  open FAILED: " << error.what() << '\n'; continue; }
        for (const auto& options : {request(ExportFormat::MusicXml, ExportParts::ScoreAndLinkedParts), request(ExportFormat::Mnx),
                 request(ExportFormat::MuseScoreStyle, ExportParts::ScoreAndLinkedParts), request(ExportFormat::ShapeSvg)}) {
            const auto result = finalerev::exportDocument(*doc, options);
            const auto warnings = std::count_if(result.diagnostics.begin(), result.diagnostics.end(),
                [](const auto& d) { return d.severity == Severity::Warning; });
            std::cout << "  " << (result.outputs.empty() ? std::string("-") : result.outputs[0].fileName.substr(result.outputs[0].fileName.rfind('.')))
                << ' ' << statusName(result.status) << ": " << result.outputs.size() << " outputs, " << warnings << " warnings\n";
            for (const auto& d : result.diagnostics)
                if (d.severity == Severity::Error) std::cout << "    " << d.message << '\n';
            try {
                for (const auto& output : result.outputs) {
                    if (options.format == ExportFormat::Mnx) (void)nlohmann::json::parse(output.data);
                    else (void)parsed(output);
                }
                const auto destination = scratch.path / fs::path(std::to_string(std::hash<std::string>{}(utf8(entry.path()))) + "-" + std::to_string(int(options.format)));
                fs::create_directory(destination);
                finalerev::writeExport(result, destination);
            } catch (const std::exception& error) {
                std::cout << "    INVALID OUTPUT: " << error.what() << '\n';
                ok = false;
            }
        }
        if (read(entry.path()) != before || doc->originalBytes() != before) {
            std::cout << "  SOURCE CHANGED\n";
            ok = false;
        }
    }
    std::cout << (ok ? "PASS" : "FAIL") << ": corpus export (statuses above are reported, not judged)\n";
    return ok ? 0 : 1;
}

int main(int argc, char** argv) {
    try {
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
        if (argc == 3 && std::string_view(argv[1]) == "--export") {
            exports(argv[2]);
            std::cout << "PASS: MusicXML/MNX/MSS/SVG content, routing, names, options, diagnostics, writing, preservation\n";
            return 0;
        }
        if (argc == 3 && std::string_view(argv[1]) == "--export-corpus") return corpus(argv[2]);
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
