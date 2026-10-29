#include "MusicDocument.h"
#include "import/MusxImport.h"
#include "Localization.h"
#include <fstream>
#include <stdexcept>

namespace finalerev {
std::shared_ptr<const MusicDocument> MusicDocument::open(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary);
    if (!stream || !std::filesystem::is_regular_file(path))
        throw std::runtime_error(std::string(localization::text(localization::TextId::ErrorCannotRead)));
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->original_.assign(std::istreambuf_iterator<char>(stream), {});
    if (stream.bad()) throw std::runtime_error(std::string(localization::text(localization::TextId::ErrorReadFailed)));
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
    doc->title_ = title.empty() ? std::string(localization::text(localization::TextId::UntitledTitle)) : std::move(title);
    doc->model_ = std::move(loaded.model);
    doc->summary_ = std::move(loaded.summary);
    doc->xml_ = std::move(loaded.xml);
    doc->diagnostics_ = std::move(loaded.diagnostics);
    return doc;
}
}
