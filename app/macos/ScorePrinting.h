#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include "PrintLayout.h"
#include "CoreTextFontMetrics.h"
#include <filesystem>
#include <memory>
#include <string>
#include <vector>

// Immutable per-job snapshot. The job retains the display list and the exact
// measured font provider for its whole life; it never references the mutable
// document, its history, or the window controller.
struct FCPrintJobData {
    std::shared_ptr<const finalerev::layout::DisplayList> list;
    std::shared_ptr<finalerev::layout::CoreTextFontMetrics> fonts;
    finalerev::layout::PrintSettings settings;
    std::string title, outputName;
    std::vector<std::filesystem::path> protectedPaths;
};

@interface ScorePrinting : NSObject
+ (instancetype)jobWithData:(FCPrintJobData)data;
- (NSPrintInfo *)printInfo;
// Interactive Print-panel operation (native preview, range, paper and the
// panel's own Save as PDF action remain AppKit's).
- (NSPrintOperation *)printOperation;
// Programmatic PDF: staged to an exclusively created sibling temp file,
// verified with CGPDFDocument, then published. Create-only unless
// overwrite is YES (native-panel-confirmed destinations only).
- (BOOL)writePDFToURL:(NSURL *)url overwrite:(BOOL)overwrite error:(NSString **)error;
@end
