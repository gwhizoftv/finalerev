#include "save/DocumentSave.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include "DocumentEdit.h"
#include "import/MusxImport.h"
#include "Localization.h"
#include <nlohmann/json.hpp>
#include <atomic>
#include <chrono>
#include <fstream>
#include <limits>

namespace finalerev {
namespace fs = std::filesystem;
using integration::DocumentAccess;
using localization::TextId;

namespace integration {
#ifdef FINALEREV_SAVE_TESTING
// Test-only fault seam: called at each publication stage; throwing fails it.
std::function<void(std::string_view, const fs::path&)> saveFaultHook;
#endif
}

namespace {
constexpr std::string_view Format = "org.finalerev.document";
constexpr int FormatVersion = 1;
constexpr std::size_t MemberLimit = std::size_t(1) << 30;

std::string utf8(const fs::path& path) {
    const auto value = path.u8string();
    return {value.begin(), value.end()};
}
EditError failure(EditErrorCode code, TextId text, std::vector<std::string> args = {}) {
    return {code, text, std::move(args)};
}
void stage(std::string_view name, const fs::path& path) {
#ifdef FINALEREV_SAVE_TESTING
    if (integration::saveFaultHook) integration::saveFaultHook(name, path);
#else
    (void)name; (void)path;
#endif
}

struct Native {
    std::string kind;
    std::string title;
    long long counter = -1;
    std::string sourceXml, currentXml;
    std::vector<std::uint8_t> source;
};

// Strict package reader; throws std::runtime_error with a technical reason.
Native parseNative(std::span<const std::uint8_t> bytes) {
    const auto zip = integration::parseZip(bytes);
    Native n;
    const auto* manifest = zip.find("manifest.json");
    const auto* source = zip.find("source.xml");
    const auto* current = zip.find("current.xml");
    const auto* binary = zip.find("source.bin");
    if (!manifest || !source || !current || zip.members.size() != std::size_t(3 + (binary ? 1 : 0)))
        throw std::runtime_error("unexpected package members");
    const auto text = integration::readMember(bytes, *manifest, 1 << 20);
    const auto json = nlohmann::json::parse(text.begin(), text.end());
    if (!json.is_object() || json.value("format", "") != Format) throw std::runtime_error("not a Fluidic document");
    if (!json.contains("version") || !json["version"].is_number_integer()) throw std::runtime_error("missing version");
    if (json["version"].get<long long>() != FormatVersion)
        throw std::invalid_argument(std::to_string(json["version"].get<long long>()));
    n.kind = json.value("sourceKind", "");
    if (n.kind != "musx" && n.kind != "new") throw std::runtime_error("unsupported source kind");
    if (!json.contains("title") || !json["title"].is_string()) throw std::runtime_error("missing title");
    n.title = json["title"].get<std::string>();
    const auto& counter = json.contains("highestAllocatedEntry") ? json["highestAllocatedEntry"] : nlohmann::json();
    if (!counter.is_number_integer() || counter.get<long long>() < 0 ||
        counter.get<long long>() > std::numeric_limits<EntryId>::max())
        throw std::runtime_error("malformed entry counter");
    n.counter = counter.get<long long>();
    const auto sourceXml = integration::readMember(bytes, *source, MemberLimit);
    const auto currentXml = integration::readMember(bytes, *current, MemberLimit);
    n.sourceXml.assign(sourceXml.begin(), sourceXml.end());
    n.currentXml.assign(currentXml.begin(), currentXml.end());
    if ((n.kind == "musx") != (binary != nullptr)) throw std::runtime_error("source container does not match source kind");
    if (binary) {
        n.source = integration::readMember(bytes, *binary, MemberLimit);
        const auto inner = integration::validateMusx(n.source);
        if (integration::decodeScore(n.source, inner) != n.sourceXml)
            throw std::runtime_error("source.xml does not match the preserved container");
    }
    return n;
}

// Records separated without line breaks are the documented compact layout that
// Finale silently drops (issue 10, W3).
bool compactLayout(const std::string& xml) {
    const integration::RecordIndex index(xml);
    for (const auto& r : index.records())
        if (xml.find('\n', r.lead) >= r.begin) return true;
    return false;
}

struct TempFile {
    fs::path path;
    bool owned = false;
    ~TempFile() { if (owned) { std::error_code ignored; fs::remove(path, ignored); } }
};

fs::path temporaryFor(const fs::path& destination) {
    static std::atomic<std::uint64_t> next{0};
    const auto name = utf8(destination.filename());
    const auto suffix = ".fluidic-tmp-" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()) +
        "-" + std::to_string(++next);
    const auto leaf = "." + name + suffix;
    return destination.parent_path() / fs::path(std::u8string(leaf.begin(), leaf.end()));
}

bool cancelled(const SaveOptions& options) { return options.cancelled && options.cancelled(); }

// Exclusive temporary write, read-back validation, then atomic publication.
Result<void> publish(std::span<const std::uint8_t> bytes, const fs::path& destination, const SaveOptions& options,
    const std::function<Result<void>(std::span<const std::uint8_t>)>& validate) {
    std::error_code error;
    if (destination.empty() || !fs::is_directory(destination.parent_path().empty() ? fs::path(".") : destination.parent_path(), error))
        return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
    if (options.overwrite == OverwritePolicy::FailIfExists && fs::exists(fs::symlink_status(destination, error)))
        return std::unexpected(failure(EditErrorCode::DestinationExists, TextId::SaveDestinationExists, {utf8(destination)}));
    TempFile temp{temporaryFor(destination)};
    try {
        if (cancelled(options)) return std::unexpected(failure(EditErrorCode::Cancelled, TextId::SaveCancelled));
        stage("before-create", temp.path);
        std::ofstream file(temp.path, std::ios::binary | std::ios::out | std::ios::noreplace);
        if (!file) return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
        temp.owned = true;
        file.write(reinterpret_cast<const char*>(bytes.data()), static_cast<std::streamsize>(bytes.size()));
        stage("after-write", temp.path);
        file.flush();
        file.close();
        stage("after-close", temp.path);
        if (!file) return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
        if (cancelled(options)) return std::unexpected(failure(EditErrorCode::Cancelled, TextId::SaveCancelled));
        std::ifstream back(temp.path, std::ios::binary);
        std::vector<std::uint8_t> written(std::istreambuf_iterator<char>(back), {});
        stage("before-validate", temp.path);
        if (!back.good() && !back.eof()) return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
        if (written.size() != bytes.size() || !std::equal(written.begin(), written.end(), bytes.begin()))
            return std::unexpected(failure(EditErrorCode::Verification, TextId::SaveVerificationFailed, {utf8(destination)}));
        if (auto valid = validate(written); !valid) return valid;
        if (cancelled(options)) return std::unexpected(failure(EditErrorCode::Cancelled, TextId::SaveCancelled));
        stage("before-publish", destination);
        if (options.overwrite == OverwritePolicy::FailIfExists) {
            // A hard link publishes exclusively: it fails if the destination appeared meanwhile.
            fs::create_hard_link(temp.path, destination, error);
            if (error == std::errc::file_exists)
                return std::unexpected(failure(EditErrorCode::DestinationExists, TextId::SaveDestinationExists, {utf8(destination)}));
            if (error) {
                // File systems without hard links: refuse rather than race an overwrite.
                return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
            }
            std::error_code ignored;
            stage("before-remove", temp.path);
            fs::remove(temp.path, ignored);
            temp.owned = false;
        } else {
            fs::rename(temp.path, destination, error);
            if (error) return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination)}));
            temp.owned = false;
        }
    } catch (const std::exception& ex) {
        // Cleanup is by TempFile; report a residual path if it cannot be removed.
        if (temp.owned) {
            std::error_code cleanup;
            try { stage("before-remove", temp.path); fs::remove(temp.path, cleanup); }
            catch (const std::exception&) { cleanup = std::make_error_code(std::errc::io_error); }
            temp.owned = false;
            if (cleanup || fs::exists(temp.path))
                return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveCleanupFailed, {utf8(temp.path)}));
        }
        return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination) + ": " + ex.what()}));
    }
    return {};
}

