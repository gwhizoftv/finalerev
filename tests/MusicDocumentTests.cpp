#include "MusicDocument.h"
#include "Localization.h"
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
#include <iostream>
#include <set>
#include <stdexcept>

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
