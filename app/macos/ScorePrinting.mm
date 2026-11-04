#import "ScorePrinting.h"
#import "MusicWindowController.h"
#include "PageLayout.h"
#include "ScoreDrawing.h"
#include <cerrno>
#include <cmath>
#include <cstring>
#include <fcntl.h>
#include <optional>
#include <unistd.h>

using namespace finalerev;
using namespace finalerev::layout;
using localization::TextId;
namespace fs = std::filesystem;

static NSString *const FCPrintScalingKey = @"FCPrintScaling";
static NSString *const FCPrintMarginKeys[4] = {@"FCPrintMarginTop", @"FCPrintMarginLeft", @"FCPrintMarginRight", @"FCPrintMarginBottom"};

namespace {
NSString *message(const PrintError& error) { return FCStringWithUTF8(error.message()); }
NSString *systemMessage(TextId id, int code) { return FCText(id, {std::string_view(std::strerror(code))}); }
double number(NSPrintInfo *info, NSString *key) {
    id value = info.dictionary[key];
    return [value isKindOfClass:NSNumber.class] ? [value doubleValue] : 0;
}
PrintRange selectedRange(NSPrintInfo *info) {
    id all = info.dictionary[NSPrintAllPages];
    if (!all || [all boolValue]) return {};
    NSInteger first = [info.dictionary[NSPrintFirstPage] integerValue], last = [info.dictionary[NSPrintLastPage] integerValue];
    return {std::size_t(std::max<NSInteger>(first, 0)), std::size_t(std::max<NSInteger>(last, 0))};
}
// A PDF may not replace the job's score files, including through aliases or hard links.
std::optional<TextId> checkDestination(NSURL *url, const std::vector<fs::path>& protectedPaths) {
    if (!url.isFileURL || !url.fileSystemRepresentation) return TextId::PdfDestinationInvalid;
    fs::path destination(url.fileSystemRepresentation);
    std::error_code error;
    if (destination.filename().empty() || !fs::is_directory(destination.parent_path(), error)) return TextId::PdfDestinationInvalid;
    auto status = fs::status(destination, error);
    if (fs::exists(status) && !fs::is_regular_file(status)) return TextId::PdfDestinationInvalid;
    auto canonical = fs::weakly_canonical(destination, error);
    if (error) return TextId::PdfDestinationInvalid;
    for (const auto& path : protectedPaths) {
        if (path.empty()) continue;
        std::error_code ignored;
        if (fs::weakly_canonical(path, ignored) == canonical && !ignored) return TextId::PdfProtectedDestination;
        if (fs::exists(destination, ignored) && fs::exists(path, ignored) && fs::equivalent(destination, path, ignored))
            return TextId::PdfProtectedDestination;
    }
    return std::nullopt;
}
// Exclusively acquire a sibling temporary file, so publication is a same-volume link or rename.
std::optional<fs::path> createStaged(const fs::path& destination, int& code) {
    for (int attempt = 0; attempt < 16; ++attempt) {
        auto path = destination.parent_path() / ("." + destination.filename().string() + ".fluidic-pdf-" + std::to_string(arc4random()) + ".tmp");
        int fd = ::open(path.c_str(), O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0644);
        if (fd >= 0) {
            if (::close(fd) == 0) return path;
            code = errno; ::unlink(path.c_str()); return std::nullopt;
        }
        if (errno != EEXIST) { code = errno; return std::nullopt; }
    }
    code = EEXIST;
    return std::nullopt;
}
bool near(double a, double b) { return std::abs(a - b) <= 1; }
bool verifyPdf(const fs::path& path, std::size_t pages, NSSize paper) {
    int fd = ::open(path.c_str(), O_RDONLY | O_CLOEXEC);
    if (fd < 0) return false;
    bool synced = ::fsync(fd) == 0;
    if (::close(fd) != 0 || !synced) return false;
    CFURLRef url = CFURLCreateFromFileSystemRepresentation(nullptr, reinterpret_cast<const UInt8 *>(path.c_str()), CFIndex(path.native().size()), false);
    if (!url) return false;
    CGPDFDocumentRef document = CGPDFDocumentCreateWithURL(url);
    CFRelease(url);
    if (!document) return false;
    bool valid = !CGPDFDocumentIsEncrypted(document) && CGPDFDocumentGetNumberOfPages(document) == pages;
    for (std::size_t i = 1; valid && i <= pages; ++i) {
        CGPDFPageRef page = CGPDFDocumentGetPage(document, i);
        CGRect box = page ? CGPDFPageGetBoxRect(page, kCGPDFMediaBox) : CGRectNull;
        double w = box.size.width, h = box.size.height;
        valid = page && std::isfinite(w) && std::isfinite(h) && w > 0 && h > 0 &&
            ((near(w, paper.width) && near(h, paper.height)) || (near(w, paper.height) && near(h, paper.width)));
    }
    CGPDFDocumentRelease(document);
    return valid;
}
void syncDirectory(const fs::path& directory) {
    int fd = ::open(directory.c_str(), O_RDONLY | O_CLOEXEC);
    if (fd >= 0) { ::fsync(fd); ::close(fd); }
}
}

