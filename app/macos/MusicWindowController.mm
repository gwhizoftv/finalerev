#import "MusicWindowController.h"
#import "MusView.h"
#import "CoreTextFontMetrics.h"
#include "MusicDocument.h"
#include "ScoreView.h"
#include "PageLayout.h"
#include "save/DocumentSave.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <algorithm>
#include <atomic>
#include <optional>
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

NSURL *FCRecoveryDirectory(void) {
    NSURL *support = [[NSFileManager defaultManager] URLsForDirectory:NSApplicationSupportDirectory inDomains:NSUserDomainMask].firstObject;
    return [[support URLByAppendingPathComponent:@"Fluidic" isDirectory:YES] URLByAppendingPathComponent:@"Recovery" isDirectory:YES];
}

@interface MusicWindowController ()
- (BOOL)canUndoMusic;
- (BOOL)canRedoMusic;
- (NSString *)musicUndoTitle;
- (NSString *)musicRedoTitle;
@end

// NSWindow owns the standard Undo/Redo actions. Give it a per-window music
// adapter while score content has focus; editable text gets a separate ordinary
// NSUndoManager through windowWillReturnUndoManager: below.
@interface FCMusicUndoManager : NSUndoManager
@property(weak) MusicWindowController *owner;
@end
@implementation FCMusicUndoManager
- (BOOL)canUndo { return [self.owner canUndoMusic]; }
- (BOOL)canRedo { return [self.owner canRedoMusic]; }
- (void)undo { [self.owner undo:nil]; }
- (void)redo { [self.owner redo:nil]; }
- (NSString *)undoMenuItemTitle { return [self.owner musicUndoTitle]; }
- (NSString *)redoMenuItemTitle { return [self.owner musicRedoTitle]; }
@end

