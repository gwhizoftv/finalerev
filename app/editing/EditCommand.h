#pragma once
#include "MusicDocument.h"
#include <string>
#include <vector>

namespace finalerev {
namespace integration { class EditTransaction; }
class UndoHistory;

// Localized description of an operation, e.g. for "Undo Insert Note".
struct CommandDescription {
    localization::TextId text = localization::TextId::EditInsertNote;
    std::vector<std::string> args;
    std::string label() const;
};

struct ChangeOutcome {
    bool changed = false;                // false = no musical change (no history item)
    std::vector<MusicalContext> contexts; // affected contexts
};

// One reversible musical operation. Commands are created by NoteEntry and run
// only by UndoHistory, inside a private candidate transaction. They own the
// exact before/after record contents, native keys and note incarnations needed
// to reverse and restore themselves; they keep no pointers into the model.
class EditCommand {
public:
    virtual ~EditCommand() = default;
    // Checks the command against one revision without allocating or mutating.
    virtual Result<void> validate(const DocumentSnapshot& snapshot) const = 0;
    virtual CommandDescription describe() const = 0;
protected:
    // First application stages the edit (and may reserve identities); later
    // applications restore the recorded result without fresh allocation.
    virtual Result<ChangeOutcome> apply(integration::EditTransaction& transaction) = 0;
    virtual Result<ChangeOutcome> revert(integration::EditTransaction& transaction) = 0;
    friend class UndoHistory;
};
}