NSPrintInfo *FCNewPrintInfo(const DisplayList& list) {
    NSPrintInfo *info = [NSPrintInfo.sharedPrintInfo copy];
    layout::Rect page = list.pages.empty() ? layout::Rect{0, 0, 2448, 3168} : list.pages.front().bounds;
    // paperSize is already oriented; set the orientation first.
    info.orientation = page.width > page.height ? NSPaperOrientationLandscape : NSPaperOrientationPortrait;
    info.paperSize = NSMakeSize(page.width / 4, page.height / 4);
    info.dictionary[FCPrintScalingKey] = @(int(PrintScaling::Fit));
    for (NSString *key : FCPrintMarginKeys) info.dictionary[key] = @0;
    FCResetPrintJobState(info);
    return info;
}

void FCResetPrintJobState(NSPrintInfo *info) {
    // The plan owns placement; AppKit must not scale, center or paginate again.
    info.leftMargin = info.rightMargin = info.topMargin = info.bottomMargin = 0;
    info.scalingFactor = 1;
    info.horizontalPagination = info.verticalPagination = NSPrintingPaginationModeClip;
    info.horizontallyCentered = info.verticallyCentered = NO;
    info.dictionary[NSPrintHeaderAndFooter] = @NO;
    info.jobDisposition = NSPrintSpoolJob;
    [info.dictionary removeObjectForKey:NSPrintJobSavingURL];
    [info.dictionary removeObjectForKey:NSPrintFirstPage];
    [info.dictionary removeObjectForKey:NSPrintLastPage];
    info.dictionary[NSPrintAllPages] = @YES;
    info.dictionary[NSPrintCopies] = @1;
}

PrintSheet FCPrintSheet(NSPrintInfo *info) {
    PrintSheet sheet;
    sheet.width = info.paperSize.width; sheet.height = info.paperSize.height;
    // AppKit's imageable bounds have a lower-left origin.
    NSRect b = info.imageablePageBounds;
    sheet.imageable = {b.origin.x, sheet.height - (b.origin.y + b.size.height), b.size.width, b.size.height};
    sheet.top = number(info, FCPrintMarginKeys[0]); sheet.left = number(info, FCPrintMarginKeys[1]);
    sheet.right = number(info, FCPrintMarginKeys[2]); sheet.bottom = number(info, FCPrintMarginKeys[3]);
    sheet.scaling = number(info, FCPrintScalingKey) == int(PrintScaling::ActualSize) ? PrintScaling::ActualSize : PrintScaling::Fit;
    return sheet;
}

