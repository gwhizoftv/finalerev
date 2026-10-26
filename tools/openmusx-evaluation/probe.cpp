// Evaluation-only consumer probe for issue 46. Exercises, in one link graph:
// direct musxdom construction, denigma EnigmaXML extraction, MSS and MusicXML
// conversion, and finale-mus-reader legacy .mus import. Each mode prints one
// JSON object to stdout and exits 0 on success, 1 on a recorded failure.
#include <cstdint>
#include <cstring>
#include <fstream>
#include <iostream>
#include <span>
#include <sstream>
#include <string>
#include <vector>

#include "denigma/formats/enigmaxml.h"
#include "denigma/formats/mss.h"
#include "denigma/formats/musicxml.h"
#include "denigma/io/random_access_reader.h"
#include "finale_mus_reader/reader.h"
#include "musx/factory/DocumentFactory.h"
#ifndef MUSX_USE_PUGIXML
#define MUSX_USE_PUGIXML
#define PROBE_UNDEFINE_MUSX_USE_PUGIXML
#endif
#include "musx/xml/PugiXmlImpl.h"
#ifdef PROBE_UNDEFINE_MUSX_USE_PUGIXML
#undef MUSX_USE_PUGIXML
#undef PROBE_UNDEFINE_MUSX_USE_PUGIXML
#endif
#include "musx/dom/MusxInstance.h"

namespace {

std::vector<char> readFile(const std::string& path) {
    std::ifstream in(path, std::ios::binary);
    if (!in) throw std::runtime_error("cannot open " + path);
    return {std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>()};
}

std::string jsonEscape(const std::string& s) {
    std::string out;
    for (char c : s) {
        if (c == '"' || c == '\\') { out += '\\'; out += c; }
        else if (c == '\n') out += "\\n";
        else if (static_cast<unsigned char>(c) < 0x20) out += '?';
        else out += c;
    }
    return out;
}

void printResult(const char* stage, bool ok, const std::string& detail, long count = -1) {
    std::cout << "{\"stage\":\"" << stage << "\",\"ok\":" << (ok ? "true" : "false")
              << ",\"detail\":\"" << jsonEscape(detail) << "\"";
    if (count >= 0) std::cout << ",\"count\":" << count;
    std::cout << "}\n";
}

int modeLoadXml(const std::string& path) {
    try {
        auto bytes = readFile(path);
        auto doc = musx::factory::DocumentFactory::create<musx::xml::pugi::Document>(
            std::string_view(bytes.data(), bytes.size()));
        if (!doc) { printResult("load", false, "null document"); return 1; }
        printResult("load", true, "document created", doc->getEntries() ? 1 : 0);
        return 0;
    } catch (const std::exception& e) {
        printResult("load", false, e.what());
        return 1;
    }
}

int modeExtract(const std::string& musxPath, const std::string& outPath) {
    try {
        denigma::FileRandomAccessReader reader{std::filesystem::path(musxPath)};
        std::ofstream out(outPath, std::ios::binary);
        if (!out) throw std::runtime_error("cannot write " + outPath);
        denigma::formats::enigmaxml::MusxToEnigmaXmlConverter conv;
        auto result = conv.convert(reader, out, denigma::formats::enigmaxml::Options{});
        out.flush();
        if (!result) { printResult("extract", false, "converter reported error"); return 1; }
        printResult("extract", true, outPath);
        return 0;
    } catch (const std::exception& e) {
        printResult("extract", false, e.what());
        return 1;
    }
}

int modeConvert(const char* stage, const std::string& xmlPath, const std::string& outPath) {
    try {
        auto bytes = readFile(xmlPath);
        std::vector<std::byte> input(bytes.size());
        std::memcpy(input.data(), bytes.data(), bytes.size());
        std::vector<std::byte> produced;
        auto callback = [&](std::string_view, std::span<const std::byte> data) {
            produced.assign(data.begin(), data.end());
        };
        denigma::ConversionResult result;
        if (std::string(stage) == "mss") {
            denigma::formats::mss::EnigmaXmlToMssXmlMultiOutputConverter conv;
            result = conv.convert(std::span<const std::byte>(input), callback, denigma::formats::mss::Options{});
        } else {
            denigma::formats::musicxml::EnigmaXmlToMusicXmlMultiOutputConverter conv;
            result = conv.convert(std::span<const std::byte>(input), callback, denigma::formats::musicxml::Options{});
        }
        if (!result || produced.empty()) { printResult(stage, false, "no output or converter error"); return 1; }
        std::ofstream out(outPath, std::ios::binary);
        out.write(reinterpret_cast<const char*>(produced.data()), static_cast<std::streamsize>(produced.size()));
        printResult(stage, true, outPath, static_cast<long>(produced.size()));
        return 0;
    } catch (const std::exception& e) {
        printResult(stage, false, e.what());
        return 1;
    }
}

int modeMus(const std::string& path) {
    try {
        auto doc = finale_mus_reader::Reader::read<musx::xml::pugi::Document>(std::filesystem::path(path));
        if (!doc) { printResult("mus", false, "null document"); return 1; }
        printResult("mus", true, "legacy document created", doc->getEntries() ? 1 : 0);
        return 0;
    } catch (const std::exception& e) {
        printResult("mus", false, e.what());
        return 1;
    }
}

// Compile-time API-barrier reproducer: a finalized musxdom entry handle is
// const, so in-place pitch mutation through the public handle does not
// compile. This static_assert is the recorded barrier; the evaluation save
// path therefore edits retained source and rebuilds the model.
int modeBarrier() {
    static_assert(std::is_same_v<musx::dom::MusxInstance<int>, std::shared_ptr<const int>>,
                  "MusxInstance<T> must be shared_ptr<const T>");
    printResult("barrier", true, "MusxInstance<T> is shared_ptr<const T>; no in-place mutation API used");
    return 0;
}

} // namespace

int main(int argc, char** argv) {
    if (argc >= 2 && std::string(argv[1]) == "--help") {
        std::cout << "{\"stage\":\"help\",\"ok\":true,\"detail\":\"load-xml|extract|mss|musicxml|mus|barrier\"}\n";
        return 0;
    }
    if (argc < 3) { printResult("usage", false, "mode + args required"); return 2; }
    const std::string mode = argv[1];
    try {
        if (mode == "load-xml") return modeLoadXml(argv[2]);
        if (mode == "mus") return modeMus(argv[2]);
        if (mode == "barrier") return modeBarrier();
        if (argc < 4) { printResult(mode.c_str(), false, "output path required"); return 2; }
        if (mode == "extract") return modeExtract(argv[2], argv[3]);
        if (mode == "mss" || mode == "musicxml") return modeConvert(mode.c_str(), argv[2], argv[3]);
    } catch (const std::exception& e) {
        printResult(mode.c_str(), false, e.what());
        return 1;
    }
    printResult(mode.c_str(), false, "unknown mode");
    return 2;
}
