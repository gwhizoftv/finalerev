#import "MusicWindowController.h"
#include "MusicDocument.h"
#include "save/DocumentSave.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <sstream>
#include <utility>
#include "PageLayout.h"
#include "HitTesting.h"
#include <atomic>
#include <numeric>
#include <functional>
#include <set>
#include <tuple>
#include <cctype>

using finalerev::localization::TextId;
namespace ed = finalerev::editing;
namespace ly = finalerev::layout;

namespace {
// Insertion caret: disposable per-window state. Its onset is always re-derived
// from the latest snapshot (before-entry or exact frame end), never stored.
struct FCCaret { finalerev::MusicalContext context; std::optional<finalerev::EntryHandle> before; };
const std::uint32_t FCDurations[]{8192,4096,2048,1024,512,256,128,64};
const char* FCDurationKey(std::uint32_t edu) {
    switch(edu){case 8192:return "breve";case 4096:return "whole";case 2048:return "half";case 1024:return "quarter";
        case 512:return "eighth";case 256:return "sixteenth";case 128:return "thirtysecond";case 64:return "sixtyfourth";default:return "other";}
}
const char* FCPitchKey(int step){static const char* k[]{"c","d","e","f","g","a","b"};return k[((step%7)+7)%7];}
const char* FCAccidentalKey(int a){switch(a){case -2:return "doubleflat";case -1:return "flat";case 0:return "natural";case 1:return "sharp";case 2:return "doublesharp";default:return "other";}}
finalerev::EditError FCUIError(TextId id){return finalerev::EditError{finalerev::EditErrorCode::Invalid,id,{}};}
finalerev::Rational FCEnd(const finalerev::EntryView& e) {
    auto n=e.onset.numerator*e.effectiveDuration.denominator+e.effectiveDuration.numerator*e.onset.denominator;
    auto d=e.onset.denominator*e.effectiveDuration.denominator;auto g=std::gcd(n,d);return g?finalerev::Rational{n/g,d/g}:finalerev::Rational{0,1};
}
}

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
    BOOL _printing;
    NSPrintInfo* _printInfo;
    FCScorePrintSession* _printSession;
    std::shared_ptr<std::atomic<bool>> _printCancel;
    NSString *_lastSaveError;
    FCMusicUndoManager *_musicUndo;
    NSUndoManager *_textUndo;
    // Interaction state: drafts and caret are view-only; Selection is authoritative.
    std::optional<FCCaret> _caret;
    unsigned _layer;
    int _pitchStep, _octave, _alteration;
    finalerev::WrittenDuration _duration;
    std::shared_ptr<const finalerev::ScoreView> _projection;
    std::optional<ly::LayoutKey> _published;
    std::optional<ed::MusicalEndpoint> _dragAnchor;
    std::size_t _cycle;
    std::optional<std::pair<std::size_t,ly::Point>> _cyclePoint;
    ed::SelectionValue _seenSelection;
    struct { std::uint64_t revision; std::uint16_t part; std::int16_t measure; std::optional<finalerev::Result<std::optional<std::int32_t>>> value; } _widthCache;
    NSPopUpButton *_staffPopup, *_layerPopup, *_voicePopup, *_positionPopup, *_pitchPopup, *_octavePopup, *_accidentalPopup, *_durationPopup, *_dotsPopup;
    NSTextField *_measureField, *_contextLabel, *_editStatus;
    NSStepper *_measureStepper;
    std::vector<std::optional<finalerev::EntryHandle>> _positions;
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
        _layer = 1; _pitchStep = 0; _octave = 4; _alteration = 0; _duration = {1024, 0}; _cycle = 0;
        _musicUndo = [[FCMusicUndoManager alloc] init];
        _musicUndo.owner = self;
        _textUndo = [[NSUndoManager alloc] init];
        window.delegate = self;
        window.releasedWhenClosed = NO;
        _layoutQueue=dispatch_queue_create("org.finalerev.score-layout",DISPATCH_QUEUE_SERIAL);
        _generation=std::make_shared<std::atomic<std::uint64_t>>(0);
        _scoreScroll=[[NSScrollView alloc] init];
        _scoreScroll.hasVerticalScroller=YES;_scoreScroll.hasHorizontalScroller=YES;
        _scoreScroll.translatesAutoresizingMaskIntoConstraints=NO;
        _scoreScroll.contentView.postsBoundsChangedNotifications=YES;
        _scoreView=[[MusView alloc] initWithFrame:NSMakeRect(0,0,900,600)];
        _scoreScroll.documentView=_scoreView;_scoreView.input=self;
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
        NSScrollView* inspector=[self buildInspector];
        _layoutStatus=[NSTextField wrappingLabelWithString:@""];
        _pageStatus=[NSTextField labelWithString:@""];
        _editStatus=[NSTextField wrappingLabelWithString:@""];_editStatus.accessibilityLabel=FCText(TextId::EditStatusLabel);
        NSStackView* status=[NSStackView stackViewWithViews:@[_layoutStatus,_pageStatus,_editStatus]];
        status.translatesAutoresizingMaskIntoConstraints=NO;status.spacing=16;
        _saveStatus=[NSTextField wrappingLabelWithString:@""];_saveStatus.translatesAutoresizingMaskIntoConstraints=NO;
        for(NSView* view in @[strip,inspector,_scoreScroll,status,_saveStatus])[window.contentView addSubview:view];
        [NSLayoutConstraint activateConstraints:@[
            [strip.topAnchor constraintEqualToAnchor:window.contentView.topAnchor constant:8],
            [strip.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [strip.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [inspector.topAnchor constraintEqualToAnchor:strip.bottomAnchor constant:6],
            [inspector.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [inspector.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [_scoreScroll.topAnchor constraintEqualToAnchor:inspector.bottomAnchor constant:6],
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
        // Score shortcuts need score focus; the inspector stays reachable with Tab.
        window.initialFirstResponder=_scoreView;
        __weak MusicWindowController *weakSelf = self;
        _subscription = _document->subscribe([weakSelf](const finalerev::DocumentChange& change) {
            MusicWindowController *owner = weakSelf;
            [owner refreshDocument];
            if (change.saveState) [owner scheduleAutoSave];
            // Notifications refresh overlays/controls only; they never mutate selection.
            [owner refreshInteraction];
        });
        _scrollObserver=[NSNotificationCenter.defaultCenter addObserverForName:NSViewBoundsDidChangeNotification object:_scoreScroll.contentView queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*){[weakSelf updateViewStatus];}];
        [self refreshDocument];
        [self scheduleAutoSave];
        [self refreshInteraction];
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
    _projection=*projection;_published.reset();[_scoreView clearOverlay];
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
            else {[owner->_scoreView display:display fonts:fonts];owner->_published=display->key;}
            owner->_layoutStatus.stringValue=FCText(display->outcome==Outcome::CompleteForSubset?TextId::LayoutReady:
                display->outcome==Outcome::Partial?TextId::LayoutPartial:TextId::LayoutInvalid);
            [owner updateViewStatus];
            [owner refreshInteraction];
        });
    });
}
- (void)selectPart:(std::uint16_t)part{
    if(_part==part || !_document)return;
    // Old handles/caret are not remapped into another score/part view.
    _part=part;_caret.reset();_dragAnchor.reset();if(_history)_history->selection().clear();
    [self requestLayout];[self refreshInteraction];
}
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
- (void)preparePrintJob:(void (^)(std::shared_ptr<const FCPrintJob>,NSString*))completion {
    if(!_document){completion({},FCText(TextId::EditClosed));return;}
    if(_printCancel&&!_printCancel->load()){completion({},FCText(TextId::EditBusy));return;}
    auto projection=_document->snapshot().scoreView(_part);
    if(!projection){completion({},FCStringWithUTF8(projection.error().message()));return;}
    auto captured=*projection;
    std::string target=std::string(FCText(TextId::ViewScore).UTF8String);
    for(const auto& part:captured->parts)if(part.id==_part&&_part)target=part.name.empty()?std::string(FCText(TextId::ViewPart).UTF8String):part.name;
    auto title=_document->title()+" — "+target;
    std::vector<std::filesystem::path> paths{_document->sourcePath(),_document->importedPath(),_document->nativePath()};
    auto cancel=std::make_shared<std::atomic<bool>>(false);_printCancel=cancel;
    finalerev::layout::LayoutOptions options;options.cancelled=[cancel]{return cancel->load();};
    __weak MusicWindowController* weak=self;
    dispatch_async(_layoutQueue,^{
        auto result=FCPreparePrintJob(captured,title,paths,options);
        dispatch_async(dispatch_get_main_queue(),^{
            MusicWindowController* owner=weak;
            if(cancel->exchange(true)||!owner||!owner->_document){completion({},FCText(TextId::EditCancelled));return;}
            if(result)completion(*result,nil);else completion({},FCText(result.error().code));
        });
    });
}
- (void)finishPrinting:(NSPrintInfo*)settings error:(NSString*)error {
    if(settings)_printInfo=settings;
    _printSession=nil;_printing=NO;
    [self scheduleAutoSave];
    if(error&&_document){NSAlert* alert=[NSAlert new];alert.messageText=FCText(TextId::PrintFailure,{error.UTF8String});[alert runModal];}
}
- (void)printDocument:(id)sender {
    (void)sender;if(!_document||_printing||_saving||NSPrintOperation.currentOperation)return;
    _printing=YES;[_autoSaveTimer invalidate];_autoSaveTimer=nil;
    __weak MusicWindowController* weak=self;
    [self preparePrintJob:^(std::shared_ptr<const FCPrintJob> job,NSString* error){
        MusicWindowController* owner=weak;if(!owner||!owner->_document)return;
        if(!job){[owner finishPrinting:nil error:error];return;}
        owner->_printSession=[[FCScorePrintSession alloc] initWithJob:job preferences:owner->_printInfo];
        [owner->_printSession runForWindow:owner.window completion:^(BOOL success,NSPrintInfo* settings,NSString* failure){
            (void)success;MusicWindowController* current=weak;if(current&&current->_document)[current finishPrinting:settings error:failure];
        }];
    }];
}
- (void)pageSetup:(id)sender {
    (void)sender;if(!_document||_printing||_saving)return;
    auto projection=_document->snapshot().scoreView(_part);
    if(!projection){[self finishPrinting:nil error:FCStringWithUTF8(projection.error().message())];return;}
    const auto& view=**projection;const auto& page=view.pages.empty()?view.defaults:view.pages.front();
    _printing=YES;[_autoSaveTimer invalidate];_autoSaveTimer=nil;
    NSPrintInfo* info=FCPrintInfoForPaper(NSMakeSize(page.width/4,page.height/4),_printInfo);
    __weak MusicWindowController* weak=self;
    [[NSPageLayout pageLayout] beginSheetUsingPrintInfo:info onWindow:self.window completionHandler:^(NSPageLayoutResult result){
        MusicWindowController* owner=weak;if(owner&&owner->_document)[owner finishPrinting:result==NSModalResponseOK?info:nil error:nil];
    }];
}
- (void)scheduleAutoSave {
    [_autoSaveTimer invalidate];
    _autoSaveTimer = nil;
    if (_saving || _printing || !_document || !_document->capabilities().nativeSave || !_document->needsSave()) return;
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
    if (_saving || _printing) return NO;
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
    if (item.action == @selector(printDocument:) || item.action == @selector(pageSetup:)) return !_printing && !_saving;
    if (item.action == @selector(clearSelection:)) return !std::holds_alternative<std::monostate>(_history->selection().value()) || _caret.has_value();
    if (item.action == @selector(saveDocument:) || item.action == @selector(saveDocumentAs:)) return _document->capabilities().nativeSave && !_saving;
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
    if(_printCancel)_printCancel->store(true);
    if(_generation)++*_generation;
    if(_scrollObserver)[NSNotificationCenter.defaultCenter removeObserver:_scrollObserver];_scrollObserver=nil;
    _scoreView.input=nil;_caret.reset();_projection.reset();_published.reset();
    [_scoreView showMessage:@""];
    [_diagnosticsController close];_diagnosticsController=nil;
    _subscription.reset();
    if (_history) _history->close();
    _history.reset(); _document.reset();
}
- (void)dealloc {
    if(_printCancel)_printCancel->store(true);
    if(_generation)++*_generation;
    if(_scrollObserver)[NSNotificationCenter.defaultCenter removeObserver:_scrollObserver];
    [_autoSaveTimer invalidate];
}
#pragma mark - Score interaction