FCPrintJobResult FCPreparePrintJob(std::shared_ptr<const ScoreView> view, std::string title,
    std::vector<fs::path> protectedPaths, std::function<bool()> cancelled) {
    auto fonts = std::make_shared<CoreTextFontMetrics>();
    LayoutOptions options;
    options.cancelled = std::move(cancelled);
    auto list = PageLayout::build(*view, *fonts, options);
    if (list->outcome == Outcome::Cancelled) return std::unexpected(PrintError{TextId::EditCancelled, {}, {}});
    auto notices = printableNotices(*list);
    if (!notices) return std::unexpected(notices.error());
    // Drawing uses the retained measured faces; refuse output if any is unavailable.
    for (const auto& id : list->fonts) {
        CTFontRef font = fonts->copyFont(id, 12);
        if (!font) return std::unexpected(PrintError{TextId::PrintMissingGlyph, {}, id.postScript});
        CFRelease(font);
    }
    return std::make_shared<const FCPrintJob>(FCPrintJob{std::move(view), std::move(list), std::move(fonts),
        std::move(*notices), std::move(title), std::move(protectedPaths)});
}

// The printing view: one physical sheet per logical page, no gutters. AppKit
// asks it for the pages the user selected; placement comes from planPrint.
@interface FCScorePrintView : NSView
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job settings:(NSPrintInfo *)settings allowReplace:(BOOL)allowReplace;
- (FCOutputResult)finish:(BOOL)success;
@end

