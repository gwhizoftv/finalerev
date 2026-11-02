#pragma once
#include "MusicDocument.h"
namespace finalerev::editing {
class UndoHistory;
class EditCommand {
public:
    virtual ~EditCommand() = default;
    virtual Result<void> validate(const DocumentSnapshot&) const = 0;
    virtual CommandDescription describe() const = 0;
protected:
    virtual Result<ChangeOutcome> apply(integration::EditTransaction&) = 0;
    virtual Result<ChangeOutcome> revert(integration::EditTransaction&) = 0;
    friend class UndoHistory;
};
}
