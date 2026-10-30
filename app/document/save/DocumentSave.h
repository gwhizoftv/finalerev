#pragma once
#include "MusicDocument.h"
#include <functional>
#include <span>

namespace finalerev {
enum class OverwritePolicy { FailIfExists, ReplaceExisting };
struct SaveOptions {
    std::function<bool()> cancelled;                    // checked between stages
    OverwritePolicy overwrite = OverwritePolicy::FailIfExists; // Replace only for a chosen replace destination
};
// Proof that one revision and allocation counter were persisted natively.
struct SaveReceipt {
    DocumentToken document;
    std::uint64_t revision = 0;
    EntryId highestAllocatedEntry = 0;
    std::filesystem::path path;
};
struct MusxCopyReceipt {
    DocumentToken document;
    std::uint64_t revision = 0;
    std::filesystem::path path;
};

// Writes the native .fluidic working document (format version 1): exact
// baseline and current EnigmaXML, the original container when imported, and
// the entry high-water counter. On success the saved revision becomes clean.
// Never replaces the imported original score; validates by reopening the
// package before atomic publication. Failure leaves any destination intact.
Result<SaveReceipt> saveDocument(MusicDocument& document, const std::filesystem::path& destination,
    SaveOptions options = {});
// Writes a Finale MUSX copy of the current music: the imported archive with
// only score.dat's payload replaced. Requires an imported, validated MUSX/FTMX
// container. Does not mark the document saved and carries no allocation
// history: reopening it seeds new entry numbers from retained entries only.
Result<MusxCopyReceipt> writeMusxCopy(const MusicDocument& document, const std::filesystem::path& destination,
    SaveOptions options = {});

namespace integration {
bool isNativeDocument(std::span<const std::uint8_t> bytes);
// Throws a localized runtime_error for a malformed or unsupported package.
std::shared_ptr<MusicDocument> readNativeDocument(std::span<const std::uint8_t> bytes, const std::filesystem::path& path);
// Throws when the imported container cannot be preservation-copied.
void validateMusxCopy(std::span<const std::uint8_t> original, const std::string& sourceXml);
// The current MUSX bytes for a snapshot: the imported archive with score.dat
// replaced and verified by decoding. Exports use it directly; Finale copies
// additionally pass validateMusxCopy (which rejects the compact layout).
std::vector<std::uint8_t> currentMusx(const MusicDocument& document, const DocumentSnapshot& snapshot);
}
}
