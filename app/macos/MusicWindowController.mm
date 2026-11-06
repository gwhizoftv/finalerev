#import "MusicWindowController.h"
#include "MusicDocument.h"
#include "HitTesting.h"
#include "save/DocumentSave.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <numeric>
#include <sstream>
#include <utility>
#include "PageLayout.h"
#include <atomic>

using finalerev::EntryHandle;
using finalerev::EntryId;
using finalerev::MusicalContext;
using finalerev::NoteHandle;
using finalerev::Rational;
using finalerev::ScoreView;
using finalerev::TupletView;
using finalerev::WrittenDuration;
using finalerev::WrittenPitch;
using finalerev::editing::InsertionPoint;
using finalerev::editing::MusicalEndpoint;
using finalerev::editing::MusicalRange;
using finalerev::editing::NoteEntry;
using finalerev::editing::PartMeasureHandle;
using finalerev::editing::TupletHandle;
using finalerev::editing::TupletRatio;
using finalerev::editing::StepDirection;

namespace {
// Insertion-point arithmetic mirrors the command layer: EDU per quarter is
// 1024 and onsets compare by int64 cross-multiplication.
int draftEdu(WrittenDuration d) {
    if (d.baseEdu < 16 || d.baseEdu > 8192 || (d.baseEdu & (d.baseEdu - 1)) || d.dots > 3) return -1;
    int result = static_cast<int>(d.baseEdu);
    for (unsigned i = 1; i <= d.dots; ++i) result += static_cast<int>(d.baseEdu >> i);
    return result;
}
Rational eduRational(int edu) {
    long long n = edu, m = 4096;
    long long g = std::gcd(n < 0 ? -n : n, m);
    return {n / g, m / g};
}
Rational addOnset(Rational a, Rational b) {
    long long n = a.numerator * b.denominator + b.numerator * a.denominator;
    long long d = a.denominator * b.denominator;
    long long g = std::gcd(n < 0 ? -n : n, d);
    if (!g) return {0, 1};
    return {n / g, d / g};
}
bool equalOnset(Rational a, Rational b) {
    if (a.denominator <= 0 || b.denominator <= 0 || a.numerator < 0 || b.numerator < 0 ||
        a.numerator > INT32_MAX || b.numerator > INT32_MAX || a.denominator > INT32_MAX || b.denominator > INT32_MAX)
        return false;
    return a.numerator * b.denominator == b.numerator * a.denominator;
}
bool lessOnset(Rational a, Rational b) { return a.numerator * b.denominator < b.numerator * a.denominator; }
// Decompose a total EDU value into a legal written duration; {0,0} when the
// value cannot be written with 0-3 dots.
WrittenDuration writtenFromEdu(std::uint32_t edu) {
    for (std::uint32_t base = 8192; base >= 16; base >>= 1)
        for (unsigned dots = 0; dots <= 3; ++dots) {
            std::uint32_t total = base;
            for (unsigned i = 1; i <= dots; ++i) total += base >> i;
            if (total == edu) return {base, dots};
        }
    return {0, 0};
}
std::string pitchName(WrittenPitch pitch) {
    static const char* letters[] = {"C", "D", "E", "F", "G", "A", "B"};
    int index = ((pitch.diatonicFromMiddleC % 7) + 7) % 7;
    int octave = 4 + (pitch.diatonicFromMiddleC - index) / 7;
    std::string accidental = pitch.alteration == -2 ? "bb" : pitch.alteration == -1 ? "b" :
        pitch.alteration == 1 ? "#" : pitch.alteration == 2 ? "x" : "";
    return std::string(letters[index]) + accidental + std::to_string(octave);
}
}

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
- (void)refreshSelectionOverlay;
- (void)revalidateCaret;
- (std::optional<finalerev::editing::InsertionPoint>)insertionPoint;
- (void)setStatus:(NSString*)message beep:(BOOL)beep;
- (BOOL)performEdit:(finalerev::Result<std::unique_ptr<finalerev::editing::EditCommand>>)command;
- (finalerev::WrittenPitch)draftPitch;
- (void)advanceCaretAfterInsert:(MusicalContext)context onset:(Rational)onset duration:(WrittenDuration)written;
- (void)updateInspector;
- (void)scrollToSelection;
- (NSString*)scoreContextText;
- (void)restoreSelection:(finalerev::editing::SelectionValue)value;
- (void)placeCaret:(MusicalContext)context onset:(Rational)onset before:(std::optional<finalerev::EntryId>)before;
- (MusicalEndpoint)endpointFor:(MusicalContext)context;
- (BOOL)adjacentMeasure:(int)measure direction:(StepDirection)direction result:(int*)out;
- (BOOL)adjacentStaff:(int)staff direction:(StepDirection)direction result:(int*)out;
- (void)stepSelection:(StepDirection)direction byMeasure:(BOOL)byMeasure;
- (void)stepStaff:(StepDirection)direction extend:(BOOL)extend;
- (void)cycleChord:(StepDirection)direction;
- (void)collectSelection:(std::vector<EntryHandle>*)entries notes:(std::vector<NoteHandle>*)notes
    ranges:(std::vector<MusicalContext>*)ranges;
