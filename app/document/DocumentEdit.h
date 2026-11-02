#pragma once
#include "MusicDocument.h"
#include "import/MusxImport.h"
#include <map>

namespace finalerev::editing { class NoteCommand; }
namespace finalerev::integration {
class XmlPatch;
bool knownNonEntryDetail(const XmlPatch&,std::size_t);
void validateStructuralClosure(const XmlPatch&);
void validateEntryClosure(const XmlPatch&,EntryId,bool structural);
struct WorkingState {
    std::shared_ptr<const Model> model;
    Summary summary;
    std::string xml, comparison;
    std::map<std::pair<EntryId, NoteId>, std::uint64_t> incarnations;
};
struct Control {
    DocumentToken token;
    std::thread::id owner = std::this_thread::get_id();
    std::atomic<bool> alive{true};
    bool notifying{};
    std::uint64_t nextObserver{};
    std::map<std::uint64_t, std::function<void(const DocumentChange&)>> observers;
};
std::string comparison(const std::string&);
std::shared_ptr<WorkingState> buildState(std::string xml);
DocumentChange changesBetween(const WorkingState&, const WorkingState&);
void validateChangedTiming(const WorkingState&, const WorkingState&);
// This capability cannot be constructed by clients. It writes only a private
// candidate; UndoHistory is the sole publisher of musical transactions.
class EditTransaction {
public:
    DocumentSnapshot snapshot() const;
private:
    explicit EditTransaction(MusicDocument&);
    Result<void> replace(std::string, std::map<std::pair<EntryId, NoteId>, std::uint64_t>);
    Result<EntryId> reserveEntry();
    Result<std::uint64_t> reserveNote();
    Result<void> validateFinal() const;
    MusicDocument& document_;
    std::shared_ptr<const WorkingState> before_, candidate_;
    friend class editing::UndoHistory;
    friend class editing::NoteCommand;
};
}