@implementation FCScorePrintView {
    std::shared_ptr<const FCPrintJob> _job;
    NSPrintInfo *_settings;
    std::optional<PrintPlan> _plan;
    NSSize _sheet;
    BOOL _allowReplace, _replace, _pdf;
    NSPrintJobDispositionValue _blockedDisposition;
    std::optional<fs::path> _staged, _destination;
    std::size_t _expected;
    NSString *_failure;
}
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job settings:(NSPrintInfo *)settings allowReplace:(BOOL)allowReplace {
    auto sheet = FCPrintSheet(settings);
    if ((self = [super initWithFrame:NSMakeRect(0, 0, sheet.width, sheet.height * std::max<std::size_t>(job->list->pages.size(), 1))])) {
        _job = std::move(job); _settings = settings; _allowReplace = allowReplace; _sheet = NSMakeSize(sheet.width, sheet.height);
    }
    return self;
}
- (BOOL)isFlipped { return YES; }
- (NSPrintInfo *)currentInfo {
    NSPrintOperation *operation = NSPrintOperation.currentOperation;
    return operation.view == self ? operation.printInfo : _settings;
}
// Invalid settings block output instead of yielding an empty successful job.
- (void)block:(NSString *)reason info:(NSPrintInfo *)info {
    _failure = reason;
    if (![info.jobDisposition isEqualToString:NSPrintCancelJob]) _blockedDisposition = info.jobDisposition;
    info.jobDisposition = NSPrintCancelJob;
}
- (void)stage:(NSPrintInfo *)info {
    NSURL *url = info.dictionary[NSPrintJobSavingURL];
    if (_staged && url.isFileURL && fs::path(url.fileSystemRepresentation) == *_staged) return;
    _pdf = YES;
    auto pages = printPages(_job->list->pages.size(), selectedRange(info));
    if (!pages) { [self block:message(pages.error()) info:info]; return; }
    if (auto error = checkDestination(url, _job->protectedPaths)) { [self block:FCText(*error) info:info]; return; }
    fs::path destination(url.fileSystemRepresentation);
    std::error_code ignored;
    bool exists = fs::exists(destination, ignored);
    // Only the native save panel's confirmation authorizes replacement.
    if (exists && !_allowReplace) { [self block:FCText(TextId::PdfDestinationExists) info:info]; return; }
    int code = 0;
    auto staged = createStaged(destination, code);
    if (!staged) { [self block:systemMessage(TextId::PdfWriteFailed, code) info:info]; return; }
    _staged = staged; _destination = destination; _replace = exists; _expected = pages->size();
    info.dictionary[NSPrintJobSavingURL] = [NSURL fileURLWithPath:FCStringWithUTF8(staged->string())];
    info.dictionary[NSPrintCopies] = @1;
}
- (BOOL)knowsPageRange:(NSRangePointer)range {
    NSPrintInfo *info = [self currentInfo];
    auto sheet = FCPrintSheet(info);
    std::size_t count = _job->list->pages.size();
    _sheet = NSMakeSize(sheet.width, sheet.height);
    [self setFrameSize:NSMakeSize(sheet.width, sheet.height * std::max<std::size_t>(count, 1))];
    // Report every logical page; AppKit applies the selected range once.
    *range = NSMakeRange(1, std::max<std::size_t>(count, 1));
    auto plan = planPrint(*_job->list, sheet);
    if (!plan) { _plan.reset(); [self block:message(plan.error()) info:info]; return YES; }
    _plan = *plan; _failure = nil;
    if (_blockedDisposition && [info.jobDisposition isEqualToString:NSPrintCancelJob]) info.jobDisposition = _blockedDisposition;
    _blockedDisposition = nil;
    if ([info.jobDisposition isEqualToString:NSPrintSaveJob]) [self stage:info];
    return YES;
}
- (NSRect)rectForPage:(NSInteger)page {
    if (page < 1 || std::size_t(page) > _job->list->pages.size()) return NSZeroRect;
    return NSMakeRect(0, (page - 1) * _sheet.height, _sheet.width, _sheet.height);
}
- (NSPoint)locationOfPrintRect:(NSRect)rect { (void)rect; return NSZeroPoint; }
- (void)drawRect:(NSRect)dirty {
    if (!_plan) return;
    CGContextRef context = NSGraphicsContext.currentContext.CGContext;
    for (const auto& placement : _plan->pages) {
        NSRect sheet = NSMakeRect(0, placement.page * _sheet.height, _sheet.width, _sheet.height);
        if (!NSIntersectsRect(sheet, dirty)) continue;
        CGContextSaveGState(context);
        CGContextTranslateCTM(context, placement.origin.x, sheet.origin.y + placement.origin.y);
        CGContextScaleCTM(context, placement.pointsPerEvpu, placement.pointsPerEvpu);
        FCDrawScorePage(context, *_job->list, placement.page, *_job->fonts);
        CGContextRestoreGState(context);
    }
}
- (FCOutputResult)finish:(BOOL)success {
    FCOutputResult result;
    result.pdf = _pdf;
    if (_failure) { result.status = FCOutputStatus::Failed; result.message = _failure; }
    else if (!success) result.status = FCOutputStatus::Cancelled;
    else if (_staged) {
        std::error_code ignored;
        if (!verifyPdf(*_staged, _expected, _sheet)) { result.status = FCOutputStatus::Failed; result.message = FCText(TextId::PdfInvalidOutput); }
        else if (auto error = checkDestination([NSURL fileURLWithPath:FCStringWithUTF8(_destination->string())], _job->protectedPaths)) {
            result.status = FCOutputStatus::Failed; result.message = FCText(*error);
        } else if (_replace ? ::rename(_staged->c_str(), _destination->c_str()) == 0 : ::link(_staged->c_str(), _destination->c_str()) == 0) {
            // Create-only publication never replaces a file that appeared meanwhile.
            result.status = FCOutputStatus::Succeeded;
            if (_replace) _staged.reset();
            syncDirectory(_destination->parent_path());
        } else {
            int code = errno;
            result.status = FCOutputStatus::Failed;
            result.message = code == EEXIST ? FCText(TextId::PdfDestinationExists) : systemMessage(TextId::PdfWriteFailed, code);
        }
    } else result.status = FCOutputStatus::Succeeded;
    if (_staged) {
        std::error_code error;
        fs::remove(*_staged, error);
        if (error) {
            NSString *cleanup = FCText(TextId::PdfCleanupFailed, {std::string_view(_staged->string())});
            result.message = result.message ? [result.message stringByAppendingFormat:@"\n%@", cleanup] : cleanup;
            if (result.status == FCOutputStatus::Cancelled) result.status = FCOutputStatus::Failed;
        }
        _staged.reset();
    }
    return result;
}
@end

// Scaling and output margins with live preview. Values are stored in the
// operation's print info, which the print view reads for each pagination.
@interface FCPrintAccessory : NSViewController <NSPrintPanelAccessorizing>
@property(nonatomic) NSInteger scaling;
@property(nonatomic) double marginTop, marginLeft, marginRight, marginBottom; // display units
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job info:(NSPrintInfo *)info;
@end

