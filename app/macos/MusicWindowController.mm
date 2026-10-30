#import "MusicWindowController.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include "MusicDocument.h"
#include "UndoHistory.h"
#include "save/DocumentSave.h"
#include <memory>
#include <sstream>
#include <utility>

using finalerev::localization::TextId;

static NSString *FCStringWithBytes(std::string_view value) {
    return [[NSString alloc] initWithBytes:value.data() length:value.size() encoding:NSUTF8StringEncoding];
}

NSString *FCStringWithUTF8(const std::string& value) {
    return FCStringWithBytes(value) ?: FCStringWithBytes(finalerev::localization::text(TextId::InvalidTextEncoding));
}

NSString *FCText(TextId id, std::initializer_list<finalerev::localization::Argument> args) {
    return FCStringWithUTF8(finalerev::localization::format(id, args));
}

// Presents the window's C++ history to AppKit. It never records invocations:
// the portable UndoHistory is the only score history.
@interface FCScoreUndoManager : NSUndoManager
@property(weak) MusicWindowController *owner;
@end

@interface MusicWindowController ()
- (void)presentError:(const finalerev::EditError&)error title:(TextId)title;
@end

@implementation FCScoreUndoManager
- (BOOL)canUndo { return self.owner.history && self.owner.history->canUndo(); }
- (BOOL)canRedo { return self.owner.history && self.owner.history->canRedo(); }
- (NSString *)undoMenuItemTitle {
    const auto label = self.owner.history ? self.owner.history->undoLabel() : std::nullopt;
    return label ? FCText(TextId::MenuUndoAction, {label->label()}) : FCText(TextId::MenuUndo);
}
- (NSString *)redoMenuItemTitle {
    const auto label = self.owner.history ? self.owner.history->redoLabel() : std::nullopt;
    return label ? FCText(TextId::MenuRedoAction, {label->label()}) : FCText(TextId::MenuRedo);
}
- (void)undo {
    if (!self.owner.history) return;
    if (auto result = self.owner.history->undo(); !result) [self.owner presentError:result.error() title:TextId::EditErrorTitle];
}
- (void)redo {
    if (!self.owner.history) return;
    if (auto result = self.owner.history->redo(); !result) [self.owner presentError:result.error() title:TextId::EditErrorTitle];
}
- (void)registerUndoWithTarget:(id)target selector:(SEL)selector object:(id)object {
    (void)target; (void)selector; (void)object;  // score edits are recorded by UndoHistory only
}
@end

@implementation MusicWindowController {
    std::shared_ptr<finalerev::MusicDocument> _document;
    std::unique_ptr<finalerev::UndoHistory> _history;
    finalerev::Subscription _documentChanges, _historyChanges;
    FCScoreUndoManager *_scoreUndo;
    NSUndoManager *_textUndo;
    NSTextView *_body;
}
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 640, 420)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable | NSWindowStyleMaskResizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        window.releasedWhenClosed = NO;
        _document = std::move(document);
        if (auto history = finalerev::UndoHistory::attach(_document)) _history = std::move(*history);
        _scoreUndo = [[FCScoreUndoManager alloc] init];
        _scoreUndo.owner = self;
        _textUndo = [[NSUndoManager alloc] init];
        window.delegate = self;
        NSScrollView *scroll = [[NSScrollView alloc] initWithFrame:window.contentView.bounds];
        scroll.autoresizingMask = NSViewWidthSizable | NSViewHeightSizable;
        scroll.hasVerticalScroller = YES;
        _body = [[NSTextView alloc] initWithFrame:scroll.bounds];
        _body.editable = NO;
        _body.font = [NSFont systemFontOfSize:16];
        _body.textContainerInset = NSMakeSize(24, 24);
        _body.autoresizingMask = NSViewWidthSizable;
        _body.verticallyResizable = YES;
        _body.textContainer.widthTracksTextView = YES;
        scroll.documentView = _body;
        [window.contentView addSubview:scroll];
        __weak MusicWindowController *weakSelf = self;
        _documentChanges = _document->subscribe([weakSelf](const finalerev::DocumentChange&) { [weakSelf refresh]; });
        if (_history) _historyChanges = _history->subscribe([weakSelf] { [weakSelf refresh]; });
        [self refresh];
        [window center];
    }
    return self;
}
- (finalerev::UndoHistory *)history { return _history.get(); }

