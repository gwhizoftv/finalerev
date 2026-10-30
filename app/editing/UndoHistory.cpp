#include "UndoHistory.h"
#include "DocumentEdit.h"
#include "save/DocumentSave.h"

namespace finalerev {
using integration::DocumentAccess;
using integration::EditTransaction;
using localization::TextId;

namespace {
EditError failure(EditErrorCode code, TextId text) { return {code, text, {}}; }
}

std::string CommandDescription::label() const {
    return EditError{EditErrorCode::Unsupported, text, args}.message();
}

Result<std::unique_ptr<UndoHistory>> UndoHistory::attach(std::shared_ptr<MusicDocument> document) {
    if (!document) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (!DocumentAccess::attachHistory(*document))
        return std::unexpected(failure(EditErrorCode::HistoryAttached, TextId::EditHistoryAttached));
    return std::unique_ptr<UndoHistory>(new UndoHistory(std::move(document)));
}

UndoHistory::UndoHistory(std::shared_ptr<MusicDocument> document)
    : document_(std::move(document)), selection_(document_, document_->token()) {
    documentChanges_ = document_->subscribe([this](const DocumentChange&) { selection_.prune(); });
}

UndoHistory::~UndoHistory() { close(); }

void UndoHistory::close() noexcept {
    if (!document_) return;
    documentChanges_.reset();
    items_.clear();
    position_ = 0;
    selection_.invalidate();
    DocumentAccess::detachHistory(*document_);
    document_.reset();
    changed();
}

Result<ChangeOutcome> UndoHistory::execute(std::unique_ptr<EditCommand> command) {
    if (!document_) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (grouping_) return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    if (!command) return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditStaleTarget));
    if (auto valid = command->validate(document_->snapshot()); !valid) return std::unexpected(valid.error());
    auto transaction = DocumentAccess::begin(document_);
    if (!transaction) return std::unexpected(transaction.error());
    const auto before = selection_.state();
    if (auto applied = command->apply(**transaction); !applied) return applied;
    auto label = command->describe();
    std::vector<std::unique_ptr<EditCommand>> commands;
    commands.push_back(std::move(command));
    return record(std::move(label), std::move(commands), **transaction, before);
}

// Publishes a completed transaction and records it as one history item.
Result<ChangeOutcome> UndoHistory::record(CommandDescription label, std::vector<std::unique_ptr<EditCommand>> commands,
    EditTransaction& transaction, const Selection::State& before) {
    auto change = DocumentAccess::publish(transaction, DocumentChange::Cause::Edit);
    if (!change) return std::unexpected(change.error());
    if (change->keys.empty()) return ChangeOutcome{};  // net no change: no item, redo kept
    selection_.prune();
    items_.erase(items_.begin() + static_cast<std::ptrdiff_t>(position_), items_.end());
    items_.push_back({std::move(label), std::move(commands), before, selection_.state()});
    if (items_.size() > Limit) items_.erase(items_.begin());
    position_ = items_.size();
    changed();
    return ChangeOutcome{true, change->contexts};
}

Result<ChangeOutcome> UndoHistory::replay(bool forward) {
    if (!document_) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (grouping_) return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    if (forward ? position_ >= items_.size() : position_ == 0)
        return std::unexpected(failure(EditErrorCode::NothingToUndo, TextId::EditNothingToUndo));
    auto& item = items_[forward ? position_ : position_ - 1];
    auto transaction = DocumentAccess::begin(document_);
    if (!transaction) return std::unexpected(transaction.error());
    if (forward) {
        for (auto& command : item.commands)
            if (auto r = command->apply(**transaction); !r) return r;
    } else {
        for (auto it = item.commands.rbegin(); it != item.commands.rend(); ++it)
            if (auto r = (*it)->revert(**transaction); !r) return r;
    }
    auto change = DocumentAccess::publish(**transaction, forward ? DocumentChange::Cause::Redo : DocumentChange::Cause::Undo);
    if (!change) return std::unexpected(change.error());
    position_ += forward ? 1 : -1;
    selection_.restore(forward ? item.after : item.before);
    changed();
    return ChangeOutcome{true, change->contexts};
}

