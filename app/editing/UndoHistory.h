#pragma once
#include "EditCommand.h"
#include "Selection.h"
#include <memory>
#include <optional>
#include <vector>

namespace finalerev {
struct SaveReceipt;
namespace integration { class EditTransaction; }

// Per-document undo history. Attaching takes the document's exclusive editing
// lease; one user action becomes one transaction. Failed, rejected and no-op
// actions create no item and keep any redo branch; a successful new action
// after undo discards redo. At most Limit transactions are retained; trimming
// never changes music or allocation. Entry numbers reserved by any action stay
// consumed after undo, failure, cancellation and trimming.
class UndoHistory {
public:
    static constexpr std::size_t Limit = 100;
    static Result<std::unique_ptr<UndoHistory>> attach(std::shared_ptr<MusicDocument> document);
    ~UndoHistory();
    UndoHistory(const UndoHistory&) = delete;
    UndoHistory& operator=(const UndoHistory&) = delete;
    // Invalidates selection handles and subscriptions and releases the lease.
    void close() noexcept;
    bool closed() const { return !document_; }

    Result<ChangeOutcome> execute(std::unique_ptr<EditCommand> command);
    Result<ChangeOutcome> undo();
    Result<ChangeOutcome> redo();
    bool canUndo() const;
    bool canRedo() const;
    std::optional<CommandDescription> undoLabel() const;
    std::optional<CommandDescription> redoLabel() const;

    // A group of commands committed as one item. Each command validates against
    // the preceding commands' private result; measure-capacity and tuplet
    // completeness are checked for the whole group at commit. Destruction cancels.
    class Transaction {
    public:
        Transaction(Transaction&& other) noexcept;
        Transaction& operator=(Transaction&&) = delete;
        ~Transaction();
        Result<ChangeOutcome> execute(std::unique_ptr<EditCommand> command);
        Result<ChangeOutcome> commit();
        void cancel() noexcept;
    private:
        friend class UndoHistory;
        Transaction(UndoHistory& history, CommandDescription label, std::unique_ptr<integration::EditTransaction> transaction);
        UndoHistory* history_;
        CommandDescription label_;
        std::unique_ptr<integration::EditTransaction> transaction_;
        std::vector<std::unique_ptr<EditCommand>> commands_;
        Selection::State before_;
    };
    Result<Transaction> begin(CommandDescription label);

    Selection& selection() { return selection_; }
    const Selection& selection() const { return selection_; }
    // Confirms a native save of this document (the save itself records the
    // saved state; a receipt for another document is rejected).
    Result<void> markSaved(const SaveReceipt& receipt);
    std::shared_ptr<MusicDocument> document() const { return document_; }
    Subscription subscribe(std::function<void()> observer);

private:
    struct Item {
        CommandDescription label;
        std::vector<std::unique_ptr<EditCommand>> commands;
        Selection::State before, after;
    };
    explicit UndoHistory(std::shared_ptr<MusicDocument> document);
    Result<ChangeOutcome> record(CommandDescription label, std::vector<std::unique_ptr<EditCommand>> commands,
        integration::EditTransaction& transaction, const Selection::State& before);
    Result<ChangeOutcome> replay(bool forward);
    void changed();
    std::shared_ptr<MusicDocument> document_;
    Selection selection_;
    std::vector<Item> items_;
    std::size_t position_ = 0;
    bool grouping_ = false;
    Subscription documentChanges_;
    std::vector<std::pair<std::uint64_t, std::function<void()>>> observers_;
    std::uint64_t nextObserver_ = 0;
    std::shared_ptr<bool> alive_ = std::make_shared<bool>(true);
};
}
