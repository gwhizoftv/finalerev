#import "ScorePrinting.h"
#import "MusicWindowController.h"
#import "ScoreDrawing.h"
#include "PageLayout.h"
#include <CoreGraphics/CoreGraphics.h>
#include <algorithm>
#include <cmath>
#include <errno.h>
#include <fcntl.h>
#include <sstream>
#include <system_error>
#include <unistd.h>

using finalerev::localization::TextId;

namespace finalerev::macos {
namespace {
namespace fs = std::filesystem;

struct InternalPrintException {
    layout::PrintError error;
    bool cancelled{false};
};

layout::PrintError makePrintError(layout::PrintErrorCode code, TextId id,
    std::string detail = {}, std::initializer_list<localization::Argument> args = {}) {
    std::string msg = args.size() ? localization::format(id, args)
                                  : std::string(localization::text(id));
    return layout::PrintError{code, id, std::move(msg), std::move(detail)};
}

void probe(const PdfWriteHook& hook, std::string_view phase, const fs::path& path, std::ofstream* stream = nullptr) {
    if (hook) hook(phase, path, stream);
}

bool sameOrAliasPath(const fs::path& a, const fs::path& b) {
    if (a.empty() || b.empty()) return false;
    if (a.lexically_normal() == b.lexically_normal()) return true;
    std::error_code ec1, ec2;
    const auto ca = fs::weakly_canonical(a, ec1);
    const auto cb = fs::weakly_canonical(b, ec2);
    if (!ec1 && !ec2 && ca == cb) return true;
    std::error_code ec3;
    if (fs::equivalent(a, b, ec3) && !ec3) return true;
    return false;
}

void normalizePrintInfoForScoreOperation(NSPrintInfo *info) {
    if (!info) return;
    info.horizontalPagination = NSPrintingPaginationModeClip;
    info.verticalPagination = NSPrintingPaginationModeClip;
    info.horizontallyCentered = NO;
    info.verticallyCentered = NO;
    info.scalingFactor = 1.0;
    info.leftMargin = 0.0;
    info.rightMargin = 0.0;
    info.topMargin = 0.0;
    info.bottomMargin = 0.0;
    NSMutableDictionary *dict = [info dictionary];
    dict[NSPrintScalingFactor] = @1.0;
    dict[NSPrintHeaderAndFooter] = @NO;
}

void applySettingsToPrintInfo(NSPrintInfo *info, const layout::PrintSettings& settings) {
    if (!info) return;
    const NSSize targetSize = NSMakeSize(settings.paperWidthPoints, settings.paperHeightPoints);
    info.paperSize = targetSize;
    info.orientation = settings.paperWidthPoints > settings.paperHeightPoints
        ? NSPaperOrientationLandscape
        : NSPaperOrientationPortrait;
    info.paperSize = targetSize;
    normalizePrintInfoForScoreOperation(info);
    NSMutableDictionary *dict = [info dictionary];
    if (settings.pageRange.has_value()) {
        dict[NSPrintAllPages] = @NO;
        dict[NSPrintFirstPage] = @(static_cast<NSInteger>(settings.pageRange->firstPage));
        dict[NSPrintLastPage] = @(static_cast<NSInteger>(settings.pageRange->lastPage));
    } else {
        dict[NSPrintAllPages] = @YES;
        [dict removeObjectForKey:NSPrintFirstPage];
        [dict removeObjectForKey:NSPrintLastPage];
    }
}

NSString *jobTitleForJob(const FCPreparedPrintJob& job) {
    const std::string title = job.documentTitle.empty() ? "Untitled" : job.documentTitle;
    if (job.partId == 0) {
        return FCText(TextId::PrintTargetScore, {title});
    }
    const std::string part = job.partName.empty() ? std::string(localization::text(TextId::ViewPart)) : job.partName;
    return FCText(TextId::PrintTargetPart, {title, part});
}

void verifyStagedPdfFile(const fs::path& tempPath, const layout::PrintPlan& plan) {
    int fd = ::open(tempPath.c_str(), O_RDONLY);
    if (fd < 0) {
        throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "cannot open staged PDF")};
    }
    const int syncResult = ::fsync(fd);
    const int closeResult = ::close(fd);
    if (syncResult != 0 || closeResult != 0) {
        throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "fsync/close failed on staged PDF")};
    }

    NSURL *tempURL = [NSURL fileURLWithPath:FCStringWithUTF8(tempPath.string())];
    CGPDFDocumentRef pdf = CGPDFDocumentCreateWithURL((__bridge CFURLRef)tempURL);
    if (!pdf) {
        throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "CGPDFDocumentCreateWithURL failed")};
    }
    struct PdfGuard {
        CGPDFDocumentRef doc;
        ~PdfGuard() { if (doc) CGPDFDocumentRelease(doc); }
    } guard{pdf};

    const size_t pageCount = CGPDFDocumentGetNumberOfPages(pdf);
    if (pageCount != plan.pages.size()) {
        throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "staged PDF page count mismatch")};
    }
    for (size_t i = 0; i < plan.pages.size(); ++i) {
        CGPDFPageRef page = CGPDFDocumentGetPage(pdf, i + 1);
        if (!page) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "missing PDF page")};
        }
        const CGRect mediaBox = CGPDFPageGetBoxRect(page, kCGPDFMediaBox);
        const auto& expectedSheet = plan.pages[i].sheetPoints;
        if (!(std::isfinite(mediaBox.origin.x) && std::isfinite(mediaBox.origin.y) &&
              std::isfinite(mediaBox.size.width) && std::isfinite(mediaBox.size.height) &&
              mediaBox.size.width > 0.0 && mediaBox.size.height > 0.0 &&
              std::abs(mediaBox.size.width - expectedSheet.width) <= 0.5 &&
              std::abs(mediaBox.size.height - expectedSheet.height) <= 0.5)) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "staged PDF MediaBox mismatch")};
        }
    }
}

void publishStagedPdfAtomically(const fs::path& tempPath, const fs::path& destination,
    bool allowOverwrite, bool& owned) {
    if (allowOverwrite) {
        if (::rename(tempPath.c_str(), destination.c_str()) != 0) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, std::error_code(errno, std::generic_category()).message())};
        }
        owned = false;
    } else {
        if (::link(tempPath.c_str(), destination.c_str()) != 0) {
            const int err = errno;
            if (err == EEXIST) {
                throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                    TextId::PrintDestinationExists, destination.filename().string(),
                    {destination.filename().string()})};
            }
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, std::error_code(err, std::generic_category()).message())};
        }
        if (::unlink(tempPath.c_str()) != 0) {
            owned = false;
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintCleanupFailed, tempPath.string(), {tempPath.string()})};
        }
        owned = false;
    }
}