- (void)refresh {
    if (!_document) return;
    NSWindow *window = self.window;
    window.title = FCStringWithUTF8(_document->title());
    const auto& represented = !_document->nativePath().empty() ? _document->nativePath() : _document->sourcePath();
    window.representedURL = represented.empty() ? nil : [NSURL fileURLWithPath:FCStringWithUTF8(represented.string())];
    window.documentEdited = _document->isDirty();
    const auto snapshot = _document->snapshot();
    const auto& summary = snapshot.summary();
    using finalerev::localization::format;
    std::ostringstream description;
    description << _document->title() << "\n\n"
        << format(TextId::SummaryStaves, {static_cast<std::int64_t>(summary.staffIds.size())}) << "\n"
        << format(TextId::SummaryMeasures, {static_cast<std::int64_t>(summary.measureIds.size())}) << "\n"
        << format(TextId::SummaryEntries, {static_cast<std::int64_t>(summary.entryIds.size())}) << "\n\n";
    if (_document->isNew()) {
        description << format(TextId::SummaryNewDocument) << "\n";
    } else {
        description << format(TextId::SummaryLoaded, {static_cast<std::int64_t>(_document->originalBytes().size())}) << "\n";
    }
    if (!_document->diagnostics().empty()) {
        description << "\n" << format(TextId::SummaryImportNotes) << "\n";
        for (const auto& diagnostic : _document->diagnostics()) description << diagnostic << "\n";
    }
    _body.string = FCStringWithUTF8(description.str());
}

- (void)presentError:(const finalerev::EditError&)error title:(TextId)title {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(title);
    alert.informativeText = FCStringWithUTF8(error.message());
    [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
    [alert beginSheetModalForWindow:self.window completionHandler:nil];
}

// Text controls keep ordinary text undo; everything else uses the score history.
- (NSUndoManager *)windowWillReturnUndoManager:(NSWindow *)window {
    id responder = window.firstResponder;
    if ([responder isKindOfClass:[NSTextView class]] && ([responder isEditable] || [responder isFieldEditor])) return _textUndo;
    return _scoreUndo;
}

- (BOOL)validateMenuItem:(NSMenuItem *)item {
    if (item.action == @selector(saveDocument:) || item.action == @selector(saveDocumentAs:))
        return _document && _document->capabilities().nativeSave;
    return YES;
}

// Writes the native document; returns NO when cancelled or failed (reported).
- (BOOL)saveTo:(const std::filesystem::path&)path replacing:(BOOL)replacing {
    finalerev::SaveOptions options;
    options.overwrite = replacing ? finalerev::OverwritePolicy::ReplaceExisting : finalerev::OverwritePolicy::FailIfExists;
    auto receipt = finalerev::saveDocument(*_document, path, options);
    if (!receipt) {
        [self presentError:receipt.error() title:TextId::SaveErrorTitle];
        return NO;
    }
    if (_history) (void)_history->markSaved(*receipt);
    [self refresh];
    return YES;
}
- (void)saveDocument:(id)sender {
    if (!_document) return;
    if (_document->nativePath().empty()) return [self saveDocumentAs:sender];
    [self saveTo:_document->nativePath() replacing:YES];
}
- (void)saveDocumentAs:(id)sender {
    (void)sender;
    if (!_document) return;
    NSSavePanel *panel = [NSSavePanel savePanel];
    panel.allowedContentTypes = @[[UTType typeWithFilenameExtension:@"fluidic"]];
    panel.nameFieldStringValue = [FCStringWithUTF8(_document->title()).stringByDeletingPathExtension stringByAppendingPathExtension:@"fluidic"];
    if ([panel runModal] != NSModalResponseOK) return;  // cancellation changes nothing
    // The panel has already confirmed replacing an existing file.
    [self saveTo:std::filesystem::path(panel.URL.fileSystemRepresentation) replacing:YES];
}

- (BOOL)windowShouldClose:(NSWindow *)sender {
    (void)sender;
    if (!_document || !_document->isDirty()) return YES;
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(TextId::SaveChangesTitle, {_document->title()});
    alert.informativeText = FCText(TextId::SaveChangesDetails);
    [alert addButtonWithTitle:FCText(TextId::ButtonSave)];
    [alert addButtonWithTitle:FCText(TextId::ButtonCancel)];
    [alert addButtonWithTitle:FCText(TextId::ButtonDontSave)];
    const auto response = [alert runModal];
    if (response == NSAlertSecondButtonReturn) return NO;
    if (response == NSAlertThirdButtonReturn) return YES;
    const auto before = _document->revision();
    [self saveDocument:nil];
    return !_document->isDirty() && _document->revision() == before;
}

- (void)windowWillClose:(NSNotification *)notification {
    (void)notification;
    // Release in dependency order: subscriptions, history and selection, then the session.
    _historyChanges.reset();
    _documentChanges.reset();
    if (_history) _history->close();
    _history.reset();
    _scoreUndo.owner = nil;
    _document.reset();
}
@end
