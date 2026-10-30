#pragma once
#include "MusicDocument.h"
#include <span>
#include <mutex>

namespace finalerev::integration {
// Serialize all library operations that change musxdom's global logger.
std::mutex& musxLogMutex();
struct Loaded {
    std::shared_ptr<const Model> model;
    Summary summary;
    std::string xml;
    std::vector<std::string> diagnostics;
};
Loaded import(std::span<const std::uint8_t> bytes, const std::filesystem::path& path);
Loaded create();
}