- (NSPopUpButton *)popupWithLabel:(TextId)label action:(SEL)action {
    NSPopUpButton* popup=[[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    popup.target=self;popup.action=action;popup.accessibilityLabel=FCText(label);popup.autoenablesItems=NO;
    return popup;
}
- (void)fillDurations:(NSPopUpButton *)popup selected:(std::uint32_t)edu {
    for(auto value:FCDurations){[popup addItemWithTitle:FCText(TextId::DurationName,{FCDurationKey(value)})];popup.lastItem.tag=value;}
    [popup selectItemWithTag:edu];
}
- (void)fillDots:(NSPopUpButton *)popup selected:(unsigned)dots {
    for(int value=0;value<=3;++value){[popup addItemWithTitle:FCText(TextId::DotCount,{std::int64_t(value)})];popup.lastItem.tag=value;}
    [popup selectItemWithTag:dots];
}
- (NSScrollView *)buildInspector {
    auto label=[](TextId id){NSTextField* l=[NSTextField labelWithString:FCText(id)];l.textColor=NSColor.secondaryLabelColor;return l;};
    auto button=[&](TextId title,SEL action){NSButton* b=[NSButton buttonWithTitle:FCText(title) target:self action:action];b.accessibilityLabel=FCText(title);return b;};
    _staffPopup=[self popupWithLabel:TextId::InspectorStaff action:@selector(contextChanged:)];
    _measureField=[NSTextField textFieldWithString:@"1"];_measureField.accessibilityLabel=FCText(TextId::InspectorMeasure);
    _measureField.target=self;_measureField.action=@selector(contextChanged:);
    NSNumberFormatter* integer=[NSNumberFormatter new];integer.allowsFloats=NO;integer.minimum=@1;_measureField.formatter=integer;
    [_measureField.widthAnchor constraintEqualToConstant:52].active=YES;
    _measureStepper=[NSStepper new];_measureStepper.minValue=1;_measureStepper.maxValue=1;_measureStepper.increment=1;
    _measureStepper.target=self;_measureStepper.action=@selector(contextChanged:);_measureStepper.accessibilityLabel=FCText(TextId::InspectorMeasure);
    _layerPopup=[self popupWithLabel:TextId::InspectorLayer action:@selector(layerChanged:)];
    for(std::int64_t layer=1;layer<=4;++layer){[_layerPopup addItemWithTitle:FCText(TextId::InspectorLayerNumber,{layer})];_layerPopup.lastItem.tag=layer;}
    _voicePopup=[self popupWithLabel:TextId::InspectorVoice action:nil];
    [_voicePopup addItemWithTitle:FCText(TextId::InspectorVoiceOne)];[_voicePopup addItemWithTitle:FCText(TextId::InspectorVoiceTwo)];
    _voicePopup.lastItem.enabled=NO; // Voice 2 is identified, not offered for editing.
    _positionPopup=[self popupWithLabel:TextId::InspectorPosition action:@selector(positionChanged:)];
    _pitchPopup=[self popupWithLabel:TextId::InspectorPitch action:@selector(draftChanged:)];
    for(int step=0;step<7;++step){[_pitchPopup addItemWithTitle:FCText(TextId::PitchName,{FCPitchKey(step)})];_pitchPopup.lastItem.tag=step;}
    _octavePopup=[self popupWithLabel:TextId::InspectorOctave action:@selector(draftChanged:)];
    for(int octave=0;octave<=9;++octave){[_octavePopup addItemWithTitle:[NSString stringWithFormat:@"%d",octave]];_octavePopup.lastItem.tag=octave;}
    _accidentalPopup=[self popupWithLabel:TextId::InspectorAccidental action:@selector(draftChanged:)];
    for(int alter=-2;alter<=2;++alter){[_accidentalPopup addItemWithTitle:FCText(TextId::AccidentalName,{FCAccidentalKey(alter)})];_accidentalPopup.lastItem.tag=alter;}
    _durationPopup=[self popupWithLabel:TextId::InspectorDuration action:@selector(draftChanged:)];[self fillDurations:_durationPopup selected:_duration.baseEdu];
    _dotsPopup=[self popupWithLabel:TextId::InspectorDots action:@selector(draftChanged:)];[self fillDots:_dotsPopup selected:_duration.dots];
    _contextLabel=[NSTextField labelWithString:@""];_contextLabel.lineBreakMode=NSLineBreakByTruncatingTail;
    NSStackView* context=[NSStackView stackViewWithViews:@[label(TextId::InspectorStaff),_staffPopup,label(TextId::InspectorMeasure),_measureField,_measureStepper,
        _layerPopup,_voicePopup,label(TextId::InspectorPosition),_positionPopup,_contextLabel]];
    NSStackView* draft=[NSStackView stackViewWithViews:@[label(TextId::InspectorPitch),_pitchPopup,_accidentalPopup,label(TextId::InspectorOctave),_octavePopup,
        label(TextId::InspectorDuration),_durationPopup,_dotsPopup]];
    NSStackView* actions=[NSStackView stackViewWithViews:@[button(TextId::MenuInsertNote,@selector(insertNote:)),button(TextId::MenuInsertRest,@selector(insertRest:)),
        button(TextId::MenuAddChordNote,@selector(addChordNote:)),button(TextId::MenuApplyPitch,@selector(applyPitch:)),button(TextId::MenuApplyDuration,@selector(applyDuration:)),
        button(TextId::MenuDeleteNote,@selector(deleteNote:)),button(TextId::MenuDeleteEntry,@selector(deleteEntry:)),button(TextId::MenuEditTuplet,@selector(editTuplet:)),
        button(TextId::MenuPartWidth,@selector(editPartWidth:))]];
    for(NSStackView* row in @[context,draft,actions])row.spacing=6;
    [draft addArrangedSubview:actions];
    NSStackView* rows=[NSStackView stackViewWithViews:@[context,draft]];
    rows.orientation=NSUserInterfaceLayoutOrientationVertical;rows.alignment=NSLayoutAttributeLeading;rows.spacing=4;
    rows.translatesAutoresizingMaskIntoConstraints=NO;rows.accessibilityElement=YES;rows.accessibilityRole=NSAccessibilityGroupRole;
    rows.accessibilityLabel=FCText(TextId::InspectorControls);
    // Narrow windows scroll the controls horizontally instead of clipping them.
    NSScrollView* scroll=[NSScrollView new];scroll.hasHorizontalScroller=YES;scroll.autohidesScrollers=YES;scroll.drawsBackground=NO;
    scroll.translatesAutoresizingMaskIntoConstraints=NO;scroll.documentView=rows;
    [NSLayoutConstraint activateConstraints:@[[rows.topAnchor constraintEqualToAnchor:scroll.contentView.topAnchor],
        [rows.leadingAnchor constraintEqualToAnchor:scroll.contentView.leadingAnchor],
        // Reserve a legacy scroller's height so it never covers the second row.
        [scroll.heightAnchor constraintEqualToAnchor:rows.heightAnchor
            constant:[NSScroller scrollerWidthForControlSize:NSControlSizeRegular scrollerStyle:NSScrollerStyleLegacy]+4]]];
    return scroll;
}
- (std::shared_ptr<const finalerev::ScoreView>)projection {
    if(!_document)return {};
    auto snapshot=_document->snapshot();
    if(_projection&&_projection->token==snapshot.token()&&_projection->revision==snapshot.revision()&&_projection->part==_part)return _projection;
    auto view=snapshot.scoreView(_part);if(!view)return {};
    _projection=*view;return _projection;
}
- (std::optional<finalerev::EntryHandle>)selectedEntry {
    if(!_history)return std::nullopt;const auto& value=_history->selection().value();
    if(auto e=std::get_if<finalerev::EntryHandle>(&value))return *e;
    if(auto n=std::get_if<finalerev::NoteHandle>(&value))return n->parent;
    return std::nullopt;
}
- (std::optional<finalerev::NoteHandle>)selectedNote {
    if(!_history||!_document)return std::nullopt;const auto& value=_history->selection().value();
    if(auto n=std::get_if<finalerev::NoteHandle>(&value))return *n;
    if(auto e=std::get_if<finalerev::EntryHandle>(&value)) {
        auto entry=_document->snapshot().entry(*e);
        if(entry&&entry->notes.size()==1)return entry->notes.front().handle; // A single-note entry names its note.
    }
    return std::nullopt;
}
- (finalerev::MusicalContext)activeContext {
    if(_caret)return _caret->context;
    if(_history) {
        const auto& value=_history->selection().value();
        if(auto e=[self selectedEntry])return {e->context.part,e->context.staff,e->context.measure,_layer,1};
        if(auto r=std::get_if<ed::MusicalRange>(&value))return {r->focus.part,r->focus.staff,r->focus.measure,_layer,1};
    }
    finalerev::MusicalContext context{_part,1,1,_layer,1};
    if(auto view=[self projection]) {
        if(!view->staves.empty())context.staff=static_cast<std::int16_t>(view->staves.front().id);
        if(!view->measures.empty())context.measure=static_cast<std::int16_t>(view->measures.front().id);
    }
    return context;
}
- (std::optional<finalerev::EditError>)musicBlocked:(finalerev::MusicalContext)context {
    if(!_document||!_history)return finalerev::editError(finalerev::EditErrorCode::Closed);
    if(_document->capabilities().legacyImport)return finalerev::EditError{finalerev::EditErrorCode::Unsupported,TextId::LegacyReadOnly,{}};
    if(context.part)return FCUIError(TextId::EditPartScope);
    return std::nullopt;
}
- (void)report:(const finalerev::EditError&)error {
    NSString* text=FCText(TextId::EditFailure,{error.message()});
    _editStatus.stringValue=text;NSBeep();
    NSAccessibilityPostNotificationWithUserInfo(self.window,NSAccessibilityAnnouncementRequestedNotification,
        @{NSAccessibilityAnnouncementKey:text,NSAccessibilityPriorityKey:@(NSAccessibilityPriorityHigh)});
}
- (finalerev::Result<finalerev::ChangeOutcome>)run:(finalerev::Result<std::unique_ptr<ed::EditCommand>>)command {
    if(!command){[self report:command.error()];[self refreshInteraction];return std::unexpected(command.error());}
    auto outcome=[self executeCommand:std::move(*command)];
    if(!outcome)[self report:outcome.error()];
    else _editStatus.stringValue=*outcome==finalerev::ChangeOutcome::NoChange?FCText(TextId::EditNoChange):@"";
    [self refreshInteraction];
    return outcome;
}
- (finalerev::WrittenPitch)draftPitch { return {(_octave-4)*7+_pitchStep,_alteration}; }
- (finalerev::Result<ed::InsertionPoint>)resolveInsertion {
    if(!_caret)return std::unexpected(FCUIError(TextId::EditNoInsertion));
    if(auto blocked=[self musicBlocked:_caret->context])return std::unexpected(*blocked);
    auto entries=_document->snapshot().entries(_caret->context);
    if(!entries)return std::unexpected(entries.error());
    if(_caret->before) {
        for(const auto& e:*entries)if(e.handle==*_caret->before)return ed::InsertionPoint{_caret->context,e.onset,e.handle};
        _caret->before.reset(); // Its entry is gone: the boundary becomes the exact frame end.
    }
    return ed::InsertionPoint{_caret->context,entries->empty()?finalerev::Rational{0,1}:FCEnd(entries->back()),{}};
}
- (std::optional<ed::InsertionPoint>)insertionPoint { auto point=[self resolveInsertion]; return point?std::optional(*point):std::nullopt; }
- (const ed::SelectionValue&)selectionValue { static const ed::SelectionValue none; return _history?_history->selection().value():none; }
- (NSString *)editStatus { return _editStatus.stringValue; }
- (BOOL)placeCaret:(finalerev::MusicalContext)context before:(std::optional<finalerev::EntryHandle>)before {
    auto view=[self projection];
    if(!view||context.part!=_part||context.layer<1||context.layer>4||context.voice!=1||
        std::none_of(view->staves.begin(),view->staves.end(),[&](const auto& s){return s.id==context.staff;})||
        std::none_of(view->measures.begin(),view->measures.end(),[&](const auto& m){return m.id==context.measure;}))return NO;
    _caret=FCCaret{context,before};_layer=context.layer;
    [self refreshInteraction];return YES;
}
- (void)setDraftPitch:(finalerev::WrittenPitch)pitch duration:(finalerev::WrittenDuration)duration {
    _pitchStep=((pitch.diatonicFromMiddleC%7)+7)%7;_octave=4+(pitch.diatonicFromMiddleC-_pitchStep)/7;
    _alteration=std::clamp(pitch.alteration,-2,2);_duration=duration;[self refreshInteraction];
}
- (BOOL)setActiveLayer:(unsigned)layer {
    if(layer<1||layer>4)return NO;
    _layer=layer;if(_caret){_caret->context.layer=layer;_caret->before.reset();}
    // An entry in another layer would otherwise be an invisible edit target.
    if(auto entry=[self selectedEntry];entry&&entry->context.layer!=layer&&_history)_history->selection().clear();
    [self refreshInteraction];return YES;
}
- (NSString *)pitchText:(finalerev::WrittenPitch)pitch {
    int step=((pitch.diatonicFromMiddleC%7)+7)%7,octave=4+(pitch.diatonicFromMiddleC-step)/7;
    NSString* name=FCText(TextId::PitchName,{FCPitchKey(step)});
    if(pitch.alteration)name=[name stringByAppendingFormat:@" %@",FCText(TextId::AccidentalName,{FCAccidentalKey(pitch.alteration)})];
    return [name stringByAppendingFormat:@" %d",octave];
}
- (NSString *)selectionDescription {
    if(!_history||!_document)return FCText(TextId::SelectionNone);
    const auto& value=_history->selection().value();auto snapshot=_document->snapshot();
    if(auto n=std::get_if<finalerev::NoteHandle>(&value)) {
        if(auto note=snapshot.note(*n))return FCText(TextId::SelectionNote,{std::string([self pitchText:note->pitch].UTF8String)});
    } else if(auto e=std::get_if<finalerev::EntryHandle>(&value)) {
        if(auto entry=snapshot.entry(*e)) {
            NSMutableArray* parts=[NSMutableArray array];
            for(const auto& note:entry->notes)[parts addObject:[self pitchText:note.pitch]];
            NSString* what=entry->rest||!parts.count?FCText(TextId::SelectionRest):[parts componentsJoinedByString:@", "];
            return FCText(TextId::SelectionEntry,{std::string(what.UTF8String)});
        }
    } else if(std::holds_alternative<ed::MusicalRange>(value)) {
        std::set<int> staves,measures;
        for(const auto& cell:_history->selection().cells()){staves.insert(cell.staff);measures.insert(cell.measure);}
        return FCText(TextId::SelectionRange,{std::int64_t(staves.size()),std::int64_t(measures.size())});
    }
    return FCText(TextId::SelectionNone);
}
- (NSString *)contextDescription {
    auto view=[self projection];auto c=[self activeContext];
    std::string target=FCText(TextId::ViewScore).UTF8String,staff=std::to_string(c.staff);
    std::int64_t measure=c.measure;
    if(view) {
        for(const auto& part:view->parts)if(_part&&part.id==_part)target=part.name.empty()?std::string(FCText(TextId::ViewPart).UTF8String):part.name;
        for(std::size_t i=0;i<view->staves.size();++i)if(view->staves[i].id==c.staff)
            staff=view->staves[i].name.empty()?std::string(FCText(TextId::InspectorStaff).UTF8String)+" "+std::to_string(i+1):view->staves[i].name;
        for(std::size_t i=0;i<view->measures.size();++i)if(view->measures[i].id==c.measure)measure=std::int64_t(i+1);
    }
    NSString* context=FCText(TextId::ScoreContext,{target,staff,measure,std::int64_t(c.layer),std::int64_t(c.voice)});
    return [context stringByAppendingFormat:@". %@",[self selectionDescription]];
}
- (std::vector<std::pair<std::size_t,ly::Rect>>)selectionRects:(const ly::DisplayList&)list {
    const auto& value=_history->selection().value();
    if(auto n=std::get_if<finalerev::NoteHandle>(&value))return ly::noteBounds(list,*n);
    if(auto e=std::get_if<finalerev::EntryHandle>(&value))return ly::entryBounds(list,*e);
    std::vector<std::pair<std::size_t,ly::Rect>> rects;
    if(std::holds_alternative<ed::MusicalRange>(value)) {
        std::set<std::tuple<std::uint16_t,int,int>> cells;
        for(const auto& cell:_history->selection().cells())cells.emplace(cell.part,cell.staff,cell.measure);
        for(const auto& r:list.regions)if(r.source.kind==ly::SourceKind::Measure&&
            cells.contains({r.source.context.part,r.source.context.staff,r.source.context.measure}))rects.emplace_back(r.page,r.bounds);
    }
    return rects;
}
- (void)syncControls:(const std::shared_ptr<const finalerev::ScoreView>&)view {
    auto c=[self activeContext];
    [_staffPopup removeAllItems];
    if(view)for(std::size_t i=0;i<view->staves.size();++i) {
        const auto& staff=view->staves[i];
        [_staffPopup addItemWithTitle:staff.name.empty()?[NSString stringWithFormat:@"%@ %zu",FCText(TextId::InspectorStaff),i+1]:FCStringWithUTF8(staff.name)];
        _staffPopup.lastItem.tag=staff.id;
    }
    [_staffPopup selectItemWithTag:c.staff];
    NSInteger position=1;
    if(view)for(std::size_t i=0;i<view->measures.size();++i)if(view->measures[i].id==c.measure)position=NSInteger(i+1);
    _measureStepper.maxValue=view&&!view->measures.empty()?double(view->measures.size()):1;
    _measureStepper.integerValue=position;_measureField.integerValue=position;
    [_layerPopup selectItemWithTag:_layer];[_voicePopup selectItemAtIndex:0];
    [_positionPopup removeAllItems];_positions.clear();
    if(_caret&&_document) {
        if(auto entries=_document->snapshot().entries(_caret->context)) {
            auto fraction=[](finalerev::Rational r){auto g=std::gcd(r.numerator,r.denominator);if(g){r.numerator/=g;r.denominator/=g;}return r;};
            for(const auto& e:*entries){auto r=fraction(e.onset);
                [_positionPopup addItemWithTitle:FCText(TextId::InspectorBefore,{std::int64_t(r.numerator),std::int64_t(r.denominator)})];_positions.push_back(e.handle);}
            auto end=fraction(entries->empty()?finalerev::Rational{0,1}:FCEnd(entries->back()));
            [_positionPopup addItemWithTitle:FCText(TextId::InspectorEnd,{std::int64_t(end.numerator),std::int64_t(end.denominator)})];_positions.push_back(std::nullopt);
            for(std::size_t i=0;i<_positions.size();++i)if(_positions[i]==_caret->before)[_positionPopup selectItemAtIndex:NSInteger(i)];
        }
    }
    _positionPopup.enabled=_positions.size()>0;
    [_pitchPopup selectItemWithTag:_pitchStep];[_octavePopup selectItemWithTag:_octave];[_accidentalPopup selectItemWithTag:_alteration];
    [_durationPopup selectItemWithTag:_duration.baseEdu];[_dotsPopup selectItemWithTag:_duration.dots];
}
- (void)refreshInteraction {
    if(!_document||!_history){[_scoreView clearOverlay];return;}
    auto view=[self projection];auto snapshot=_document->snapshot();
    const auto& value=_history->selection().value();
    if(value!=_seenSelection) {
        // A newly selected note/entry seeds the drafts and the active layer.
        _seenSelection=value;
        if(auto entry=[self selectedEntry]) {
            _layer=entry->context.layer;
            // The caret follows the active layer so insertion matches the visible control.
            if(_caret&&_caret->context.layer!=_layer){_caret->context.layer=_layer;_caret->before.reset();}
            if(auto e=snapshot.entry(*entry))_duration=e->duration;
            if(auto note=std::get_if<finalerev::NoteHandle>(&value))if(auto n=snapshot.note(*note)) {
                _pitchStep=((n->pitch.diatonicFromMiddleC%7)+7)%7;_octave=4+(n->pitch.diatonicFromMiddleC-_pitchStep)/7;_alteration=n->pitch.alteration;
            }
        }
    }
    if(_caret&&(!view||_caret->context.part!=_part||
        std::none_of(view->staves.begin(),view->staves.end(),[&](const auto& s){return s.id==_caret->context.staff;})||
        std::none_of(view->measures.begin(),view->measures.end(),[&](const auto& m){return m.id==_caret->context.measure;})))_caret.reset();
    [self syncControls:view];
    auto list=[_scoreView displayList];
    if(list&&_published&&ly::currentList(*list,*_published,snapshot)) {
        std::optional<std::pair<std::size_t,ly::Rect>> caret;
        if(_caret) {
            auto anchor=ly::findAnchor(*list,_caret->context,_caret->before?std::optional(_caret->before->entry):std::nullopt);
            if(!anchor&&_caret->before)anchor=ly::findAnchor(*list,_caret->context,std::nullopt);
            if(anchor)caret=std::pair{anchor->page,ly::Rect{anchor->x-1.5,anchor->staff.y-18,3,anchor->staff.height+36}};
        }
        [_scoreView setOverlayKey:list->key selected:[self selectionRects:*list] caret:caret];
    } else [_scoreView clearOverlay];
    NSString* description=[self contextDescription];
    _contextLabel.stringValue=description;
    if(![_scoreView.accessibilityValue isEqual:description]) {
        _scoreView.accessibilityValue=description;
        NSAccessibilityPostNotification(_scoreView,NSAccessibilityValueChangedNotification);
    }
}
- (void)revealSelection {
    auto list=[_scoreView displayList];
    if(!list||!_published||!_document||!ly::currentList(*list,*_published,_document->snapshot()))return;
    auto rects=[self selectionRects:*list];
    if(!rects.empty())[_scoreView reveal:rects.front().first rect:rects.front().second];
}
- (void)changeSelection:(const std::function<finalerev::Result<void>(ed::Selection&)>&)change {
    if(!_history)return;
    auto result=change(_history->selection());
    if(!result)[self report:result.error()];else _editStatus.stringValue=@"";
    [self refreshInteraction];[self revealSelection];
}

#pragma mark Context controls (view state only)

- (void)contextChanged:(id)sender {
    auto view=[self projection];if(!view||view->measures.empty()||!_staffPopup.selectedItem)return;
    NSInteger position=sender==_measureStepper?_measureStepper.integerValue:_measureField.integerValue;
    position=std::clamp<NSInteger>(position,1,NSInteger(view->measures.size()));
    [self placeCaret:{_part,static_cast<std::int16_t>(_staffPopup.selectedTag),static_cast<std::int16_t>(view->measures[std::size_t(position-1)].id),_layer,1} before:std::nullopt];
}
- (void)layerChanged:(id)sender { (void)sender; [self setActiveLayer:unsigned(_layerPopup.selectedTag)]; }
- (void)positionChanged:(id)sender {
    (void)sender;auto index=_positionPopup.indexOfSelectedItem;
    if(_caret&&index>=0&&std::size_t(index)<_positions.size()){_caret->before=_positions[std::size_t(index)];[self refreshInteraction];}
}
- (void)draftChanged:(id)sender {
    (void)sender;
    _pitchStep=int(_pitchPopup.selectedTag);_octave=int(_octavePopup.selectedTag);_alteration=int(_accidentalPopup.selectedTag);
    _duration={std::uint32_t(_durationPopup.selectedTag),unsigned(_dotsPopup.selectedTag)};
}

#pragma mark Musical actions (existing NoteEntry factories through UndoHistory)

- (void)insertNote:(id)sender {
    (void)sender;auto point=[self resolveInsertion];
    if(!point){[self report:point.error()];[self refreshInteraction];return;}
    [self run:ed::NoteEntry::insertNote(_document->snapshot(),*point,[self draftPitch],_duration)];
}
- (void)insertRest:(id)sender {
    (void)sender;auto point=[self resolveInsertion];
    if(!point){[self report:point.error()];[self refreshInteraction];return;}
    [self run:ed::NoteEntry::insertRest(_document->snapshot(),*point,_duration)];
}
- (void)addChordNote:(id)sender {
    (void)sender;auto entry=[self selectedEntry];
    if(!entry){[self report:FCUIError(TextId::EditNoEntry)];return;}
    if(auto blocked=[self musicBlocked:entry->context]){[self report:*blocked];return;}
    [self run:ed::NoteEntry::addChordNote(_document->snapshot(),*entry,[self draftPitch])];
}
- (void)applyPitch:(id)sender {
    (void)sender;auto note=[self selectedNote];
    if(!note){[self report:FCUIError(TextId::EditNoNote)];return;}
    if(auto blocked=[self musicBlocked:note->parent.context]){[self report:*blocked];return;}
    [self run:ed::NoteEntry::changePitch(_document->snapshot(),*note,[self draftPitch])];
}
- (void)applyDuration:(id)sender {
    (void)sender;auto entry=[self selectedEntry];
    if(!entry){[self report:FCUIError(TextId::EditNoEntry)];return;}
    if(auto blocked=[self musicBlocked:entry->context]){[self report:*blocked];return;}
    [self run:ed::NoteEntry::changeDuration(_document->snapshot(),*entry,_duration)];
}
- (void)deleteNote:(id)sender {
    (void)sender;auto note=[self selectedNote];
    if(!note){[self report:FCUIError(TextId::EditNoNote)];return;}
    if(auto blocked=[self musicBlocked:note->parent.context]){[self report:*blocked];return;}
    // The last pitched note becomes a rest with the same entry (Stage 4 rule).
    [self run:ed::NoteEntry::deleteNote(_document->snapshot(),*note)];
}
- (void)deleteEntry:(id)sender {
    (void)sender;auto entry=[self selectedEntry];
    if(!entry){[self report:FCUIError(TextId::EditNoEntry)];return;}
    if(auto blocked=[self musicBlocked:entry->context]){[self report:*blocked];return;}
    [self run:ed::NoteEntry::deleteEntry(_document->snapshot(),*entry)];
}
- (void)selectEntry:(id)sender {
    (void)sender;auto entry=[self selectedEntry];
    if(!entry){[self report:FCUIError(TextId::EditNoEntry)];return;}
    [self changeSelection:[&](ed::Selection& s){return s.select(*entry);}];
}
- (void)nextEntry:(id)sender { (void)sender; auto c=[self activeContext]; [self changeSelection:[&](ed::Selection& s){return s.stepEntry(ed::Direction::Forward,c);}]; }
- (void)previousEntry:(id)sender { (void)sender; auto c=[self activeContext]; [self changeSelection:[&](ed::Selection& s){return s.stepEntry(ed::Direction::Backward,c);}]; }
- (void)nextStaff:(id)sender { (void)sender; auto c=[self activeContext]; [self changeSelection:[&](ed::Selection& s){return s.stepStaff(ed::Direction::Forward,c);}]; }
- (void)previousStaff:(id)sender { (void)sender; auto c=[self activeContext]; [self changeSelection:[&](ed::Selection& s){return s.stepStaff(ed::Direction::Backward,c);}]; }
- (void)clearSelection:(id)sender {
    (void)sender;_dragAnchor.reset();
    if(_history&&!std::holds_alternative<std::monostate>(_history->selection().value()))_history->selection().clear();
    else _caret.reset();
    [self refreshInteraction];
}

#pragma mark Score view input

- (void)scoreView:(MusView *)view pointerDown:(NSUInteger)page point:(ly::Point)point modifiers:(NSEventModifierFlags)modifiers clickCount:(NSInteger)count {
    (void)view;(void)count;
    auto list=[_scoreView displayList];
    if(!_document||!_history||!list||!_published)return;
    const bool option=modifiers&NSEventModifierFlagOption,shift=modifiers&NSEventModifierFlagShift;
    // Repeated Option-click at one point cycles its ranked coincident targets.
    if(option&&_cyclePoint&&_cyclePoint->first==page&&std::abs(_cyclePoint->second.x-point.x)<=2&&std::abs(_cyclePoint->second.y-point.y)<=2)++_cycle;
    else _cycle=0;
    _cyclePoint=std::pair{std::size_t(page),point};
    auto snapshot=_document->snapshot();
    auto hit=ly::hitTest(*list,*_published,snapshot,{page,point,_layer,1,_cycle});
    if(hit.status==ly::HitStatus::Stale){[self report:finalerev::editError(finalerev::EditErrorCode::StaleHandle)];return;}
    if(hit.status!=ly::HitStatus::Hit)return;
    const auto& target=hit.target;auto& selection=_history->selection();
    const ed::MusicalEndpoint cell{snapshot.token(),target.context.part,target.context.staff,target.context.measure};
    const unsigned layers=1u<<(_layer-1);
    finalerev::Result<void> result;
    if(shift) {
        if(std::holds_alternative<std::monostate>(selection.value())) {
            auto anchor=_caret?ed::MusicalEndpoint{snapshot.token(),_caret->context.part,_caret->context.staff,_caret->context.measure}:cell;
            result=selection.select(ed::MusicalRange{anchor,cell,layers,1});
        } else result=selection.extend(cell,layers,1);
        _dragAnchor.reset();
    } else {
        if(target.note)result=selection.select(*target.note);
        else if(target.entry)result=selection.select(*target.entry);
        else {
            result=selection.select(ed::MusicalRange{cell,cell,layers,1});
            if(target.caret)_caret=FCCaret{target.caret->context,target.caret->before};
        }
        _dragAnchor=cell;
    }
    if(!result)[self report:result.error()];else _editStatus.stringValue=@"";
    [self refreshInteraction];
}
- (void)scoreView:(MusView *)view pointerDragged:(NSUInteger)page point:(ly::Point)point {
    (void)view;auto list=[_scoreView displayList];
    if(!_dragAnchor||!_document||!_history||!list||!_published)return;
    auto snapshot=_document->snapshot();
    auto hit=ly::hitTest(*list,*_published,snapshot,{page,point,_layer,1,0});
    if(hit.status!=ly::HitStatus::Hit)return;
    const ed::MusicalEndpoint cell{snapshot.token(),hit.target.context.part,hit.target.context.staff,hit.target.context.measure};
    // Dragging only selects; staying in the pressed cell keeps a note/entry selection.
    if(cell==*_dragAnchor&&!std::holds_alternative<ed::MusicalRange>(_history->selection().value()))return;
    auto result=_history->selection().select(ed::MusicalRange{*_dragAnchor,cell,1u<<(_layer-1),1});
    if(!result)[self report:result.error()];
    [self refreshInteraction];
}
- (void)scoreViewSelectAll:(MusView *)view {
    (void)view;auto c=[self activeContext];
    [self changeSelection:[&](ed::Selection& s){return s.selectAll(c);}];
}
- (BOOL)scoreView:(MusView *)view keyDown:(NSEvent *)event {
    (void)view;
    const auto flags=event.modifierFlags&NSEventModifierFlagDeviceIndependentFlagsMask;
    if(flags&(NSEventModifierFlagCommand|NSEventModifierFlagControl)||!event.charactersIgnoringModifiers.length)return NO;
    const bool shift=flags&NSEventModifierFlagShift,option=flags&NSEventModifierFlagOption;
    const unichar key=[event.charactersIgnoringModifiers characterAtIndex:0];
    const auto c=[self activeContext];
    using ed::Direction;
    switch(key) {
        case NSLeftArrowFunctionKey: case NSRightArrowFunctionKey: {
            auto direction=key==NSRightArrowFunctionKey?Direction::Forward:Direction::Backward;
            [self changeSelection:[&](ed::Selection& s){return shift?s.extendStep(false,direction,c):s.stepEntry(direction,c);}];
            return YES;
        }
        case NSUpArrowFunctionKey: case NSDownArrowFunctionKey: {
            // Up/Down navigate staves (never pitch); Option cycles chord members upward/downward.
            auto direction=key==NSDownArrowFunctionKey?Direction::Forward:Direction::Backward;
            if(option){auto chord=key==NSUpArrowFunctionKey?Direction::Forward:Direction::Backward;[self changeSelection:[&](ed::Selection& s){return s.stepChord(chord);}];}
            else [self changeSelection:[&](ed::Selection& s){return shift?s.extendStep(true,direction,c):s.stepStaff(direction,c);}];
            return YES;
        }
        case 27: [self clearSelection:nil]; return YES;
        case '\r': case 3: if(shift)[self addChordNote:nil];else [self insertNote:nil]; return YES;
        case NSDeleteCharacter: case NSDeleteFunctionKey:
            if(shift||!std::holds_alternative<finalerev::NoteHandle>([self selectionValue]))[self deleteEntry:nil];else [self deleteNote:nil];
            return YES;
        case 'r': case 'R': if(option)return NO; [self insertRest:nil]; return YES;
        default: break;
    }
    // Draft-only shortcuts: letter names, durations 1 (64th) to 8 (double whole), dots and accidentals.
    if(!option) {
        static const std::string letters="cdefgab";
        auto lower=static_cast<char>(std::tolower(key<128?int(key):0));
        if(auto at=letters.find(lower);lower&&at!=std::string::npos){_pitchStep=int(at);[self refreshInteraction];return YES;}
        if(key>='1'&&key<='8'){_duration={FCDurations[7-(key-'1')],_duration.dots};[self refreshInteraction];return YES;}
        if(key=='.'){_duration.dots=(_duration.dots+1)%4;[self refreshInteraction];return YES;}
        if(key=='+'||key=='='){_alteration=std::min(_alteration+1,2);[self refreshInteraction];return YES;}
        if(key=='-'){_alteration=std::max(_alteration-1,-2);[self refreshInteraction];return YES;}
    }
    return NO;
}

#pragma mark Tuplet and part-width sheets

- (void)editTuplet:(id)sender {
    (void)sender;auto entry=[self selectedEntry];
    if(!entry){[self report:FCUIError(TextId::EditNoEntry)];return;}
    if(auto blocked=[self musicBlocked:entry->context]){[self report:*blocked];return;}
    auto snapshot=_document->snapshot();auto tuplets=snapshot.tuplets(entry->context);
    if(!tuplets){[self report:tuplets.error()];return;}
    auto found=std::find_if(tuplets->begin(),tuplets->end(),[&](const auto& t){return std::find(t.members.begin(),t.members.end(),*entry)!=t.members.end();});
    if(found==tuplets->end()){[self report:FCUIError(TextId::EditNoTuplet)];return;}
    const finalerev::TupletView tuplet=*found;const auto revision=snapshot.revision();
    NSMutableArray<NSArray<NSView*>*>* rows=[NSMutableArray array];
    NSMutableArray<NSPopUpButton*>* durations=[NSMutableArray array];NSMutableArray<NSPopUpButton*>* dots=[NSMutableArray array];
    auto pair=[&](finalerev::WrittenDuration value){
        NSPopUpButton* d=[self popupWithLabel:TextId::InspectorDuration action:nil];[self fillDurations:d selected:value.baseEdu];
        NSPopUpButton* p=[self popupWithLabel:TextId::InspectorDots action:nil];[self fillDots:p selected:value.dots];
        return std::pair{d,p};
    };
    for(std::size_t i=0;i<tuplet.members.size();++i) {
        auto member=snapshot.entry(tuplet.members[i]);if(!member){[self report:member.error()];return;}
        auto [d,p]=pair(member->duration);[durations addObject:d];[dots addObject:p];
        [rows addObject:@[[NSTextField labelWithString:FCText(TextId::TupletMember,{std::int64_t(i+1)})],d,p]];
    }
    auto count=[](unsigned value,TextId label){NSTextField* f=[NSTextField textFieldWithString:[NSString stringWithFormat:@"%u",value]];
        NSNumberFormatter* n=[NSNumberFormatter new];n.allowsFloats=NO;n.minimum=@1;n.maximum=@32;f.formatter=n;f.accessibilityLabel=FCText(label);return f;};
    NSTextField* symbolic=count(tuplet.symbolicCount,TextId::TupletSymbolic);NSTextField* reference=count(tuplet.referenceCount,TextId::TupletReference);
    auto symbolicPair=pair(tuplet.symbolic),referencePair=pair(tuplet.reference);
    NSPopUpButton *symbolicDuration=symbolicPair.first,*symbolicDots=symbolicPair.second,*referenceDuration=referencePair.first,*referenceDots=referencePair.second;
    [rows addObject:@[[NSTextField labelWithString:FCText(TextId::TupletSymbolic)],symbolic,symbolicDuration,symbolicDots]];
    [rows addObject:@[[NSTextField labelWithString:FCText(TextId::TupletReference)],reference,referenceDuration,referenceDots]];
    NSGridView* grid=[NSGridView gridViewWithViews:rows];grid.rowSpacing=6;grid.columnSpacing=8;
    [grid setFrameSize:grid.fittingSize];
    NSAlert* alert=[NSAlert new];alert.messageText=FCText(TextId::TupletTitle);alert.informativeText=FCText(TextId::TupletDetails);
    alert.accessoryView=grid;[alert addButtonWithTitle:FCText(TextId::ButtonApply)];[alert addButtonWithTitle:FCText(TextId::ButtonCancel)];
    __weak MusicWindowController* weak=self;
    [alert beginSheetModalForWindow:self.window completionHandler:^(NSModalResponse response) {
        MusicWindowController* owner=weak;
        // Cancel or a closed session changes nothing; this captured session is the only target.
        if(!owner||!owner->_document||response!=NSAlertFirstButtonReturn)return;
        std::vector<finalerev::WrittenDuration> values;
        for(NSUInteger i=0;i<durations.count;++i)values.push_back({std::uint32_t(durations[i].selectedTag),unsigned(dots[i].selectedTag)});
        ed::TupletRatio ratio{unsigned(std::max(0,symbolic.intValue)),unsigned(std::max(0,reference.intValue)),
            {std::uint32_t(symbolicDuration.selectedTag),unsigned(symbolicDots.selectedTag)},{std::uint32_t(referenceDuration.selectedTag),unsigned(referenceDots.selectedTag)}};
        auto result=[owner applyTuplet:tuplet revision:revision durations:values ratio:ratio];
        if(!result)[owner report:result.error()];
        else owner->_editStatus.stringValue=*result==finalerev::ChangeOutcome::NoChange?FCText(TextId::EditNoChange):@"";
        [owner refreshInteraction];
    }];
}
- (finalerev::Result<finalerev::ChangeOutcome>)applyTuplet:(const finalerev::TupletView&)tuplet revision:(std::uint64_t)revision
    durations:(const std::vector<finalerev::WrittenDuration>&)durations ratio:(ed::TupletRatio)ratio {
    if(!_document||!_history)return std::unexpected(finalerev::editError(finalerev::EditErrorCode::Closed));
    auto snapshot=_document->snapshot();
    if(snapshot.revision()!=revision||tuplet.start.document!=snapshot.token())return std::unexpected(FCUIError(TextId::EditChanged));
    if(auto blocked=[self musicBlocked:tuplet.start.context])return std::unexpected(*blocked);
    if(durations.size()!=tuplet.members.size())return std::unexpected(finalerev::editError(finalerev::EditErrorCode::Invalid));
    // One private candidate: each dependent command is built from the latest
    // candidate snapshot and the group publishes once (or not at all).
    auto group=_history->begin({TextId::EditTuplet,{}});
    if(!group)return std::unexpected(group.error());
    for(std::size_t i=0;i<durations.size();++i) {
        auto current=snapshot.entry(tuplet.members[i]);if(!current)return std::unexpected(current.error());
        if(current->duration==durations[i])continue;
        auto candidate=group->snapshot();if(!candidate)return std::unexpected(candidate.error());
        auto command=ed::NoteEntry::changeDuration(*candidate,tuplet.members[i],durations[i]);if(!command)return std::unexpected(command.error());
        if(auto applied=group->execute(std::move(*command));!applied)return std::unexpected(applied.error());
    }
    if(ratio.symbolicCount!=tuplet.symbolicCount||ratio.referenceCount!=tuplet.referenceCount||ratio.symbolic!=tuplet.symbolic||ratio.reference!=tuplet.reference) {
        auto candidate=group->snapshot();if(!candidate)return std::unexpected(candidate.error());
        auto command=ed::NoteEntry::changeTupletRatio(*candidate,{snapshot.token(),0,tuplet.start.entry,tuplet.incident},ratio);
        if(!command)return std::unexpected(command.error());
        if(auto applied=group->execute(std::move(*command));!applied)return std::unexpected(applied.error());
    }
    return group->commit();
}
- (finalerev::Result<std::optional<std::int32_t>>)explicitWidth:(std::int16_t)measure snapshot:(const finalerev::DocumentSnapshot&)snapshot {
    // Validation may run often; the explicit-width query is cached per revision.
    if(!_widthCache.value||_widthCache.revision!=snapshot.revision()||_widthCache.part!=_part||_widthCache.measure!=measure)
        _widthCache={snapshot.revision(),_part,measure,snapshot.explicitPartMeasureWidth(_part,measure)};
    return *_widthCache.value;
}
- (void)editPartWidth:(id)sender {
    (void)sender;
    if(!_document||!_history)return;
    if(!_part){[self report:FCUIError(TextId::EditPartWidthScore)];return;}
    if(_document->capabilities().legacyImport){[self report:finalerev::EditError{finalerev::EditErrorCode::Unsupported,TextId::LegacyReadOnly,{}}];return;}
    auto snapshot=_document->snapshot();const auto measure=[self activeContext].measure;
    auto width=[self explicitWidth:measure snapshot:snapshot];
    if(!width){[self report:width.error()];return;}
    if(!*width){[self report:FCUIError(TextId::EditPartWidthInherited)];return;}
    std::int64_t position=measure;
    if(auto view=[self projection])for(std::size_t i=0;i<view->measures.size();++i)if(view->measures[i].id==measure)position=std::int64_t(i+1);
    NSTextField* field=[NSTextField textFieldWithString:[NSString stringWithFormat:@"%d",**width]];
    NSNumberFormatter* integer=[NSNumberFormatter new];integer.allowsFloats=NO;integer.minimum=@0;integer.maximum=@32767;field.formatter=integer;
    field.accessibilityLabel=FCText(TextId::PartWidthDetails,{position});[field setFrameSize:NSMakeSize(120,24)];
    NSAlert* alert=[NSAlert new];alert.messageText=FCText(TextId::PartWidthTitle);alert.informativeText=FCText(TextId::PartWidthDetails,{position});
    alert.accessoryView=field;[alert addButtonWithTitle:FCText(TextId::ButtonApply)];[alert addButtonWithTitle:FCText(TextId::ButtonCancel)];
    const auto revision=snapshot.revision();__weak MusicWindowController* weak=self;
    [alert beginSheetModalForWindow:self.window completionHandler:^(NSModalResponse response) {
        MusicWindowController* owner=weak;
        if(!owner||!owner->_document||response!=NSAlertFirstButtonReturn)return;
        auto result=[owner applyPartWidth:field.intValue measure:measure revision:revision];
        if(!result)[owner report:result.error()];
        [owner refreshInteraction];
    }];
}
- (finalerev::Result<finalerev::ChangeOutcome>)applyPartWidth:(std::int32_t)width measure:(std::int16_t)measure revision:(std::uint64_t)revision {
    if(!_document||!_history)return std::unexpected(finalerev::editError(finalerev::EditErrorCode::Closed));
    auto snapshot=_document->snapshot();
    if(snapshot.revision()!=revision)return std::unexpected(FCUIError(TextId::EditChanged));
    if(!_part)return std::unexpected(FCUIError(TextId::EditPartWidthScore));
    auto command=ed::NoteEntry::changePartMeasureWidth(snapshot,{snapshot.token(),_part,measure},width);
    if(!command)return std::unexpected(command.error());
    auto outcome=[self executeCommand:std::move(*command)];
    if(outcome)_editStatus.stringValue=*outcome==finalerev::ChangeOutcome::NoChange?FCText(TextId::EditNoChange):@"";
    return outcome;
}
@end
