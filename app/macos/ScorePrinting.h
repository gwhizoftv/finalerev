#pragma once
#import <AppKit/AppKit.h>
#include "PrintLayout.h"
#include "CoreTextFontMetrics.h"
#include "PageLayout.h"
#include <filesystem>

struct FCPrintJob {
    std::shared_ptr<const finalerev::ScoreView> projection;
    std::shared_ptr<const finalerev::layout::DisplayList> display;
    std::shared_ptr<finalerev::layout::CoreTextFontMetrics> fonts;
    std::vector<std::filesystem::path> protectedPaths;
    std::string title;
};
using FCPrintJobResult=std::expected<std::shared_ptr<const FCPrintJob>,finalerev::layout::PrintError>;
FCPrintJobResult FCPreparePrintJob(std::shared_ptr<const finalerev::ScoreView>,std::string,
    std::vector<std::filesystem::path>,const finalerev::layout::LayoutOptions& = {});
NSPrintInfo* FCPrintInfoForJob(const FCPrintJob&,NSPrintInfo* preferences=nil);
// Page Setup and printing share the same initial oriented paper, in points.
NSPrintInfo* FCPrintInfoForPaper(NSSize,NSPrintInfo* preferences=nil);
finalerev::layout::PrintSettings FCPrintSettings(NSPrintInfo*,bool selectedRange=false);
// Main thread only, create-only; no panel replacement authorization can be forged here.
BOOL FCWriteScorePDF(std::shared_ptr<const FCPrintJob>,NSPrintInfo*,NSURL*,NSString** error);
@interface FCScorePrintSession : NSObject
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job preferences:(NSPrintInfo*)preferences;
- (void)runForWindow:(NSWindow*)window completion:(void (^)(BOOL,NSPrintInfo*,NSString*))completion;
@end
