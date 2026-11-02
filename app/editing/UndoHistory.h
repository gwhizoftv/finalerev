#pragma once
#include "EditCommand.h"
#include "Selection.h"
namespace finalerev::editing {
class UndoHistory {
    struct Life { UndoHistory* history{}; };
public:
    class Transaction {
    public:
        Transaction(Transaction&&) noexcept;
        Transaction& operator=(Transaction&&) noexcept;
        ~Transaction();
        Result<ChangeOutcome> execute(std::unique_ptr<EditCommand>);
        Result<DocumentSnapshot> snapshot() const;
        Result<ChangeOutcome> commit();
        void cancel() noexcept;
    private:
        explicit Transaction(std::weak_ptr<Life>);
        std::weak_ptr<Life> life_;
        friend class UndoHistory;
    };
    static Result<std::unique_ptr<UndoHistory>> attach(std::shared_ptr<MusicDocument>);
    ~UndoHistory();
    void close() noexcept;
    Result<ChangeOutcome> execute(std::unique_ptr<EditCommand>);
    Result<ChangeOutcome> undo();
    Result<ChangeOutcome> redo();
    Result<Transaction> begin(CommandDescription);
    bool canUndo() const;
    bool canRedo() const;
    std::optional<CommandDescription> undoLabel() const;
    std::optional<CommandDescription> redoLabel() const;
    Selection& selection() { return selection_; }
    Result<void> markSaved(const saving::SaveReceipt&);
private:
    explicit UndoHistory(std::shared_ptr<MusicDocument>);
    struct Item {
        std::shared_ptr<const integration::WorkingState> before, after;
        SelectionValue beforeSelection, afterSelection;
        CommandDescription label;
    };
    Result<ChangeOutcome> child(std::unique_ptr<EditCommand>);
    Result<ChangeOutcome> commit();
    void cancel() noexcept;
    Result<ChangeOutcome> move(bool redo);
    std::shared_ptr<MusicDocument> document_;
    Selection selection_;
    std::shared_ptr<Life> life_;
    std::vector<Item> items_;
    std::size_t position_{};
    std::unique_ptr<integration::EditTransaction> transaction_;
    std::optional<CommandDescription> label_;
    std::optional<EditError> failure_;
    EntryId allocationAtBegin_{};
};
}