@implementation FCPrintAccessory {
    std::shared_ptr<const FCPrintJob> _job;
    NSPrintInfo *_info;
    double _pointsPerUnit;
    NSString *_unit;
    NSTextField *_status;
}
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job info:(NSPrintInfo *)info {
    if ((self = [super initWithNibName:nil bundle:nil])) {
        _job = std::move(job); _info = info; self.representedObject = info;
        BOOL metric = NSLocale.currentLocale.usesMetricSystem;
        _pointsPerUnit = metric ? 72 / 25.4 : 72;
        _unit = FCText(metric ? TextId::PrintUnitMillimeters : TextId::PrintUnitInches);
        _scaling = NSInteger(number(info, FCPrintScalingKey));
        _marginTop = number(info, FCPrintMarginKeys[0]) / _pointsPerUnit; _marginLeft = number(info, FCPrintMarginKeys[1]) / _pointsPerUnit;
        _marginRight = number(info, FCPrintMarginKeys[2]) / _pointsPerUnit; _marginBottom = number(info, FCPrintMarginKeys[3]) / _pointsPerUnit;
        self.title = FCText(TextId::PrintScaling);
    }
    return self;
}
- (NSPrintInfo *)info { return [self.representedObject isKindOfClass:NSPrintInfo.class] ? self.representedObject : _info; }
- (NSTextField *)marginField:(double)value tag:(NSInteger)tag label:(TextId)label {
    NSNumberFormatter *formatter = [[NSNumberFormatter alloc] init];
    formatter.numberStyle = NSNumberFormatterDecimalStyle; formatter.minimum = @0; formatter.maximumFractionDigits = 2;
    NSTextField *field = [NSTextField textFieldWithString:@""];
    field.formatter = formatter; field.doubleValue = value; field.tag = tag;
    field.target = self; field.action = @selector(marginChanged:); field.cell.sendsActionOnEndEditing = YES;
    field.accessibilityLabel = FCText(label);
    [field.widthAnchor constraintEqualToConstant:64].active = YES;
    return field;
}
- (void)loadView {
    NSTextField *target = [NSTextField wrappingLabelWithString:FCStringWithUTF8(_job->title)];
    target.font = [NSFont boldSystemFontOfSize:NSFont.systemFontSize];
    NSTextField *note = [NSTextField wrappingLabelWithString:FCText(TextId::PrintRevisionNote)];
    NSPopUpButton *scaling = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    [scaling addItemsWithTitles:@[FCText(TextId::PrintFit), FCText(TextId::PrintActualSize)]];
    [scaling selectItemAtIndex:_scaling == int(PrintScaling::ActualSize) ? 1 : 0];
    scaling.target = self; scaling.action = @selector(scalingChanged:); scaling.accessibilityLabel = FCText(TextId::PrintScaling);
    NSGridView *margins = [NSGridView gridViewWithViews:@[
        @[[NSTextField labelWithString:FCText(TextId::PrintMarginTop)], [self marginField:_marginTop tag:0 label:TextId::PrintMarginTop],
          [NSTextField labelWithString:FCText(TextId::PrintMarginBottom)], [self marginField:_marginBottom tag:3 label:TextId::PrintMarginBottom]],
        @[[NSTextField labelWithString:FCText(TextId::PrintMarginLeft)], [self marginField:_marginLeft tag:1 label:TextId::PrintMarginLeft],
          [NSTextField labelWithString:FCText(TextId::PrintMarginRight)], [self marginField:_marginRight tag:2 label:TextId::PrintMarginRight]]]];
    NSGridView *grid = [NSGridView gridViewWithViews:@[
        @[[NSTextField labelWithString:FCText(TextId::PrintScaling)], scaling],
        @[[NSTextField labelWithString:FCText(TextId::PrintMargins, {std::string_view(_unit.UTF8String)})], margins]]];
    _status = [NSTextField wrappingLabelWithString:@""];
    NSTextField *hint = [NSTextField wrappingLabelWithString:FCText(TextId::PrintPdfHint)];
    hint.textColor = NSColor.secondaryLabelColor;
    NSStackView *stack = [NSStackView stackViewWithViews:@[target, note, grid, _status, hint]];
    stack.orientation = NSUserInterfaceLayoutOrientationVertical; stack.alignment = NSLayoutAttributeLeading;
    stack.spacing = 8; stack.edgeInsets = NSEdgeInsetsMake(12, 16, 12, 16);
    [stack.widthAnchor constraintGreaterThanOrEqualToConstant:420].active = YES;
    self.view = stack;
    [self update];
}
- (void)scalingChanged:(NSPopUpButton *)sender { self.scaling = sender.indexOfSelectedItem ? int(PrintScaling::ActualSize) : int(PrintScaling::Fit); }
- (void)marginChanged:(NSTextField *)sender {
    double value = std::max(0.0, sender.doubleValue);
    switch (sender.tag) {
        case 0: self.marginTop = value; break;
        case 1: self.marginLeft = value; break;
        case 2: self.marginRight = value; break;
        default: self.marginBottom = value; break;
    }
}
- (void)setScaling:(NSInteger)value { _scaling = value; [self info].dictionary[FCPrintScalingKey] = @(value); [self update]; }
- (void)storeMargin:(int)index value:(double)value { [self info].dictionary[FCPrintMarginKeys[index]] = @(value * _pointsPerUnit); [self update]; }
- (void)setMarginTop:(double)v { _marginTop = v; [self storeMargin:0 value:v]; }
- (void)setMarginLeft:(double)v { _marginLeft = v; [self storeMargin:1 value:v]; }
- (void)setMarginRight:(double)v { _marginRight = v; [self storeMargin:2 value:v]; }
- (void)setMarginBottom:(double)v { _marginBottom = v; [self storeMargin:3 value:v]; }
- (NSString *)scaleDescription {
    auto plan = planPrint(*_job->list, FCPrintSheet([self info]));
    NSString *mode = FCText(_scaling == int(PrintScaling::ActualSize) ? TextId::PrintActualSize : TextId::PrintFit);
    return plan ? [NSString stringWithFormat:@"%@ (%@)", mode, FCText(TextId::ViewZoomPercent, {plan->minimumScale})] : message(plan.error());
}
- (void)update { _status.stringValue = [self scaleDescription]; }
+ (NSSet<NSString *> *)keyPathsForValuesAffectingLocalizedSummaryItems {
    return [NSSet setWithObjects:@"scaling", @"marginTop", @"marginLeft", @"marginRight", @"marginBottom", nil];
}
- (NSArray<NSDictionary<NSPrintPanelAccessorySummaryKey, NSString *> *> *)localizedSummaryItems {
    NSNumberFormatter *f = [[NSNumberFormatter alloc] init]; f.numberStyle = NSNumberFormatterDecimalStyle; f.maximumFractionDigits = 2;
    NSString *margins = [NSString stringWithFormat:@"%@ %@, %@ %@, %@ %@, %@ %@",
        FCText(TextId::PrintMarginTop), [f stringFromNumber:@(_marginTop)], FCText(TextId::PrintMarginLeft), [f stringFromNumber:@(_marginLeft)],
        FCText(TextId::PrintMarginRight), [f stringFromNumber:@(_marginRight)], FCText(TextId::PrintMarginBottom), [f stringFromNumber:@(_marginBottom)]];
    return @[@{NSPrintPanelAccessorySummaryItemNameKey: FCText(TextId::PrintScaling), NSPrintPanelAccessorySummaryItemDescriptionKey: [self scaleDescription]},
        @{NSPrintPanelAccessorySummaryItemNameKey: FCText(TextId::PrintMargins, {std::string_view(_unit.UTF8String)}), NSPrintPanelAccessorySummaryItemDescriptionKey: margins}];
}
- (NSSet<NSString *> *)keyPathsForValuesAffectingPreview {
    return [NSSet setWithObjects:@"scaling", @"marginTop", @"marginLeft", @"marginRight", @"marginBottom", nil];
}
@end

