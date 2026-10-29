#pragma once
#include "MusicDocument.h"
#include <mutex>
#include <span>

namespace finalerev::integration {
struct Loaded {
    std::shared_ptr<const Model> model;
    Summary summary;
    std::string xml;
    std::vector<std::string> diagnostics;
};
Loaded import(std::span<const std::uint8_t> bytes, const std::filesystem::path& path);
Loaded create();
// Serializes every use of musxdom's global logger in this library: import,
// create and export (including Denigma converters that install it).
std::mutex& musxLogMutex();
}