static std::atomic<std::uint64_t> sTempPdfSerial{0};
static bool sActiveModalPrintSession = false;

} // namespace

NSPrintInfo *copyConfiguredPrintInfo(const ScoreView *view, NSPrintInfo *existing) {
    NSPrintInfo *base = existing ?: [NSPrintInfo sharedPrintInfo];
    NSPrintInfo *copy = [base copy];
    copy.jobDisposition = NSPrintSpoolJob;
    NSMutableDictionary *dict = [copy dictionary];
    dict[NSPrintJobDisposition] = NSPrintSpoolJob;
    [dict removeObjectForKey:NSPrintJobSavingURL];
    dict[NSPrintAllPages] = @YES;
    [dict removeObjectForKey:NSPrintFirstPage];
    [dict removeObjectForKey:NSPrintLastPage];
    if (!existing && view && !view->pages.empty()) {
        const double widthPoints = layout::evpuToPoints(view->pages.front().width);
        const double heightPoints = layout::evpuToPoints(view->pages.front().height);
        if (std::isfinite(widthPoints) && std::isfinite(heightPoints) &&
            widthPoints >= 72.0 && heightPoints >= 72.0) {
            const NSSize size = NSMakeSize(widthPoints, heightPoints);
            copy.paperSize = size;
            copy.orientation = widthPoints > heightPoints
                ? NSPaperOrientationLandscape
                : NSPaperOrientationPortrait;
            copy.paperSize = size;
        }
    }
    normalizePrintInfoForScoreOperation(copy);
    return copy;
}

layout::PrintSettings printSettingsFromPrintInfo(
    NSPrintInfo *printInfo,
    layout::PrintMarginsPoints marginsPoints,
    layout::PrintScalePolicy scalePolicy,
    std::optional<layout::PrintPageRange> pageRange) {
    layout::PrintSettings settings;
    settings.marginsPoints = marginsPoints;
    settings.scalePolicy = scalePolicy;
    settings.pageRange = pageRange;
    if (!printInfo) return settings;

    const NSSize paperSize = printInfo.paperSize;
    settings.paperWidthPoints = paperSize.width;
    settings.paperHeightPoints = paperSize.height;

    const NSRect rawImageable = printInfo.imageablePageBounds;
    if (std::isfinite(rawImageable.origin.x + rawImageable.origin.y + rawImageable.size.width + rawImageable.size.height) &&
        rawImageable.size.width > 0.0 && rawImageable.size.height > 0.0) {
        settings.imageablePoints = layout::topLeftImageableFromAppKit(
            paperSize.width, paperSize.height,
            layout::Rect{rawImageable.origin.x, rawImageable.origin.y, rawImageable.size.width, rawImageable.size.height});
    } else {
        settings.imageablePoints = layout::Rect{0.0, 0.0, paperSize.width, paperSize.height};
    }

    if (!settings.pageRange.has_value()) {
        NSDictionary *dict = [printInfo dictionary];
        NSNumber *allPages = dict[NSPrintAllPages];
        if (allPages && ![allPages boolValue]) {
            NSNumber *firstNum = dict[NSPrintFirstPage];
            NSNumber *lastNum = dict[NSPrintLastPage];
            const NSInteger firstVal = firstNum ? [firstNum integerValue] : 1;
            const NSInteger lastVal = lastNum ? [lastNum integerValue] : firstVal;
            settings.pageRange = layout::PrintPageRange{
                firstVal > 0 ? static_cast<std::size_t>(firstVal) : 0,
                lastVal > 0 ? static_cast<std::size_t>(lastVal) : 0
            };
        }
    }
    return settings;
}

layout::PrintResult<void> verifyRetainedFonts(
    const layout::DisplayList& list,
    const layout::CoreTextFontMetrics& fonts) {
    if (list.fonts.empty()) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::UnsupportedContent,
            TextId::PrintUnsupportedContent, "missing fonts"));
    }
    for (const auto& fontId : list.fonts) {
        CTFontRef font = fonts.copyFont(fontId, 24.0);
        if (!font) {
            return std::unexpected(makePrintError(layout::PrintErrorCode::UnsupportedContent,
                TextId::PrintUnsupportedContent, "retained font unavailable: " + fontId.postScript));
        }
        CFRelease(font);
    }
    return {};
}

layout::PrintResult<std::shared_ptr<FCPreparedPrintJob>> preparePrintJob(
    std::shared_ptr<const ScoreView> view,
    DocumentToken documentToken,
    std::uint64_t revision,
    std::uint16_t partId,
    std::string partName,
    std::string documentTitle,
    std::filesystem::path sourcePath,
    std::filesystem::path importedPath,
    std::filesystem::path nativePath,
    std::shared_ptr<std::atomic<bool>> cancelled) {
    if (!cancelled) cancelled = std::make_shared<std::atomic<bool>>(false);
    if (!view || cancelled->load()) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintInvalidLayout, "cancelled or missing score view"));
    }

    auto fonts = std::make_shared<layout::CoreTextFontMetrics>();
    layout::LayoutOptions options;
    options.cancelled = [cancelled] { return cancelled->load(); };
    auto displayList = layout::PageLayout::build(*view, *fonts, options);
    if (!displayList || cancelled->load()) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintInvalidLayout, "layout cancelled"));
    }

    auto warnings = layout::preflightDisplayList(*displayList);
    if (!warnings) return std::unexpected(warnings.error());

    auto fontCheck = verifyRetainedFonts(*displayList, *fonts);
    if (!fontCheck) return std::unexpected(fontCheck.error());

    auto job = std::make_shared<FCPreparedPrintJob>();
    job->documentToken = documentToken;
    job->revision = revision;
    job->partId = partId;
    job->partName = std::move(partName);
    job->documentTitle = std::move(documentTitle);
    job->sourcePath = std::move(sourcePath);
    job->importedPath = std::move(importedPath);
    job->nativePath = std::move(nativePath);
    job->view = std::move(view);
    job->displayList = std::move(displayList);
    job->fonts = std::move(fonts);
    job->warnings = std::move(*warnings);
    job->cancelled = std::move(cancelled);
    return job;
}

