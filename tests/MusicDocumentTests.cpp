#include "MusicDocument.h"
#include "Localization.h"
#include <score_encoder/score_encoder.h>
#include <zip.h>
#include <zlib.h>
#include <algorithm>
#include <chrono>
#include <fstream>
#include <iostream>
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

static bool validUtf8(std::string_view value) {
    std::size_t i = 0;
    while (i < value.size()) {
        const auto lead = static_cast<unsigned char>(value[i]);
        if (lead < 0x80) { ++i; continue; }
        std::uint32_t cp = 0; std::size_t extra = 0; std::uint32_t minimum = 0;
        if ((lead & 0xE0) == 0xC0) { cp = lead & 0x1F; extra = 1; minimum = 0x80; }
        else if ((lead & 0xF0) == 0xE0) { cp = lead & 0x0F; extra = 2; minimum = 0x800; }
        else if ((lead & 0xF8) == 0xF0) { cp = lead & 0x07; extra = 3; minimum = 0x10000; }
        else return false;
        if (i + extra >= value.size()) return false;
        for (std::size_t k = 1; k <= extra; ++k) {
            const auto next = static_cast<unsigned char>(value[i + k]);
            if ((next & 0xC0) != 0x80) return false;
            cp = (cp << 6) | (next & 0x3F);
        }
        if (cp < minimum || cp > 0x10FFFF || (cp >= 0xD800 && cp <= 0xDFFF)) return false;
        i += extra + 1;
    }
    return true;
}

static std::vector<int> placeholders(std::string_view value) {
    std::vector<int> found;
    for (std::size_t i = 0; i + 2 < value.size(); ++i) {
        if (value[i] == '{' && value[i + 1] >= '0' && value[i + 1] <= '9' && value[i + 2] == '}')
            found.push_back(value[i + 1] - '0');
    }
    std::sort(found.begin(), found.end());
    found.erase(std::unique(found.begin(), found.end()), found.end());
    return found;
}

static void localization(const fs::path& missing) {
    using namespace finalerev::localization;
    std::vector<std::string_view> tags;
    for (Language language : languages()) {
        const auto table = translations(language);
        require(static_cast<int>(table.size()) == static_cast<int>(TextId::Count), "Catalog size");
        std::vector<bool> seen(static_cast<std::size_t>(TextId::Count), false);
        for (const auto& entry : table) {
            const auto index = static_cast<std::size_t>(entry.id);
            require(index < seen.size() && !seen[index], "Catalog duplicate or range");
            seen[index] = true;
            require(!entry.text.empty() && validUtf8(entry.text), "Catalog text empty or invalid UTF-8");
            require(placeholders(entry.text) == placeholders(text(entry.id, Language::English)), "Placeholder parity");
        }
        for (bool present : seen) require(present, "Catalog missing entry");
        const std::string tag(languageTag(language));
        require(std::find(tags.begin(), tags.end(), std::string_view(tag)) == tags.end(), "Language tag duplicate");
        tags.push_back(languageTag(language));
        require(matchLanguage(std::vector<std::string>{tag}) == language, "Language self match");
    }
    require(matchLanguage(std::vector<std::string>{"es-MX"}) == Language::Spanish, "es-MX matching");
    require(matchLanguage(std::vector<std::string>{"it_IT"}) == Language::Italian, "it_IT matching");
    require(matchLanguage(std::vector<std::string>{"IT-ch"}) == Language::Italian, "IT-ch matching");
    require(matchLanguage(std::vector<std::string>{"ja-JP", "it"}) == Language::Italian, "Preference order matching");
    require(matchLanguage(std::vector<std::string>{"zh-Hans-CN"}) == Language::English, "zh-Hans fallback");
    require(matchLanguage(std::vector<std::string>{"est"}) == Language::English, "Prefix boundary matching");
    require(matchLanguage(std::vector<std::string>{}) == Language::English, "Empty preference matching");
    require(format(TextId::MenuQuitApp, {"\xE6\xA5\xBD\xE8\xAD\x9C"}, Language::Spanish) == "Salir de \xE6\xA5\xBD\xE8\xAD\x9C", "Spanish CJK format");
    require(format(TextId::MenuQuitApp, {"\xE6\xA5\xBD\xE8\xAD\x9C"}, Language::Italian) == "Esci da \xE6\xA5\xBD\xE8\xAD\x9C", "Italian CJK format");
    require(format(TextId::SummaryMeasures, {"7"}, Language::English) == "Measures: 7", "English format");
    setLanguage(Language::Italian);
    require(MusicDocument::create()->title() == "Senza titolo", "Italian default title");
    bool threw = false;
    try { MusicDocument::open(missing); } catch (const std::exception& error) {
        threw = true;
        require(std::string(error.what()) == std::string(text(TextId::ErrorCannotRead, Language::Italian)), "Italian read error");
    }
    require(threw, "Missing path did not throw");
    setLanguage(Language::English);
    require(MusicDocument::create()->title() == "Untitled", "English default title restored");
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
