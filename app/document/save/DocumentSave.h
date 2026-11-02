#pragma once
#include "MusicDocument.h"
namespace finalerev::saving {
struct SaveOptions { bool overwrite{}; std::function<bool()> cancelled; };
class SaveReceipt {
public:
    const std::filesystem::path& path() const { return path_; }
private:
    DocumentToken document_;
    std::uint64_t revision_{};
    EntryId highest_{};
    std::string music_;
    std::filesystem::path path_;
    friend class SaveAccess;
};
struct MusxCopyReceipt { std::filesystem::path path; };
Result<SaveReceipt> saveDocument(MusicDocument&, const std::filesystem::path&, const SaveOptions& = {});
// A recovery package contains the current music and allocation counter but does
// not change the document's saved marker or its user-selected native destination.
Result<std::filesystem::path> saveRecovery(MusicDocument&, const std::filesystem::path&, const SaveOptions& = {});
Result<MusxCopyReceipt> writeMusxCopy(const MusicDocument&, const std::filesystem::path&, const SaveOptions& = {});
// Adapter boundary shared by native loading and saving. No caller-supplied
// state can be marked saved: SaveReceipt has no public mutators.
class SaveAccess {
public:
    static Result<SaveReceipt> save(MusicDocument&, const std::filesystem::path&, const SaveOptions&, bool recovery = false);
    static Result<void> acknowledge(MusicDocument&, const SaveReceipt&);
    static Result<MusxCopyReceipt> copy(const MusicDocument&,const std::filesystem::path&,const SaveOptions&);
    static void validateProjection(const std::string&, const std::string&);
};
}