layout::PrintResult<layout::PrintPlan> planPreparedPrintJob(
    const FCPreparedPrintJob& job,
    const layout::PrintSettings& settings) {
    if (job.isCancelled() || !job.displayList || !job.fonts) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintInvalidLayout, "job cancelled or incomplete"));
    }
    auto fontCheck = verifyRetainedFonts(*job.displayList, *job.fonts);
    if (!fontCheck) return std::unexpected(fontCheck.error());
    return layout::planPrint(*job.displayList, settings);
}

layout::PrintResult<void> validatePdfDestination(
    const FCPreparedPrintJob& job,
    const std::filesystem::path& destination,
    bool allowOverwrite) {
    if (destination.empty() || destination.filename().empty()) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "empty destination"));
    }
    for (const auto* protectedPath : {&job.sourcePath, &job.importedPath, &job.nativePath}) {
        if (!protectedPath->empty() && sameOrAliasPath(destination, *protectedPath)) {
            return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintProtectedDestination, destination.string()));
        }
    }
    const fs::path parent = destination.parent_path();
    std::error_code ec;
    if (parent.empty() || !fs::exists(parent, ec) || ec || !fs::is_directory(parent, ec) || ec) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "missing parent directory"));
    }
    if (::access(parent.c_str(), W_OK | X_OK) != 0) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, "parent directory not writable"));
    }
    if (!allowOverwrite) {
        std::error_code statusEc;
        const auto status = fs::symlink_status(destination, statusEc);
        if (fs::exists(status)) {
            return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintDestinationExists, destination.filename().string(),
                {destination.filename().string()}));
        }
    }
    return {};
}

layout::PrintResult<layout::PrintPlan> writePrintJobToPDF(
    const std::shared_ptr<const FCPreparedPrintJob>& job,
    const std::filesystem::path& destination,
    const layout::PrintSettings& settings,
    bool allowOverwrite,
    const PdfWriteHook& hook) {
    if (!job || job->isCancelled()) {
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintInvalidLayout, "cancelled"));
    }
    auto plan = planPreparedPrintJob(*job, settings);
    if (!plan) return std::unexpected(plan.error());

    auto destValid = validatePdfDestination(*job, destination, allowOverwrite);
    if (!destValid) return std::unexpected(destValid.error());

    fs::path temp = destination;
    temp += ".fluidic-pdf-" + std::to_string(++sTempPdfSerial) + ".tmp";
    bool owned = false;

    try {
        probe(hook, "before-create", temp);
        if (job->isCancelled()) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintInvalidLayout, "cancelled"), true};
        }
        std::ofstream out(temp, std::ios::binary | std::ios::out | std::ios::noreplace);
        if (!out) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "cannot exclusively create temporary PDF file")};
        }
        owned = true;
        probe(hook, "before-write", temp, &out);
        probe(hook, "before-flush", temp, &out);
        out.flush();
        probe(hook, "before-close", temp, &out);
        out.close();
        probe(hook, "after-close", temp, &out);
        if (!out) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "temporary PDF stream failed")};
        }

        NSPrintInfo *opPrintInfo = copyConfiguredPrintInfo(job->view.get(), nil);
        applySettingsToPrintInfo(opPrintInfo, settings);
        opPrintInfo.jobDisposition = NSPrintSaveJob;
        NSMutableDictionary *dict = [opPrintInfo dictionary];
        dict[NSPrintJobDisposition] = NSPrintSaveJob;
        dict[NSPrintJobSavingURL] = [NSURL fileURLWithPath:FCStringWithUTF8(temp.string())];
        dict[NSPrintJobSavingFileNameExtensionHidden] = @NO;

        FCScorePrintView *printView = [[FCScorePrintView alloc] initWithJob:job settings:settings];
        NSPrintOperation *op = [NSPrintOperation printOperationWithView:printView printInfo:opPrintInfo];
        op.jobTitle = jobTitleForJob(*job);
        op.showsPrintPanel = NO;
        op.showsProgressPanel = NO;
        const BOOL ran = [op runOperation];

        if (job->isCancelled() || [printView wasCancelled]) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintInvalidLayout, "cancelled during PDF generation"), true};
        }
        if (!ran || [printView drawingError] != nil) {
            const std::string detail = [printView drawingError]
                ? std::string([[printView drawingError] UTF8String])
                : "NSPrintOperation failed";
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, detail)};
        }

        probe(hook, "before-validate", temp);
        verifyStagedPdfFile(temp, *plan);
        if (job->isCancelled()) {
            throw InternalPrintException{makePrintError(layout::PrintErrorCode::InvalidLayout,
                TextId::PrintInvalidLayout, "cancelled after validation"), true};
        }
        auto recheck = validatePdfDestination(*job, destination, true);
        if (!recheck) {
            throw InternalPrintException{recheck.error()};
        }
        probe(hook, "before-publish", destination);
        publishStagedPdfAtomically(temp, destination, allowOverwrite, owned);
        return *plan;
    } catch (const InternalPrintException& ex) {
        if (owned) {
            try {
                probe(hook, "before-remove", temp);
                std::error_code rmEc;
                fs::remove(temp, rmEc);
                if (rmEc) throw std::system_error(rmEc);
            } catch (...) {
                return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
                    TextId::PrintCleanupFailed, temp.string(), {temp.string()}));
            }
        }
        return std::unexpected(ex.error);
    } catch (const std::exception& ex) {
        if (owned) {
            try {
                probe(hook, "before-remove", temp);
                std::error_code rmEc;
                fs::remove(temp, rmEc);
                if (rmEc) throw std::system_error(rmEc);
            } catch (...) {
                return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
                    TextId::PrintCleanupFailed, temp.string(), {temp.string()}));
            }
        }
        return std::unexpected(makePrintError(layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, ex.what()));
    }
}

} // namespace finalerev::macos

@implementation FCScorePrintView {
    std::shared_ptr<const finalerev::macos::FCPreparedPrintJob> _job;
    finalerev::layout::PrintSettings _settings;
    finalerev::layout::PrintResult<finalerev::layout::PrintPlan> _fullPlan;
    finalerev::layout::PrintResult<finalerev::layout::PrintPlan> _selectedPlan;
    std::vector<NSRect> _pageRects;
    BOOL _cancelled;
    NSString *_drawingError;
}

- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                   settings:(const finalerev::layout::PrintSettings&)settings {
    if ((self = [super initWithFrame:NSMakeRect(0, 0, 612, 792)])) {
        _job = std::move(job);
        _fullPlan = std::unexpected(finalerev::layout::PrintError{});
        _selectedPlan = std::unexpected(finalerev::layout::PrintError{});
        [self updateWithSettings:settings];
    }
    return self;
}