// Runs the completion once with the view's checked outcome.
@interface FCPrintCompletion : NSObject
- (instancetype)initWithView:(FCScorePrintView *)view block:(void (^)(FCOutputResult, NSPrintInfo *))block;
@end
@implementation FCPrintCompletion {
    FCScorePrintView *_view;
    void (^_block)(FCOutputResult, NSPrintInfo *);
}
- (instancetype)initWithView:(FCScorePrintView *)view block:(void (^)(FCOutputResult, NSPrintInfo *))block {
    if ((self = [super init])) { _view = view; _block = block; }
    return self;
}
- (void)printOperationDidRun:(NSPrintOperation *)operation success:(BOOL)success contextInfo:(void *)context {
    FCPrintCompletion *owner = (__bridge_transfer FCPrintCompletion *)context;
    (void)owner;
    FCOutputResult result;
    @try { result = [_view finish:success]; }
    @catch (NSException *exception) { result = {FCOutputStatus::Failed, NO, exception.reason}; }
    NSPrintInfo *settings = [operation.printInfo copy];
    FCResetPrintJobState(settings);
    _block(result, settings);
}
@end

void FCRunPrintPanel(std::shared_ptr<const FCPrintJob> job, NSPrintInfo *info, NSWindow *window,
    void (^completion)(FCOutputResult result, NSPrintInfo *settings)) {
    FCScorePrintView *view = [[FCScorePrintView alloc] initWithJob:job settings:info allowReplace:YES];
    NSPrintOperation *operation = [NSPrintOperation printOperationWithView:view printInfo:info];
    operation.jobTitle = FCStringWithUTF8(job->title);
    operation.showsPrintPanel = YES; operation.showsProgressPanel = YES;
    NSPrintPanel *panel = operation.printPanel;
    panel.options = (panel.options | NSPrintPanelShowsCopies | NSPrintPanelShowsPageRange | NSPrintPanelShowsPaperSize |
        NSPrintPanelShowsOrientation | NSPrintPanelShowsPreview) & ~NSPrintPanelShowsScaling;
    [panel addAccessoryController:[[FCPrintAccessory alloc] initWithJob:job info:operation.printInfo]];
    FCPrintCompletion *target = [[FCPrintCompletion alloc] initWithView:view block:completion];
    [operation runOperationModalForWindow:window delegate:target didRunSelector:@selector(printOperationDidRun:success:contextInfo:)
        contextInfo:(__bridge_retained void *)target];
}

