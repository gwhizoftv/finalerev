#pragma once
#include <cstdint>
#include <filesystem>
#include <memory>
#include <string>
#include <vector>

namespace finalerev {
namespace integration { class Model; }

struct Summary {
    std::vector<int> staffIds;
    std::vector<int> measureIds;
    std::vector<int> entryIds;
    int firstClef = -1;
    int firstKey = -1;
    int firstBeats = 0;
    int firstBeatDuration = 0; // Finale EDU: quarter note = 1024.
};

// Immutable startup session: model, original container and decoded XML live
// together. No serializer, editing API or platform objects cross this boundary.
class MusicDocument {
public:
    static std::shared_ptr<const MusicDocument> open(const std::filesystem::path& path);
    static std::shared_ptr<const MusicDocument> create(std::string title = {});
    const std::string& title() const { return title_; }
    const std::filesystem::path& sourcePath() const { return path_; }
    const Summary& summary() const { return summary_; }
    const std::vector<std::string>& diagnostics() const { return diagnostics_; }
    const std::vector<std::uint8_t>& originalBytes() const { return original_; }
    const std::string& sourceXml() const { return xml_; }
    bool isNew() const { return path_.empty(); }
private:
    MusicDocument() = default;
    std::string title_;
    std::filesystem::path path_;
    Summary summary_;
    std::vector<std::string> diagnostics_;
    std::vector<std::uint8_t> original_;
    std::string xml_;
    std::shared_ptr<const integration::Model> model_;
};
}
