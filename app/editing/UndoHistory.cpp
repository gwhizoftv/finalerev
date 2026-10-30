#include "UndoHistory.h"
#include "DocumentEdit.h"
#include <algorithm>
#include <utility>
namespace finalerev::editing {
UndoHistory::UndoHistory(std::shared_ptr<MusicDocument> d) : document_(std::move(d)), selection_(document_), life_(std::make_shared<Life>(Life{this})) {}
Result<std::unique_ptr<UndoHistory>> UndoHistory::attach(std::shared_ptr<MusicDocument> d) {
    if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    if (auto ready = d->writable(false); !ready) return std::unexpected(ready.error());
    if (d->leased_) return std::unexpected(editError(EditErrorCode::Busy));
    auto history = std::unique_ptr<UndoHistory>(new UndoHistory(d)); d->leased_ = true; return history;
}
UndoHistory::~UndoHistory() { close(); }
void UndoHistory::close() noexcept {
    if (!document_) return;
    allocationAtBegin_ = document_->highest_; // Closing is not a new save-state event.
    cancel(); items_.clear(); selection_.value_ = {}; selection_.document_.reset();
    document_->leased_ = false; document_->control_->alive = false; document_->control_->observers.clear();
    life_->history = nullptr; document_.reset();
}
bool UndoHistory::canUndo() const { return document_ && !transaction_ && position_ > 0; }
bool UndoHistory::canRedo() const { return document_ && !transaction_ && position_ < items_.size(); }
std::optional<CommandDescription> UndoHistory::undoLabel() const { return canUndo() ? std::optional(items_[position_-1].label) : std::nullopt; }
std::optional<CommandDescription> UndoHistory::redoLabel() const { return canRedo() ? std::optional(items_[position_].label) : std::nullopt; }
Result<UndoHistory::Transaction> UndoHistory::begin(CommandDescription label) {
    if (!document_) return std::unexpected(editError(EditErrorCode::Closed));
    if (auto ready = document_->writable(); !ready) return std::unexpected(ready.error());
    if (transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    auto tx = std::unique_ptr<integration::EditTransaction>(new integration::EditTransaction(*document_));
    label_ = std::move(label); transaction_ = std::move(tx); document_->transaction_ = true; failure_.reset();
    allocationAtBegin_ = document_->highest_;
    return Transaction(life_);
}
Result<ChangeOutcome> UndoHistory::child(std::unique_ptr<EditCommand> command) {
    if (!document_) return std::unexpected(editError(EditErrorCode::Closed));
    if (auto ready = document_->writable(); !ready) return std::unexpected(ready.error());
    if (!transaction_ || !command) return std::unexpected(editError(EditErrorCode::Invalid));
    if (failure_) return std::unexpected(*failure_);
    try {
        auto ready = command->validate(transaction_->snapshot());
        if (!ready) { failure_ = ready.error(); return std::unexpected(*failure_); }
        auto result = command->apply(*transaction_);
        if (!result) failure_ = result.error();
        return result;
    } catch (const std::exception& e) {
        failure_ = editError(EditErrorCode::Dependency,e.what()); return std::unexpected(*failure_);
    }
}
void UndoHistory::cancel() noexcept {
    const bool allocated = transaction_ && document_ && document_->highest_ != allocationAtBegin_;
    transaction_.reset(); label_.reset(); failure_.reset();
    if (document_) {
        document_->transaction_ = false;
        if (allocated) { DocumentChange change; change.saveState = true; document_->notify(std::move(change)); }
    }
}
Result<ChangeOutcome> UndoHistory::commit() {
    if (!transaction_) return std::unexpected(editError(EditErrorCode::Invalid));
    if (auto ready = document_->writable(); !ready) return std::unexpected(ready.error());
    if (failure_) { auto error = *failure_; cancel(); return std::unexpected(std::move(error)); }
    auto valid = transaction_->validateFinal();
    if (!valid) { auto error = valid.error(); cancel(); return std::unexpected(std::move(error)); }
    if (transaction_->candidate_->comparison == transaction_->before_->comparison) { cancel(); return ChangeOutcome::NoChange; }
    try {
        auto afterSelection = selection_.pruned(transaction_->snapshot());
        std::vector<Item> next(items_.begin(),items_.begin()+static_cast<std::ptrdiff_t>(position_));
        next.push_back({transaction_->before_,transaction_->candidate_,selection_.value_,afterSelection,*label_});
        if (next.size() > 100) next.erase(next.begin());
        auto state = transaction_->candidate_;
        auto change = integration::changesBetween(*transaction_->before_,*state);
        change.selection = afterSelection != selection_.value_;
        // All fallible preparation ends before this publication point.
        items_.swap(next); position_ = items_.size(); selection_.value_.swap(afterSelection);
        ++document_->revision_; std::atomic_store(&document_->state_,state); ++document_->revision_;
        allocationAtBegin_ = document_->highest_; cancel();
        document_->notify(std::move(change)); return ChangeOutcome::Applied;
    } catch (const std::exception& e) { cancel(); return std::unexpected(editError(EditErrorCode::Dependency,e.what())); }
}
Result<ChangeOutcome> UndoHistory::execute(std::unique_ptr<EditCommand> command) {
    if (!command) return std::unexpected(editError(EditErrorCode::Invalid));
    auto tx = begin(command->describe()); if (!tx) return std::unexpected(tx.error());
    auto result = tx->execute(std::move(command)); if (!result) return result;
    return tx->commit();
}
Result<ChangeOutcome> UndoHistory::move(bool redo) {
    if (!document_) return std::unexpected(editError(EditErrorCode::Closed));
    if (auto ready = document_->writable(); !ready) return std::unexpected(ready.error());
    if (transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    if (redo ? !canRedo() : !canUndo()) return ChangeOutcome::NoChange;
    try {
        const auto& item = items_[redo ? position_ : position_-1];
        auto selection = redo ? item.afterSelection : item.beforeSelection;
        auto state = redo ? item.after : item.before;
        auto change = integration::changesBetween(*std::atomic_load(&document_->state_),*state);
        change.selection = selection != selection_.value_;
        selection_.value_.swap(selection); ++document_->revision_; std::atomic_store(&document_->state_,state); ++document_->revision_;
        position_ = redo ? position_+1 : position_-1;
        document_->notify(std::move(change)); return ChangeOutcome::Applied;
    } catch (const std::exception& error) { return std::unexpected(editError(EditErrorCode::Dependency,error.what())); }
}
Result<ChangeOutcome> UndoHistory::undo() { return move(false); }
Result<ChangeOutcome> UndoHistory::redo() { return move(true); }
Result<void> UndoHistory::markSaved(const saving::SaveReceipt& receipt) { if (!document_) return std::unexpected(editError(EditErrorCode::Closed)); return document_->markSaved(receipt); }
UndoHistory::Transaction::Transaction(std::weak_ptr<Life> l) : life_(std::move(l)) {}
UndoHistory::Transaction::Transaction(Transaction&& t) noexcept : life_(std::move(t.life_)) { t.life_.reset(); }
UndoHistory::Transaction& UndoHistory::Transaction::operator=(Transaction&& t) noexcept { if (this != &t) { cancel(); life_ = std::move(t.life_); t.life_.reset(); } return *this; }
UndoHistory::Transaction::~Transaction() { cancel(); }
Result<DocumentSnapshot> UndoHistory::Transaction::snapshot() const {
    auto life = life_.lock();
    if (!life || !life->history || !life->history->transaction_) return std::unexpected(editError(EditErrorCode::Closed));
    return life->history->transaction_->snapshot();
}
Result<ChangeOutcome> UndoHistory::Transaction::execute(std::unique_ptr<EditCommand> c) { auto life = life_.lock(); if (!life || !life->history) return std::unexpected(editError(EditErrorCode::Closed)); return life->history->child(std::move(c)); }
Result<ChangeOutcome> UndoHistory::Transaction::commit() { auto life = life_.lock(); life_.reset(); if (!life || !life->history) return std::unexpected(editError(EditErrorCode::Closed)); return life->history->commit(); }
void UndoHistory::Transaction::cancel() noexcept { auto life = life_.lock(); life_.reset(); if (life && life->history) life->history->cancel(); }
}