FCOutputResult FCWritePDF(std::shared_ptr<const FCPrintJob> job, NSPrintInfo *settings, PrintRange range, NSURL *destination) {
    if (NSPrintOperation.currentOperation) return {FCOutputStatus::Failed, YES, FCText(TextId::PrintBusy)};
    NSPrintInfo *info = [settings copy];
    FCResetPrintJobState(info);
    auto plan = planPrint(*job->list, FCPrintSheet(info), range);
    if (!plan) return {FCOutputStatus::Failed, YES, message(plan.error())};
    info.jobDisposition = NSPrintSaveJob;
    if (destination) info.dictionary[NSPrintJobSavingURL] = destination;
    if (range.first || range.last) {
        info.dictionary[NSPrintAllPages] = @NO;
        info.dictionary[NSPrintFirstPage] = @(range.first); info.dictionary[NSPrintLastPage] = @(range.last);
    }
    // Programmatic destinations are always create-only.
    FCScorePrintView *view = [[FCScorePrintView alloc] initWithJob:job settings:info allowReplace:NO];
    NSPrintOperation *operation = [NSPrintOperation printOperationWithView:view printInfo:info];
    operation.jobTitle = FCStringWithUTF8(job->title);
    operation.showsPrintPanel = NO; operation.showsProgressPanel = NO;
    BOOL ran = NO;
    @try { ran = [operation runOperation]; }
    @catch (NSException *exception) { (void)exception; ran = NO; }
    auto result = [view finish:ran];
    result.pdf = YES;
    if (result.status == FCOutputStatus::Cancelled) { result.status = FCOutputStatus::Failed; if (!result.message) result.message = FCText(TextId::PdfInvalidOutput); }
    return result;
}