bool sameFile(const fs::path& a, const fs::path& b) {
    std::error_code error;
    return !a.empty() && fs::exists(b, error) && fs::equivalent(a, b, error);
}
}

namespace integration {
bool isNativeDocument(std::span<const std::uint8_t> bytes) {
    try {
        const auto zip = parseZip(bytes);
        return zip.find("manifest.json") != nullptr && zip.find("score.dat") == nullptr;
    } catch (const std::exception&) {
        return false;
    }
}

std::shared_ptr<MusicDocument> readNativeDocument(std::span<const std::uint8_t> bytes, const fs::path& path) {
    Native native;
    try {
        native = parseNative(bytes);
    } catch (const std::invalid_argument& version) {
        throw std::runtime_error(localization::format(TextId::NativeDocumentVersion, {std::string_view(version.what())}));
    } catch (const std::exception& error) {
        throw std::runtime_error(localization::format(TextId::NativeDocumentMalformed, {std::string_view(error.what())}));
    }
    DocumentAccess::Initial initial;
    initial.title = native.title;
    initial.path = path;
    initial.kind = native.kind == "musx" ? SourceKind::Musx : SourceKind::New;
    initial.original = std::move(native.source);
    initial.sourceXml = std::move(native.sourceXml);
    initial.currentXml = std::move(native.currentXml);
    initial.persistedCounter = static_cast<EntryId>(native.counter);
    initial.nativeSaved = true;
    return DocumentAccess::make(std::move(initial));
}

void validateMusxCopy(std::span<const std::uint8_t> original, const std::string& sourceXml) {
    const auto zip = validateMusx(original);
    if (decodeScore(original, zip) != sourceXml) throw ArchiveError("score.dat does not match the imported XML");
    if (compactLayout(sourceXml)) throw ArchiveError("compact XML layout");
}

std::vector<std::uint8_t> currentMusx(const MusicDocument& document, const DocumentSnapshot& snapshot) {
    if (decodeScore(document.originalBytes(), validateMusx(document.originalBytes())) != document.sourceXml())
        throw ArchiveError("score.dat does not match the imported XML");
    auto bytes = replaceScore(document.originalBytes(), snapshot.currentXml());
    const auto zip = validateMusx(bytes);
    if (decodeScore(bytes, zip) != snapshot.currentXml()) throw ArchiveError("replacement did not round-trip");
    return bytes;
}
}