@implementation MusicWindowController {
    std::shared_ptr<finalerev::MusicDocument> _document;
    std::unique_ptr<finalerev::editing::UndoHistory> _history;
    finalerev::Subscription _subscription;
    MusView *_scoreView;
    NSPopUpButton *_partPopup;
    NSTextField *_zoomLabel;
    NSTextField *_layoutStatus;
    NSTextField *_saveStatus;
    NSWindow *_diagnosticsSheet;
    // Layout requests: owner-thread projection, serial background geometry,
    // and main-thread publication only when the complete key still matches.
    std::shared_ptr<const CoreTextFontMetrics> _metrics;
    dispatch_queue_t _layoutQueue;
    std::shared_ptr<std::atomic<std::uint64_t>> _latestRequest;
    std::optional<finalerev::layout::LayoutKey> _requestedKey;
    std::shared_ptr<const finalerev::layout::DisplayList> _layout;
    std::vector<finalerev::ViewPart> _parts;
    std::uint16_t _part;
    BOOL _closed;
    NSTimer *_autoSaveTimer;
    NSURL *_recoveryDirectory;
    NSURL *_recoveryURL;
    BOOL _recoveryOwned;
    BOOL _saving;
    NSString *_lastSaveError;
    FCMusicUndoManager *_musicUndo;
    NSUndoManager *_textUndo;
}
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document {
    return [self initWithDocument:std::move(document) recoveryDirectory:FCRecoveryDirectory()];
}
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document recoveryDirectory:(NSURL *)directory {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 900, 700)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable | NSWindowStyleMaskResizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        _document = std::move(document);
        auto history = finalerev::editing::UndoHistory::attach(_document);
        if (!history) throw std::runtime_error(history.error().message());
        _history = std::move(*history);
        _recoveryDirectory = directory;
        _recoveryURL = [directory URLByAppendingPathComponent:[NSUUID.UUID.UUIDString stringByAppendingPathExtension:@"fluidic"]];
        if (_document->isRecovery()) {
            NSURL *source = [NSURL fileURLWithPath:FCStringWithUTF8(_document->sourcePath().string())];
            if ([source.URLByDeletingLastPathComponent.URLByStandardizingPath isEqual:directory.URLByStandardizingPath]) {
                _recoveryURL = source;
                _recoveryOwned = YES;
            }
        }
        _musicUndo = [[FCMusicUndoManager alloc] init];
        _musicUndo.owner = self;
        _textUndo = [[NSUndoManager alloc] init];
        window.delegate = self;
        window.releasedWhenClosed = NO;
        _metrics = std::make_shared<const CoreTextFontMetrics>();
        _layoutQueue = dispatch_queue_create("org.finalerev.fluidic.layout", DISPATCH_QUEUE_SERIAL);
        _latestRequest = std::make_shared<std::atomic<std::uint64_t>>(0);
        NSScrollView *scroll = [[NSScrollView alloc] init];
        scroll.hasVerticalScroller = YES;
        scroll.hasHorizontalScroller = YES;
        scroll.translatesAutoresizingMaskIntoConstraints = NO;
        _scoreView = [[MusView alloc] initWithMetrics:_metrics];
        scroll.documentView = _scoreView;
        // View strip: score/part, zoom, fitting and diagnostics. No editing controls.
        _partPopup = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
        _partPopup.target = self; _partPopup.action = @selector(selectPart:);
        _partPopup.accessibilityLabel = FCText(TextId::ViewPartAccessibility);
        auto button = [&](TextId text, SEL action, NSString *key) {
            NSButton *b = [NSButton buttonWithTitle:FCText(text) target:self action:action];
            if (key) { b.keyEquivalent = key; b.keyEquivalentModifierMask = NSEventModifierFlagCommand; }
            return b;
        };
        _zoomLabel = [NSTextField labelWithString:@""];
        _zoomLabel.accessibilityLabel = FCText(TextId::ViewZoomAccessibility);
        NSStackView *strip = [NSStackView stackViewWithViews:@[_partPopup, button(TextId::ViewZoomOut, @selector(zoomOut:), @"-"), _zoomLabel,
            button(TextId::ViewZoomIn, @selector(zoomIn:), @"+"), button(TextId::ViewFitPage, @selector(fitPage:), nil),
            button(TextId::ViewFitWidth, @selector(fitWidth:), nil), button(TextId::ViewDiagnostics, @selector(showDiagnostics:), nil)]];
        strip.orientation = NSUserInterfaceLayoutOrientationHorizontal;
        strip.translatesAutoresizingMaskIntoConstraints = NO;
        _layoutStatus = [NSTextField wrappingLabelWithString:@""];
        _layoutStatus.translatesAutoresizingMaskIntoConstraints = NO;
        _saveStatus = [NSTextField wrappingLabelWithString:@""];
        _saveStatus.translatesAutoresizingMaskIntoConstraints = NO;
        for (NSView *view in @[strip, scroll, _layoutStatus, _saveStatus]) [window.contentView addSubview:view];
        [NSLayoutConstraint activateConstraints:@[
            [strip.topAnchor constraintEqualToAnchor:window.contentView.topAnchor constant:8],
            [strip.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [strip.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [scroll.topAnchor constraintEqualToAnchor:strip.bottomAnchor constant:8],
            [scroll.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor],
            [scroll.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor],
            [scroll.bottomAnchor constraintEqualToAnchor:_layoutStatus.topAnchor constant:-8],
            [_layoutStatus.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:24],
            [_layoutStatus.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor constant:-24],
            [_layoutStatus.bottomAnchor constraintEqualToAnchor:_saveStatus.topAnchor constant:-4],
            [_saveStatus.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:24],
            [_saveStatus.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor constant:-24],
            [_saveStatus.bottomAnchor constraintEqualToAnchor:window.contentView.bottomAnchor constant:-12]]];
        __weak MusicWindowController *weakSelf = self;
        _subscription = _document->subscribe([weakSelf](const finalerev::DocumentChange& change) {
            MusicWindowController *owner = weakSelf;
            [owner refreshDocument];
            // Musical or layout changes rebuild the whole selected part; save-state
            // and selection-only changes update status without rebuilding.
            if (change.pitch || change.timing || change.layout || change.playback || !change.contexts.empty() || !change.nativeRecords.empty())
                [owner requestLayout];
            if (change.saveState) [owner scheduleAutoSave];
        });
        [self refreshDocument];
        [self requestLayout];
        [self updateZoomLabel];
        [self scheduleAutoSave];
        [window center];
    }
    return self;
}
- (void)refreshDocument {
    if (!_document) return;
    self.window.documentEdited = _document->needsSave();
    const auto& native = _document->nativePath();
    self.window.title = native.empty() ? FCStringWithUTF8(_document->title()) : FCStringWithUTF8(native.filename().string());
    self.window.representedURL = native.empty() ? nil : [NSURL fileURLWithPath:FCStringWithUTF8(native.string())];
}
- (void)requestLayout {
    if (!_document || _closed) return;
    auto snapshot = _document->snapshot();
    auto view = snapshot.scoreView(_part);
    if (!view && _part) { _part = 0; view = snapshot.scoreView(0); [self updateLayoutStatus:TextId::LayoutInvalidPart]; }
    if (!view) return;
    std::shared_ptr<const finalerev::ScoreView> owned = *view;
    if (_parts != owned->parts) {
        _parts = owned->parts;
        [_partPopup removeAllItems];
        for (const auto& part : _parts) {
            [_partPopup addItemWithTitle:part.id ? FCStringWithUTF8(part.name.empty() ? std::to_string(part.id) : part.name) : FCText(TextId::ViewPartScore)];
            _partPopup.lastItem.tag = part.id;
        }
    }
    [_partPopup selectItemWithTag:_part];
    finalerev::layout::LayoutOptions options;
    const auto key = finalerev::layout::requestKey(*owned, *_metrics, options);
    if (_layout && finalerev::layout::matches(key, *_layout)) { _requestedKey = key; return; }
    const auto generation = ++*_latestRequest;
    _requestedKey = key;
    _scoreView.stale = _layout != nullptr;
    _layoutStatus.stringValue = FCText(TextId::ViewStatusBuilding);
    auto latest = _latestRequest;
    auto metrics = _metrics;
    __weak MusicWindowController *weakSelf = self;
    dispatch_async(_layoutQueue, ^{
        if (latest->load() != generation) return; // Coalesced into a newer request.
        finalerev::layout::LayoutOptions jobOptions;
        jobOptions.cancelled = [latest, generation] { return latest->load() != generation; };
        auto result = finalerev::layout::build(*owned, *metrics, jobOptions);
        if (!result) return; // Cancelled by a newer request or close.
        auto list = *result;
        dispatch_async(dispatch_get_main_queue(), ^{ [weakSelf publishLayout:list generation:generation]; });
    });
}
- (void)publishLayout:(std::shared_ptr<const finalerev::layout::DisplayList>)list generation:(std::uint64_t)generation {
    // Old completions, including failures, never replace a newer request.
    if (_closed || generation != _latestRequest->load() || !_requestedKey || !finalerev::layout::matches(*_requestedKey, *list)) return;
    _layout = std::move(list);
    _scoreView.stale = NO;
    _scoreView.displayList = _layout;
    [self updateZoomLabel];
    switch (_layout->status) {
        case finalerev::layout::LayoutStatus::Complete: _layoutStatus.stringValue = @""; break;
        case finalerev::layout::LayoutStatus::Partial: [self updateLayoutStatus:TextId::ViewStatusPartial]; break;
        case finalerev::layout::LayoutStatus::Failed: [self updateLayoutStatus:TextId::ViewStatusFailed]; break;
    }
    if (_diagnosticsSheet) [self fillDiagnostics];
}
- (void)updateLayoutStatus:(TextId)text { _layoutStatus.stringValue = FCText(text); }
- (void)updateZoomLabel { _zoomLabel.stringValue = FCText(TextId::ViewZoomPercent, {double(_scoreView.zoom)}); }
- (BOOL)isLayoutPending { return !_closed && (!_layout || !_requestedKey || !finalerev::layout::matches(*_requestedKey, *_layout)); }
- (std::shared_ptr<const finalerev::layout::DisplayList>)displayedLayout { return self.layoutPending ? nullptr : _layout; }
- (MusView *)scoreView { return _scoreView; }
- (std::uint16_t)displayedPart { return _part; }
- (void)zoomBy:(CGFloat)factor { _scoreView.fit = FCZoomFitNone; _scoreView.zoom = _scoreView.zoom * factor; [self updateZoomLabel]; }
- (void)zoomIn:(id)sender { (void)sender; [self zoomBy:1.25]; }
- (void)zoomOut:(id)sender { (void)sender; [self zoomBy:0.8]; }
- (void)zoomToActualSize:(id)sender { (void)sender; _scoreView.fit = FCZoomFitNone; _scoreView.zoom = 1; [self updateZoomLabel]; }
- (void)fitPage:(id)sender { (void)sender; _scoreView.fit = FCZoomFitPage; [_scoreView applyFit]; [self updateZoomLabel]; }
- (void)fitWidth:(id)sender { (void)sender; _scoreView.fit = FCZoomFitWidth; [_scoreView applyFit]; [self updateZoomLabel]; }
- (void)selectPart:(id)sender { [self displayPart:static_cast<std::uint16_t>([sender selectedItem].tag)]; }
- (BOOL)displayPart:(std::uint16_t)part {
    if (std::none_of(_parts.begin(), _parts.end(), [&](const auto& p) { return p.id == part; })) return NO;
    if (part == _part) return YES;
    _part = part;
    [self requestLayout];
    return YES;
}
- (NSString *)diagnosticsText {
    if (!_document) return @"";
    using finalerev::localization::format;
    const auto summary = _document->summary();
    std::ostringstream text;
    text << _document->title() << "\n\n"
        << format(TextId::SummaryStaves, {static_cast<std::int64_t>(summary.staffIds.size())}) << "\n"
        << format(TextId::SummaryMeasures, {static_cast<std::int64_t>(summary.measureIds.size())}) << "\n"
        << format(TextId::SummaryEntries, {static_cast<std::int64_t>(summary.entryIds.size())}) << "\n\n";
    if (_document->isNew()) text << format(TextId::SummaryNewDocument) << "\n";
    else text << format(TextId::SummaryLoaded, {static_cast<std::int64_t>(_document->originalBytes().size())}) << "\n";
    if (const auto reason = _document->capabilities().reason; !reason.empty()) text << reason << "\n";
    bool any = false;
    if (!_document->diagnostics().empty()) text << "\n" << format(TextId::SummaryImportNotes) << "\n";
    for (const auto& diagnostic : _document->diagnostics()) { text << diagnostic << "\n"; any = true; }
    if (_layout) {
        text << "\n" << format(TextId::DiagnosticsTitle) << "\n";
        for (const auto& diagnostic : _layout->diagnostics) { text << finalerev::layout::describe(diagnostic) << "\n"; any = true; }
        if (_layout->omittedDiagnostics) text << format(TextId::DiagnosticsMore, {_layout->omittedDiagnostics}) << "\n";
    }
    if (!any) text << "\n" << format(TextId::DiagnosticsNone) << "\n";
    return FCStringWithUTF8(text.str());
}
- (void)fillDiagnostics {
    NSScrollView *scroll = _diagnosticsSheet.contentView.subviews.firstObject;
    NSTextView *body = scroll.documentView;
    body.string = self.diagnosticsText;
}
- (void)showDiagnostics:(id)sender {
    (void)sender;
    if (_diagnosticsSheet) { [self closeDiagnostics:nil]; return; }
    NSWindow *sheet = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 560, 380) styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskResizable
        backing:NSBackingStoreBuffered defer:NO];
    sheet.title = FCText(TextId::DiagnosticsTitle);
    NSScrollView *scroll = [[NSScrollView alloc] init];
    scroll.hasVerticalScroller = YES;
    scroll.translatesAutoresizingMaskIntoConstraints = NO;
    NSTextView *body = [[NSTextView alloc] initWithFrame:NSMakeRect(0, 0, 520, 320)];
    body.editable = NO; body.selectable = YES;
    body.autoresizingMask = NSViewWidthSizable;
    body.textContainerInset = NSMakeSize(12, 12);
    scroll.documentView = body;
    NSButton *close = [NSButton buttonWithTitle:FCText(TextId::ButtonOK) target:self action:@selector(closeDiagnostics:)];
    close.keyEquivalent = @"\r";
    close.translatesAutoresizingMaskIntoConstraints = NO;
    [sheet.contentView addSubview:scroll];
    [sheet.contentView addSubview:close];
    [NSLayoutConstraint activateConstraints:@[
        [scroll.topAnchor constraintEqualToAnchor:sheet.contentView.topAnchor],
        [scroll.leadingAnchor constraintEqualToAnchor:sheet.contentView.leadingAnchor],
        [scroll.trailingAnchor constraintEqualToAnchor:sheet.contentView.trailingAnchor],
        [scroll.bottomAnchor constraintEqualToAnchor:close.topAnchor constant:-12],
        [close.trailingAnchor constraintEqualToAnchor:sheet.contentView.trailingAnchor constant:-16],
        [close.bottomAnchor constraintEqualToAnchor:sheet.contentView.bottomAnchor constant:-12]]];
    _diagnosticsSheet = sheet;
    [self fillDiagnostics];
    [self.window beginSheet:sheet completionHandler:nil];
}
- (void)closeDiagnostics:(id)sender {
    (void)sender;
    if (!_diagnosticsSheet) return;
    [self.window endSheet:_diagnosticsSheet];
    _diagnosticsSheet = nil;
}
- (void)scheduleAutoSave {
    [_autoSaveTimer invalidate];
    _autoSaveTimer = nil;
    if (_saving || !_document || !_document->capabilities().nativeSave || !_document->needsSave()) return;
    __weak MusicWindowController *weakSelf = self;
    _autoSaveTimer = [NSTimer scheduledTimerWithTimeInterval:2 repeats:NO block:^(NSTimer *) { [weakSelf flushAutoSave]; }];
}
- (BOOL)writeRecovery {
    NSError *error = nil;
    if (![[NSFileManager defaultManager] createDirectoryAtURL:_recoveryDirectory withIntermediateDirectories:YES attributes:nil error:&error]) { _lastSaveError=error.localizedDescription; return NO; }
    auto result = finalerev::saving::saveRecovery(*_document,
        std::filesystem::path(_recoveryURL.fileSystemRepresentation), {bool(_recoveryOwned), {}});
    if (!result) { _lastSaveError=FCStringWithUTF8(result.error().message()); return NO; }
    _recoveryOwned = YES;
    return YES;
}
- (BOOL)flushAutoSave {
    [_autoSaveTimer invalidate]; _autoSaveTimer = nil;
    if (!_document || !_document->capabilities().nativeSave || !_document->needsSave()) return YES;
    if (_saving) return NO;
    _saving = YES;
    BOOL success;
    if (_document->nativePath().empty()) {
        success = [self writeRecovery];
        _saveStatus.stringValue = FCText(success ? TextId::RecoverySaved : TextId::AutoSaveFailed);
    } else {
        auto result = finalerev::saving::saveDocument(*_document, _document->nativePath(), {true, {}});
        success = bool(result);
        if (!success) { _lastSaveError=FCStringWithUTF8(result.error().message()); [self writeRecovery]; }
        _saveStatus.stringValue = FCText(success ? TextId::AutoSaved : TextId::AutoSaveFailed);
    }
    _saving = NO;
    if (success) _lastSaveError=nil;
    else if (_lastSaveError) _saveStatus.stringValue=_lastSaveError;
    [self refreshDocument];
    return success;
}
- (void)removeRecovery {
    if (_recoveryOwned) {
        if ([[NSFileManager defaultManager] removeItemAtURL:_recoveryURL error:nil]) _recoveryOwned = NO;
    }
}
- (BOOL)saveToURL:(NSURL *)url overwrite:(BOOL)overwrite {
    if (!_document || _saving || !url.isFileURL) return NO;
    _saving = YES;
    auto result = finalerev::saving::saveDocument(*_document, std::filesystem::path(url.fileSystemRepresentation), {bool(overwrite), {}});
    _saving = NO;
    if (!result) { _lastSaveError=FCStringWithUTF8(result.error().message()); _saveStatus.stringValue = _lastSaveError; return NO; }
    _lastSaveError=nil;
    [self removeRecovery];
    _saveStatus.stringValue = FCText(TextId::AutoSaved);
    [self refreshDocument];
    return YES;
}
- (void)showSaveError {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(TextId::SaveFailed);
    alert.informativeText = _lastSaveError ?: FCText(TextId::SaveFailedDetails);
    [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
    [alert runModal];
}
- (BOOL)saveWithPanel {
    NSSavePanel *panel = [NSSavePanel savePanel];
    panel.allowedContentTypes = @[[UTType typeWithFilenameExtension:@"fluidic"]];
    panel.nameFieldStringValue = [FCStringWithUTF8(_document->title()).stringByDeletingPathExtension stringByAppendingPathExtension:@"fluidic"];
    if ([panel runModal] != NSModalResponseOK) return NO;
    if (![self saveToURL:panel.URL overwrite:YES]) { [self showSaveError]; return NO; }
    return YES;
}
- (void)saveDocument:(id)sender {
    (void)sender;
    if (!_document || !_document->capabilities().nativeSave) return;
    if (_document->nativePath().empty()) [self saveWithPanel];
    else if (![self saveToURL:[NSURL fileURLWithPath:FCStringWithUTF8(_document->nativePath().string())] overwrite:YES]) [self showSaveError];
}
- (void)saveDocumentAs:(id)sender { (void)sender; if (_document && _document->capabilities().nativeSave) [self saveWithPanel]; }
- (finalerev::Result<finalerev::ChangeOutcome>)executeCommand:(std::unique_ptr<finalerev::editing::EditCommand>)command {
    if (!_history) return std::unexpected(finalerev::editError(finalerev::EditErrorCode::Closed));
    return _history->execute(std::move(command));
}
- (void)showEditError:(const finalerev::EditError&)error {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCStringWithUTF8(error.message());
    [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
    [alert runModal];
}
- (BOOL)canUndoMusic { return _history && _history->canUndo(); }
- (BOOL)canRedoMusic { return _history && _history->canRedo(); }
- (NSString *)musicUndoTitle {
    auto label = _history ? _history->undoLabel() : std::nullopt;
    return label ? FCText(TextId::MenuUndoAction,{label->text()}) : FCText(TextId::MenuUndo);
}
- (NSString *)musicRedoTitle {
    auto label = _history ? _history->redoLabel() : std::nullopt;
    return label ? FCText(TextId::MenuRedoAction,{label->text()}) : FCText(TextId::MenuRedo);
}
- (NSUndoManager *)windowWillReturnUndoManager:(NSWindow *)window {
    if ([window.firstResponder isKindOfClass:NSTextView.class] && [(NSTextView *)window.firstResponder isEditable]) return _textUndo;
    return _musicUndo;
}
- (void)undo:(id)sender { (void)sender; if (_history) { auto result = _history->undo(); if (!result) [self showEditError:result.error()]; } }
- (void)redo:(id)sender { (void)sender; if (_history) { auto result = _history->redo(); if (!result) [self showEditError:result.error()]; } }
- (BOOL)validateMenuItem:(NSMenuItem *)item {
    if (!_document || !_history) return NO;
    if (item.action == @selector(undo:) || item.action == @selector(redo:)) {
        bool undo = item.action == @selector(undo:);
        auto label = undo ? _history->undoLabel() : _history->redoLabel();
        item.title = label ? FCText(undo ? TextId::MenuUndoAction : TextId::MenuRedoAction, {label->text()}) : FCText(undo ? TextId::MenuUndo : TextId::MenuRedo);
        return label.has_value();
    }
    if (item.action == @selector(saveDocument:) || item.action == @selector(saveDocumentAs:)) return _document->capabilities().nativeSave && !_saving;
    if (item.action == @selector(selectPart:)) return _parts.size() > 1;
    return YES;
}
- (BOOL)canCloseDocument {
    if (!_document) return YES;
    [self flushAutoSave];
    if (!_document->needsSave()) return YES;
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(TextId::CloseSaveTitle, {_document->title()});
    alert.informativeText = FCText(TextId::CloseSaveDetails);
    [alert addButtonWithTitle:FCText(TextId::MenuSave)];
    [alert addButtonWithTitle:FCText(TextId::ButtonCancel)];
    [alert addButtonWithTitle:FCText(TextId::ButtonDiscard)];
    NSModalResponse choice = [alert runModal];
    if (choice == NSAlertThirdButtonReturn) return YES;
    if (choice != NSAlertFirstButtonReturn) return NO;
    if (_document->nativePath().empty()) return [self saveWithPanel];
    BOOL saved = [self saveToURL:[NSURL fileURLWithPath:FCStringWithUTF8(_document->nativePath().string())] overwrite:YES];
    if (!saved) [self showSaveError];
    return saved;
}
- (BOOL)windowShouldClose:(NSWindow *)sender { (void)sender; return [self canCloseDocument]; }
- (void)windowWillClose:(NSNotification *)notification {
    (void)notification;
    [_autoSaveTimer invalidate]; _autoSaveTimer = nil;
    [self closeDiagnostics:nil];
    // Cancel queued and in-flight layout; late completions see _closed.
    _closed = YES;
    if (_latestRequest) ++*_latestRequest;
    _scoreView.displayList = nullptr;
    _layout.reset();
    [self removeRecovery];
    _subscription.reset();
    if (_history) _history->close();
    _history.reset(); _document.reset();
}
@end
