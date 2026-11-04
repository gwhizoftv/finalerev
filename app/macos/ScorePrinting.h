#pragma once
#import <AppKit/AppKit.h>
#include <atomic>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <vector>
#include "CoreTextFontMetrics.h"
#include "DisplayList.h"
#include "MusicDocument.h"
#include "PrintLayout.h"
#include "ScoreView.h"

namespace finalerev::macos {

struct FCWindowPrintSettings {
    NSPrintInfo *printInfo = nil;
    layout::PrintMarginsPoints marginsPoints{};
    layout::PrintScalePolicy scalePolicy{layout::PrintScalePolicy::FitToPrintableArea};
};

struct FCPreparedPrintJob {
    DocumentToken documentToken{};
    std::uint64_t revision{};
    std::uint16_t partId{};
    std::string partName;
    std::string documentTitle;
    std::filesystem::path sourcePath;
    std::filesystem::path importedPath;
    std::filesystem::path nativePath;
    std::shared_ptr<const ScoreView> view;
    std::shared_ptr<const layout::DisplayList> displayList;
    std::shared_ptr<layout::CoreTextFontMetrics> fonts;
    std::vector<LayoutDiagnostic> warnings;
    std::shared_ptr<std::atomic<bool>> cancelled;

    bool isCancelled() const noexcept {
        return cancelled && cancelled->load();
    }
};

using PdfWriteHook = std::function<void(std::string_view phase, const std::filesystem::path& path, std::ofstream* stream)>;

NSPrintInfo *copyConfiguredPrintInfo(const ScoreView *view, NSPrintInfo *existing = nil);

layout::PrintSettings printSettingsFromPrintInfo(
    NSPrintInfo *printInfo,
    layout::PrintMarginsPoints marginsPoints,
    layout::PrintScalePolicy scalePolicy,
    std::optional<layout::PrintPageRange> pageRange = std::nullopt);

layout::PrintResult<void> verifyRetainedFonts(
    const layout::DisplayList& list,
    const layout::CoreTextFontMetrics& fonts);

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
    std::shared_ptr<std::atomic<bool>> cancelled = {});

layout::PrintResult<layout::PrintPlan> planPreparedPrintJob(
    const FCPreparedPrintJob& job,
    const layout::PrintSettings& settings);

layout::PrintResult<void> validatePdfDestination(
    const FCPreparedPrintJob& job,
    const std::filesystem::path& destination,
    bool allowOverwrite);

layout::PrintResult<layout::PrintPlan> writePrintJobToPDF(
    const std::shared_ptr<const FCPreparedPrintJob>& job,
    const std::filesystem::path& destination,
    const layout::PrintSettings& settings,
    bool allowOverwrite = false,
    const PdfWriteHook& hook = {});

void runInteractivePrintSheet(
    NSWindow *window,
    const std::shared_ptr<const FCPreparedPrintJob>& job,
    FCWindowPrintSettings& windowSettings,
    void (^completion)(bool completed, bool cancelled, std::optional<layout::PrintError> error));

void runInteractivePageSetupSheet(
    NSWindow *window,
    const ScoreView *view,
    FCWindowPrintSettings& windowSettings,
    void (^completion)(bool accepted));

} // namespace finalerev::macos

@interface FCScorePrintView : NSView
- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                   settings:(const finalerev::layout::PrintSettings&)settings;
- (void)updateWithSettings:(const finalerev::layout::PrintSettings&)settings;
- (const finalerev::layout::PrintResult<finalerev::layout::PrintPlan>&)fullPlan;
- (const finalerev::layout::PrintResult<finalerev::layout::PrintPlan>&)selectedPlan;
- (BOOL)wasCancelled;
- (NSString *)drawingError;
- (BOOL)drawPlannedPage:(std::size_t)plannedPageIndex inContext:(CGContextRef)context;
@end

@interface FCPrintAccessoryController : NSViewController <NSPrintPanelAccessorizing>
@property(nonatomic, assign) NSInteger scalePolicyTag;
@property(nonatomic, assign) double marginTop;
@property(nonatomic, assign) double marginBottom;
@property(nonatomic, assign) double marginLeft;
@property(nonatomic, assign) double marginRight;
- (instancetype)initWithJob:(std::shared_ptr<const finalerev::macos::FCPreparedPrintJob>)job
                  printView:(FCScorePrintView *)printView
             windowSettings:(finalerev::macos::FCWindowPrintSettings *)windowSettings;
- (finalerev::layout::PrintSettings)currentSettingsForPrintInfo:(NSPrintInfo *)printInfo;
@end