Result<SaveReceipt> saveDocument(MusicDocument& document, const fs::path& destination, SaveOptions options) {
    if (document.sourceKind() == SourceKind::LegacyMus)
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, TextId::SaveLegacy));
    if (DocumentAccess::transactionActive(document))
        return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    if (sameFile(destination, document.sourcePath()) && document.nativePath() != document.sourcePath())
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, TextId::SaveOverwriteOriginal, {utf8(destination)}));
    const auto snapshot = document.snapshot();
    const auto state = DocumentAccess::state(snapshot);
    const auto counter = DocumentAccess::counter(document);
    std::vector<std::uint8_t> bytes;
    try {
        nlohmann::json manifest = {
            {"format", Format}, {"version", FormatVersion},
            {"sourceKind", document.sourceKind() == SourceKind::Musx ? "musx" : "new"},
            {"title", document.title()}, {"highestAllocatedEntry", counter}};
        const auto text = manifest.dump(2, ' ', false, nlohmann::json::error_handler_t::replace) + "\n";
        std::vector<integration::NewMember> members{
            {"manifest.json", {text.begin(), text.end()}},
            {"source.xml", {document.sourceXml().begin(), document.sourceXml().end()}},
            {"current.xml", {snapshot.currentXml().begin(), snapshot.currentXml().end()}}};
        if (document.sourceKind() == SourceKind::Musx) members.push_back({"source.bin", document.originalBytes()});
        bytes = integration::writeZip(members);
    } catch (const std::exception& error) {
        return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination) + ": " + error.what()}));
    }
    auto validate = [&](std::span<const std::uint8_t> written) -> Result<void> {
        try {
            const auto back = parseNative(written);
            if (back.currentXml != snapshot.currentXml() || back.sourceXml != document.sourceXml() || back.counter != counter)
                throw std::runtime_error("reopened package differs");
            // The reopened current music must rebuild and reproduce the change set.
            (void)integration::readNativeDocument(written, destination);
        } catch (const std::exception& error) {
            return std::unexpected(failure(EditErrorCode::Verification, TextId::SaveVerificationFailed, {error.what()}));
        }
        return {};
    };
    if (auto published = publish(bytes, destination, options, validate); !published)
        return std::unexpected(published.error());
    DocumentAccess::acknowledgeSave(document, state, counter, destination);
    return SaveReceipt{document.token(), snapshot.revision(), counter, destination};
}

Result<MusxCopyReceipt> writeMusxCopy(const MusicDocument& document, const fs::path& destination, SaveOptions options) {
    if (document.sourceKind() == SourceKind::New)
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, TextId::SaveNewToMusx));
    if (document.sourceKind() == SourceKind::LegacyMus)
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, TextId::SaveLegacy));
    if (sameFile(destination, document.sourcePath()))
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, TextId::SaveOverwriteOriginal, {utf8(destination)}));
    const auto snapshot = document.snapshot();
    std::vector<std::uint8_t> bytes;
    try {
        integration::validateMusxCopy(document.originalBytes(), document.sourceXml());
        bytes = integration::currentMusx(document, snapshot);
    } catch (const integration::ArchiveError& error) {
        const auto id = std::string_view(error.what()) == "compact XML layout" ? TextId::SaveUnsafeLayout : TextId::SaveUnsupportedContainer;
        return std::unexpected(failure(EditErrorCode::SaveUnsupported, id, {error.what()}));
    } catch (const std::exception& error) {
        return std::unexpected(failure(EditErrorCode::SaveFailed, TextId::SaveWriteFailed, {utf8(destination) + ": " + error.what()}));
    }
    auto validate = [&](std::span<const std::uint8_t> written) -> Result<void> {
        try {
            const auto reopened = integration::import(written, destination);
            if (reopened.xml != snapshot.currentXml() || reopened.summary.entryIds != snapshot.summary().entryIds)
                throw std::runtime_error("reopened copy differs");
        } catch (const std::exception& error) {
            return std::unexpected(failure(EditErrorCode::Verification, TextId::SaveVerificationFailed, {error.what()}));
        }
        return {};
    };
    if (auto published = publish(bytes, destination, options, validate); !published)
        return std::unexpected(published.error());
    return MusxCopyReceipt{document.token(), snapshot.revision(), destination};
}
}
