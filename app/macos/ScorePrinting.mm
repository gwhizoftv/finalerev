#import "ScorePrinting.h"
#import "MusicWindowController.h"
#import "ScoreDrawing.h"
#include <CoreGraphics/CoreGraphics.h>
#include <cmath>
#include <fstream>
#include <system_error>

using namespace finalerev::layout;
using finalerev::localization::TextId;

@interface FCScorePrintView : NSView
@property(nonatomic) FCPrintJobData job;
@property(nonatomic) PrintPlan plan;
@end
@implementation FCScorePrintView
- (BOOL)isFlipped { return YES; }
- (BOOL)knowsPageRange:(NSRangePointer)range {
    range->location = 1; range->length = _plan.pages.size();
    return YES;
}
- (NSRect)rectForPage:(NSInteger)page {
    if (page < 1 || page > (NSInteger)_plan.pages.size()) return NSZeroRect;
    double height = _plan.pages[0].paperPoints.height, width = _plan.pages[0].paperPoints.width;
    return NSMakeRect(0, (page - 1) * height, width, height);
}
- (void)drawRect:(NSRect)dirty {
    (void)dirty;
    NSPrintOperation *operation = NSPrintOperation.currentOperation;
    NSInteger page = operation ? operation.currentPage : 1;
    if (page < 1 || page > (NSInteger)_plan.pages.size()) return;
    const auto& placement = _plan.pages[page - 1];
    CGContextRef context = NSGraphicsContext.currentContext.CGContext;
    if (!context || !_job.list || !_job.fonts) return;
    CGContextSaveGState(context);
    // View origin is the stacked page's top-left; placement is in sheet points.
    CGContextTranslateCTM(context, 0, (page - 1) * placement.paperPoints.height);
    CGContextTranslateCTM(context, placement.offsetPoints.x, placement.offsetPoints.y);
    CGContextScaleCTM(context, placement.pointsPerEvpu, placement.pointsPerEvpu);
    drawScorePage(context, *_job.list, placement.sourcePage, *_job.fonts);
    CGContextRestoreGState(context);
}
@end

@interface FCPrintAccessory : NSViewController <NSPrintPanelAccessorizing>
@property(nonatomic) FCPrintJobData job;
@property(weak) FCScorePrintView *printView;
@property(weak) NSPopUpButton *scalingPopup;
@property(weak) NSTextField *summaryField;
@end
@implementation FCPrintAccessory
- (void)loadView {
    NSTextField *summary = [NSTextField labelWithString:FCText(TextId::PrintSummary,
        {std::string_view(_job.title), std::string_view(_job.outputName)})];
    _summaryField = summary;
    NSTextField *label = [NSTextField labelWithString:FCText(TextId::PrintScaling)];
    NSPopUpButton *popup = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    [popup addItemWithTitle:FCText(TextId::PrintFitToPage)];
    [popup addItemWithTitle:FCText(TextId::PrintActualSize)];
    [popup selectItemAtIndex:_job.settings.policy == PrintScalePolicy::ActualSize ? 1 : 0];
    popup.target = self; popup.action = @selector(scalingChanged:);
    _scalingPopup = popup;
    NSStackView *stack = [NSStackView stackViewWithViews:@[summary, label, popup]];
    stack.orientation = NSUserInterfaceLayoutOrientationVertical;
    stack.alignment = NSLayoutAttributeLeading; stack.spacing = 6;
    self.view = stack;
}
- (void)scalingChanged:(id)sender {
    (void)sender;
    _job.settings.policy = _scalingPopup.indexOfSelectedItem == 1
        ? PrintScalePolicy::ActualSize : PrintScalePolicy::FitToPrintableArea;
    auto plan = planPrint(*_job.list, _job.settings);
    if (plan) { _printView.plan = *plan; _printView.job = _job; }
    else _summaryField.stringValue = FCStringWithUTF8(plan.error().message());
    [_printView setNeedsDisplay:YES];
}
- (NSSet *)keyPathsForValuesAffectingPreview { return [NSSet setWithObject:@"scalingPopup.indexOfSelectedItem"]; }
- (NSArray *)localizedSummaryItems {
    return @[@{NSPrintPanelAccessorySummaryItemNameKey: FCText(TextId::PrintScaling),
        NSPrintPanelAccessorySummaryItemDescriptionKey: _scalingPopup.selectedItem.title ?: @""}];
}
@end

