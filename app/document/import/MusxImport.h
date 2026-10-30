#pragma once
#include "MusicDocument.h"
#include <span>
#include <mutex>

namespace musx::dom { class Document; }

namespace finalerev::integration {
// Serialize all library operations that change musxdom's global logger.
std::mutex& musxLogMutex();

// The parsed musxdom document of one published revision. It is never changed
// after construction; each edit publishes a freshly parsed Model.
class Model {
public:
    explicit Model(std::shared_ptr<musx::dom::Document> doc) : document(std::move(doc)) {}
    std::shared_ptr<musx::dom::Document> document;
};

struct Loaded {
    std::shared_ptr<const Model> model;
    Summary summary;
    std::string xml;
    std::vector<std::string> diagnostics;
    std::vector<std::string> parseDiagnostics; // logged while building the model only
    SourceKind kind = SourceKind::New;
};
Loaded import(std::span<const std::uint8_t> bytes, const std::filesystem::path& path);
Loaded create();
// Parses edited EnigmaXML with the same factory and summary as import, under
// musxLogMutex. Throws a localized runtime_error when the XML is not a score.
Loaded rebuild(const std::string& xml);
}