- (BOOL)isFlipped {
    return YES;
}

- (NSString *)printJobTitle {
    if (!_job) return @"Fluidic";
    return finalerev::macos::jobTitleForJob(*_job);
}

- (void)updateWithSettings:(const finalerev::layout::PrintSettings&)settings {
    _settings = settings;
    _drawingError = nil;
    _cancelled = NO;
    _pageRects.clear();

    if (!_job) {
        _fullPlan = std::unexpected(finalerev::layout::PrintError{
            finalerev::layout::PrintErrorCode::InvalidLayout,
            TextId::PrintInvalidLayout,
            std::string(finalerev::localization::text(TextId::PrintInvalidLayout)),
            "missing job"});
        _selectedPlan = _fullPlan;
        return;
    }

    auto fullSettings = settings;
    fullSettings.pageRange = std::nullopt;
    _fullPlan = finalerev::macos::planPreparedPrintJob(*_job, fullSettings);
    _selectedPlan = finalerev::macos::planPreparedPrintJob(*_job, settings);

    if (_fullPlan) {
        double maxWidth = 0.0;
        double totalHeight = 0.0;
        _pageRects.reserve(_fullPlan->pages.size());
        for (const auto& p : _fullPlan->pages) {
            const NSRect r = NSMakeRect(0.0, totalHeight, p.sheetPoints.width, p.sheetPoints.height);
            _pageRects.push_back(r);
            maxWidth = std::max(maxWidth, p.sheetPoints.width);
            totalHeight += p.sheetPoints.height;
        }
        [self setFrameSize:NSMakeSize(std::max(1.0, maxWidth), std::max(1.0, totalHeight))];
    } else {
        [self setFrameSize:NSMakeSize(std::max(1.0, settings.paperWidthPoints), std::max(1.0, settings.paperHeightPoints))];
    }
    [self setNeedsDisplay:YES];
}

- (const finalerev::layout::PrintResult<finalerev::layout::PrintPlan>&)fullPlan {
    return _fullPlan;
}

- (const finalerev::layout::PrintResult<finalerev::layout::PrintPlan>&)selectedPlan {
    return _selectedPlan;
}

- (BOOL)wasCancelled {
    return _cancelled || (_job && _job->isCancelled());
}

- (NSString *)drawingError {
    return _drawingError;
}

- (BOOL)knowsPageRange:(NSRangePointer)range {
    if (!_job || _job->isCancelled() || !_fullPlan || !_selectedPlan || _fullPlan->pages.empty()) {
        if (range) *range = NSMakeRange(0, 0);
        if (_job && _job->isCancelled()) _cancelled = YES;
        else if (!_selectedPlan) _drawingError = FCStringWithUTF8(_selectedPlan.error().message());
        else if (!_fullPlan) _drawingError = FCStringWithUTF8(_fullPlan.error().message());
        return NO;
    }
    if (range) {
        *range = NSMakeRange(1, _fullPlan->pages.size());
    }
    return YES;
}

- (NSRect)rectForPage:(NSInteger)page {
    if (!_job || _job->isCancelled() || !_fullPlan || !_selectedPlan) return NSZeroRect;
    if (page < 1 || static_cast<std::size_t>(page) > _pageRects.size()) return NSZeroRect;
    return _pageRects[static_cast<std::size_t>(page - 1)];
}

- (NSPoint)locationOfPrintRect:(NSRect)aRect {
    (void)aRect;
    return NSZeroPoint;
}

- (void)drawPageBorderWithSize:(NSSize)borderSize {
    (void)borderSize;
}

- (BOOL)drawSourcePage:(std::size_t)sourcePage atOrigin:(NSPoint)origin inContext:(CGContextRef)context {
    if (!context || !_job || _job->isCancelled()) {
        _cancelled = YES;
        return NO;
    }
    if (!_fullPlan || !_selectedPlan || sourcePage >= _fullPlan->pages.size()) {
        _drawingError = FCStringWithUTF8(!_selectedPlan ? _selectedPlan.error().message()
            : (!_fullPlan ? _fullPlan.error().message() : std::string(finalerev::localization::text(TextId::PrintInvalidLayout))));
        return NO;
    }
    auto fontCheck = finalerev::macos::verifyRetainedFonts(*_job->displayList, *_job->fonts);
    if (!fontCheck) {
        _drawingError = FCStringWithUTF8(fontCheck.error().message());
        return NO;
    }

    const auto& placement = _fullPlan->pages[sourcePage];
    CGContextSaveGState(context);
    CGContextClipToRect(context, CGRectMake(
        origin.x + placement.clipPoints.x,
        origin.y + placement.clipPoints.y,
        placement.clipPoints.width,
        placement.clipPoints.height));
    CGContextTranslateCTM(context,
        origin.x + placement.translationPoints.x,
        origin.y + placement.translationPoints.y);
    CGContextScaleCTM(context, placement.pointsPerEvpu, placement.pointsPerEvpu);
    finalerev::macos::drawScorePage(context, *_job->displayList, placement.sourcePage, *_job->fonts);
    CGContextRestoreGState(context);
    return YES;
}

- (BOOL)drawPlannedPage:(std::size_t)plannedPageIndex inContext:(CGContextRef)context {
    if (!_selectedPlan || plannedPageIndex >= _selectedPlan->pages.size()) return NO;
    const std::size_t sourcePage = _selectedPlan->pages[plannedPageIndex].sourcePage;
    return [self drawSourcePage:sourcePage atOrigin:NSZeroPoint inContext:context];
}

- (void)drawRect:(NSRect)dirtyRect {
    if (!_job || _job->isCancelled()) {
        _cancelled = YES;
        [[NSPrintOperation currentOperation] cleanUpOperation];
        return;
    }
    if (!_fullPlan || !_selectedPlan) {
        _drawingError = FCStringWithUTF8(!_selectedPlan ? _selectedPlan.error().message() : _fullPlan.error().message());
        [[NSPrintOperation currentOperation] cleanUpOperation];
        return;
    }
    CGContextRef context = [[NSGraphicsContext currentContext] CGContext];
    if (!context) {
        _drawingError = FCText(TextId::PrintWriteFailed);
        return;
    }
    for (std::size_t i = 0; i < _pageRects.size(); ++i) {
        if (!NSIntersectsRect(dirtyRect, _pageRects[i])) continue;
        if (![self drawSourcePage:i atOrigin:_pageRects[i].origin inContext:context]) {
            [[NSPrintOperation currentOperation] cleanUpOperation];
            return;
        }
    }
}