@implementation ScorePrinting {
    FCPrintJobData _job;
}
+ (instancetype)jobWithData:(FCPrintJobData)data {
    ScorePrinting *job = [[ScorePrinting alloc] init];
    job->_job = std::move(data);
    return job;
}
- (NSPrintInfo *)printInfo {
    NSPrintInfo *info = [[NSPrintInfo alloc] init];
    const auto& paper = _job.settings.paper;
    info.paperSize = NSMakeSize(paper.widthPoints, paper.heightPoints);
    info.orientation = paper.widthPoints > paper.heightPoints ? NSPaperOrientationLandscape : NSPaperOrientationPortrait;
    info.leftMargin = info.rightMargin = info.topMargin = info.bottomMargin = 0;
    info.horizontalPagination = info.verticalPagination = NSPrintingPaginationModeClip;
    return info;
}
- (FCScorePrintView *)makeView:(PrintPlan)plan {
    FCScorePrintView *view = [[FCScorePrintView alloc] initWithFrame:NSMakeRect(0, 0,
        plan.pages.empty() ? 612 : plan.pages[0].paperPoints.width,
        plan.pages.empty() ? 792 : plan.pages[0].paperPoints.height * plan.pages.size())];
    view.job = _job; view.plan = std::move(plan);
    return view;
}
- (NSPrintOperation *)printOperation {
    auto plan = planPrint(*_job.list, _job.settings);
    if (!plan) return nil;
    FCScorePrintView *view = [self makeView:*plan];
    NSPrintOperation *operation = [NSPrintOperation printOperationWithView:view printInfo:self.printInfo];
    operation.jobTitle = FCStringWithUTF8(_job.outputName.empty() ? _job.title : _job.title + " — " + _job.outputName);
    operation.showsPrintPanel = YES; operation.showsProgressPanel = YES;
    FCPrintAccessory *accessory = [[FCPrintAccessory alloc] init];
    accessory.job = _job; accessory.printView = view;
    operation.printPanel.options = NSPrintPanelShowsCopies | NSPrintPanelShowsPageRange |
        NSPrintPanelShowsPaperSize | NSPrintPanelShowsOrientation | NSPrintPanelShowsScaling |
        NSPrintPanelShowsPreview;
    [operation.printPanel addAccessoryController:accessory];
    return operation;
}
- (BOOL)isProtected:(NSURL *)url {
    if (!url.isFileURL) return YES;
    std::error_code ec;
    auto target = std::filesystem::path(url.fileSystemRepresentation);
    for (const auto& path : _job.protectedPaths) {
        if (path.empty()) continue;
        if (std::filesystem::equivalent(path, target, ec) && !ec) return YES;
        ec.clear();
        if (std::filesystem::weakly_canonical(path) == std::filesystem::weakly_canonical(target)) return YES;
    }
    return NO;
}
- (BOOL)writePDFToURL:(NSURL *)url overwrite:(BOOL)overwrite error:(NSString **)error {
    auto fail = [&](TextId id) { if (error) *error = FCText(id); return NO; };
    if (!url.isFileURL || [self isProtected:url]) return fail(TextId::PrintPdfFailed);
    BOOL exists = [NSFileManager.defaultManager fileExistsAtPath:url.path];
    if (exists && !overwrite) return fail(TextId::PrintPdfFailed);
    auto plan = planPrint(*_job.list, _job.settings);
    if (!plan) { if (error) *error = FCStringWithUTF8(plan.error().message()); return NO; }
    NSURL *temp = [url.URLByDeletingLastPathComponent
        URLByAppendingPathComponent:[@"." stringByAppendingFormat:@"%@.tmp", NSUUID.UUID.UUIDString]];
    // Exclusively acquire the staging path; never write through an existing file.
    int fd = open(temp.fileSystemRepresentation, O_WRONLY | O_CREAT | O_EXCL, 0600);
    if (fd < 0) return fail(TextId::PrintPdfFailed);
    close(fd);
    NSPrintInfo *info = self.printInfo;
    info.jobDisposition = NSPrintSaveJob;
    [info.dictionary setObject:temp forKey:NSPrintJobSavingURL];
    FCScorePrintView *view = [self makeView:*plan];
    NSPrintOperation *operation = [NSPrintOperation printOperationWithView:view printInfo:info];
    operation.showsPrintPanel = NO; operation.showsProgressPanel = NO;
    BOOL ran = [operation runOperation];
    BOOL ok = NO;
    if (ran) {
        CGPDFDocumentRef pdf = CGPDFDocumentCreateWithURL((__bridge CFURLRef)temp);
        if (pdf) {
            ok = CGPDFDocumentGetNumberOfPages(pdf) == plan->pages.size();
            for (std::size_t i = 0; ok && i < plan->pages.size(); ++i) {
                CGRect box = CGPDFPageGetBoxRect(CGPDFDocumentGetPage(pdf, i + 1), kCGPDFMediaBox);
                ok = std::abs(box.size.width - plan->pages[i].paperPoints.width) < 0.5 &&
                     std::abs(box.size.height - plan->pages[i].paperPoints.height) < 0.5;
            }
            CGPDFDocumentRelease(pdf);
        }
    }
    if (ok) {
        if (exists) {
            NSError *nsError = nil;
            ok = [NSFileManager.defaultManager replaceItemAtURL:url withItemAtURL:temp
                backupItemName:nil options:0 resultingItemURL:nil error:&nsError];
        } else {
            NSError *nsError = nil;
            ok = [NSFileManager.defaultManager moveItemAtURL:temp toURL:url error:&nsError];
        }
    }
    if (!ok) {
        [NSFileManager.defaultManager removeItemAtURL:temp error:nil];
        return fail(TextId::PrintPdfFailed);
    }
    return YES;
}
@end
