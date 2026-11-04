#import "MusicWindowController.h"
#include "MusicDocument.h"
#include "save/DocumentSave.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <sstream>
#include <utility>
#include "PageLayout.h"
#include "PrintLayout.h"
#import "ScorePrinting.h"
#include <atomic>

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
    NSScrollView *_scoreScroll;
    NSPopUpButton *_parts;
    NSTextField *_zoomLabel, *_layoutStatus, *_pageStatus;
    NSString *_diagnosticText;
    dispatch_queue_t _layoutQueue;
    std::shared_ptr<std::atomic<std::uint64_t>> _generation;
    finalerev::layout::LayoutKey _requested;
    std::uint16_t _part;
    id _scrollObserver;
    NSWindowController *_diagnosticsController;
    NSTextField *_saveStatus;
    NSTimer *_autoSaveTimer;
    NSURL *_recoveryDirectory;
    NSURL *_recoveryURL;
    BOOL _recoveryOwned;
    BOOL _saving;
    NSString *_lastSaveError;
    FCMusicUndoManager *_musicUndo;
    NSUndoManager *_textUndo;
    NSPrintInfo *_printInfo;
    BOOL _printing;
    std::shared_ptr<std::atomic<std::uint64_t>> _printGeneration;
}
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document {
    return [self initWithDocument:std::move(document) recoveryDirectory:FCRecoveryDirectory()];
}
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document recoveryDirectory:(NSURL *)directory {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 960, 720)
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
        _layoutQueue=dispatch_queue_create("org.finalerev.score-layout",DISPATCH_QUEUE_SERIAL);
        _generation=std::make_shared<std::atomic<std::uint64_t>>(0);
        _printGeneration=std::make_shared<std::atomic<std::uint64_t>>(0);
        _scoreScroll=[[NSScrollView alloc] init];
        _scoreScroll.hasVerticalScroller=YES;_scoreScroll.hasHorizontalScroller=YES;
        _scoreScroll.translatesAutoresizingMaskIntoConstraints=NO;
        _scoreScroll.contentView.postsBoundsChangedNotifications=YES;
        _scoreView=[[MusView alloc] initWithFrame:NSMakeRect(0,0,900,600)];
        _scoreScroll.documentView=_scoreView;
        _parts=[[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
        _parts.target=self;_parts.action=@selector(partChanged:);_parts.accessibilityLabel=FCText(TextId::ViewPart);
        [_parts.widthAnchor constraintLessThanOrEqualToConstant:260].active=YES;
        [_parts setContentCompressionResistancePriority:NSLayoutPriorityDefaultLow forOrientation:NSLayoutConstraintOrientationHorizontal];
        _zoomLabel=[NSTextField labelWithString:@"100%"];_zoomLabel.accessibilityLabel=FCText(TextId::ViewZoom);
        auto button=[&](TextId title,SEL action){NSButton* b=[NSButton buttonWithTitle:FCText(title) target:self action:action];b.accessibilityLabel=FCText(title);return b;};
        NSStackView* strip=[NSStackView stackViewWithViews:@[_parts,button(TextId::ViewZoomOut,@selector(zoomOut:)),_zoomLabel,
            button(TextId::ViewZoomIn,@selector(zoomIn:)),button(TextId::ViewActualSize,@selector(actualSize:)),
            button(TextId::ViewFitPage,@selector(fitPage:)),button(TextId::ViewFitWidth,@selector(fitWidth:)),
            button(TextId::ViewDiagnostics,@selector(showDiagnostics:))]];
        strip.spacing=8;strip.translatesAutoresizingMaskIntoConstraints=NO;
        _layoutStatus=[NSTextField wrappingLabelWithString:@""];
        _pageStatus=[NSTextField labelWithString:@""];
        NSStackView* status=[NSStackView stackViewWithViews:@[_layoutStatus,_pageStatus]];
        status.translatesAutoresizingMaskIntoConstraints=NO;status.spacing=16;
        _saveStatus=[NSTextField wrappingLabelWithString:@""];_saveStatus.translatesAutoresizingMaskIntoConstraints=NO;
        for(NSView* view in @[strip,_scoreScroll,status,_saveStatus])[window.contentView addSubview:view];
        [NSLayoutConstraint activateConstraints:@[
            [strip.topAnchor constraintEqualToAnchor:window.contentView.topAnchor constant:8],
            [strip.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [strip.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [_scoreScroll.topAnchor constraintEqualToAnchor:strip.bottomAnchor constant:8],
            [_scoreScroll.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor],
            [_scoreScroll.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor],
            [_scoreScroll.bottomAnchor constraintEqualToAnchor:status.topAnchor constant:-8],
            [status.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:16],
            [status.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-16],
            [status.bottomAnchor constraintEqualToAnchor:_saveStatus.topAnchor constant:-4],
            [_saveStatus.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:16],
            [_saveStatus.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor constant:-16],
            [_saveStatus.bottomAnchor constraintEqualToAnchor:window.contentView.bottomAnchor constant:-8]]];
        window.contentMinSize=NSMakeSize(840,360);
        __weak MusicWindowController *weakSelf = self;
        _subscription = _document->subscribe([weakSelf](const finalerev::DocumentChange& change) {
            MusicWindowController *owner = weakSelf;
            [owner refreshDocument];
            if (change.saveState) [owner scheduleAutoSave];
        });
        _scrollObserver=[NSNotificationCenter.defaultCenter addObserverForName:NSViewBoundsDidChangeNotification object:_scoreScroll.contentView queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*){[weakSelf updateViewStatus];}];
        [self refreshDocument];
        [self scheduleAutoSave];
        [window center];
    }
    return self;
}
- (void)refreshDocument {
    if (!_document) return;
    auto snapshot=_document->snapshot();
    if(_requested.document!=snapshot.token() || _requested.revision!=snapshot.revision() || _requested.part!=_part)
        [self requestLayout];
    self.window.documentEdited = _document->needsSave();
    const auto& native = _document->nativePath();
    self.window.title = native.empty() ? FCStringWithUTF8(_document->title()) : FCStringWithUTF8(native.filename().string());
    self.window.representedURL = native.empty() ? nil : [NSURL fileURLWithPath:FCStringWithUTF8(native.string())];
}
- (MusView*)scoreView{return _scoreView;}
- (void)requestLayout {
    using namespace finalerev::layout;
    if(!_document)return;
    auto snapshot=_document->snapshot();auto generation=++*_generation;
    LayoutOptions options;options.generation=generation;
    auto cancel=_generation;options.cancelled=[cancel,generation]{return cancel->load()!=generation;};
    _requested={snapshot.token(),snapshot.revision(),generation,_part,1,options.fingerprint(),{}};
    [_scoreView showMessage:FCText(TextId::LayoutBusy)];_layoutStatus.stringValue=FCText(TextId::LayoutBusy);
    _pageStatus.stringValue=@"";
    auto projection=snapshot.scoreView(_part);
    if(!projection) {
        _diagnosticText=FCStringWithUTF8(projection.error().message()+"\n"+projection.error().detail);
        [_scoreView showMessage:_diagnosticText];_layoutStatus.stringValue=FCText(TextId::LayoutInvalid);return;
    }
    [_parts removeAllItems];
    for(const auto& part:(*projection)->parts){[_parts addItemWithTitle:part.id?(part.name.empty()?FCText(TextId::ViewPart):FCStringWithUTF8(part.name)):FCText(TextId::ViewScore)];_parts.lastItem.tag=part.id;}
    [_parts selectItemWithTag:_part];
    std::string importDiagnostics;
    for(const auto& d:_document->diagnostics())importDiagnostics+=d+"\n";
    auto view=*projection;auto expected=_requested;
    __weak MusicWindowController* weakSelf=self;
    dispatch_async(_layoutQueue,^{
        if(options.cancelled())return;
        auto fonts=std::make_shared<CoreTextFontMetrics>();
        auto display=PageLayout::build(*view,*fonts,options);
        if(options.cancelled())return;
        auto requested=expected;requested.fonts=fonts->fingerprint();
        dispatch_async(dispatch_get_main_queue(),^{
            MusicWindowController* owner=weakSelf;
            if(!owner || !owner->_document || owner->_generation->load()!=generation)return;
            auto current=owner->_requested;current.fonts=fonts->fingerprint();
            if(!canPublish(current,requested) || !canPublish(requested,display->key) ||
                owner->_document->snapshot().revision()!=display->key.revision || owner->_document->token()!=display->key.document)return;
            std::string diagnostics=importDiagnostics;
            for(const auto& d:display->diagnostics)diagnostics+=d.message()+"\n";
            owner->_diagnosticText=FCStringWithUTF8(diagnostics);
            if(display->outcome==Outcome::Failed || display->outcome==Outcome::Cancelled)
                [owner->_scoreView showMessage:FCText(TextId::LayoutInvalid)];
            else [owner->_scoreView display:display fonts:fonts];
            owner->_layoutStatus.stringValue=FCText(display->outcome==Outcome::CompleteForSubset?TextId::LayoutReady:
                display->outcome==Outcome::Partial?TextId::LayoutPartial:TextId::LayoutInvalid);
            [owner updateViewStatus];
        });
    });
}
- (void)selectPart:(std::uint16_t)part{if(_part!=part && _document){_part=part;[self requestLayout];}}
- (void)partChanged:(id)sender{(void)sender;[self selectPart:std::uint16_t(_parts.selectedItem.tag)];}
- (void)updateViewStatus {
    _zoomLabel.stringValue=FCText(TextId::ViewZoomPercent,{double(_scoreView.zoom)});
    auto list=[_scoreView displayList];
    _pageStatus.stringValue=list&&!list->pages.empty()?FCText(TextId::ViewPage,{std::int64_t([_scoreView visiblePage]+1),std::int64_t(list->pages.size())}):@"";
}
- (void)zoomIn:(id)sender{(void)sender;_scoreView.zoom*=1.25;[self updateViewStatus];}
- (void)zoomOut:(id)sender{(void)sender;_scoreView.zoom/=1.25;[self updateViewStatus];}
- (void)actualSize:(id)sender{(void)sender;_scoreView.zoom=1;[self updateViewStatus];}
- (void)fitPage:(id)sender{(void)sender;[_scoreView fitPage];[self updateViewStatus];}
- (void)fitWidth:(id)sender{(void)sender;[_scoreView fitWidth];[self updateViewStatus];}
- (void)windowDidResize:(NSNotification*)notification{(void)notification;[_scoreView resizeViewport];[self updateViewStatus];}
- (void)showDiagnostics:(id)sender {
    (void)sender;
    NSWindow* panel=[[NSWindow alloc] initWithContentRect:NSMakeRect(0,0,680,420) styleMask:NSWindowStyleMaskTitled|NSWindowStyleMaskClosable|NSWindowStyleMaskResizable backing:NSBackingStoreBuffered defer:NO];
    [_diagnosticsController close];
    panel.releasedWhenClosed=NO;
    _diagnosticsController=[[NSWindowController alloc] initWithWindow:panel];
    panel.title=FCText(TextId::ViewDiagnostics);
    NSScrollView* scroll=[[NSScrollView alloc] initWithFrame:panel.contentView.bounds];scroll.autoresizingMask=NSViewWidthSizable|NSViewHeightSizable;scroll.hasVerticalScroller=YES;
    NSTextView* body=[[NSTextView alloc] initWithFrame:scroll.bounds];body.editable=NO;body.font=[NSFont systemFontOfSize:14];body.textContainerInset=NSMakeSize(16,16);
    body.autoresizingMask=NSViewWidthSizable;body.verticallyResizable=YES;body.textContainer.widthTracksTextView=YES;
    body.string=_diagnosticText.length?_diagnosticText:FCText(TextId::LayoutReady);scroll.documentView=body;[panel.contentView addSubview:scroll];
    [panel center];[panel makeKeyAndOrderFront:nil];
}
- (void)scheduleAutoSave {
    [_autoSaveTimer invalidate];
    _autoSaveTimer = nil;
    if (_printing || _saving || !_document || !_document->capabilities().nativeSave || !_document->needsSave()) return;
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
// Builds one immutable print job from the current snapshot. Extraction and
// layout follow requestLayout's ownership; the job never reads file bytes.
- (ScorePrinting *)makePrintJobFirst:(NSUInteger)firstPage last:(NSUInteger)lastPage
    view:(std::shared_ptr<const finalerev::ScoreView>)view error:(NSString **)error {
    std::string outputName = FCText(TextId::ViewScore).UTF8String ?: "";
    for (const auto& part : view->parts) if (part.id == _part && part.id)
        outputName = part.name.empty() ? FCText(TextId::ViewPart).UTF8String : part.name;
    std::vector<std::filesystem::path> protectedPaths;
    for (const auto& path : {_document->sourcePath(), _document->nativePath(), _document->importedPath()})
        if (!path.empty()) protectedPaths.push_back(path);
    return [self makePrintJobFirst:firstPage last:lastPage view:view title:_document->title()
        protectedPaths:protectedPaths outputName:outputName error:error];
}
- (ScorePrinting *)makePrintJobFirst:(NSUInteger)firstPage last:(NSUInteger)lastPage
    view:(std::shared_ptr<const finalerev::ScoreView>)view title:(std::string)title
    protectedPaths:(std::vector<std::filesystem::path>)protectedPaths
    outputName:(std::string)outputName error:(NSString **)error {
    using namespace finalerev::layout;
    auto fonts = std::make_shared<CoreTextFontMetrics>();
    auto display = PageLayout::build(*view, *fonts, {});
    FCPrintJobData data;
    data.list = display; data.fonts = fonts;
    data.settings.firstPage = firstPage; data.settings.lastPage = lastPage;
    if (!display->pages.empty()) {
        data.settings.paper.widthPoints = evpuToPoints(display->pages[0].bounds.width);
        data.settings.paper.heightPoints = evpuToPoints(display->pages[0].bounds.height);
        data.settings.paper.imageablePoints = {0, 0, data.settings.paper.widthPoints, data.settings.paper.heightPoints};
    }
    data.title = std::move(title);
    data.outputName = std::move(outputName);
    data.protectedPaths = std::move(protectedPaths);
    auto plan = planPrint(*display, data.settings);
    if (!plan) { if (error) *error = FCStringWithUTF8(plan.error().message() + (plan.error().detail.empty() ? "" : ": " + plan.error().detail)); return nil; }
    return [ScorePrinting jobWithData:std::move(data)];
}
- (BOOL)exportPDFToURL:(NSURL *)url firstPage:(NSUInteger)firstPage lastPage:(NSUInteger)lastPage error:(NSString **)error {
    if (!_document) { if (error) *error = FCText(TextId::PrintFailed); return NO; }
    auto projection = _document->snapshot().scoreView(_part);
    if (!projection) { if (error) *error = FCStringWithUTF8(projection.error().message()); return NO; }
    ScorePrinting *job = [self makePrintJobFirst:firstPage last:lastPage view:*projection error:error];
    return job && [job writePDFToURL:url overwrite:NO error:error];
}
- (void)showPrintError:(NSString *)message {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(TextId::PrintFailed);
    alert.informativeText = message ?: FCText(TextId::PrintUnsupported);
    [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
    [alert runModal];
}
- (void)printDocument:(id)sender {
    (void)sender;
    if (!_document || _printing) return;
    auto projection = _document->snapshot().scoreView(_part);
    if (!projection) { [self showPrintError:FCStringWithUTF8(projection.error().message())]; return; }
    _printing = YES;
    auto generation = ++*_printGeneration;
    auto view = *projection;
    // Capture document-derived strings on this (owner) thread; the queue
    // block below must not touch _document.
    std::string title = _document->title();
    std::string outputName = FCText(TextId::ViewScore).UTF8String ?: "";
    for (const auto& part : view->parts) if (part.id == _part && part.id)
        outputName = part.name.empty() ? FCText(TextId::ViewPart).UTF8String : part.name;
    std::vector<std::filesystem::path> protectedPaths;
    for (const auto& path : {_document->sourcePath(), _document->nativePath(), _document->importedPath()})
        if (!path.empty()) protectedPaths.push_back(path);
    __weak MusicWindowController *weakSelf = self;
    dispatch_async(_layoutQueue, ^{
        NSString *error = nil;
        MusicWindowController *strong = weakSelf;
        ScorePrinting *job = nil;
        @autoreleasepool {
            job = [strong makePrintJobFirst:1 last:0 view:view title:title
                protectedPaths:protectedPaths outputName:outputName error:&error];
        }
        dispatch_async(dispatch_get_main_queue(), ^{
            MusicWindowController *owner = weakSelf;
            if (!owner || owner->_printGeneration->load() != generation) { if (owner) owner->_printing = NO; return; }
            if (!job) { owner->_printing = NO; [owner showPrintError:error]; return; }
            NSPrintOperation *operation = [job printOperation];
            if (!operation) { owner->_printing = NO; [owner showPrintError:nil]; return; }
            [operation runOperationModalForWindow:owner.window delegate:owner
                didRunSelector:@selector(printOperationDidRun:success:contextInfo:) contextInfo:nullptr];
        });
    });
}
- (void)printOperationDidRun:(NSPrintOperation *)operation success:(BOOL)success contextInfo:(void *)context {
    (void)operation; (void)success; (void)context;
    _printing = NO;
    [self scheduleAutoSave];
}
- (void)runPageLayout:(id)sender {
    (void)sender;
    if (!_document) return;
    if (!_printInfo) {
        if (_scoreView.displayList && !_scoreView.displayList->pages.empty()) {
            const auto& bounds = _scoreView.displayList->pages[0].bounds;
            _printInfo = [[NSPrintInfo alloc] init];
            _printInfo.paperSize = NSMakeSize(finalerev::layout::evpuToPoints(bounds.width), finalerev::layout::evpuToPoints(bounds.height));
            _printInfo.leftMargin = _printInfo.rightMargin = _printInfo.topMargin = _printInfo.bottomMargin = 0;
        } else _printInfo = [[NSPrintInfo alloc] init];
    }
    [[NSPageLayout pageLayout] beginSheetWithPrintInfo:_printInfo modalForWindow:self.window
        delegate:nil didEndSelector:NULL contextInfo:nullptr];
}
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
    if (item.action == @selector(printDocument:) || item.action == @selector(runPageLayout:)) return !_printing && !_saving;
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
    [self removeRecovery];
    if(_generation)++*_generation;
    if(_printGeneration)++*_printGeneration;
    if(_scrollObserver)[NSNotificationCenter.defaultCenter removeObserver:_scrollObserver];_scrollObserver=nil;
    [_scoreView showMessage:@""];
    [_diagnosticsController close];_diagnosticsController=nil;
    _subscription.reset();
    if (_history) _history->close();
    _history.reset(); _document.reset();
}
- (void)dealloc {
    if(_generation)++*_generation;
    if(_scrollObserver)[NSNotificationCenter.defaultCenter removeObserver:_scrollObserver];
    [_autoSaveTimer invalidate];
}
@end