- (BOOL)hasExplicitPartWidth;
- (void)contextChanged:(id)sender;
- (void)layerChanged:(id)sender;
- (void)durationChanged:(id)sender;
- (void)dotsChanged:(id)sender;
- (void)pitchChanged:(id)sender;
- (void)octaveChanged:(id)sender;
- (void)accidentalChanged:(id)sender;
- (void)closeSheet:(id)sender;
- (void)applySheetTuplet:(id)sender;
- (void)applySheetWidth:(id)sender;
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
    // 5B interaction state: disposable per-window drafts, never music.
    MusicalContext _caretContext;
    std::optional<finalerev::EntryId> _caretBefore;
    Rational _caretOnset;
    BOOL _caretPlaced;
    WrittenDuration _draftDuration;
    unsigned _draftLayer;
    int _draftLetter;
    int _draftOctave;
    int _draftAlteration;
    std::shared_ptr<const finalerev::ScoreView> _projection;
    std::optional<std::int32_t> _cachedWidth;
    std::uint64_t _widthRevision;
    std::uint16_t _widthPart;
    int _widthMeasure;
    NSPopUpButton *_staffPopup, *_measurePopup, *_layerPopup, *_durationPopup, *_dotsPopup, *_pitchPopup, *_accidentalPopup;
    NSTextField *_octaveLabel, *_onsetLabel, *_editStatus;
    NSStepper *_octaveStepper;
    BOOL _dragging;
    finalerev::editing::SelectionValue _dragStart;
    finalerev::layout::LayoutKey _expectedKey;
    BOOL _expectedKeyValid;
    NSWindow* _sheet;
    std::uint64_t _sheetRevision;
    NSTextField* _sheetStatus;
    // Tuplet sheet state.
    NSMutableArray* _sheetMemberDurations;
    NSMutableArray* _sheetMemberDots;
    NSTextField* _sheetSymCount;
    NSTextField* _sheetRefCount;
    NSPopUpButton* _sheetSymDur;
    NSPopUpButton* _sheetSymDots;
    NSPopUpButton* _sheetRefDur;
    NSPopUpButton* _sheetRefDots;
    std::optional<finalerev::editing::TupletHandle> _sheetTuplet;
    std::optional<finalerev::editing::TupletRatio> _sheetRatio;
    std::vector<std::pair<EntryHandle,WrittenDuration>> _sheetMembers;
    // Part-width sheet state.
    NSTextField* _sheetWidthField;
    // Inspector list tracking.
    std::uint16_t _inspectorPart;
    std::size_t _inspectorStaffCount;
    std::size_t _inspectorMeasureCount;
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
        _scoreScroll=[[NSScrollView alloc] init];
        _scoreScroll.hasVerticalScroller=YES;_scoreScroll.hasHorizontalScroller=YES;
        _scoreScroll.translatesAutoresizingMaskIntoConstraints=NO;
        _scoreScroll.contentView.postsBoundsChangedNotifications=YES;
        _scoreView=[[MusView alloc] initWithFrame:NSMakeRect(0,0,900,600)];
        _scoreScroll.documentView=_scoreView;
        _scoreView.input=self;
        // Score editing draft defaults (ObjC ivars cannot brace-initialize).
        _draftDuration = {1024, 0};
        _draftLayer = 1;
        _draftLetter = 0;
        _draftOctave = 4;
        _draftAlteration = 0;
        _caretOnset = {0, 1};
        _widthPart = 0xFFFF;
        _widthMeasure = -1;
        _inspectorPart = 0xFFFF;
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
        // Score editing inspector: context/draft controls plus one-gesture actions.
        auto popup=[&](TextId label){NSPopUpButton* p=[[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
            p.accessibilityLabel=FCText(label);return p;};
        _staffPopup=popup(TextId::InspStaff);_staffPopup.target=self;_staffPopup.action=@selector(contextChanged:);
        _measurePopup=popup(TextId::InspMeasure);_measurePopup.target=self;_measurePopup.action=@selector(contextChanged:);
        _layerPopup=popup(TextId::InspLayer);_layerPopup.target=self;_layerPopup.action=@selector(layerChanged:);
        for(int layer=1;layer<=4;++layer){[_layerPopup addItemWithTitle:[NSString stringWithFormat:@"%d",layer]];_layerPopup.lastItem.tag=layer;}
        _durationPopup=popup(TextId::InspDuration);_durationPopup.target=self;_durationPopup.action=@selector(durationChanged:);
        {
            const std::pair<TextId,std::uint32_t> durations[]={{TextId::DurationDoubleWhole,8192},{TextId::DurationWhole,4096},
                {TextId::DurationHalf,2048},{TextId::DurationQuarter,1024},{TextId::DurationEighth,512},
                {TextId::Duration16th,256},{TextId::Duration32nd,128},{TextId::Duration64th,64}};
            for(const auto& [id,base]:durations){[_durationPopup addItemWithTitle:FCText(id)];_durationPopup.lastItem.tag=base;}
            [_durationPopup selectItemWithTag:1024];
        }
        _dotsPopup=popup(TextId::InspDots);_dotsPopup.target=self;_dotsPopup.action=@selector(dotsChanged:);
        for(int dots=0;dots<=3;++dots)[_dotsPopup addItemWithTitle:[NSString stringWithFormat:@"%d",dots]];
        _pitchPopup=popup(TextId::InspPitch);_pitchPopup.target=self;_pitchPopup.action=@selector(pitchChanged:);
        for(const char* letter:{"C","D","E","F","G","A","B"})[_pitchPopup addItemWithTitle:[NSString stringWithUTF8String:letter]];
        _octaveStepper=[[NSStepper alloc] init];_octaveStepper.minValue=0;_octaveStepper.maxValue=9;_octaveStepper.integerValue=4;
        _octaveStepper.target=self;_octaveStepper.action=@selector(octaveChanged:);
        _octaveLabel=[NSTextField labelWithString:@"4"];_octaveLabel.accessibilityLabel=FCText(TextId::InspOctave);
        _accidentalPopup=popup(TextId::InspAccidental);_accidentalPopup.target=self;_accidentalPopup.action=@selector(accidentalChanged:);
        {
            const std::pair<const char*,int> accidentals[]={{"bb",-2},{"b",-1},{"\u266E",0},{"#",1},{"x",2}};
            for(const auto& [symbol,value]:accidentals){[_accidentalPopup addItemWithTitle:[NSString stringWithUTF8String:symbol]];_accidentalPopup.lastItem.tag=value;}
            [_accidentalPopup selectItemWithTag:0];
        }
        NSStackView* editRow=[NSStackView stackViewWithViews:@[_staffPopup,_measurePopup,_layerPopup,
            _durationPopup,_dotsPopup,_pitchPopup,_octaveStepper,_octaveLabel,_accidentalPopup]];
        editRow.spacing=6;editRow.translatesAutoresizingMaskIntoConstraints=NO;
        NSStackView* actionRow=[NSStackView stackViewWithViews:@[button(TextId::MenuInsertNote,@selector(insertNote:)),
            button(TextId::MenuInsertRest,@selector(insertRest:)),button(TextId::MenuAddChordNote,@selector(addChordNote:)),
            button(TextId::MenuDeleteNote,@selector(deleteMusic:)),button(TextId::MenuApplyPitch,@selector(applyPitch:)),
            button(TextId::MenuApplyDuration,@selector(applyDuration:)),button(TextId::MenuTupletRatio,@selector(tupletRatio:)),
            button(TextId::MenuPartWidth,@selector(partMeasureWidth:))]];
        actionRow.spacing=6;actionRow.translatesAutoresizingMaskIntoConstraints=NO;
        _layoutStatus=[NSTextField wrappingLabelWithString:@""];
        _pageStatus=[NSTextField labelWithString:@""];
        _editStatus=[NSTextField wrappingLabelWithString:@""];
        _onsetLabel=[NSTextField labelWithString:@""];
        _onsetLabel.accessibilityLabel=FCText(TextId::InspOnset);
        NSStackView* status=[NSStackView stackViewWithViews:@[_layoutStatus,_pageStatus]];
        status.translatesAutoresizingMaskIntoConstraints=NO;status.spacing=16;
        _saveStatus=[NSTextField wrappingLabelWithString:@""];_saveStatus.translatesAutoresizingMaskIntoConstraints=NO;
        for(NSView* view in @[strip,editRow,actionRow,_scoreScroll,status,_editStatus,_saveStatus])[window.contentView addSubview:view];
        [NSLayoutConstraint activateConstraints:@[
            [strip.topAnchor constraintEqualToAnchor:window.contentView.topAnchor constant:8],
            [strip.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [strip.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [editRow.topAnchor constraintEqualToAnchor:strip.bottomAnchor constant:4],
            [editRow.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [editRow.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [actionRow.topAnchor constraintEqualToAnchor:editRow.bottomAnchor constant:4],
            [actionRow.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [actionRow.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [_scoreScroll.topAnchor constraintEqualToAnchor:actionRow.bottomAnchor constant:8],
            [_scoreScroll.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor],
            [_scoreScroll.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor],
            [_scoreScroll.bottomAnchor constraintEqualToAnchor:status.topAnchor constant:-8],
            [status.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:16],
            [status.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-16],
            [status.bottomAnchor constraintEqualToAnchor:_editStatus.topAnchor constant:-4],
            [_editStatus.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:16],
            [_editStatus.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-16],
            [_editStatus.bottomAnchor constraintEqualToAnchor:_saveStatus.topAnchor constant:-4],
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
    [self refreshSelectionOverlay];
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
        _projection.reset();
        _diagnosticText=FCStringWithUTF8(projection.error().message()+"\n"+projection.error().detail);
        [_scoreView showMessage:_diagnosticText];_layoutStatus.stringValue=FCText(TextId::LayoutInvalid);return;
    }
    _projection=*projection;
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
            owner->_expectedKey=requested;owner->_expectedKeyValid=YES;
            std::string diagnostics=importDiagnostics;
            for(const auto& d:display->diagnostics)diagnostics+=d.message()+"\n";
            owner->_diagnosticText=FCStringWithUTF8(diagnostics);
            if(display->outcome==Outcome::Failed || display->outcome==Outcome::Cancelled)
                [owner->_scoreView showMessage:FCText(TextId::LayoutInvalid)];
            else [owner->_scoreView display:display fonts:fonts];
            owner->_layoutStatus.stringValue=FCText(display->outcome==Outcome::CompleteForSubset?TextId::LayoutReady:
                display->outcome==Outcome::Partial?TextId::LayoutPartial:TextId::LayoutInvalid);
            [owner updateViewStatus];
            [owner refreshSelectionOverlay];
        });
    });
}
- (void)selectPart:(std::uint16_t)part{
    if(_part==part || !_document)return;
    _part=part;
    // A new part invalidates every selected handle and draft target.
    if(_history)_history->selection().clear();
    _caretPlaced=NO;_caretBefore.reset();_projection.reset();_cachedWidth.reset();
    [self requestLayout];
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
- (NSString*)editStatus { return _editStatus.stringValue ?: @""; }
- (void)setStatus:(NSString*)message beep:(BOOL)beep {
    _editStatus.stringValue = message ?: @"";
    [_scoreView setScoreAccessibilityValue:[self scoreContextText]];
    if (beep) NSBeep();
}
- (BOOL)performEdit:(finalerev::Result<std::unique_ptr<finalerev::editing::EditCommand>>)command {
    if (!command) {
        [self setStatus:FCStringWithUTF8(command.error().message()) beep:YES];
        return NO;
    }
    auto outcome = [self executeCommand:std::move(*command)];
    if (!outcome) { [self setStatus:FCStringWithUTF8(outcome.error().message()) beep:YES]; return NO; }
    if (*outcome != finalerev::ChangeOutcome::Applied) return NO;
    [self setStatus:@"" beep:NO];
    return YES;
}
- (finalerev::WrittenPitch)draftPitch {
    return {_draftLetter + (_draftOctave - 4) * 7, _draftAlteration};
}
- (std::optional<finalerev::editing::InsertionPoint>)insertionPoint {
    if (!_document || !_caretPlaced) return std::nullopt;
    auto snapshot = _document->snapshot();
    auto all = snapshot.entries(_caretContext);
    if (!all) return std::nullopt;
    if (_caretBefore) {
        auto entry = snapshot.entry({_document->token(), _caretContext, *_caretBefore});
        if (!entry || entry->handle.context.staff != _caretContext.staff ||
            entry->handle.context.measure != _caretContext.measure || !equalOnset(entry->onset, _caretOnset))
            return std::nullopt;
        return finalerev::editing::InsertionPoint{_caretContext, _caretOnset, entry->handle};
    }
    Rational end{0, 1};
    if (!all->empty()) {
        // Frame end from the last effective duration, as the command layer does.
        const auto& back = all->back();
        end = {back.onset.numerator * back.effectiveDuration.denominator + back.effectiveDuration.numerator * back.onset.denominator,
            back.onset.denominator * back.effectiveDuration.denominator};
    }
    if (!equalOnset(end, _caretOnset)) return std::nullopt;
    return finalerev::editing::InsertionPoint{_caretContext, _caretOnset, std::nullopt};
}
- (void)advanceCaretAfterInsert:(MusicalContext)context onset:(Rational)onset duration:(WrittenDuration)written {
    int edu = draftEdu(written);
    if (edu < 0 || !_document) return;
    auto snapshot = _document->snapshot();
    auto all = snapshot.entries(context);
    if (!all) return;
    Rational next = addOnset(onset, eduRational(edu));
    _caretContext = context;
    _caretOnset = next;
    _caretBefore.reset();
    for (const auto& e : *all) {
        if (!lessOnset(e.onset, next) && e.handle.context.staff == context.staff &&
            e.handle.context.measure == context.measure) {
            _caretBefore = e.handle.entry;
            break;
        }
    }
    _caretPlaced = YES;
}
- (void)insertNote:(id)sender {
    (void)sender;
    auto point = [self insertionPoint];
    if (!point || !_document) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    auto snapshot = _document->snapshot();
    auto command = finalerev::editing::NoteEntry::insertNote(snapshot, *point, [self draftPitch], _draftDuration);
    if (!command) {
        auto code = command.error().code;
        [self setStatus:code == finalerev::EditErrorCode::Unsupported ? FCText(TextId::EditMeasureFull) :
            FCStringWithUTF8(command.error().message()) beep:YES];
        return;
    }
    auto before = [self insertionPoint];
    if ([self performEdit:std::move(command)] && before)
        [self advanceCaretAfterInsert:before->context onset:before->onset duration:_draftDuration];
    [self refreshSelectionOverlay];
    [self scrollToSelection];
}
- (void)insertRest:(id)sender {
    (void)sender;
    auto point = [self insertionPoint];
    if (!point || !_document) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    auto snapshot = _document->snapshot();
    auto command = finalerev::editing::NoteEntry::insertRest(snapshot, *point, _draftDuration);
    if (!command) {
        [self setStatus:FCText(TextId::EditMeasureFull) beep:YES];
        return;
    }
    auto before = [self insertionPoint];
    if ([self performEdit:std::move(command)] && before)
        [self advanceCaretAfterInsert:before->context onset:before->onset duration:_draftDuration];
    [self refreshSelectionOverlay];
    [self scrollToSelection];
}
- (void)addChordNote:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    EntryHandle target;
    if (auto h = std::get_if<EntryHandle>(&value)) target = *h;
    else if (auto n = std::get_if<NoteHandle>(&value)) target = n->parent;
    else { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    [self performEdit:finalerev::editing::NoteEntry::addChordNote(_document->snapshot(), target, [self draftPitch])];
}
- (void)deleteMusic:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    if (auto n = std::get_if<NoteHandle>(&value))
        [self performEdit:finalerev::editing::NoteEntry::deleteNote(_document->snapshot(), *n)];
    else if (auto h = std::get_if<EntryHandle>(&value))
        [self performEdit:finalerev::editing::NoteEntry::deleteEntry(_document->snapshot(), *h)];
    else [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
}
- (void)deleteEntry:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    EntryHandle target;
    if (auto h = std::get_if<EntryHandle>(&value)) target = *h;
    else if (auto n = std::get_if<NoteHandle>(&value)) target = n->parent;
    else { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    [self performEdit:finalerev::editing::NoteEntry::deleteEntry(_document->snapshot(), target)];
}
- (void)applyPitch:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    const NoteHandle* note = std::get_if<NoteHandle>(&value);
    if (!note) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    [self performEdit:finalerev::editing::NoteEntry::changePitch(_document->snapshot(), *note, [self draftPitch])];
}
- (void)applyDuration:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    EntryHandle target;
    if (auto h = std::get_if<EntryHandle>(&value)) target = *h;
    else if (auto n = std::get_if<NoteHandle>(&value)) target = n->parent;
    else { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    [self performEdit:finalerev::editing::NoteEntry::changeDuration(_document->snapshot(), target, _draftDuration)];
}
- (void)selectEntry:(id)sender {
    (void)sender;
    if (!_history) return;
    auto value = _history->selection().value();
    if (auto n = std::get_if<NoteHandle>(&value)) {
        if (!bool(_history->selection().select(n->parent)))
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        else [self refreshSelectionOverlay];
    } else if (!std::get_if<EntryHandle>(&value)) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; }
}
- (void)clearSelection:(id)sender {
    (void)sender;
    if (_history) _history->selection().clear();
    [self setStatus:@"" beep:NO];
    [self refreshSelectionOverlay];
}
- (void)selectAll:(id)sender {
    (void)sender;
    if (!_document || !_history || !_projection || _projection->staves.empty() || _projection->measures.empty()) {
        [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
        return;
    }
    // Full current-part staff/measure rectangle with the current masks, or the
    // active layer in voice 1 when nothing is selected yet.
    unsigned layerMask = 1u << (_draftLayer - 1), voiceMask = 1;
    if (auto r = std::get_if<MusicalRange>(&_history->selection().value())) { layerMask = r->layerMask; voiceMask = r->voiceMask; }
    MusicalContext first{_part, static_cast<std::int16_t>(_projection->staves.front().id),
        static_cast<std::int16_t>(_projection->measures.front().id), 1, 1};
    MusicalContext last{_part, static_cast<std::int16_t>(_projection->staves.back().id),
        static_cast<std::int16_t>(_projection->measures.back().id), 1, 1};
    auto token = _document->token();
    if (!bool(_history->selection().select(MusicalRange{{token, first.part, first.staff, first.measure},
        {token, last.part, last.staff, last.measure}, layerMask, voiceMask})))
        [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
    else [self refreshSelectionOverlay];
}
- (void)restoreSelection:(finalerev::editing::SelectionValue)value {
    if (!_history) return;
    if (auto h = std::get_if<EntryHandle>(&value)) (void)_history->selection().select(*h);
    else if (auto n = std::get_if<NoteHandle>(&value)) (void)_history->selection().select(*n);
    else if (auto r = std::get_if<MusicalRange>(&value)) (void)_history->selection().select(*r);
    else _history->selection().clear();
    [self refreshSelectionOverlay];
}
- (void)placeCaret:(MusicalContext)context onset:(Rational)onset before:(std::optional<finalerev::EntryId>)before {
    _caretContext = context;
    _caretOnset = onset;
    _caretBefore = before;
    _caretPlaced = YES;
    if (_history) _history->selection().clear();
    [self refreshSelectionOverlay];
}
- (void)scoreView:(MusView*)view clickedPage:(NSUInteger)page atPoint:(finalerev::layout::Point)point
    modifiers:(NSEventModifierFlags)flags clickCount:(NSInteger)count {
    if (!_document || !_history) return;
    auto list = [view displayList];
    if (!list || !_expectedKeyValid) return;
    auto snapshot = _document->snapshot();
    auto hit = finalerev::layout::hitTest(*list, snapshot, _expectedKey, _part,
        {page, point.x, point.y}, _draftLayer);
    if (!hit) {
        [self setStatus:FCStringWithUTF8(hit.error().message()) beep:YES];
        return;
    }
    BOOL shift = (flags & NSEventModifierFlagShift) != 0;
    BOOL option = (flags & NSEventModifierFlagOption) != 0;
    auto endpoint = [&](MusicalContext c) {
        return MusicalEndpoint{_document->token(), c.part, c.staff, c.measure};
    };
    if (hit->kind == finalerev::layout::HitKind::Note || hit->kind == finalerev::layout::HitKind::Entry) {
        EntryHandle target = hit->kind == finalerev::layout::HitKind::Note ? hit->note->parent : *hit->entry;
        if (shift) {
            auto end = endpoint(target.context);
            if (!std::get_if<std::monostate>(&_history->selection().value())) {
                if (!bool(_history->selection().extendEndpoint(end)))
                    [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
                else [self refreshSelectionOverlay];
            } else if (_caretPlaced) {
                unsigned mask = 1u << (_caretContext.layer - 1);
                auto start = MusicalEndpoint{_document->token(), _caretContext.part, _caretContext.staff, _caretContext.measure};
                if (!bool(_history->selection().select(MusicalRange{start, end, mask, 1})))
                    [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
                else [self refreshSelectionOverlay];
            } else [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
            return;
        }
        if (option && hit->kind == finalerev::layout::HitKind::Note) {
            auto current = _history->selection().value();
            if (auto n = std::get_if<NoteHandle>(&current); n && *n == *hit->note) {
                auto stepped = _history->selection().stepChord(StepDirection::Next);
                if (stepped) {
                    (void)_history->selection().select(*stepped);
                    [self refreshSelectionOverlay];
                } else [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
                return;
            }
        }
        if (hit->kind == finalerev::layout::HitKind::Note) {
            if (!bool(_history->selection().select(*hit->note))) {
                [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
                return;
            }
        } else if (!bool(_history->selection().select(target))) {
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
            return;
        }
        auto entry = snapshot.entry(target);
        if (!entry) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return; }
        [self placeCaret:target.context onset:entry->onset before:std::optional<finalerev::EntryId>{target.entry}];
        // placeCaret cleared the just-made selection; restore it under the caret.
        if (hit->kind == finalerev::layout::HitKind::Note) (void)_history->selection().select(*hit->note);
        else (void)_history->selection().select(target);
        return;
    }
    // Measure or empty hit: double-click selects the one-cell range, a single
    // click places the caret and clears the selection.
    if (count >= 2 && hit->kind == finalerev::layout::HitKind::Measure) {
        auto end = endpoint(hit->context);
        unsigned mask = 1u << (_draftLayer - 1);
        auto start = MusicalEndpoint{_document->token(), hit->context.part, hit->context.staff, hit->context.measure};
        if (!bool(_history->selection().select(MusicalRange{start, end, mask, 1})))
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        else [self refreshSelectionOverlay];
        return;
    }
    if (hit->kind == finalerev::layout::HitKind::Measure && hit->insertion) {
        [self placeCaret:hit->context onset:hit->onset before:hit->before];
        return;
    }
    [self setStatus:FCText(TextId::EditNotEditable) beep:YES];
}
- (void)scoreView:(MusView*)view draggedPage:(NSUInteger)page atPoint:(finalerev::layout::Point)point {
    if (!_document || !_history) return;
    auto list = [view displayList];
    if (!list || !_expectedKeyValid) return;
    if (!_dragging) { _dragStart = _history->selection().value(); _dragging = YES; }
    auto hit = finalerev::layout::hitTest(*list, _document->snapshot(), _expectedKey, _part,
        {page, point.x, point.y}, _draftLayer);
    if (!hit || (hit->kind != finalerev::layout::HitKind::Note &&
        hit->kind != finalerev::layout::HitKind::Entry &&
        hit->kind != finalerev::layout::HitKind::Measure))
        return;
    MusicalContext context = hit->kind == finalerev::layout::HitKind::Measure ? hit->context :
        hit->kind == finalerev::layout::HitKind::Note ? hit->note->parent.context : hit->entry->context;
    auto end = MusicalEndpoint{_document->token(), context.part, context.staff, context.measure};
    if (std::get_if<std::monostate>(&_history->selection().value())) {
        if (!_caretPlaced) return;
        unsigned mask = 1u << (_caretContext.layer - 1);
        auto start = MusicalEndpoint{_document->token(), _caretContext.part, _caretContext.staff, _caretContext.measure};
        (void)_history->selection().select(MusicalRange{start, end, mask, 1});
    } else (void)_history->selection().extendEndpoint(end);
    [self refreshSelectionOverlay];
}
- (void)scoreViewDragEnded:(MusView*)view {
    (void)view;
    _dragging = NO;
}
- (void)collectSelection:(std::vector<EntryHandle>*)entries notes:(std::vector<NoteHandle>*)notes
    ranges:(std::vector<MusicalContext>*)ranges {
    if (!_history) return;
    auto value = _history->selection().value();
    if (auto h = std::get_if<EntryHandle>(&value)) { if (entries) entries->push_back(*h); }
    else if (auto n = std::get_if<NoteHandle>(&value)) { if (notes) notes->push_back(*n); }
    else if (std::get_if<MusicalRange>(&value)) {
        if (ranges) *ranges = _history->selection().rangeContexts();
    }
}
- (BOOL)adjacentMeasure:(int)measure direction:(StepDirection)direction result:(int*)out {
    if (!_document || !out) return NO;
    const auto measures = _document->summary().measureIds;
    auto at = std::find(measures.begin(), measures.end(), measure);
    if (at == measures.end()) return NO;
    if (direction == StepDirection::Next) { if (++at == measures.end()) return NO; }
    else { if (at == measures.begin()) return NO; --at; }
    *out = *at;
    return YES;
}
- (BOOL)adjacentStaff:(int)staff direction:(StepDirection)direction result:(int*)out {
    if (!_projection || !out) return NO;
    std::vector<int> ids;
    for (const auto& s : _projection->staves) ids.push_back(s.id);
    auto at = std::find(ids.begin(), ids.end(), staff);
    if (at == ids.end()) return NO;
    if (direction == StepDirection::Next) { if (++at == ids.end()) return NO; }
    else { if (at == ids.begin()) return NO; --at; }
    *out = *at;
    return YES;
}
- (MusicalEndpoint)endpointFor:(MusicalContext)context {
    return {_document->token(), context.part, context.staff, context.measure};
}
- (void)stepSelection:(StepDirection)direction byMeasure:(BOOL)byMeasure {
    if (!_document || !_history) return;
    auto snapshot = _document->snapshot();
    auto value = _history->selection().value();
    auto extendByMeasure = [&](MusicalEndpoint focus) {
        int target = focus.measure;
        if (![self adjacentMeasure:focus.measure direction:direction result:&target]) {
            [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
            return;
        }
        auto end = MusicalEndpoint{_document->token(), focus.part, focus.staff, static_cast<std::int16_t>(target)};
        if (std::get_if<std::monostate>(&value)) {
            if (!_caretPlaced) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
            unsigned mask = 1u << (_caretContext.layer - 1);
            auto start = [self endpointFor:_caretContext];
            if (!bool(_history->selection().select(MusicalRange{start, end, mask, 1})))
                [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        } else if (!bool(_history->selection().extendEndpoint(end)))
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        [self refreshSelectionOverlay];
        [self scrollToSelection];
    };
    if (byMeasure) {
        auto endpoint = [&](MusicalContext c) {
            return MusicalEndpoint{_document->token(), c.part, c.staff, c.measure};
        };
        if (auto r = std::get_if<MusicalRange>(&value)) extendByMeasure(r->focus);
        else if (auto h = std::get_if<EntryHandle>(&value)) extendByMeasure(endpoint(h->context));
        else if (auto n = std::get_if<NoteHandle>(&value)) extendByMeasure(endpoint(n->parent.context));
        else if (_caretPlaced) extendByMeasure(endpoint(_caretContext));
        else [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
        return;
    }
    if (std::get_if<std::monostate>(&value)) {
        if (!_caretPlaced) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
        unsigned mask = 1u << (_caretContext.layer - 1);
        auto point = [self endpointFor:_caretContext];
        if (!bool(_history->selection().select(MusicalRange{point, point, mask, 1}))) {
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
            return;
        }
        value = _history->selection().value();
    }
    auto stepped = _history->selection().stepEntry(direction);
    if (stepped) {
        if (bool(_history->selection().select(*stepped))) {
            auto entry = snapshot.entry(*stepped);
            if (entry) [self placeCaret:entry->handle.context onset:entry->onset
                before:std::optional<finalerev::EntryId>{entry->handle.entry}];
            (void)_history->selection().select(*stepped);
            [self refreshSelectionOverlay];
            [self scrollToSelection];
        } else [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        return;
    }
    // No entry in that direction: move the caret to the adjacent measure.
    MusicalContext context = _caretPlaced ? _caretContext : MusicalContext{_part, 1, 1, _draftLayer, 1};
    if (auto h = std::get_if<EntryHandle>(&value)) context = h->context;
    else if (auto n = std::get_if<NoteHandle>(&value)) context = n->parent.context;
    else if (auto r = std::get_if<MusicalRange>(&value)) context = {r->focus.part, r->focus.staff, r->focus.measure, _draftLayer, 1};
    int target = context.measure;
    if (![self adjacentMeasure:context.measure direction:direction result:&target]) {
        [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
        return;
    }
    context.measure = static_cast<std::int16_t>(target);
    context.layer = _draftLayer;
    context.voice = 1;
    auto all = snapshot.entries(context);
    if (!all) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return; }
    if (all->empty()) {
        _caretContext = context;
        _caretOnset = {0, 1};
        _caretBefore.reset();
        _caretPlaced = YES;
    } else if (direction == StepDirection::Next) {
        const auto& back = all->back();
        _caretContext = context;
        _caretOnset = {back.onset.numerator * back.effectiveDuration.denominator + back.effectiveDuration.numerator * back.onset.denominator,
            back.onset.denominator * back.effectiveDuration.denominator};
        _caretBefore.reset();
        _caretPlaced = YES;
    } else {
        const auto& front = all->front();
        _caretContext = context;
        _caretOnset = front.onset;
        _caretBefore = front.handle.entry;
        _caretPlaced = YES;
    }
    [self refreshSelectionOverlay];
    [self scrollToSelection];
}
- (void)stepStaff:(StepDirection)direction extend:(BOOL)extend {
    if (!_document || !_history) return;
    auto value = _history->selection().value();
    MusicalContext focus = _caretContext;
    BOOL haveFocus = _caretPlaced;
    if (auto r = std::get_if<MusicalRange>(&value)) { focus = {r->focus.part, r->focus.staff, r->focus.measure, 1, 1}; haveFocus = YES; }
    else if (auto h = std::get_if<EntryHandle>(&value)) { focus = h->context; haveFocus = YES; }
    else if (auto n = std::get_if<NoteHandle>(&value)) { focus = n->parent.context; haveFocus = YES; }
    if (!haveFocus) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    if (extend) {
        int target = focus.staff;
        if (![self adjacentStaff:focus.staff direction:direction result:&target]) {
            [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
            return;
        }
        auto end = MusicalEndpoint{_document->token(), focus.part, static_cast<std::int16_t>(target), focus.measure};
        if (std::get_if<std::monostate>(&value)) {
            unsigned mask = 1u << (_caretContext.layer - 1);
            auto start = [self endpointFor:_caretContext];
            if (!bool(_history->selection().select(MusicalRange{start, end, mask, 1})))
                [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        } else if (!bool(_history->selection().extendEndpoint(end)))
            [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        [self refreshSelectionOverlay];
        [self scrollToSelection];
        return;
    }
    auto stepped = _history->selection().stepStaff(direction);
    if (stepped && bool(_history->selection().select(*stepped))) {
        auto entry = _document->snapshot().entry(*stepped);
        if (entry) [self placeCaret:entry->handle.context onset:entry->onset
            before:std::optional<finalerev::EntryId>{entry->handle.entry}];
        (void)_history->selection().select(*stepped);
        [self refreshSelectionOverlay];
        [self scrollToSelection];
        return;
    }
    int target = focus.staff;
    if (![self adjacentStaff:focus.staff direction:direction result:&target]) {
        [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
        return;
    }
    // No entry on the adjacent staff: caret plus one-cell range there.
    MusicalContext context{focus.part, static_cast<std::int16_t>(target), focus.measure, _draftLayer, 1};
    auto all = _document->snapshot().entries(context);
    if (!all) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return; }
    [self placeCaret:context onset:{0, 1} before:std::nullopt];
    auto start = [self endpointFor:context];
    unsigned mask = 1u << (_draftLayer - 1);
    (void)_history->selection().select(MusicalRange{start, start, mask, 1});
    [self refreshSelectionOverlay];
    [self scrollToSelection];
}
- (void)cycleChord:(StepDirection)direction {
    if (!_history) return;
    auto stepped = _history->selection().stepChord(direction);
    if (stepped) {
        (void)_history->selection().select(*stepped);
        [self refreshSelectionOverlay];
    } else [self setStatus:FCText(TextId::EditNoTarget) beep:YES];
}
- (void)scrollToSelection {
    auto list = [_scoreView displayList];
    if (!list || !_expectedKeyValid || !finalerev::layout::canPublish(_expectedKey, list->key)) return;
    std::optional<std::pair<std::size_t,finalerev::layout::Rect>> target;
    if (_caretPlaced) target = finalerev::layout::caretGeometry(*list, _caretContext, _caretBefore);
    if (!target) {
        std::vector<EntryHandle> entries;
        std::vector<NoteHandle> notes;
        std::vector<MusicalContext> ranges;
        [self collectSelection:&entries notes:&notes ranges:&ranges];
        auto geometry = finalerev::layout::selectionGeometry(*list, entries, notes, ranges);
        if (!geometry.empty()) target = std::pair{geometry.front().page, geometry.front().bounds};
    }
    if (!target) return;
    NSPoint origin = [_scoreView viewPoint:{} page:target->first];
    double s = _scoreView.zoom / 4;
    const auto& b = target->second;
    NSRect r = NSMakeRect(origin.x + b.x * s - 8, origin.y + b.y * s - 8, b.width * s + 16, b.height * s + 16);
    [_scoreView scrollRectToVisible:r];
}
- (BOOL)scoreView:(MusView*)view handleKeyEvent:(NSEvent*)event {
    (void)view;
    if (!_document || !_history) return NO;
    if ((event.modifierFlags & NSEventModifierFlagCommand) != 0) return NO;
    NSString* chars = event.charactersIgnoringModifiers;
    if (chars.length != 1) return NO;
    unichar c = [chars characterAtIndex:0];
    BOOL shift = (event.modifierFlags & NSEventModifierFlagShift) != 0;
    BOOL option = (event.modifierFlags & NSEventModifierFlagOption) != 0;
    switch (c) {
        case NSLeftArrowFunctionKey:
            if (option) return NO;
            [self stepSelection:StepDirection::Previous byMeasure:shift];
            return YES;
        case NSRightArrowFunctionKey:
            if (option) return NO;
            [self stepSelection:StepDirection::Next byMeasure:shift];
            return YES;
        case NSUpArrowFunctionKey:
            if (option) { [self cycleChord:StepDirection::Previous]; return YES; }
            [self stepStaff:StepDirection::Previous extend:shift];
            return YES;
        case NSDownArrowFunctionKey:
            if (option) { [self cycleChord:StepDirection::Next]; return YES; }
            [self stepStaff:StepDirection::Next extend:shift];
            return YES;
        case '\r':
            if (shift) [self addChordNote:self];
            else [self insertNote:self];
            return YES;
        case 'r':
        case 'R':
            if (!shift) { [self insertRest:self]; return YES; }
            return NO;
        case NSDeleteCharacter:
        case NSDeleteFunctionKey:
            if (shift) [self deleteEntry:self];
            else [self deleteMusic:self];
            return YES;
        case 0x1b:
            if (_dragging) { [self restoreSelection:_dragStart]; _dragging = NO; }
            else [self clearSelection:self];
            return YES;
        default:
            return NO;
    }
}
- (void)revalidateCaret {
    if (!_document || !_caretPlaced) return;
    auto snapshot = _document->snapshot();
    auto all = snapshot.entries(_caretContext);
    if (!all) { _caretPlaced = NO; return; }
    if (_caretBefore) {
        auto entry = snapshot.entry({_document->token(), _caretContext, *_caretBefore});
        if (!entry || entry->handle.context.staff != _caretContext.staff ||
            entry->handle.context.measure != _caretContext.measure) {
            _caretPlaced = NO;
            return;
        }
        _caretOnset = entry->onset;
    } else if (!all->empty()) {
        const auto& back = all->back();
        _caretOnset = {back.onset.numerator * back.effectiveDuration.denominator + back.effectiveDuration.numerator * back.onset.denominator,
            back.onset.denominator * back.effectiveDuration.denominator};
    } else _caretOnset = {0, 1};
}
- (void)refreshSelectionOverlay {
    if (!_document || !_history) return;
    [self revalidateCaret];
    [self updateInspector];
    auto list = [_scoreView displayList];
    if (list && _expectedKeyValid) {
        std::vector<EntryHandle> entries;
        std::vector<NoteHandle> notes;
        std::vector<MusicalContext> ranges;
        [self collectSelection:&entries notes:&notes ranges:&ranges];
        auto geometry = finalerev::layout::selectionGeometry(*list, entries, notes, ranges);
        std::vector<std::pair<std::size_t,finalerev::layout::Rect>> items;
        for (const auto& g : geometry) items.push_back({g.page, g.bounds});
        std::optional<std::pair<std::size_t,finalerev::layout::Rect>> caret;
        if (_caretPlaced) caret = finalerev::layout::caretGeometry(*list, _caretContext, _caretBefore);
        [_scoreView showSelection:std::move(items) caret:std::move(caret) key:_expectedKey];
    }
    NSString* context = [self scoreContextText];
    _editStatus.stringValue = context ?: @"";
    [_scoreView setScoreAccessibilityValue:context];
}
- (NSString*)scoreContextText {
    if (!_document || !_history) return @"";
    NSString* partName = FCText(TextId::ViewScore);
    if (_projection && _part) for (const auto& part : _projection->parts)
        if (part.id == _part) { partName = part.name.empty() ? FCText(TextId::ViewPart) : FCStringWithUTF8(part.name); break; }
    int staff = _caretContext.staff, measure = _caretContext.measure;
    std::string detail;
    auto value = _history->selection().value();
    if (auto n = std::get_if<NoteHandle>(&value)) {
        staff = n->parent.context.staff; measure = n->parent.context.measure;
        auto note = _document->snapshot().note(*n);
        if (note) detail = std::string(FCText(TextId::ScoreSelectionNote, {std::string_view(pitchName(note->pitch))}).UTF8String);
    } else if (auto h = std::get_if<EntryHandle>(&value)) {
        staff = h->context.staff; measure = h->context.measure;
        auto entry = _document->snapshot().entry(*h);
        detail = std::string(entry && entry->rest ? FCText(TextId::ScoreSelectionRest).UTF8String :
            FCText(TextId::ScoreSelectionEntry).UTF8String);
    } else if (std::get_if<MusicalRange>(&value)) detail = std::string(FCText(TextId::ScoreSelectionRange).UTF8String);
    else if (_caretPlaced) detail = std::string(FCText(TextId::ScoreCaret,
        {std::string(FCText(TextId::InspOnset, {std::int64_t(_caretOnset.numerator), std::int64_t(_caretOnset.denominator)}).UTF8String)}).UTF8String);
    else detail = std::string(FCText(TextId::ScoreNoSelection).UTF8String);
    if (!_caretPlaced && std::get_if<std::monostate>(&value))
        return FCStringWithUTF8(detail);
    std::string part = std::string(partName.UTF8String);
    return [FCText(TextId::ScoreContext, {std::string_view(part), std::int64_t(staff), std::int64_t(measure)})
        stringByAppendingString:FCStringWithUTF8(" " + detail)];
}
- (int)activeMeasure {
    if (!_history) return -1;
    auto value = _history->selection().value();
    if (auto h = std::get_if<EntryHandle>(&value)) return h->context.measure;
    if (auto n = std::get_if<NoteHandle>(&value)) return n->parent.context.measure;
    if (auto r = std::get_if<MusicalRange>(&value)) return r->focus.measure;
    return _caretPlaced ? _caretContext.measure : -1;
}
- (int)activeStaff {
    if (!_history) return -1;
    auto value = _history->selection().value();
    if (auto h = std::get_if<EntryHandle>(&value)) return h->context.staff;
    if (auto n = std::get_if<NoteHandle>(&value)) return n->parent.context.staff;
    return _caretPlaced ? _caretContext.staff : -1;
}
- (void)updateInspector {
    if (!_document) return;
    [_layerPopup selectItemWithTag:(NSInteger)_draftLayer];
    [_durationPopup selectItemWithTag:(NSInteger)_draftDuration.baseEdu];
    [_dotsPopup selectItemWithTitle:[NSString stringWithFormat:@"%u", _draftDuration.dots]];
    [_pitchPopup selectItemAtIndex:_draftLetter];
    _octaveLabel.stringValue = [NSString stringWithFormat:@"%d", _draftOctave];
    _octaveStepper.integerValue = _draftOctave;
    [_accidentalPopup selectItemWithTag:(NSInteger)_draftAlteration];
    if (_projection && (_inspectorPart != _part || _inspectorStaffCount != _projection->staves.size() ||
        _inspectorMeasureCount != _projection->measures.size())) {
        _inspectorPart = _part;
        _inspectorStaffCount = _projection->staves.size();
        _inspectorMeasureCount = _projection->measures.size();
        [_staffPopup removeAllItems];
        for (const auto& staff : _projection->staves) {
            NSString* title = staff.name.empty() ? FCText(TextId::InspStaffName, {std::int64_t(staff.id)}) :
                FCStringWithUTF8(staff.name);
            [_staffPopup addItemWithTitle:title];
            _staffPopup.lastItem.tag = staff.id;
        }
        [_measurePopup removeAllItems];
        for (const auto& measure : _projection->measures) {
            [_measurePopup addItemWithTitle:FCText(TextId::InspMeasureName, {std::int64_t(measure.id)})];
            _measurePopup.lastItem.tag = measure.id;
        }
    }
    if (_projection) {
        if ([self activeStaff] > 0) [_staffPopup selectItemWithTag:[self activeStaff]];
        if ([self activeMeasure] > 0) [_measurePopup selectItemWithTag:[self activeMeasure]];
    }
    _onsetLabel.stringValue = _caretPlaced ? FCText(TextId::InspOnset,
        {std::int64_t(_caretOnset.numerator), std::int64_t(_caretOnset.denominator)}) : @"";
}
- (void)contextChanged:(id)sender {
    (void)sender;
    if (!_document) return;
    int staff = (int)_staffPopup.selectedItem.tag, measure = (int)_measurePopup.selectedItem.tag;
    if (staff <= 0 || measure <= 0) return;
    MusicalContext context{_part, static_cast<std::int16_t>(staff), static_cast<std::int16_t>(measure), _draftLayer, 1};
    auto all = _document->snapshot().entries(context);
    if (!all) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return; }
    if (all->empty()) [self placeCaret:context onset:{0, 1} before:std::nullopt];
    else {
        const auto& back = all->back();
        [self placeCaret:context onset:{back.onset.numerator * back.effectiveDuration.denominator +
            back.effectiveDuration.numerator * back.onset.denominator,
            back.onset.denominator * back.effectiveDuration.denominator} before:std::nullopt];
    }
}
- (void)layerChanged:(id)sender {
    (void)sender;
    _draftLayer = (unsigned)std::clamp<long>((long)_layerPopup.selectedItem.tag, 1, 4);
    if (_history) {
        auto value = _history->selection().value();
        if (auto h = std::get_if<EntryHandle>(&value)) { if (h->context.layer != _draftLayer) _history->selection().clear(); }
        else if (auto n = std::get_if<NoteHandle>(&value)) { if (n->parent.context.layer != _draftLayer) _history->selection().clear(); }
    }
    int staff = (int)_staffPopup.selectedItem.tag, measure = (int)_measurePopup.selectedItem.tag;
    if (_document && staff > 0 && measure > 0) {
        MusicalContext context{_part, static_cast<std::int16_t>(staff), static_cast<std::int16_t>(measure), _draftLayer, 1};
        auto all = _document->snapshot().entries(context);
        if (all && !all->empty()) {
            const auto& back = all->back();
            [self placeCaret:context onset:{back.onset.numerator * back.effectiveDuration.denominator +
                back.effectiveDuration.numerator * back.onset.denominator,
                back.onset.denominator * back.effectiveDuration.denominator} before:std::nullopt];
            return;
        }
        [self placeCaret:context onset:{0, 1} before:std::nullopt];
        return;
    }
    [self refreshSelectionOverlay];
}
- (void)durationChanged:(id)sender {
    (void)sender;
    std::uint32_t base = (std::uint32_t)_durationPopup.selectedItem.tag;
    if (base >= 16 && base <= 8192 && (base & (base - 1)) == 0) _draftDuration.baseEdu = base;
    [self updateInspector];
}
- (void)dotsChanged:(id)sender {
    (void)sender;
    if (_dotsPopup.indexOfSelectedItem >= 0 && _dotsPopup.indexOfSelectedItem <= 3)
        _draftDuration.dots = (unsigned)_dotsPopup.indexOfSelectedItem;
}
- (void)pitchChanged:(id)sender {
    (void)sender;
    if (_pitchPopup.indexOfSelectedItem >= 0 && _pitchPopup.indexOfSelectedItem < 7)
        _draftLetter = (int)_pitchPopup.indexOfSelectedItem;
}
- (void)octaveChanged:(id)sender {
    (void)sender;
    _draftOctave = (int)_octaveStepper.integerValue;
    [self updateInspector];
}
- (void)accidentalChanged:(id)sender {
    (void)sender;
    long value = _accidentalPopup.selectedItem.tag;
    if (value >= -2 && value <= 2) _draftAlteration = (int)value;
}
- (void)closeSheet:(id)sender {
    (void)sender;
    if (_sheet) { [self.window endSheet:_sheet]; _sheet = nil; }
}
- (NSPopUpButton*)sheetDurationPopup:(WrittenDuration)current {
    NSPopUpButton* popup = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    const std::pair<TextId,std::uint32_t> durations[] = {{TextId::DurationDoubleWhole,8192},{TextId::DurationWhole,4096},
        {TextId::DurationHalf,2048},{TextId::DurationQuarter,1024},{TextId::DurationEighth,512},
        {TextId::Duration16th,256},{TextId::Duration32nd,128},{TextId::Duration64th,64}};
    for (const auto& [id,base] : durations) { [popup addItemWithTitle:FCText(id)]; popup.lastItem.tag = (NSInteger)base; }
    [popup selectItemWithTag:(NSInteger)current.baseEdu];
    return popup;
}
- (NSPopUpButton*)sheetDotsPopup:(unsigned)current {
    NSPopUpButton* popup = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    for (unsigned dots = 0; dots <= 3; ++dots) [popup addItemWithTitle:[NSString stringWithFormat:@"%u", dots]];
    [popup selectItemAtIndex:(NSInteger)std::min(current, 3u)];
    return popup;
}
- (void)tupletRatio:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    auto snapshot = _document->snapshot();
    EntryHandle target{};
    BOOL have = NO;
    auto value = _history->selection().value();
    if (auto h = std::get_if<EntryHandle>(&value)) { target = *h; have = YES; }
    else if (auto n = std::get_if<NoteHandle>(&value)) { target = n->parent; have = YES; }
    if (!have) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    if (target.context.part != 0) { [self setStatus:FCText(TextId::EditNotEditable) beep:YES]; return; }
    auto tuplets = snapshot.tuplets(target.context);
    if (!tuplets) { [self setStatus:FCStringWithUTF8(tuplets.error().message()) beep:YES]; return; }
    const TupletView* found = nullptr;
    for (const auto& t : *tuplets)
        for (const auto& m : t.members) if (m == target) { found = &t; break; }
    if (!found) { [self setStatus:FCText(TextId::EditNotEditable) beep:YES]; return; }
    _sheetTuplet = TupletHandle{snapshot.token(), target.context.part, found->start.entry, found->incident};
    _sheetRevision = snapshot.revision();
    WrittenDuration symWritten = writtenFromEdu(found->symbolicEdu);
    WrittenDuration refWritten = writtenFromEdu(found->referenceEdu);
    _sheetRatio = TupletRatio{found->symbolicCount, found->referenceCount, symWritten, refWritten};
    // Member current written durations for change detection.
    _sheetMembers.clear();
    for (const auto& m : found->members) {
        auto entry = snapshot.entry(m);
        _sheetMembers.push_back({m, entry ? entry->duration : WrittenDuration{1024, 0}});
    }
    NSWindow* sheet = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 520, 140 + 30 * _sheetMembers.size())
        styleMask:NSWindowStyleMaskTitled backing:NSBackingStoreBuffered defer:NO];
    sheet.title = FCText(TextId::InspTupletTitle);
    NSStackView* rows = [NSStackView stackViewWithViews:@[]];
    rows.orientation = NSUserInterfaceLayoutOrientationVertical;
    rows.spacing = 4;
    rows.translatesAutoresizingMaskIntoConstraints = NO;
    _sheetMemberDurations = [NSMutableArray array];
    _sheetMemberDots = [NSMutableArray array];
    for (std::size_t i = 0; i < _sheetMembers.size(); ++i) {
        WrittenDuration current = _sheetMembers[i].second;
        NSTextField* label = [NSTextField labelWithString:FCText(TextId::InspTupletMember, {std::int64_t(i + 1)})];
        NSPopUpButton* dur = [self sheetDurationPopup:current];
        NSPopUpButton* dots = [self sheetDotsPopup:current.dots];
        [_sheetMemberDurations addObject:dur];
        [_sheetMemberDots addObject:dots];
        NSStackView* row = [NSStackView stackViewWithViews:@[label, dur, dots]];
        row.spacing = 8;
        [rows addArrangedSubview:row];
    }
    NSTextField* symLabel = [NSTextField labelWithString:FCText(TextId::InspTupletSymbolic)];
    NSTextField* refLabel = [NSTextField labelWithString:FCText(TextId::InspTupletReference)];
    _sheetSymCount = [[NSTextField alloc] initWithFrame:NSMakeRect(0, 0, 48, 22)];
    _sheetSymCount.integerValue = found->symbolicCount;
    _sheetRefCount = [[NSTextField alloc] initWithFrame:NSMakeRect(0, 0, 48, 22)];
    _sheetRefCount.integerValue = found->referenceCount;
    _sheetSymDur = [self sheetDurationPopup:symWritten];
    _sheetSymDots = [self sheetDotsPopup:symWritten.dots];
    _sheetRefDur = [self sheetDurationPopup:refWritten];
    _sheetRefDots = [self sheetDotsPopup:refWritten.dots];
    NSStackView* ratioRow = [NSStackView stackViewWithViews:@[symLabel, _sheetSymCount, _sheetSymDur, _sheetSymDots,
        refLabel, _sheetRefCount, _sheetRefDur, _sheetRefDots]];
    ratioRow.spacing = 8;
    NSButton* ok = [NSButton buttonWithTitle:FCText(TextId::ButtonOK) target:self action:@selector(applySheetTuplet:)];
    ok.keyEquivalent = @"\r";
    NSButton* cancel = [NSButton buttonWithTitle:FCText(TextId::ButtonCancel) target:self action:@selector(closeSheet:)];
    cancel.keyEquivalent = @"\x1b";
    NSStackView* buttons = [NSStackView stackViewWithViews:@[ok, cancel]];
    buttons.spacing = 8;
    _sheetStatus = [NSTextField wrappingLabelWithString:@""];
    NSStackView* content = [NSStackView stackViewWithViews:@[rows, ratioRow, buttons, _sheetStatus]];
    content.orientation = NSUserInterfaceLayoutOrientationVertical;
    content.spacing = 10;
    content.translatesAutoresizingMaskIntoConstraints = NO;
    content.edgeInsets = NSEdgeInsetsMake(16, 16, 16, 16);
    sheet.contentView = content;
    _sheet = sheet;
    [self.window beginSheet:sheet completionHandler:nil];
}
- (BOOL)applyTupletEdit:(TupletHandle)handle ratio:(TupletRatio)ratio changeRatio:(BOOL)changeRatio
    members:(const std::vector<std::pair<EntryHandle,WrittenDuration>>&)members
    changeMembers:(const std::vector<BOOL>&)changeMembers {
    if (!_document || !_history) return NO;
    if (members.empty()) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return NO; }
    auto snapshot = _document->snapshot();
    // Freshness: the handle must still resolve under the live revision in the
    // members' context.
    BOOL fresh = NO;
    if (auto tuplets = snapshot.tuplets(members.front().first.context))
        for (const auto& t : *tuplets)
            if (t.start.entry == handle.start && t.context.part == handle.part &&
                t.incident == handle.incident) { fresh = YES; break; }
    if (!fresh) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return NO; }
    auto tx = _history->begin({TextId::EditTuplet, {}});
    if (!tx) { [self setStatus:FCStringWithUTF8(tx.error().message()) beep:YES]; return NO; }
    for (std::size_t i = 0; i < members.size(); ++i) {
        if (i >= changeMembers.size() || !changeMembers[i]) continue;
        auto snap = tx->snapshot();
        if (!snap) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return NO; }
        auto cmd = NoteEntry::changeDuration(*snap, members[i].first, members[i].second);
        if (!cmd) { [self setStatus:FCStringWithUTF8(cmd.error().message()) beep:YES]; return NO; }
        if (auto out = tx->execute(std::move(*cmd)); !out) {
            [self setStatus:FCStringWithUTF8(out.error().message()) beep:YES];
            return NO;
        }
    }
    if (changeRatio) {
        auto snap = tx->snapshot();
        if (!snap) { [self setStatus:FCText(TextId::EditStaleHandle) beep:YES]; return NO; }
        auto cmd = NoteEntry::changeTupletRatio(*snap, handle, ratio);
        if (!cmd) { [self setStatus:FCStringWithUTF8(cmd.error().message()) beep:YES]; return NO; }
        if (auto out = tx->execute(std::move(*cmd)); !out) {
            [self setStatus:FCStringWithUTF8(out.error().message()) beep:YES];
            return NO;
        }
    }
    auto outcome = tx->commit();
    if (!outcome) { [self setStatus:FCStringWithUTF8(outcome.error().message()) beep:YES]; return NO; }
    [self setStatus:@"" beep:NO];
    return YES;
}
- (void)applySheetTuplet:(id)sender {
    (void)sender;
    if (!_document || !_history || !_sheet) return;
    if (_document->snapshot().revision() != _sheetRevision) {
        [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        [self closeSheet:self];
        return;
    }
    long symCount = _sheetSymCount.integerValue, refCount = _sheetRefCount.integerValue;
    if (symCount < 1 || symCount > 32 || refCount < 1 || refCount > 32) {
        _sheetStatus.stringValue = FCText(TextId::EditInvalid);
        NSBeep();
        return;
    }
    auto edu = [](NSPopUpButton* popup, NSPopUpButton* dotsPopup) {
        std::uint32_t base = (std::uint32_t)popup.selectedItem.tag;
        unsigned dots = (unsigned)std::max<NSInteger>(0, std::min<NSInteger>(dotsPopup.indexOfSelectedItem, 3));
        return WrittenDuration{base, dots};
    };
    WrittenDuration sym = edu(_sheetSymDur, _sheetSymDots);
    WrittenDuration ref = edu(_sheetRefDur, _sheetRefDots);
    std::vector<std::pair<EntryHandle,WrittenDuration>> members;
    std::vector<BOOL> changed;
    BOOL anyMember = NO;
    for (std::size_t i = 0; i < _sheetMembers.size(); ++i) {
        WrittenDuration next = edu((NSPopUpButton*)_sheetMemberDurations[i], (NSPopUpButton*)_sheetMemberDots[i]);
        members.push_back({_sheetMembers[i].first, next});
        BOOL same = next == _sheetMembers[i].second;
        changed.push_back(!same);
        if (!same) anyMember = YES;
    }
    finalerev::editing::TupletRatio ratio{(unsigned)symCount, (unsigned)refCount, sym, ref};
    BOOL changeRatio = !_sheetRatio || _sheetRatio->symbolicCount != ratio.symbolicCount ||
        _sheetRatio->referenceCount != ratio.referenceCount ||
        !(_sheetRatio->symbolic == ratio.symbolic) || !(_sheetRatio->reference == ratio.reference);
    if (!changeRatio && !anyMember) { [self closeSheet:self]; return; }
    if (_sheetTuplet && [self applyTupletEdit:*_sheetTuplet ratio:ratio changeRatio:changeRatio members:members changeMembers:changed])
        [self closeSheet:self];
    else _sheetStatus.stringValue = [self editStatus];
}
- (void)partMeasureWidth:(id)sender {
    (void)sender;
    if (!_document || !_history) return;
    if (!_part) { [self setStatus:FCText(TextId::EditNotEditable) beep:YES]; return; }
    int measure = [self activeMeasure];
    if (measure <= 0) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return; }
    auto width = _document->snapshot().explicitPartMeasureWidth(_part, static_cast<std::int16_t>(measure));
    if (!width) { [self setStatus:FCStringWithUTF8(width.error().message()) beep:YES]; return; }
    if (!*width) { [self setStatus:FCText(TextId::EditNotEditable) beep:YES]; return; }
    _sheetRevision = _document->snapshot().revision();
    NSWindow* sheet = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 380, 130)
        styleMask:NSWindowStyleMaskTitled backing:NSBackingStoreBuffered defer:NO];
    sheet.title = FCText(TextId::InspPartWidthTitle);
    NSTextField* label = [NSTextField labelWithString:FCText(TextId::InspWidthValue)];
    _sheetWidthField = [[NSTextField alloc] initWithFrame:NSMakeRect(0, 0, 80, 22)];
    _sheetWidthField.integerValue = **width;
    NSButton* ok = [NSButton buttonWithTitle:FCText(TextId::ButtonOK) target:self action:@selector(applySheetWidth:)];
    ok.keyEquivalent = @"\r";
    NSButton* cancel = [NSButton buttonWithTitle:FCText(TextId::ButtonCancel) target:self action:@selector(closeSheet:)];
    cancel.keyEquivalent = @"\x1b";
    NSStackView* row = [NSStackView stackViewWithViews:@[label, _sheetWidthField, ok, cancel]];
    row.spacing = 8;
    _sheetStatus = [NSTextField wrappingLabelWithString:@""];
    NSStackView* content = [NSStackView stackViewWithViews:@[row, _sheetStatus]];
    content.orientation = NSUserInterfaceLayoutOrientationVertical;
    content.spacing = 10;
    content.translatesAutoresizingMaskIntoConstraints = NO;
    content.edgeInsets = NSEdgeInsetsMake(16, 16, 16, 16);
    sheet.contentView = content;
    _sheet = sheet;
    [self.window beginSheet:sheet completionHandler:nil];
}
- (void)applySheetWidth:(id)sender {
    (void)sender;
    if (!_document || !_history || !_sheet) return;
    if (_document->snapshot().revision() != _sheetRevision) {
        [self setStatus:FCText(TextId::EditStaleHandle) beep:YES];
        [self closeSheet:self];
        return;
    }
    long value = _sheetWidthField.integerValue;
    if (value < 0 || value > 32767) {
        _sheetStatus.stringValue = FCText(TextId::EditInvalid);
        NSBeep();
        return;
    }
    // Unchanged values are a net-zero Apply: close like the tuplet sheet
    // instead of routing a no-op command through performEdit.
    int measure = [self activeMeasure];
    if (measure > 0) {
        auto current = _document->snapshot().explicitPartMeasureWidth(_part, static_cast<std::int16_t>(measure));
        if (current && *current && **current == (std::int32_t)value) {
            [self setStatus:@"" beep:NO];
            [self closeSheet:self];
            return;
        }
    }
    if ([self applyPartWidth:(std::int32_t)value]) [self closeSheet:self];
    else _sheetStatus.stringValue = [self editStatus];
}
- (BOOL)applyPartWidth:(std::int32_t)width {
    if (!_document || !_history) return NO;
    if (!_part || width < 0 || width > 32767) {
        [self setStatus:FCText(TextId::EditInvalid) beep:YES];
        return NO;
    }
    int measure = [self activeMeasure];
    if (measure <= 0) { [self setStatus:FCText(TextId::EditNoTarget) beep:YES]; return NO; }
    finalerev::editing::PartMeasureHandle handle{_document->token(), _part, static_cast<std::int16_t>(measure)};
    return [self performEdit:finalerev::editing::NoteEntry::changePartMeasureWidth(
        _document->snapshot(), handle, width)];
}
- (BOOL)hasExplicitPartWidth {
    if (!_document || !_part) return NO;
    int measure = [self activeMeasure];
    if (measure <= 0) return NO;
    auto revision = _document->snapshot().revision();
    if (_widthPart == _part && _widthMeasure == measure && _widthRevision == revision) return _cachedWidth.has_value();
    auto result = _document->snapshot().explicitPartMeasureWidth(_part, static_cast<std::int16_t>(measure));
    _widthPart = _part;
    _widthMeasure = measure;
    _widthRevision = revision;
    _cachedWidth = result ? *result : std::optional<std::int32_t>{};
    return _cachedWidth.has_value();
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
    if (item.action == @selector(saveDocument:) || item.action == @selector(saveDocumentAs:)) return _document->capabilities().nativeSave && !_saving;
    // Score editing routes: unavailable without a caret or target, and the
    // clipboard has no music behavior in this issue.
    if (item.action == @selector(cut:) || item.action == @selector(copy:) || item.action == @selector(paste:)) return NO;
    if (item.action == @selector(insertNote:) || item.action == @selector(insertRest:))
        return _caretPlaced && _document->capabilities().editing;
    if (item.action == @selector(addChordNote:) || item.action == @selector(applyPitch:) ||
        item.action == @selector(selectEntry:))
        return std::get_if<NoteHandle>(&_history->selection().value()) != nullptr;
    if (item.action == @selector(deleteMusic:) || item.action == @selector(deleteEntry:) ||
        item.action == @selector(applyDuration:)) {
        auto value = _history->selection().value();
        return std::get_if<EntryHandle>(&value) || std::get_if<NoteHandle>(&value);
    }
    if (item.action == @selector(clearSelection:))
        return !std::get_if<std::monostate>(&_history->selection().value());
    if (item.action == @selector(selectAll:)) return YES;
    if (item.action == @selector(tupletRatio:)) {
        auto value = _history->selection().value();
        return std::get_if<EntryHandle>(&value) || std::get_if<NoteHandle>(&value);
    }
    if (item.action == @selector(partMeasureWidth:)) return [self hasExplicitPartWidth];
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
    if (_sheet) { [self.window endSheet:_sheet]; _sheet = nil; }
    [_autoSaveTimer invalidate]; _autoSaveTimer = nil;
    [self removeRecovery];
    if(_printCancel)_printCancel->store(true);
    if(_generation)++*_generation;
    if(_scrollObserver)[NSNotificationCenter.defaultCenter removeObserver:_scrollObserver];_scrollObserver=nil;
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
@end
