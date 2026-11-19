#import "MusicWindowController.h"
#include "MusicDocument.h"
#include "save/DocumentSave.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include <sstream>
#include <utility>
#include "PageLayout.h"
#include <atomic>
#include "HitTesting.h"
#include "NoteEntry.h"
#include <numeric>
#include <array>

using finalerev::localization::TextId;
using namespace finalerev;
namespace ed=finalerev::editing;
namespace ly=finalerev::layout;
namespace {
const std::array<std::pair<unsigned,TextId>,10> durations{{
    {8192,TextId::InteractionDoubleWhole},{4096,TextId::InteractionWhole},{2048,TextId::InteractionHalf},
    {1024,TextId::InteractionQuarter},{512,TextId::InteractionEighth},{256,TextId::InteractionSixteenth},
    {128,TextId::InteractionThirtySecond},{64,TextId::InteractionSixtyFourth},{32,TextId::Interaction128th},{16,TextId::Interaction256th}}};
Rational endTime(const EntryView& e) {
    auto a=e.onset,b=e.effectiveDuration;
    Rational r{a.numerator*b.denominator+b.numerator*a.denominator,a.denominator*b.denominator};
    auto g=std::gcd(r.numerator,r.denominator);return {r.numerator/g,r.denominator/g};
}
bool sameTime(Rational a,Rational b){return a.numerator*b.denominator==b.numerator*a.denominator;}
NSPopUpButton* popup(TextId title,NSString* identifier) {
    auto p=[[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    p.accessibilityLabel=FCText(title);p.identifier=identifier;
    [p.widthAnchor constraintEqualToConstant:118].active=YES;return p;
}
void numbers(NSPopUpButton* p,int first,int last) {
    for(int i=first;i<=last;++i){[p addItemWithTitle:[NSString stringWithFormat:@"%d",i]];p.lastItem.tag=i;}
}
void durationItems(NSPopUpButton* p) {for(auto [value,title]:durations){[p addItemWithTitle:FCText(title)];p.lastItem.tag=value;}[p selectItemWithTag:1024];}
NSView* labeled(TextId title,NSView* control) {
    auto label=[NSTextField wrappingLabelWithString:FCText(title)];
    label.preferredMaxLayoutWidth=104;[label.widthAnchor constraintEqualToConstant:104].active=YES;
    auto row=[NSStackView stackViewWithViews:@[label,control]];
    row.spacing=8;return row;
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

// A flipped document view starts the inspector at its heading and keeps its
// Auto Layout content scrollable without clipping the first row.
@interface FCInspectorStack : NSStackView
@end
@implementation FCInspectorStack
- (BOOL)isFlipped{return YES;}
@end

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
    std::shared_ptr<const ScoreView> _projection;
    NSScrollView *_inspector;
    NSPopUpButton *_staff, *_measure, *_layer, *_onset, *_pitch, *_octave, *_alteration, *_duration, *_dots;
    NSTextField *_interactionStatus;
    NSMutableArray<NSButton*> *_editButtons;
    MusicalContext _context;
    ed::SelectionValue _shownSelection;
    std::optional<ed::InsertionPoint> _caret;
    bool _caretSuppressed;
    std::vector<ed::InsertionPoint> _boundaries;
    bool _scrollSelectionPending;
    std::optional<TupletView> _selectedTuplet;
    std::optional<int> _selectedWidth;
    std::uint64_t _inspectionRevision;
    MusicalContext _inspectionContext;
    std::optional<EntryHandle> _inspectionEntry;
    ly::LayoutKey _cycleKey;
    ly::Point _cyclePoint;
    NSUInteger _cyclePage, _cycleIndex;
    unsigned _cycleLayer;
    NSWindow *_draftSheet;
    DocumentSnapshot _draftSnapshot;
    std::optional<TupletView> _draftTuplet;
    MusicalContext _draftContext;
    std::vector<EntryView> _draftMembers;
    NSMutableArray<NSPopUpButton*> *_memberDuration, *_memberDots;
    NSPopUpButton *_symbolicCount, *_referenceCount, *_symbolicDuration, *_referenceDuration, *_symbolicDots, *_referenceDots;
    NSTextField *_widthValue;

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
        _context={0,1,1,1,1};_inspectionRevision=UINT64_MAX;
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
        _scoreView.interactionDelegate=self;
        [self buildInspector];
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
        for(NSView* view in @[strip,_scoreScroll,_inspector,status,_saveStatus])[window.contentView addSubview:view];
        [NSLayoutConstraint activateConstraints:@[
            [strip.topAnchor constraintEqualToAnchor:window.contentView.topAnchor constant:8],
            [strip.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor constant:12],
            [strip.trailingAnchor constraintLessThanOrEqualToAnchor:window.contentView.trailingAnchor constant:-12],
            [_scoreScroll.topAnchor constraintEqualToAnchor:strip.bottomAnchor constant:8],
            [_scoreScroll.leadingAnchor constraintEqualToAnchor:window.contentView.leadingAnchor],
            [_scoreScroll.trailingAnchor constraintEqualToAnchor:_inspector.leadingAnchor constant:-8],
            [_inspector.trailingAnchor constraintEqualToAnchor:window.contentView.trailingAnchor constant:-8],
            [_inspector.topAnchor constraintEqualToAnchor:_scoreScroll.topAnchor],
            [_inspector.bottomAnchor constraintEqualToAnchor:_scoreScroll.bottomAnchor],
            [_inspector.widthAnchor constraintEqualToConstant:270],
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
            [owner refreshInteraction];
            if (change.saveState) [owner scheduleAutoSave];
        });
        _scrollObserver=[NSNotificationCenter.defaultCenter addObserverForName:NSViewBoundsDidChangeNotification object:_scoreScroll.contentView queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*){[weakSelf updateViewStatus];}];
        [self refreshDocument];
        [self scheduleAutoSave];
        [window center];
    }
    return self;
}
- (void)buildInspector {
    _inspector=[[NSScrollView alloc] init];_inspector.hasVerticalScroller=YES;_inspector.translatesAutoresizingMaskIntoConstraints=NO;
    _staff=popup(TextId::InteractionStaff,@"score.staff");_measure=popup(TextId::InteractionMeasure,@"score.measure");
    _layer=popup(TextId::InteractionLayer,@"score.layer");numbers(_layer,1,4);
    _onset=popup(TextId::InteractionBoundary,@"score.onset");
    _pitch=popup(TextId::InteractionPitch,@"score.pitch");
    for(NSString* letter in @[@"C",@"D",@"E",@"F",@"G",@"A",@"B"]){[_pitch addItemWithTitle:letter];_pitch.lastItem.tag=_pitch.numberOfItems-1;}
    _octave=popup(TextId::InteractionOctave,@"score.octave");numbers(_octave,0,9);[_octave selectItemWithTag:4];
    _alteration=popup(TextId::InteractionAlteration,@"score.alteration");numbers(_alteration,-2,2);[_alteration selectItemWithTag:0];
    _duration=popup(TextId::InteractionDuration,@"score.duration");durationItems(_duration);
    _dots=popup(TextId::InteractionDots,@"score.dots");numbers(_dots,0,3);
    for(NSPopUpButton* p in @[_staff,_measure,_layer]){p.target=self;p.action=@selector(contextChanged:);}
    _onset.target=self;_onset.action=@selector(boundaryChanged:);
    auto stack=[FCInspectorStack stackViewWithViews:@[[NSTextField labelWithString:FCText(TextId::InteractionTitle)],
        labeled(TextId::InteractionStaff,_staff),labeled(TextId::InteractionMeasure,_measure),labeled(TextId::InteractionLayer,_layer),
        [NSTextField labelWithString:FCText(TextId::InteractionVoice)],labeled(TextId::InteractionBoundary,_onset),
        labeled(TextId::InteractionPitch,_pitch),labeled(TextId::InteractionOctave,_octave),labeled(TextId::InteractionAlteration,_alteration),
        labeled(TextId::InteractionDuration,_duration),labeled(TextId::InteractionDots,_dots)]];
    stack.orientation=NSUserInterfaceLayoutOrientationVertical;stack.alignment=NSLayoutAttributeLeading;stack.spacing=6;stack.edgeInsets=NSEdgeInsetsMake(8,8,8,8);
    _editButtons=[NSMutableArray array];
    for(auto [title,action]:std::initializer_list<std::pair<TextId,SEL>>{
        {TextId::InteractionInsertNote,@selector(insertNote:)},{TextId::InteractionInsertRest,@selector(insertRest:)},
        {TextId::InteractionAddNote,@selector(addChordNote:)},{TextId::InteractionSelectEntry,@selector(selectEntry:)},
        {TextId::InteractionDeleteNote,@selector(deleteNote:)},{TextId::InteractionDeleteEntry,@selector(deleteEntry:)},
        {TextId::InteractionApplyPitch,@selector(applyPitch:)},{TextId::InteractionApplyDuration,@selector(applyDuration:)},
        {TextId::InteractionTuplet,@selector(editTuplet:)},{TextId::InteractionWidth,@selector(editPartWidth:)}}) {
        NSButton* b=[NSButton buttonWithTitle:FCText(title) target:self action:action];b.accessibilityLabel=b.title;
        b.identifier=NSStringFromSelector(action);[_editButtons addObject:b];[stack addArrangedSubview:b];
    }
    _interactionStatus=[NSTextField wrappingLabelWithString:FCText(TextId::InteractionSelection)];
    [_interactionStatus.widthAnchor constraintEqualToConstant:230].active=YES;
    _interactionStatus.identifier=@"score.feedback";[stack addArrangedSubview:_interactionStatus];
    [stack.widthAnchor constraintEqualToConstant:250].active=YES;
    [stack layoutSubtreeIfNeeded];[stack setFrameSize:stack.fittingSize];
    _inspector.documentView=stack;
}
- (ed::SelectionValue)musicalSelection{return _history?_history->selection().value():ed::SelectionValue{};}
- (std::optional<EntryHandle>)selectedEntry {
    auto value=[self musicalSelection];
    if(auto e=std::get_if<EntryHandle>(&value))return *e;
    if(auto n=std::get_if<NoteHandle>(&value))return n->parent;
    return {};
}
- (void)interactionError:(const EditError&)error {
    _interactionStatus.stringValue=FCStringWithUTF8(error.message());
    _scoreView.accessibilityHelp=_interactionStatus.stringValue;
}
- (BOOL)interactionReady {
    auto list=[_scoreView displayList];
    return _document&&list&&bool(ly::HitTesting::validate(*list,_document->snapshot(),_requested));
}
- (void)refreshInteraction {
    if(!_document||!_history)return;
    if(!_projection){for(NSButton* b in _editButtons)b.enabled=NO;return;}
    auto list=[_scoreView displayList];bool geometryReady=[self interactionReady];
    auto snapshot=_document->snapshot();auto selection=_history->selection().value();
    bool selectionChanged=selection!=_shownSelection;
    _shownSelection=selection;
    auto entry=[self selectedEntry];
    if(entry) {
        _context=entry->context;
        if(selectionChanged)if(auto e=snapshot.entry(*entry))_caret=ed::InsertionPoint{_context,e->onset,*entry};
    }
    if(auto r=std::get_if<ed::MusicalRange>(&selection)) {
        _context.part=r->focus.part;_context.staff=r->focus.staff;_context.measure=r->focus.measure;
    }
    [_staff removeAllItems];
    for(const auto& staff:_projection->staves){[_staff addItemWithTitle:staff.name.empty()?FCText(TextId::InteractionStaffNumber,{std::int64_t(_staff.numberOfItems+1)}):FCStringWithUTF8(staff.name)];_staff.lastItem.tag=staff.id;}
    if(![_staff selectItemWithTag:_context.staff]){[_staff selectItemAtIndex:0];_context.staff=std::int16_t(_staff.selectedItem.tag);}
    [_measure removeAllItems];
    for(const auto& m:_projection->measures){[_measure addItemWithTitle:[NSString stringWithFormat:@"%ld",long(_measure.numberOfItems+1)]];_measure.lastItem.tag=m.id;}
    if(![_measure selectItemWithTag:_context.measure]){[_measure selectItemAtIndex:0];_context.measure=std::int16_t(_measure.selectedItem.tag);}
    [_layer selectItemWithTag:_context.layer];
    _boundaries.clear();[_onset removeAllItems];
    // Keyboard entry uses live musical boundaries, independent of asynchronous
    // layout. Pointer hits and overlay geometry still require the full key.
    if(auto entries=snapshot.entries(_context)) {
        for(const auto& e:*entries)_boundaries.push_back({_context,e.onset,e.handle});
        _boundaries.push_back({_context,entries->empty()?Rational{0,1}:endTime(entries->back()),{}});
    }
    for(const auto& b:_boundaries)[_onset addItemWithTitle:FCText(TextId::InteractionAt,{b.onset.numerator,b.onset.denominator})];
    bool foundCaret=false;
    for(std::size_t i=0;i<_boundaries.size();++i) {
        const auto& b=_boundaries[i];
        if(_caret&&_caret->context==b.context&&_caret->before==b.before&&sameTime(_caret->onset,b.onset)) {
            foundCaret=true;[_onset selectItemAtIndex:i];break;
        }
    }
    if(!foundCaret&&!_boundaries.empty()&&!_caretSuppressed) {
        _caret=_boundaries.front();foundCaret=true;[_onset selectItemAtIndex:0];
    }
    if(!foundCaret){_caret.reset();[_onset selectItemAtIndex:-1];}
    std::optional<ly::InsertionBoundary> caret;
    std::vector<ly::Region> regions;
    std::optional<NoteHandle> note;if(auto n=std::get_if<NoteHandle>(&selection))note=*n;
    if(geometryReady) {
        if(_caret)for(const auto& b:list->insertions)
            if(b.context==_caret->context&&b.before==_caret->before&&sameTime(b.onset,_caret->onset)){caret=b;break;}
        if(entry)regions=ly::HitTesting::highlights(*list,*entry,note);
        else if(auto contexts=_history->selection().contexts())regions=ly::HitTesting::highlights(*list,*contexts);
    }
    [_scoreView overlays:std::move(regions) caret:caret];
    NSString* description=FCText(TextId::InteractionContext,{std::string(_staff.titleOfSelectedItem.UTF8String?:""),std::int64_t(_measure.indexOfSelectedItem+1),std::int64_t(_context.layer)});
    if(entry)if(auto e=snapshot.entry(*entry)) {
        if(selectionChanged){[_duration selectItemWithTag:e->duration.baseEdu];[_dots selectItemWithTag:e->duration.dots];}
        NSString* pitch=FCText(TextId::InteractionRest);
        if(note)if(auto n=snapshot.note(*note)) {
            int letter=(n->pitch.diatonicFromMiddleC%7+7)%7,octave=(n->pitch.diatonicFromMiddleC-letter)/7+4;
            if(selectionChanged){[_pitch selectItemWithTag:letter];[_octave selectItemWithTag:octave];[_alteration selectItemWithTag:n->pitch.alteration];}
            pitch=FCText(TextId::InteractionPitchValue,{std::string([_pitch itemAtIndex:letter].title.UTF8String),std::int64_t(octave),std::int64_t(n->pitch.alteration)});
        }
        for(auto [duration,title]:durations)if(duration==e->duration.baseEdu)
            description=[description stringByAppendingFormat:@"; %@",FCText(TextId::InteractionSelectedValue,{std::string(pitch.UTF8String),localization::text(title),std::int64_t(e->duration.dots)})];
    }
    _interactionStatus.stringValue=description;_scoreView.accessibilityValue=description;
    // Width parsing and frame inspection are cached by revision and context;
    // menu validation never reparses the preservation XML.
    if(_inspectionRevision!=snapshot.revision()||_inspectionContext!=_context||_inspectionEntry!=entry) {
        _inspectionRevision=snapshot.revision();_inspectionContext=_context;_inspectionEntry=entry;
        _selectedTuplet.reset();_selectedWidth.reset();
        if(entry)if(auto tuples=snapshot.tuplets(entry->context))for(const auto& t:*tuples)
            if(std::find(t.members.begin(),t.members.end(),*entry)!=t.members.end())_selectedTuplet=t;
        if(_part)if(auto width=snapshot.explicitPartMeasureWidth(_part,_context.measure))_selectedWidth=*width;
    }
    for(NSButton* b in _editButtons)b.enabled=[self canScoreAction:b.action];
    if(_scrollSelectionPending)[self scrollSelection];
}
- (std::optional<EditError>)scoreActionError:(SEL)action {
    if(!_document||!_history)return editError(EditErrorCode::Closed);
    if(_draftSheet)return editError(EditErrorCode::Busy);
    auto entry=[self selectedEntry];auto value=[self musicalSelection];
    bool note=std::holds_alternative<NoteHandle>(value),music=_document->capabilities().editing&&!_part&&_context.voice==1;
    auto selectionError=EditError{EditErrorCode::Invalid,TextId::InteractionSelection,{}};
    if(action==@selector(selectEntry:))return note?std::nullopt:std::optional{selectionError};
    if(action==@selector(editPartWidth:)) {
        if(auto range=std::get_if<ed::MusicalRange>(&value))if(range->anchor.measure!=range->focus.measure)return selectionError;
        return _selectedWidth?std::nullopt:std::optional{editError(EditErrorCode::Unsupported)};
    }
    if(!music)return EditError{EditErrorCode::Unsupported,TextId::InteractionReadOnly,{}};
    if(action==@selector(insertNote:)||action==@selector(insertRest:))return _caret?std::nullopt:std::optional{selectionError};
    if(action==@selector(deleteNote:)||action==@selector(applyPitch:))return note?std::nullopt:std::optional{selectionError};
    if(!entry)return selectionError;
    if(action==@selector(editTuplet:)&&!_selectedTuplet)return editError(EditErrorCode::Unsupported);
    return {};
}
- (BOOL)canScoreAction:(SEL)action {return ![self scoreActionError:action];}
- (void)scrollSelection {
    _scrollSelectionPending=true;
    if(![self interactionReady])return;
    auto list=[_scoreView displayList];auto selection=[self musicalSelection];
    std::vector<ly::Region> regions;
    if(auto range=std::get_if<ed::MusicalRange>(&selection)) {
        auto focus=_context;focus.part=range->focus.part;focus.staff=range->focus.staff;focus.measure=range->focus.measure;
        regions=ly::HitTesting::highlights(*list,std::vector{focus});
    } else if(auto entry=[self selectedEntry]) {
        std::optional<NoteHandle> note;if(auto n=std::get_if<NoteHandle>(&selection))note=*n;
        regions=ly::HitTesting::highlights(*list,*entry,note);
    }
    if(!regions.empty())[_scoreView scrollRegion:regions.front()];
    _scrollSelectionPending=false;
}
- (void)contextChanged:(id)sender {
    (void)sender;if(!_document)return;
    _context={_part,std::int16_t(_staff.selectedItem.tag),std::int16_t(_measure.selectedItem.tag),unsigned(_layer.selectedItem.tag),1};
    _caret.reset();_caretSuppressed=false;_cycleKey={};_history->selection().clear();[self refreshInteraction];
}
- (void)boundaryChanged:(id)sender {
    (void)sender;auto i=_onset.indexOfSelectedItem;
    if(i>=0&&std::size_t(i)<_boundaries.size()) {const auto& b=_boundaries[i];_caretSuppressed=false;_caret=ed::InsertionPoint{b.context,b.onset,b.before};[self refreshInteraction];}
}
- (void)scorePointer:(ly::Point)point page:(NSUInteger)page modifiers:(NSEventModifierFlags)flags dragging:(BOOL)dragging {
    if(![self interactionReady]||_draftSheet)return;
    auto list=[_scoreView displayList];auto snapshot=_document->snapshot();
    bool extend=dragging||(flags&NSEventModifierFlagShift);
    auto hits=ly::HitTesting::targets(*list,snapshot,_requested,page,point,_context.layer,1);
    if(!hits){[self interactionError:hits.error()];return;}
    if(!extend&&!hits->empty()) {
        bool cycle=(flags&NSEventModifierFlagOption)&&_cycleKey==list->key&&_cyclePoint==point&&_cyclePage==page&&_cycleLayer==_context.layer;
        _cycleIndex=cycle?(_cycleIndex+1)%hits->size():0;_cycleKey=list->key;_cyclePoint=point;_cyclePage=page;_cycleLayer=_context.layer;
        const auto& hit=(*hits)[_cycleIndex];_context=hit.entry.context;
        _caretSuppressed=false;
        auto result=hit.note?_history->selection().select(*hit.note):_history->selection().select(hit.entry);
        if(!result)[self interactionError:result.error()];return;
    }
    _cycleKey={};
    auto context=ly::HitTesting::context(*list,snapshot,_requested,page,point,_context.layer,1);
    if(!context){[self interactionError:context.error()];return;}if(!*context)return;
    _context=**context;ed::MusicalEndpoint end{snapshot.token(),_part,_context.staff,_context.measure};
    // Selection notifies synchronously. Install the pointer result first so a
    // failed or absent boundary cannot retain a caret or fall back to slot zero.
    auto boundary=ly::HitTesting::insertion(*list,snapshot,_requested,page,point,_context);
    _caret.reset();_caretSuppressed=true;
    if(boundary&&*boundary) {
        const auto& b=**boundary;_caret=ed::InsertionPoint{b.context,b.onset,b.before};_caretSuppressed=false;
    }
    auto result=extend&&!std::holds_alternative<std::monostate>(_history->selection().value())?
        _history->selection().extend(end):_history->selection().select(ed::MusicalRange{end,end,1u<<(_context.layer-1),1});
    // extend() retains masks for a range; for an entry anchor the active masks
    // are explicit instead of the core's historical all-layer defaults.
    if(extend&&result)if(auto range=std::get_if<ed::MusicalRange>(&_history->selection().value())) {
        auto bounded=*range;bounded.layerMask=1u<<(_context.layer-1);bounded.voiceMask=1;
        result=_history->selection().select(bounded);
    }
    if(!result){[self interactionError:result.error()];return;}
    [self refreshInteraction];
    if(!boundary)[self interactionError:boundary.error()];
    else if(!*boundary)[self interactionError:editError(EditErrorCode::Unsupported)];
}
- (BOOL)scoreKey:(NSEvent*)event {
    if(self.window.firstResponder!=_scoreView)return NO;
    auto modifiers=event.modifierFlags;
    if(modifiers&(NSEventModifierFlagCommand|NSEventModifierFlagControl))return NO;
    bool shift=modifiers&NSEventModifierFlagShift,option=modifiers&NSEventModifierFlagOption;
    NSString* chars=event.charactersIgnoringModifiers;if(!chars.length)return NO;unichar key=[chars characterAtIndex:0];
    if(key==0x1b){if(_draftSheet)[self cancelDraft:nil];else {_scrollSelectionPending=false;_caretSuppressed=true;_caret.reset();_history->selection().clear();[_scoreView overlays:{} caret:{}];}return YES;}
    if(!_document||!_history||_draftSheet)return NO;
    if(key==NSLeftArrowFunctionKey||key==NSRightArrowFunctionKey||key==NSUpArrowFunctionKey||key==NSDownArrowFunctionKey) {
        auto direction=key==NSLeftArrowFunctionKey?ed::Navigation::Previous:key==NSRightArrowFunctionKey?ed::Navigation::Next:
            key==NSUpArrowFunctionKey?(option?ed::Navigation::PreviousNote:ed::Navigation::StaffAbove):(option?ed::Navigation::NextNote:ed::Navigation::StaffBelow);
        _caretSuppressed=false;
        auto result=_history->selection().navigate(direction,_context,shift);
        if(!result)[self interactionError:result.error()];else {[self scrollSelection];}return YES;
    }
    if(key=='\r'||key=='\n'){if(shift)[self addChordNote:nil];else [self insertNote:nil];return YES;}
    if(key=='r'||key=='R'){[self insertRest:nil];return YES;}
    if(key==NSDeleteCharacter||key==NSDeleteFunctionKey){if(shift||!std::holds_alternative<NoteHandle>([self musicalSelection]))[self deleteEntry:nil];else [self deleteNote:nil];return YES;}
    return NO;
}
- (void)selectAll:(id)sender {
    (void)sender;if(self.window.firstResponder!=_scoreView||!_projection||!_history||_draftSheet)return;
    auto first=_projection->staves.front().id,last=_projection->staves.back().id;
    auto a=_projection->measures.front().id,z=_projection->measures.back().id;
    auto token=_document->token();
    auto result=_history->selection().select(ed::MusicalRange{{token,_part,std::int16_t(first),std::int16_t(a)},
        {token,_part,std::int16_t(last),std::int16_t(z)},1u<<(_context.layer-1),1});
    if(!result)[self interactionError:result.error()];
}
- (WrittenPitch)draftPitch{return {int((_octave.selectedItem.tag-4)*7+_pitch.selectedItem.tag),int(_alteration.selectedItem.tag)};}
- (WrittenDuration)draftDuration{return {std::uint32_t(_duration.selectedItem.tag),unsigned(_dots.selectedItem.tag)};}
- (void)performScoreAction:(SEL)action {
    if(auto error=[self scoreActionError:action]){[self interactionError:*error];return;}
    auto snapshot=_document->snapshot();auto entry=[self selectedEntry];auto selection=[self musicalSelection];
    auto note=std::get_if<NoteHandle>(&selection);auto caret=_caret;
    Result<std::unique_ptr<ed::EditCommand>> command=std::unexpected(editError(EditErrorCode::Invalid));
    if(action==@selector(insertNote:))command=ed::NoteEntry::insertNote(snapshot,*caret,[self draftPitch],[self draftDuration]);
    else if(action==@selector(insertRest:))command=ed::NoteEntry::insertRest(snapshot,*caret,[self draftDuration]);
    else if(action==@selector(addChordNote:))command=ed::NoteEntry::addChordNote(snapshot,*entry,[self draftPitch]);
    else if(action==@selector(deleteNote:))command=ed::NoteEntry::deleteNote(snapshot,*note);
    else if(action==@selector(deleteEntry:))command=ed::NoteEntry::deleteEntry(snapshot,*entry);
    else if(action==@selector(applyPitch:))command=ed::NoteEntry::changePitch(snapshot,*note,[self draftPitch]);
    else if(action==@selector(applyDuration:))command=ed::NoteEntry::changeDuration(snapshot,*entry,[self draftDuration]);
    if(!command){[self interactionError:command.error()];return;}
    auto result=[self executeCommand:std::move(*command)];if(!result){[self interactionError:result.error()];return;}
    if(*result==ChangeOutcome::Applied&&(action==@selector(insertNote:)||action==@selector(insertRest:))) {
        auto entries=_document->snapshot().entries(caret->context);
        if(entries)for(auto i=entries->begin();i!=entries->end();++i)if(sameTime(i->onset,caret->onset)) {
            auto next=std::next(i);_caret=ed::InsertionPoint{caret->context,endTime(*i),next==entries->end()?std::nullopt:std::optional{next->handle}};break;
        }
        [self refreshInteraction];
    }
}
- (void)insertNote:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)insertRest:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)addChordNote:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)deleteNote:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)deleteEntry:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)applyPitch:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)applyDuration:(id)sender{(void)sender;[self performScoreAction:_cmd];}
- (void)selectEntry:(id)sender {
    (void)sender;if(auto entry=[self selectedEntry]){auto result=_history->selection().select(*entry);if(!result)[self interactionError:result.error()];}
}
- (void)showDraft:(NSStackView*)stack title:(TextId)title {
    _draftSheet=[[NSWindow alloc] initWithContentRect:NSMakeRect(0,0,420,460) styleMask:NSWindowStyleMaskTitled backing:NSBackingStoreBuffered defer:NO];
    _draftSheet.title=FCText(title);_draftSheet.releasedWhenClosed=NO;
    auto scroll=[[NSScrollView alloc] init];scroll.hasVerticalScroller=YES;scroll.translatesAutoresizingMaskIntoConstraints=NO;
    stack.orientation=NSUserInterfaceLayoutOrientationVertical;stack.alignment=NSLayoutAttributeLeading;stack.spacing=8;stack.edgeInsets=NSEdgeInsetsMake(12,12,12,12);
    [stack.widthAnchor constraintEqualToConstant:390].active=YES;[stack layoutSubtreeIfNeeded];[stack setFrameSize:stack.fittingSize];scroll.documentView=stack;
    NSButton* apply=[NSButton buttonWithTitle:FCText(TextId::InteractionApply) target:self action:@selector(applyDraft:)];
    apply.identifier=@"score.draft.apply";apply.keyEquivalent=@"\r";
    NSButton* cancel=[NSButton buttonWithTitle:FCText(TextId::ButtonCancel) target:self action:@selector(cancelDraft:)];
    cancel.identifier=@"score.draft.cancel";cancel.keyEquivalent=@"\033";
    auto buttons=[NSStackView stackViewWithViews:@[cancel,apply]];buttons.translatesAutoresizingMaskIntoConstraints=NO;
    [_draftSheet.contentView addSubview:scroll];[_draftSheet.contentView addSubview:buttons];
    [NSLayoutConstraint activateConstraints:@[
        [scroll.topAnchor constraintEqualToAnchor:_draftSheet.contentView.topAnchor],
        [scroll.leadingAnchor constraintEqualToAnchor:_draftSheet.contentView.leadingAnchor],
        [scroll.trailingAnchor constraintEqualToAnchor:_draftSheet.contentView.trailingAnchor],
        [scroll.bottomAnchor constraintEqualToAnchor:buttons.topAnchor constant:-8],
        [buttons.trailingAnchor constraintEqualToAnchor:_draftSheet.contentView.trailingAnchor constant:-12],
        [buttons.bottomAnchor constraintEqualToAnchor:_draftSheet.contentView.bottomAnchor constant:-12]]];
    [self.window beginSheet:_draftSheet completionHandler:nil];[self refreshInteraction];
}
- (void)editTuplet:(id)sender {
    (void)sender;if(auto error=[self scoreActionError:_cmd]){[self interactionError:*error];return;}
    _draftSnapshot=_document->snapshot();_draftTuplet=_selectedTuplet;_draftContext=_context;
    _draftMembers.clear();_memberDuration=[NSMutableArray array];_memberDots=[NSMutableArray array];
    auto stack=[FCInspectorStack stackViewWithViews:@[]];
    for(auto h:_draftTuplet->members) {
        auto e=_draftSnapshot.entry(h);if(!e){[self interactionError:e.error()];_draftTuplet.reset();return;}
        _draftMembers.push_back(*e);
        auto duration=popup(TextId::InteractionDuration,@"score.member.duration");durationItems(duration);[duration selectItemWithTag:e->duration.baseEdu];
        auto dots=popup(TextId::InteractionDots,@"score.member.dots");numbers(dots,0,3);[dots selectItemWithTag:e->duration.dots];
        [_memberDuration addObject:duration];[_memberDots addObject:dots];
        [stack addArrangedSubview:[NSTextField labelWithString:FCText(TextId::InteractionMember,{std::int64_t(_draftMembers.size())})]];
        [stack addArrangedSubview:labeled(TextId::InteractionDuration,duration)];[stack addArrangedSubview:labeled(TextId::InteractionDots,dots)];
    }
    _symbolicCount=popup(TextId::InteractionSymbolicCount,@"score.tuplet.symbolicCount");numbers(_symbolicCount,1,32);[_symbolicCount selectItemWithTag:_draftTuplet->symbolicCount];
    _referenceCount=popup(TextId::InteractionReferenceCount,@"score.tuplet.referenceCount");numbers(_referenceCount,1,32);[_referenceCount selectItemWithTag:_draftTuplet->referenceCount];
    _symbolicDuration=popup(TextId::InteractionSymbolicDuration,@"score.tuplet.symbolicDuration");durationItems(_symbolicDuration);[_symbolicDuration selectItemWithTag:_draftTuplet->symbolic.baseEdu];
    _referenceDuration=popup(TextId::InteractionReferenceDuration,@"score.tuplet.referenceDuration");durationItems(_referenceDuration);[_referenceDuration selectItemWithTag:_draftTuplet->reference.baseEdu];
    _symbolicDots=popup(TextId::InteractionDots,@"score.tuplet.symbolicDots");numbers(_symbolicDots,0,3);[_symbolicDots selectItemWithTag:_draftTuplet->symbolic.dots];
    _referenceDots=popup(TextId::InteractionDots,@"score.tuplet.referenceDots");numbers(_referenceDots,0,3);[_referenceDots selectItemWithTag:_draftTuplet->reference.dots];
    for(NSView* row in @[labeled(TextId::InteractionSymbolicCount,_symbolicCount),labeled(TextId::InteractionSymbolicDuration,_symbolicDuration),labeled(TextId::InteractionDots,_symbolicDots),
        labeled(TextId::InteractionReferenceCount,_referenceCount),labeled(TextId::InteractionReferenceDuration,_referenceDuration),labeled(TextId::InteractionDots,_referenceDots)])[stack addArrangedSubview:row];
    [self showDraft:stack title:TextId::InteractionTuplet];
}
- (void)editPartWidth:(id)sender {
    (void)sender;if(auto error=[self scoreActionError:_cmd]){[self interactionError:*error];return;}
    _draftSnapshot=_document->snapshot();_draftContext=_context;_draftTuplet.reset();
    _widthValue=[NSTextField textFieldWithString:[NSString stringWithFormat:@"%d",*_selectedWidth]];
    _widthValue.accessibilityLabel=FCText(TextId::InteractionWidthValue);_widthValue.identifier=@"score.width";
    [_widthValue.widthAnchor constraintEqualToConstant:120].active=YES;
    [self showDraft:[FCInspectorStack stackViewWithViews:@[labeled(TextId::InteractionWidthValue,_widthValue)]] title:TextId::InteractionWidth];
}
- (void)cancelDraft:(id)sender {
    (void)sender;if(_draftSheet){[self.window endSheet:_draftSheet];[_draftSheet orderOut:nil];_draftSheet=nil;}
    _draftTuplet.reset();_draftMembers.clear();_draftSnapshot={};_memberDuration=nil;_memberDots=nil;_widthValue=nil;
    [self refreshInteraction];
}
- (void)applyDraft:(id)sender {
    (void)sender;if(!_draftSheet)return;
    if(!_document||_draftSnapshot.token()!=_document->token()||_draftSnapshot.revision()!=_document->snapshot().revision()) {
        [self cancelDraft:nil];[self interactionError:editError(EditErrorCode::StaleHandle)];return;
    }
    Result<ChangeOutcome> result=std::unexpected(editError(EditErrorCode::Invalid));
    if(!_draftTuplet) {
        NSInteger value;NSScanner* scanner=[NSScanner scannerWithString:_widthValue.stringValue];
        if(![scanner scanInteger:&value]||!scanner.isAtEnd||value<0||value>32767){[self interactionError:editError(EditErrorCode::Invalid)];return;}
        auto command=ed::NoteEntry::changePartMeasureWidth(_document->snapshot(),{_document->token(),_draftContext.part,_draftContext.measure},std::int32_t(value));
        if(command)result=[self executeCommand:std::move(*command)];else result=std::unexpected(command.error());
    } else {
        auto transaction=_history->begin({TextId::EditTuplet,{}});
        if(!transaction)result=std::unexpected(transaction.error());
        else {
            std::optional<EditError> error;
            for(NSUInteger i=0;i<_draftMembers.size();++i) {
                WrittenDuration duration{std::uint32_t(_memberDuration[i].selectedItem.tag),unsigned(_memberDots[i].selectedItem.tag)};
                if(duration==_draftMembers[i].duration)continue;
                auto candidate=transaction->snapshot();if(!candidate){error=candidate.error();break;}
                auto command=ed::NoteEntry::changeDuration(*candidate,_draftMembers[i].handle,duration);
                if(!command){error=command.error();break;}
                auto applied=transaction->execute(std::move(*command));if(!applied){error=applied.error();break;}
            }
            if(!error) {
                auto candidate=transaction->snapshot();
                if(!candidate)error=candidate.error();
                else {
                    ed::TupletRatio ratio{unsigned(_symbolicCount.selectedItem.tag),unsigned(_referenceCount.selectedItem.tag),
                        {std::uint32_t(_symbolicDuration.selectedItem.tag),unsigned(_symbolicDots.selectedItem.tag)},
                        {std::uint32_t(_referenceDuration.selectedItem.tag),unsigned(_referenceDots.selectedItem.tag)}};
                    auto command=ed::NoteEntry::changeTupletRatio(*candidate,{candidate->token(),_draftTuplet->context.part,_draftTuplet->members.front().entry,_draftTuplet->incident},ratio);
                    if(!command)error=command.error();else {auto applied=transaction->execute(std::move(*command));if(!applied)error=applied.error();}
                }
            }
            if(error){transaction->cancel();result=std::unexpected(*error);}else result=transaction->commit();
        }
    }
    [self cancelDraft:nil];if(!result)[self interactionError:result.error()];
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
    for(NSButton* b in _editButtons)b.enabled=NO;
    [_scoreView showMessage:FCText(TextId::LayoutBusy)];_layoutStatus.stringValue=FCText(TextId::LayoutBusy);
    _pageStatus.stringValue=@"";
    auto projection=snapshot.scoreView(_part);
    _projection=projection?*projection:nullptr;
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
            else {
                owner->_requested=requested;owner->_projection=view;
                [owner->_scoreView display:display fonts:fonts];
                [owner refreshInteraction];
            }
            owner->_layoutStatus.stringValue=FCText(display->outcome==Outcome::CompleteForSubset?TextId::LayoutReady:
                display->outcome==Outcome::Partial?TextId::LayoutPartial:TextId::LayoutInvalid);
            [owner updateViewStatus];
        });
    });
}
- (void)selectPart:(std::uint16_t)part {
    if(_part!=part&&_document) {
        [self cancelDraft:nil];_part=part;_context.part=part;_caret.reset();_cycleKey={};_scrollSelectionPending=false;
        _history->selection().clear();[self requestLayout];
    }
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
    for(NSButton* button in _editButtons)if(item.action==button.action)
        return self.window.firstResponder==_scoreView&&[self canScoreAction:item.action];
    if (item.action == @selector(printDocument:) || item.action == @selector(pageSetup:)) return !_printing && !_saving;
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
    [self cancelDraft:nil];_scoreView.interactionDelegate=nil;_caret.reset();_projection.reset();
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
