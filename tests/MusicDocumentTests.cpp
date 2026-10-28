#include "MusicDocument.h"
#include "Localization.h"
#include <score_encoder/score_encoder.h>
#include <zip.h>
#include <zlib.h>
#include <algorithm>
#include <array>
#include <chrono>
#include <fstream>
#include <iostream>
#include <set>
#include <stdexcept>

using finalerev::MusicDocument;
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

static void localization(const fs::path& missing) {
    using namespace finalerev::localization;
    const auto validUTF8 = [](std::string_view value) {
        for (std::size_t i = 0; i < value.size();) {
            auto codepoint = static_cast<unsigned char>(value[i++]);
            if (codepoint < 0x80) continue;
            unsigned remaining;
            unsigned minimum;
            std::uint32_t decoded;
            if (codepoint >= 0xc2 && codepoint <= 0xdf) {
                remaining = 1; minimum = 0x80; decoded = codepoint & 0x1f;
            } else if (codepoint >= 0xe0 && codepoint <= 0xef) {
                remaining = 2; minimum = 0x800; decoded = codepoint & 0x0f;
            } else if (codepoint >= 0xf0 && codepoint <= 0xf4) {
                remaining = 3; minimum = 0x10000; decoded = codepoint & 0x07;
            } else return false;
            if (value.size() - i < remaining) return false;
            while (remaining--) {
                const auto next = static_cast<unsigned char>(value[i++]);
                if ((next & 0xc0) != 0x80) return false;
                decoded = (decoded << 6) | (next & 0x3f);
            }
            if (decoded < minimum || decoded > 0x10ffff ||
                (decoded >= 0xd800 && decoded <= 0xdfff)) return false;
        }
        return true;
    };
    require(validUTF8("楽譜 中文 𝄞"), "Valid Unicode rejected");
    for (const auto bad : {"\xc0\xaf", "\xe0\x80\x80", "\xed\xa0\x80", "\xf4\x90\x80\x80", "\xe3\x81", "\x80"})
        require(!validUTF8(bad), "Invalid UTF-8 accepted by catalog validator");
    const auto placeholders = [](std::string_view value) {
        std::set<char> result;
        for (std::size_t i = 0; i < value.size(); ++i) {
            if (value[i] == '{') {
                require(i + 2 < value.size() && value[i + 1] >= '0' && value[i + 1] <= '9' &&
                        value[i + 2] == '}', "Malformed catalog placeholder");
                result.insert(value[i + 1]);
                i += 2;
            } else require(value[i] != '}', "Unmatched catalog brace");
        }
        return result;
    };
    require(!languages().empty() && languages().front() == Language::English, "Missing source language");
    std::set<std::string_view> tags;
    for (const auto language : languages()) {
        const auto tag = languageTag(language);
        require(!tag.empty() && tags.insert(tag).second, "Duplicate/empty language tag");
        const std::vector<std::string> preference{std::string(tag)};
        require(matchLanguage(preference) == language, "Supported language cannot be selected");
        std::array<unsigned, static_cast<std::size_t>(TextId::Count)> seen{};
        for (const auto& entry : translations(language)) {
            const auto id = static_cast<std::size_t>(entry.id);
            require(id < seen.size(), "Catalog ID out of range");
            require(++seen[id] == 1, "Duplicate catalog ID");
            require(!entry.text.empty() && validUTF8(entry.text), "Empty or invalid UTF-8 translation");
            require(placeholders(entry.text) == placeholders(text(entry.id, Language::English)),
                    "Translated placeholders differ from English");
        }
        require(std::all_of(seen.begin(), seen.end(), [](auto n) { return n == 1; }), "Incomplete language catalog");
    }
    const auto matches = [](std::initializer_list<std::string> tags, Language expected) {
        require(matchLanguage(std::span<const std::string>(tags.begin(), tags.size())) == expected,
                "Preferred language matching/fallback");
    };
    matches({"es-MX"}, Language::Spanish);
    matches({"it_IT"}, Language::Italian);
    matches({"IT-ch"}, Language::Italian);
    matches({"ja-JP", "it"}, Language::Italian);
    matches({"it", "es"}, Language::Italian);
    matches({"zh-Hans-CN"}, Language::English);
    matches({"est"}, Language::English);
    matches({}, Language::English);
    require(format(TextId::MenuQuitApp, {"楽譜"}, Language::Spanish) == "Salir de 楽譜", "Spanish CJK formatting");
    require(format(TextId::MenuQuitApp, {"楽譜"}, Language::Italian) == "Esci da 楽譜", "Italian CJK formatting");
    require(format(TextId::SummaryMeasures, {"7"}, Language::English) == "Measures: 7", "English count formatting");
    require(format(TextId::MenuQuitApp, {"{0} 中文 𝄞"}, Language::Spanish) == "Salir de {0} 中文 𝄞",
            "Formatting changed argument bytes");
    require(format(TextId::MenuQuitApp, {}, Language::English) == "Quit {0}", "Missing argument changed template");

    setLanguage(Language::Italian);
    require(MusicDocument::create()->title() == "Senza titolo", "Localized default document title");
    bool rejected = false;
    try { MusicDocument::open(missing); }
    catch (const std::runtime_error& error) {
        rejected = true;
        require(error.what() == text(TextId::ErrorCannotRead, Language::Italian), "Localized core error");
    }
    require(rejected, "Missing score accepted during localization check");
    setLanguage(Language::English);
    require(MusicDocument::create()->title() == "Untitled", "English default was not restored");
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