@end

@implementation FCPrintAccessoryController {
    std::shared_ptr<const finalerev::macos::FCPreparedPrintJob> _job;
    __weak FCScorePrintView *_printView;
    finalerev::macos::FCWindowPrintSettings *_windowSettings;
    NSPopUpButton *_scalePopup;
    NSTextField *_topField, *_bottomField, *_leftField, *_rightField;
    NSTextField *_targetLabel, *_paperLabel, *_scaleSummaryLabel, *_statusLabel;
}

- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                  printView:(FCScorePrintView *)printView
             windowSettings:(finalerev::macos::FCWindowPrintSettings *)windowSettings {
    if ((self = [super initWithNibName:nil bundle:nil])) {
        _job = std::move(job);
        _printView = printView;
        _windowSettings = windowSettings;
        if (_windowSettings) {
            _scalePolicyTag = _windowSettings->scalePolicy == finalerev::layout::PrintScalePolicy::ActualSize ? 1 : 0;
            _marginTop = _windowSettings->marginsPoints.top;
            _marginBottom = _windowSettings->marginsPoints.bottom;
            _marginLeft = _windowSettings->marginsPoints.left;
            _marginRight = _windowSettings->marginsPoints.right;
        }
    }
    return self;
}

- (void)loadView {
    NSView *container = [[NSView alloc] initWithFrame:NSMakeRect(0, 0, 360, 220)];
    container.translatesAutoresizingMaskIntoConstraints = NO;

    NSString *targetDesc = _job ? finalerev::macos::jobTitleForJob(*_job) : @"Fluidic";
    _targetLabel = [NSTextField wrappingLabelWithString:FCText(TextId::PrintAccessoryTarget, {[targetDesc UTF8String]})];
    NSTextField *noticeLabel = [NSTextField wrappingLabelWithString:FCText(TextId::PrintAccessoryNotice)];
    NSTextField *pdfHintLabel = [NSTextField wrappingLabelWithString:FCText(TextId::PrintAccessoryPdfHint)];

    NSTextField *scaleTitle = [NSTextField labelWithString:FCText(TextId::PrintScalePolicy)];
    _scalePopup = [[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    _scalePopup.accessibilityLabel = FCText(TextId::PrintScalePolicy);
    [_scalePopup addItemWithTitle:FCText(TextId::PrintScaleFit)];
    _scalePopup.lastItem.tag = 0;
    [_scalePopup addItemWithTitle:FCText(TextId::PrintScaleActual)];
    _scalePopup.lastItem.tag = 1;
    [_scalePopup selectItemWithTag:_scalePolicyTag];
    _scalePopup.target = self;
    _scalePopup.action = @selector(controlChanged:);

    NSStackView *scaleRow = [NSStackView stackViewWithViews:@[scaleTitle, _scalePopup]];
    scaleRow.spacing = 8;

    auto makeMarginField = [&](TextId labelId, double value, NSTextField * __strong *outField) -> NSStackView * {
        NSTextField *lbl = [NSTextField labelWithString:FCText(labelId)];
        NSTextField *fld = [NSTextField textFieldWithString:[NSString stringWithFormat:@"%.1f", value]];
        fld.accessibilityLabel = FCText(labelId);
        fld.target = self;
        fld.action = @selector(controlChanged:);
        [fld.widthAnchor constraintEqualToConstant:64].active = YES;
        *outField = fld;
        NSStackView *pair = [NSStackView stackViewWithViews:@[lbl, fld]];
        pair.spacing = 4;
        return pair;
    };

    NSTextField *marginsHeader = [NSTextField labelWithString:FCText(TextId::PrintMargins)];
    NSStackView *marginsRow1 = [NSStackView stackViewWithViews:@[
        makeMarginField(TextId::PrintMarginTop, _marginTop, &_topField),
        makeMarginField(TextId::PrintMarginBottom, _marginBottom, &_bottomField)]];
    marginsRow1.spacing = 12;
    NSStackView *marginsRow2 = [NSStackView stackViewWithViews:@[
        makeMarginField(TextId::PrintMarginLeft, _marginLeft, &_leftField),
        makeMarginField(TextId::PrintMarginRight, _marginRight, &_rightField)]];
    marginsRow2.spacing = 12;

    _paperLabel = [NSTextField wrappingLabelWithString:@""];
    _scaleSummaryLabel = [NSTextField wrappingLabelWithString:@""];
    _statusLabel = [NSTextField wrappingLabelWithString:@""];

    NSStackView *stack = [NSStackView stackViewWithViews:@[
        _targetLabel, noticeLabel, pdfHintLabel, scaleRow,
        marginsHeader, marginsRow1, marginsRow2,
        _paperLabel, _scaleSummaryLabel, _statusLabel]];
    stack.orientation = NSUserInterfaceLayoutOrientationVertical;
    stack.alignment = NSLayoutAttributeLeading;
    stack.spacing = 6;
    stack.translatesAutoresizingMaskIntoConstraints = NO;
    [container addSubview:stack];

    [NSLayoutConstraint activateConstraints:@[
        [stack.topAnchor constraintEqualToAnchor:container.topAnchor constant:8],
        [stack.leadingAnchor constraintEqualToAnchor:container.leadingAnchor constant:12],
        [stack.trailingAnchor constraintEqualToAnchor:container.trailingAnchor constant:-12],
        [stack.bottomAnchor constraintEqualToAnchor:container.bottomAnchor constant:-8],
        [container.widthAnchor constraintGreaterThanOrEqualToConstant:340]
    ]];

    self.view = container;
    [self refreshPlanAndSummary];
}

- (IBAction)controlChanged:(id)sender {
    (void)sender;
    if (_scalePopup) self.scalePolicyTag = _scalePopup.selectedItem.tag;
    if (_topField) self.marginTop = _topField.doubleValue;
    if (_bottomField) self.marginBottom = _bottomField.doubleValue;
    if (_leftField) self.marginLeft = _leftField.doubleValue;
    if (_rightField) self.marginRight = _rightField.doubleValue;
    [self refreshPlanAndSummary];
}

- (finalerev::layout::PrintSettings)currentSettingsForPrintInfo:(NSPrintInfo *)printInfo {
    const auto policy = self.scalePolicyTag == 1
        ? finalerev::layout::PrintScalePolicy::ActualSize
        : finalerev::layout::PrintScalePolicy::FitToPrintableArea;
    const finalerev::layout::PrintMarginsPoints margins{
        self.marginTop, self.marginBottom, self.marginLeft, self.marginRight};
    return finalerev::macos::printSettingsFromPrintInfo(printInfo, margins, policy);
}

- (void)refreshPlanAndSummary {
    NSPrintInfo *info = [self representedObject];
    if (!info && _windowSettings) info = _windowSettings->printInfo;
    const auto settings = [self currentSettingsForPrintInfo:info];
    FCScorePrintView *view = _printView;
    if (view) {
        [view updateWithSettings:settings];
    }
    if (_paperLabel) {
        _paperLabel.stringValue = FCText(TextId::PrintPaperValue,
            {std::round(settings.paperWidthPoints), std::round(settings.paperHeightPoints)});
    }
    if (view && [view selectedPlan]) {
        const auto& plan = *[view selectedPlan];
        if (_scaleSummaryLabel) {
            const auto policyId = self.scalePolicyTag == 1 ? TextId::PrintScaleActual : TextId::PrintScaleFit;
            _scaleSummaryLabel.stringValue = FCText(TextId::PrintScaleSummary,
                {finalerev::localization::text(policyId), plan.minScaleFactor});
        }
        if (_statusLabel) _statusLabel.stringValue = @"";
    } else if (view && ![view selectedPlan]) {
        if (_scaleSummaryLabel) _scaleSummaryLabel.stringValue = @"";
        if (_statusLabel) _statusLabel.stringValue = FCStringWithUTF8([view selectedPlan].error().message());
    }
}

- (void)setRepresentedObject:(id)representedObject {
    [super setRepresentedObject:representedObject];
    [self refreshPlanAndSummary];
}

- (NSSet<NSString *> *)keyPathsForValuesAffectingPreview {
    return [NSSet setWithObjects:@"scalePolicyTag", @"marginTop", @"marginBottom", @"marginLeft", @"marginRight", nil];
}

- (NSArray<NSDictionary<NSPrintPanelAccessorySummaryKey, NSString *> *> *)localizedSummaryItems {
    [self refreshPlanAndSummary];
    NSPrintInfo *info = [self representedObject];
    if (!info && _windowSettings) info = _windowSettings->printInfo;
    const auto settings = [self currentSettingsForPrintInfo:info];
    const auto policyId = self.scalePolicyTag == 1 ? TextId::PrintScaleActual : TextId::PrintScaleFit;
    NSString *scaleText = FCText(policyId);
    FCScorePrintView *view = _printView;
    if (view && [view selectedPlan]) {
        scaleText = FCText(TextId::PrintScaleSummary,
            {finalerev::localization::text(policyId), [view selectedPlan]->minScaleFactor});
    }
    NSString *paperText = FCText(TextId::PrintPaperValue,
        {std::round(settings.paperWidthPoints), std::round(settings.paperHeightPoints)});
    return @[
        @{
            NSPrintPanelAccessorySummaryItemNameKey: FCText(TextId::PrintScalePolicy),
            NSPrintPanelAccessorySummaryItemDescriptionKey: scaleText ?: @""
        },
        @{
            NSPrintPanelAccessorySummaryItemNameKey: FCText(TextId::PrintPaperSummary),
            NSPrintPanelAccessorySummaryItemDescriptionKey: paperText ?: @""
        }
    ];
}

@end

// Private guarded panel adapters and interactive session coordinator.
@interface FCPrintSessionCoordinator : NSObject
@property(nonatomic, assign) BOOL userCancelled;
@property(nonatomic, assign) BOOL hasDestinationReceipt;
@property(nonatomic, assign) BOOL allowOverwrite;
@property(nonatomic, assign) BOOL ownedTempFile;
- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                  printView:(FCScorePrintView *)printView
                  accessory:(FCPrintAccessoryController *)accessory
                  printInfo:(NSPrintInfo *)printInfo
             windowSettings:(finalerev::macos::FCWindowPrintSettings *)windowSettings
                 completion:(void (^)(bool completed, bool cancelled, std::optional<finalerev::layout::PrintError> error))completion;
- (BOOL)validateAndStageForPrintInfo:(NSPrintInfo *)printInfo explicitURL:(NSURL *)explicitURL;
- (void)cleanupStagedTempIfOwned;
- (void)recordError:(finalerev::layout::PrintError)error;
- (void)printOperationDidRun:(NSPrintOperation *)operation success:(BOOL)success contextInfo:(void *)contextInfo;
@end

@interface FCGuardedPrintPanel : NSPrintPanel
@property(nonatomic, weak) FCPrintSessionCoordinator *coordinator;
@end

@interface FCGuardedPDFPanel : NSPDFPanel
@property(nonatomic, weak) FCPrintSessionCoordinator *coordinator;
@property(nonatomic, weak) NSPrintInfo *operationPrintInfo;
@end

@implementation FCGuardedPrintPanel
- (void)beginSheetUsingPrintInfo:(NSPrintInfo *)printInfo
                        onWindow:(NSWindow *)parentWindow
               completionHandler:(void (^)(NSPrintPanelResult))handler {
    FCPrintSessionCoordinator *coord = self.coordinator;
    [super beginSheetUsingPrintInfo:printInfo onWindow:parentWindow completionHandler:^(NSPrintPanelResult result) {
        if (result != NSPrintPanelResultCancelled && coord) {
            NSURL *saveURL = [printInfo dictionary][NSPrintJobSavingURL];
            const BOOL isSaveJob = [[printInfo jobDisposition] isEqualToString:NSPrintSaveJob];
            if (isSaveJob && saveURL != nil) {
                if (![coord validateAndStageForPrintInfo:printInfo explicitURL:saveURL]) {
                    handler(NSPrintPanelResultCancelled);
                    return;
                }
            } else {
                if (![coord validateAndStageForPrintInfo:printInfo explicitURL:nil]) {
                    handler(NSPrintPanelResultCancelled);
                    return;
                }
            }
        } else if (result == NSPrintPanelResultCancelled && coord) {
            coord.userCancelled = YES;
        }
        handler(result);
    }];
}
@end

@implementation FCGuardedPDFPanel
- (void)beginSheetWithPDFInfo:(NSPDFInfo *)pdfInfo
               modalForWindow:(NSWindow *)docWindow
            completionHandler:(void (^)(NSInteger))completionHandler {
    pdfInfo.fileExtensionHidden = NO;
    FCPrintSessionCoordinator *coord = self.coordinator;
    NSPrintInfo *printInfo = self.operationPrintInfo;
    [super beginSheetWithPDFInfo:pdfInfo modalForWindow:docWindow completionHandler:^(NSInteger result) {
        if (result != 0 && coord) {
            NSURL *chosenURL = pdfInfo.URL;
            if (!chosenURL || ![coord validateAndStageForPrintInfo:printInfo explicitURL:chosenURL]) {
                completionHandler(0);
                return;
            }
            NSURL *stagedURL = [printInfo dictionary][NSPrintJobSavingURL];
            if (stagedURL) pdfInfo.URL = stagedURL;
            completionHandler(result);
        } else {
            if (coord) coord.userCancelled = YES;
            completionHandler(0);
        }
    }];
}
@end

@implementation FCPrintSessionCoordinator {
    std::shared_ptr<const finalerev::macos::FCPreparedPrintJob> _job;
    FCScorePrintView *_printView;
    FCPrintAccessoryController *_accessory;
    NSPrintInfo *_operationPrintInfo;
    finalerev::macos::FCWindowPrintSettings *_windowSettings;
    void (^_completion)(bool completed, bool cancelled, std::optional<finalerev::layout::PrintError> error);
    std::filesystem::path _finalDestination;
    std::filesystem::path _stagedTempPath;
    std::optional<finalerev::layout::PrintPlan> _validatedPlan;
    std::optional<finalerev::layout::PrintError> _capturedError;
    BOOL _completedOnce;
}

- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                  printView:(FCScorePrintView *)printView
                  accessory:(FCPrintAccessoryController *)accessory
                  printInfo:(NSPrintInfo *)printInfo
             windowSettings:(finalerev::macos::FCWindowPrintSettings *)windowSettings
                 completion:(void (^)(bool completed, bool cancelled, std::optional<finalerev::layout::PrintError> error))completion {
    if ((self = [super init])) {
        _job = std::move(job);
        _printView = printView;
        _accessory = accessory;
        _operationPrintInfo = printInfo;
        _windowSettings = windowSettings;
        _completion = [completion copy];
    }
    return self;
}

- (void)recordError:(finalerev::layout::PrintError)error {
    _capturedError = std::move(error);
}

- (void)cleanupStagedTempIfOwned {
    if (self.ownedTempFile && !_stagedTempPath.empty()) {
        std::error_code ec;
        std::filesystem::remove(_stagedTempPath, ec);
        self.ownedTempFile = NO;
        if (ec && !_capturedError.has_value()) {
            _capturedError = finalerev::macos::makePrintError(
                finalerev::layout::PrintErrorCode::InvalidLayout,
                TextId::PrintCleanupFailed, _stagedTempPath.string(), {_stagedTempPath.string()});
        }
    }
}

- (BOOL)validateAndStageForPrintInfo:(NSPrintInfo *)printInfo explicitURL:(NSURL *)explicitURL {
    if (!_job || _job->isCancelled()) {
        self.userCancelled = YES;
        return NO;
    }
    NSPrintInfo *info = printInfo ?: _operationPrintInfo;
    const auto settings = [_accessory currentSettingsForPrintInfo:info];
    [_printView updateWithSettings:settings];
    const auto& planRes = [_printView selectedPlan];
    if (!planRes) {
        [self recordError:planRes.error()];
        return NO;
    }
    _validatedPlan = *planRes;
    finalerev::macos::normalizePrintInfoForScoreOperation(info);

    if (explicitURL != nil) {
        if (!explicitURL.isFileURL) {
            [self recordError:finalerev::macos::makePrintError(
                finalerev::layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "non-file destination URL")];
            return NO;
        }
        const std::filesystem::path dest(explicitURL.fileSystemRepresentation);
        std::error_code statusEc;
        const bool existedAtConfirmation = std::filesystem::exists(std::filesystem::symlink_status(dest, statusEc));
        auto valid = finalerev::macos::validatePdfDestination(*_job, dest, existedAtConfirmation);
        if (!valid) {
            [self recordError:valid.error()];
            return NO;
        }
        [self cleanupStagedTempIfOwned];
        std::filesystem::path temp = dest;
        temp += ".fluidic-pdf-" + std::to_string(++finalerev::macos::sTempPdfSerial) + ".tmp";
        std::ofstream out(temp, std::ios::binary | std::ios::out | std::ios::noreplace);
        if (!out) {
            [self recordError:finalerev::macos::makePrintError(
                finalerev::layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "cannot exclusively create temporary PDF file")];
            return NO;
        }
        out.close();
        if (!out) {
            std::error_code rmEc;
            std::filesystem::remove(temp, rmEc);
            [self recordError:finalerev::macos::makePrintError(
                finalerev::layout::PrintErrorCode::InvalidLayout,
                TextId::PrintWriteFailed, "cannot close temporary PDF file")];
            return NO;
        }
        _finalDestination = dest;
        _stagedTempPath = temp;
        self.ownedTempFile = YES;
        self.allowOverwrite = existedAtConfirmation;
        self.hasDestinationReceipt = YES;

        NSURL *tempURL = [NSURL fileURLWithPath:FCStringWithUTF8(temp.string())];
        [info dictionary][NSPrintJobSavingURL] = tempURL;
        [info dictionary][NSPrintJobSavingFileNameExtensionHidden] = @NO;
    }
    return YES;
}

- (void)printOperationDidRun:(NSPrintOperation *)operation success:(BOOL)success contextInfo:(void *)contextInfo {
    FCPrintSessionCoordinator *retainedSelf = contextInfo ? (__bridge_transfer FCPrintSessionCoordinator *)contextInfo : nil;
    (void)retainedSelf;
    if (_completedOnce) return;
    _completedOnce = YES;
    finalerev::macos::sActiveModalPrintSession = false;

    bool finalSuccess = false;
    bool finalCancelled = self.userCancelled || [_printView wasCancelled] || (_job && _job->isCancelled());

    try {
        const BOOL isSaveJob = [[[operation printInfo] jobDisposition] isEqualToString:NSPrintSaveJob];
        if (!finalCancelled && !_capturedError.has_value() && success && [_printView drawingError] == nil) {
            if (isSaveJob) {
                if (!self.hasDestinationReceipt || !self.ownedTempFile || !_validatedPlan.has_value()) {
                    throw finalerev::macos::InternalPrintException{
                        finalerev::macos::makePrintError(finalerev::layout::PrintErrorCode::InvalidLayout,
                            TextId::PrintWriteFailed, "missing guarded PDF destination receipt")};
                }
                finalerev::macos::verifyStagedPdfFile(_stagedTempPath, *_validatedPlan);
                auto recheck = finalerev::macos::validatePdfDestination(*_job, _finalDestination, true);
                if (!recheck) throw finalerev::macos::InternalPrintException{recheck.error()};
                bool owned = self.ownedTempFile;
                finalerev::macos::publishStagedPdfAtomically(_stagedTempPath, _finalDestination, self.allowOverwrite, owned);
                self.ownedTempFile = owned;
            }
            finalSuccess = true;
            if (_windowSettings) {
                const auto acceptedSettings = [_accessory currentSettingsForPrintInfo:[operation printInfo]];
                _windowSettings->marginsPoints = acceptedSettings.marginsPoints;
                _windowSettings->scalePolicy = acceptedSettings.scalePolicy;
                _windowSettings->printInfo = finalerev::macos::copyConfiguredPrintInfo(_job ? _job->view.get() : nullptr, [operation printInfo]);
            }
        } else if (!finalCancelled && !_capturedError.has_value()) {
            if ([_printView drawingError] != nil) {
                _capturedError = finalerev::macos::makePrintError(
                    finalerev::layout::PrintErrorCode::InvalidLayout,
                    TextId::PrintWriteFailed, [[_printView drawingError] UTF8String]);
            } else {
                finalCancelled = true;
            }
        }
    } catch (const finalerev::macos::InternalPrintException& ex) {
        _capturedError = ex.error;
        finalSuccess = false;
    } catch (const std::exception& ex) {
        _capturedError = finalerev::macos::makePrintError(
            finalerev::layout::PrintErrorCode::InvalidLayout,
            TextId::PrintWriteFailed, ex.what());
        finalSuccess = false;
    }

    [self cleanupStagedTempIfOwned];

    if (!finalSuccess && !finalCancelled && _capturedError.has_value()) {
        NSAlert *alert = [[NSAlert alloc] init];
        alert.messageText = FCText(TextId::PrintFailedTitle);
        alert.informativeText = FCStringWithUTF8(_capturedError->message());
        [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
        [alert runModal];
    }

    if (_completion) {
        _completion(finalSuccess, finalCancelled, _capturedError);
    }
}

@end

namespace finalerev::macos {

void runInteractivePrintSheet(
    NSWindow *window,
    const std::shared_ptr<const FCPreparedPrintJob>& job,
    FCWindowPrintSettings& windowSettings,
    void (^completion)(bool completed, bool cancelled, std::optional<layout::PrintError> error)) {
    if (!window || !job || job->isCancelled() || sActiveModalPrintSession) {
        if (completion) {
            completion(false, job && job->isCancelled(),
                makePrintError(layout::PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "invalid print session"));
        }
        return;
    }

    if (!job->warnings.empty()) {
        std::string details;
        for (const auto& w : job->warnings) {
            if (!details.empty()) details += "\n";
            details += w.message();
        }
        NSAlert *warnAlert = [[NSAlert alloc] init];
        warnAlert.messageText = FCText(TextId::PrintWarningTitle);
        warnAlert.informativeText = FCText(TextId::PrintWarningDetails, {details});
        [warnAlert addButtonWithTitle:FCText(TextId::ButtonContinue)];
        [warnAlert addButtonWithTitle:FCText(TextId::ButtonCancel)];
        if ([warnAlert runModal] != NSAlertFirstButtonReturn || job->isCancelled()) {
            if (completion) completion(false, true, std::nullopt);
            return;
        }
    }

    NSPrintInfo *jobPrintInfo = copyConfiguredPrintInfo(job->view.get(), windowSettings.printInfo);
    const auto initialSettings = printSettingsFromPrintInfo(
        jobPrintInfo, windowSettings.marginsPoints, windowSettings.scalePolicy);
    FCScorePrintView *printView = [[FCScorePrintView alloc] initWithJob:job settings:initialSettings];
    FCPrintAccessoryController *accessory = [[FCPrintAccessoryController alloc]
        initWithJob:job printView:printView windowSettings:&windowSettings];

    NSPrintOperation *op = [NSPrintOperation printOperationWithView:printView printInfo:jobPrintInfo];
    op.jobTitle = jobTitleForJob(*job);
    op.showsPrintPanel = YES;
    op.showsProgressPanel = YES;

    FCPrintSessionCoordinator *coordinator = [[FCPrintSessionCoordinator alloc]
        initWithJob:job printView:printView accessory:accessory printInfo:jobPrintInfo
        windowSettings:&windowSettings completion:completion];

    FCGuardedPrintPanel *printPanel = [[FCGuardedPrintPanel alloc] init];
    printPanel.coordinator = coordinator;
    printPanel.options = NSPrintPanelShowsCopies | NSPrintPanelShowsPageRange |
                         NSPrintPanelShowsPaperSize | NSPrintPanelShowsOrientation |
                         NSPrintPanelShowsPreview;
    [printPanel addAccessoryController:accessory];
    op.printPanel = printPanel;

    FCGuardedPDFPanel *pdfPanel = [[FCGuardedPDFPanel alloc] init];
    pdfPanel.coordinator = coordinator;
    pdfPanel.operationPrintInfo = jobPrintInfo;
    op.PDFPanel = pdfPanel;

    sActiveModalPrintSession = true;
    [op runOperationModalForWindow:window
                          delegate:coordinator
                    didRunSelector:@selector(printOperationDidRun:success:contextInfo:)
                       contextInfo:(__bridge_retained void *)coordinator];
}

void runInteractivePageSetupSheet(
    NSWindow *window,
    const ScoreView *view,
    FCWindowPrintSettings& windowSettings,
    void (^completion)(bool accepted)) {
    if (!window || sActiveModalPrintSession) {
        if (completion) completion(false);
        return;
    }
    NSPrintInfo *candidate = copyConfiguredPrintInfo(view, windowSettings.printInfo);
    NSPageLayout *pageLayout = [NSPageLayout pageLayout];
    sActiveModalPrintSession = true;
    [pageLayout beginSheetUsingPrintInfo:candidate onWindow:window completionHandler:^(NSPageLayoutResult result) {
        sActiveModalPrintSession = false;
        const bool accepted = (static_cast<NSInteger>(result) == NSModalResponseOK);
        if (accepted) {
            windowSettings.printInfo = copyConfiguredPrintInfo(view, candidate);
        }
        if (completion) completion(accepted);
    }];
}

} // namespace finalerev::macos
