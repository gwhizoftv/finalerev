#pragma once
#import <AppKit/AppKit.h>
#include "CoreTextFontMetrics.h"
#include "PrintLayout.h"
#include "ScoreView.h"
#include <filesystem>
#include <functional>

// One immutable output job captured from a single document revision: the
// projection, its layout and the fonts that measured it. A job never refers to
// the live document, its history or a window, so it remains valid if the
// document changes or closes while a panel or operation is open.
struct FCPrintJob {
    std::shared_ptr<const finalerev::ScoreView> view;
    std::shared_ptr<const finalerev::layout::DisplayList> list;
    std::shared_ptr<const finalerev::layout::CoreTextFontMetrics> fonts;
    std::vector<finalerev::LayoutDiagnostic> notices; // allowed; require acknowledgement
    std::string title;                                // document — score or part
    std::vector<std::filesystem::path> protectedPaths; // source, imported and native files
};
using FCPrintJobResult = finalerev::layout::PrintResult<std::shared_ptr<const FCPrintJob>>;

// Lays out the captured projection with a job-owned font provider and applies
// the output eligibility policy. Safe off the main thread. A cancelled build
// returns EditCancelled.
FCPrintJobResult FCPreparePrintJob(std::shared_ptr<const finalerev::ScoreView> view, std::string title,
    std::vector<std::filesystem::path> protectedPaths, std::function<bool()> cancelled = {});

// Per-window ephemeral output settings. The first logical page sets the initial
// paper and orientation; AppKit's own scaling, margins, centering, pagination
// and header/footer are neutralized because the plan owns placement.
NSPrintInfo *FCNewPrintInfo(const finalerev::layout::DisplayList& list);
// Clears job-only state (range, copies, destination, disposition).
void FCResetPrintJobState(NSPrintInfo *info);
finalerev::layout::PrintSheet FCPrintSheet(NSPrintInfo *info);

enum class FCOutputStatus { Succeeded, Cancelled, Failed };
struct FCOutputResult { FCOutputStatus status{FCOutputStatus::Failed}; BOOL pdf{}; NSString *message; };

// Interactive Print: native panel with preview, page range, paper and
// orientation, plus an accessory for scaling and output margins. Saving a PDF
// from the panel is redirected to a staged file and published only after
// verification. `completion` runs once on the main thread.
void FCRunPrintPanel(std::shared_ptr<const FCPrintJob> job, NSPrintInfo *info, NSWindow *window,
    void (^completion)(FCOutputResult result, NSPrintInfo *settings));

// Panel-free create-only PDF through the same view, staging and verification.
// `range` uses one-based inclusive pages; {0,0} writes every page.
FCOutputResult FCWritePDF(std::shared_ptr<const FCPrintJob> job, NSPrintInfo *settings,
    finalerev::layout::PrintRange range, NSURL *destination);