Result<ChangeOutcome> UndoHistory::undo() { return replay(false); }
Result<ChangeOutcome> UndoHistory::redo() { return replay(true); }

bool UndoHistory::canUndo() const { return document_ && !grouping_ && position_ > 0; }
bool UndoHistory::canRedo() const { return document_ && !grouping_ && position_ < items_.size(); }

std::optional<CommandDescription> UndoHistory::undoLabel() const {
    return canUndo() ? std::optional(items_[position_ - 1].label) : std::nullopt;
}
std::optional<CommandDescription> UndoHistory::redoLabel() const {
    return canRedo() ? std::optional(items_[position_].label) : std::nullopt;
}

Result<UndoHistory::Transaction> UndoHistory::begin(CommandDescription label) {
    if (!document_) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (grouping_) return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    auto transaction = DocumentAccess::begin(document_);
    if (!transaction) return std::unexpected(transaction.error());
    return Transaction(*this, std::move(label), std::move(*transaction));
}

UndoHistory::Transaction::Transaction(UndoHistory& history, CommandDescription label,
    std::unique_ptr<EditTransaction> transaction)
    : history_(&history), label_(std::move(label)), transaction_(std::move(transaction)), before_(history.selection_.state()) {
    history_->grouping_ = true;
    history_->changed();
}

UndoHistory::Transaction::Transaction(Transaction&& other) noexcept
    : history_(std::exchange(other.history_, nullptr)), label_(std::move(other.label_)),
      transaction_(std::move(other.transaction_)), commands_(std::move(other.commands_)), before_(std::move(other.before_)) {}

UndoHistory::Transaction::~Transaction() { cancel(); }

Result<ChangeOutcome> UndoHistory::Transaction::execute(std::unique_ptr<EditCommand> command) {
    if (!transaction_) return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    if (!command) return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditStaleTarget));
    // Validate against the preceding commands' private result, then apply.
    auto candidate = transaction_->snapshot();
    if (!candidate) { auto error = candidate.error(); cancel(); return std::unexpected(error); }
    if (auto valid = command->validate(*candidate); !valid) { cancel(); return std::unexpected(valid.error()); }
    auto applied = command->apply(*transaction_);
    if (!applied) { auto error = applied.error(); cancel(); return std::unexpected(error); }
    commands_.push_back(std::move(command));
    return applied;
}

Result<ChangeOutcome> UndoHistory::Transaction::commit() {
    if (!transaction_ || !history_) return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    auto result = history_->record(std::move(label_), std::move(commands_), *transaction_, before_);
    transaction_.reset();
    auto* history = std::exchange(history_, nullptr);
    history->grouping_ = false;
    history->changed();
    return result;
}

void UndoHistory::Transaction::cancel() noexcept {
    transaction_.reset();
    commands_.clear();
    if (auto* history = std::exchange(history_, nullptr)) {
        history->grouping_ = false;
        history->changed();
    }
}

Result<void> UndoHistory::markSaved(const SaveReceipt& receipt) {
    if (!document_ || !(receipt.document == document_->token()))
        return std::unexpected(failure(EditErrorCode::ForeignDocument, TextId::EditForeignDocument));
    changed();
    return {};
}

Subscription UndoHistory::subscribe(std::function<void()> observer) {
    const auto id = ++nextObserver_;
    observers_.emplace_back(id, std::move(observer));
    std::weak_ptr<bool> alive = alive_;
    return Subscription([this, alive, id] {
        if (alive.lock()) std::erase_if(observers_, [id](const auto& o) { return o.first == id; });
    });
}

void UndoHistory::changed() {
    const auto observers = observers_;
    for (const auto& [id, observer] : observers) observer();
}
}
