#include "MusicDocument.h"
#include "../integration/MusxImport.h"
#include <fstream>
#include <stdexcept>

namespace finalerev {
std::shared_ptr<const MusicDocument> MusicDocument::open(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary);
    if (!stream || !std::filesystem::is_regular_file(path))
        throw std::runtime_error("Cannot read this score. Check that it exists and you have read permission.");
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->original_.assign(std::istreambuf_iterator<char>(stream), {});
    if (stream.bad()) throw std::runtime_error("Reading the score failed. Try a local, readable copy.");
    auto loaded = integration::import(doc->original_, path);
    doc->model_ = std::move(loaded.model);
    doc->summary_ = std::move(loaded.summary);
    doc->xml_ = std::move(loaded.xml);
    doc->diagnostics_ = std::move(loaded.diagnostics);
    doc->path_ = path;
    auto filename = path.filename().u8string();
    doc->title_.assign(filename.begin(), filename.end());
    return doc;
}

std::shared_ptr<const MusicDocument> MusicDocument::create(std::string title) {
    auto loaded = integration::create();
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->title_ = title.empty() ? "Untitled" : std::move(title);
    doc->model_ = std::move(loaded.model);
    doc->summary_ = std::move(loaded.summary);
    doc->xml_ = std::move(loaded.xml);
    doc->diagnostics_ = std::move(loaded.diagnostics);
    return doc;
}
}
