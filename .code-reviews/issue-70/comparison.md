## Comparison

Bound implementation pins compared for Issue #70 (Stage 5C — macOS printing and PDF output):

- `muse`: `64055a4b0318368ffe9941fb98675ba9bbc8422f`
- `claude`: `48f846efca69175c32aca758083b7005f58583d1`
- `antigravity`: `05f9f08e0bc47614b294bf66040fab59bea3bcd0`
- `codex`: `9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`

All four implementations stay within the approved 28-file scope (`scopeHash: a402bf4cb0a531881ab98e02c3f3a7f414fb77cc1b62c01f7816e94f6f80bb28`, baseline `0d60c9136cfe3c29e9e636a345be65e5b06cbf66`, selected plan `ea7a703bd1a9572c4b2d3af0f0d28404b54f8f3e`, and approved `app/layout/SystemLayout.cpp` amendment `f34c8583035c1fe66748b9c84beec9e4cba91fcd`), pass coordinator verification (`6/6` CTest suites, dependency verification, and source-tree checks), reuse the shared `PageLayout::build` / `DisplayList` / CoreText-CoreGraphics rendering pipeline (`ScoreDrawing`), avoid unnecessary files or speculative abstractions, and extend the existing `tests/MusicDocumentTests.cpp` and `tests/MacEditingTests.mm` harnesses.

## Findings

### `muse` (`64055a4b0318368ffe9941fb98675ba9bbc8422f`)

1. **`app/macos/MusicWindowController.mm:336-352`, `app/macos/MusicWindowController.mm:388-401`, and `app/macos/ScorePrinting.mm:92-100`**
   - **Rule**: `File > Page Setup…` (`runPageLayout:`), `File > Print…` (`printDocument:`), and `exportPDFToURL:` must share the window's `NSPrintInfo` paper size and orientation, and background blocks on `_layoutQueue` must not construct AppKit objects (`ScorePrinting`) or dereference `weakSelf` without a nil guard.
   - **Concrete failure**: `runPageLayout:` (`app/macos/MusicWindowController.mm:410-423`) edits `MusicWindowController->_printInfo`, but `makePrintJobFirst:last:scaling:margins:` (`app/macos/MusicWindowController.mm:336-352`) ignores `_printInfo` completely, initializes `job.settings` from the score's page 1 EVPU bounds (`page.bounds.width / 4.0`, `page.bounds.height / 4.0`), and `-[ScorePrinting printInfo]` (`app/macos/ScorePrinting.mm:92-100`) allocates a brand-new `[[NSPrintInfo alloc] init]` from `_job.settings.paper`. Consequently, changing paper size or orientation in `File > Page Setup…` has no effect on subsequent `File > Print…` or `exportPDFToURL:` calls. In addition, `printDocument:` (`app/macos/MusicWindowController.mm:388-392`) calls `[strong makePrintJobFirst:1 last:0 ...]` inside `dispatch_async(_layoutQueue, ...)` without checking `if (!strong) return;` and constructs `[[ScorePrinting alloc] init]` on the background queue.
   - **Smallest illustrative test**:
     ```objc
     [controller.printInfo setPaperSize:NSMakeSize(792.0, 612.0)];
     [controller.printInfo setOrientation:NSPaperOrientationLandscape];
     NSString *err = nil;
     assert([controller exportPDFToURL:pdfURL firstPage:1 lastPage:1
                               scaling:finalerev::layout::PrintScalingMode::FitToPrintableArea
                               margins:{} errorMessage:&err]);
     CGPDFDocumentRef doc = CGPDFDocumentCreateWithURL((__bridge CFURLRef)pdfURL);
     CGRect mediaBox = CGPDFPageGetBoxRect(CGPDFDocumentGetPage(doc, 1), kCGPDFMediaBox);
     assert(std::abs(mediaBox.size.width - 792.0) < 0.5 && std::abs(mediaBox.size.height - 612.0) < 0.5);
     ```

2. **`app/macos/ScorePrinting.mm:22-42` (`-[FCScorePrintView rectForPage:]`, `-[FCScorePrintView drawRect:]`) and `app/macos/ScorePrinting.mm:68-76` (`-[FCPrintAccessory scalingChanged:]`)**
   - **Rule**: `FCScorePrintView` must recompute `PrintPlan` placements against `NSPrintOperation.currentOperation.printInfo` when paper size, orientation, or scaling changes in the native Print panel, and switching to `ActualSize` when a page overflows must block printing rather than leaving a stale `FitToPrintableArea` plan active.
   - **Concrete failure**: `FCScorePrintView` stores `_plan` once before `NSPrintOperation` begins (`app/macos/ScorePrinting.mm:109`) and `rectForPage:` / `drawRect:` (`app/macos/ScorePrinting.mm:22-42`) never read `NSPrintOperation.currentOperation.printInfo`. If the user changes paper size or orientation in the native Print panel, output still uses the initial `_plan` dimensions. Furthermore, when the user switches the accessory popup to `ActualSize` on a score whose page exceeds the printable area (`app/macos/ScorePrinting.mm:68-75`), `planPrint` returns an error, `_statusField` displays the error string, `_printView.plan` remains set to the old `FitToPrintableArea` plan, and clicking Print succeeds and outputs the stale fit-scaled plan instead of refusing the clipped `ActualSize` job.
   - **Smallest illustrative test**:
     ```objc
     ScorePrinting *printing = [controller makePrintJobFirst:1 last:1
         scaling:finalerev::layout::PrintScalingMode::FitToPrintableArea
         margins:{200.0, 200.0, 200.0, 200.0} errorMessage:&err];
     NSPrintOperation *op = [printing printOperation];
     op.printInfo.paperSize = NSMakeSize(792.0, 612.0);
     NSRect pageRect = [op.view rectForPage:1];
     assert(std::abs(pageRect.size.width - 792.0) < 0.5);
     ```

3. **`app/layout/PrintLayout.cpp:49-52` and `app/macos/MusicWindowController.mm:348-352`, `app/macos/MusicWindowController.mm:393-404`**
   - **Rule**: Allowed partial/normalization layout diagnostics (`LayoutFontSubstitution`, `LayoutTextFontSubstitution`, `LayoutReflow`) must require explicit user confirmation before interactive printing proceeds, while blocking diagnostics abort output.
   - **Concrete failure**: `planPrint` (`app/layout/PrintLayout.cpp:50`) copies allowed diagnostics into `plan.warnings`, but `makePrintJobFirst:` (`app/macos/MusicWindowController.mm:350`), `printDocument:` (`app/macos/MusicWindowController.mm:398`), and `writePDFToURL:` (`app/macos/ScorePrinting.mm:140`) never inspect `plan->warnings` or prompt the user. Scores with `LayoutReflow` or font substitution diagnostics print silently without user acknowledgement.
   - **Smallest illustrative test**:
     ```cpp
     DisplayList list = makeValidSinglePageList();
     list.status = LayoutStatus::Partial;
     list.diagnostics.push_back({DiagnosticSeverity::Warning, TextId::LayoutReflow, {}, "reflow"});
     auto plan = planPrint(list, {});
     assert(plan.has_value() && !plan->warnings.empty());
     // Verify controller print preflight gates on !plan->warnings.empty() before starting NSPrintOperation.
     ```

4. **`app/macos/MusicWindowController.mm:410-423` (`runPageLayout:`)**
   - **Rule**: Running `Page Setup…` must guard against concurrent print/save sessions and preserve the prior `_printInfo` if the user cancels the Page Setup sheet.
   - **Concrete failure**: `runPageLayout:` neither sets `_printing = YES` / cancels `_autoSaveTimer` while the sheet is open nor passes a scratch copy of `_printInfo` to `beginSheetWithPrintInfo:`. Debounced autosave can fire while the Page Setup sheet is modal, and starting `printDocument:` while Page Setup is open is not blocked by `_printing`.
   - **Smallest illustrative test**:
     ```objc
     [controller runPageLayout:nil];
     assert([controller isPrinting]);
     ```

5. **`app/layout/SystemLayout.cpp:161-165`**
   - **Rule**: Intentional blank pages (`view.pages[i].blank == true`) after `lastUsed` must be preserved at their source page index even if preceded by an unused non-blank `pageSpec`.
   - **Concrete failure**: `for(std::size_t i=lastUsed+1;i<view.pages.size() && settings(i).blank;++i) ensurePage(i);` terminates the loop as soon as `settings(i).blank` is `false`. If page 1 has music, page 2 is an unused non-blank `pageSpec`, and page 3 has `blank = true`, page 3 is dropped.
   - **Smallest illustrative test**:
     ```cpp
     ScoreView view = makeSingleMeasureScoreView();
     view.pages = {defaultPage(), defaultPage(), blankPage()};
     auto list = PageLayout::build(view, metrics);
     assert(!list.pages.empty() && list.pages.back().number == 3);
     ```

---

### `claude` (`48f846efca69175c32aca758083b7005f58583d1`)

1. **`app/macos/ScorePrinting.mm:207-222` (`-[FCScorePrintView knowsPageRange:]`) and `app/macos/ScorePrinting.mm:422-436` (`FCWritePDF`)**
   - **Rule**: When a user or caller specifies a page sub-range `firstPage..lastPage`, `-[FCScorePrintView knowsPageRange:]` must validate `planPrint` using `selectedRange(info)` rather than validating all pages in the score.
   - **Concrete failure**: In `-[FCScorePrintView knowsPageRange:]` (`app/macos/ScorePrinting.mm:215`), `planPrint(*_job->list, sheet)` is called with the default `PrintRange{}` (all pages) instead of `selectedRange(info)`. If a 2-page score has a wider/taller page 1 that clips at `PrintScaleMode::ActualSize` while page 2 fits within the printable area, selecting page range `2–2` in the Print panel or calling `FCWritePDF(job, info, PrintRange{2, 2}, url, &error)` fails inside `knowsPageRange:` (`[self block:message(plan.error()) info:info]`, returning `NO` and producing no output) even though `FCWritePDF` line 422 validated `planPrint(*job->list, FCPrintSheet(info), range)` with the sub-range!
   - **Smallest illustrative test**:
     ```objc
     // Page 1 is 800x800pt (clips on Letter at ActualSize); Page 2 is 400x400pt (fits on Letter at ActualSize).
     NSPrintInfo *info = [controller printInfoForTesting];
     info.dictionary[@"FCScaleMode"] = @(int(finalerev::layout::PrintScaleMode::ActualSize));
     NSString *error = nil;
     BOOL ok = FCWritePDF(job, info, finalerev::layout::PrintRange{2, 2}, outURL, &error);
     assert(ok && error == nil);
     ```

2. **`app/layout/SystemLayout.cpp:160`**
   - **Rule**: Intentional blank pages (`view.pages[i].blank == true`) after the last occupied page must be preserved even if an intermediate `view.pages` entry is an unused non-blank `pageSpec`.
   - **Concrete failure**: `while(b.out.pages.size()<view.pages.size() && view.pages[b.out.pages.size()].blank) ensurePage(b.out.pages.size());` stops at the first non-blank entry after the last occupied page, dropping any subsequent `blank == true` page.
   - **Smallest illustrative test**:
     ```cpp
     ScoreView view = makeSingleMeasureScoreView();
     view.pages = {defaultPage(), defaultPage(), blankPage()};
     auto list = PageLayout::build(view, metrics);
     assert(!list.pages.empty() && list.pages.back().number == 3);
     ```

---

### `codex` (`9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`)

1. **`app/layout/PrintLayout.cpp:51-69` (`planPrint`)**
   - **Rule**: When `settings.range` selects a sub-range `first..last`, `planPrint` must only reject `PrintScale::Actual` clipping on pages within `first..last`, not on unselected pages outside the requested range.
   - **Concrete failure**: In `app/layout/PrintLayout.cpp:51-69`, the loop `for (std::size_t i = 0; i < list.pages.size(); ++i)` checks `if (settings.scale == PrintScale::Actual && (width > clip.width + kEpsilon || height > clip.height + kEpsilon)) return invalidSettings("actual size would clip score page");` at line 56 before checking `if (i + 1 >= first && i + 1 <= last)` at line 68. If page 1 overflows at `Actual` scale while page 2 fits, requesting `settings.range = PrintRange{2, 2}` still fails with `PrintInvalidSettings` because unselected page 1 is checked for clipping.
   - **Smallest illustrative test**:
     ```cpp
     DisplayList list = makeTwoPageList(/*page1Bounds=*/{0, 0, 3200, 3200}, /*page2Bounds=*/{0, 0, 1600, 1600});
     PrintSettings settings;
     settings.scale = PrintScale::Actual;
     settings.range = PrintRange{2, 2};
     auto plan = planPrint(list, settings);
     assert(plan.has_value() && plan->pages.size() == 1 && plan->pages[0].sourcePage == 1);
     ```

2. **`app/layout/PrintLayout.cpp:46-49` and `app/layout/PrintLayout.cpp:70` (`planPrint` `music` requirement)**
   - **Rule**: A valid `DisplayList` whose pages contain staff lines, barlines, or text primitives (or an intentional blank page plus staff/text primitives) must not be rejected as `PrintUnsupported` solely because it has no `MusicGlyph` primitive with `codepoint != 0`.
   - **Concrete failure**: Line 48 sets `music = true` only when encountering a `MusicGlyph` primitive (`glyph.codepoint != 0`), and line 70 returns `unsupported("no meaningful music")` if `!music`. Any synthetic or minimalist `DisplayList` with valid `Line` / `Text` primitives and `LayoutStatus::Complete` is rejected by `planPrint` with `TextId::PrintUnsupported`.
   - **Smallest illustrative test**:
     ```cpp
     DisplayList list;
     list.status = LayoutStatus::Complete;
     list.pages.push_back({1, {0, 0, 2448, 3168}, 0, 1});
     list.primitives.push_back(DisplayList::Line{{100, 100}, {500, 100}, 4.0});
     auto plan = planPrint(list, {});
     assert(plan.has_value());
     ```

3. **`app/layout/SystemLayout.cpp:162-163`**
   - **Rule**: Unused non-blank `view.pages` entries after the last system-occupied page must not be materialized as extra blank pages in `DisplayList::pages`.
   - **Concrete failure**: `for(std::size_t i=b.out.pages.size();i<view.pages.size();++i) if(view.pages[i].blank) ensurePage(i);` calls `ensurePage(i)`, which loops `while (b.out.pages.size() <= index)` (`app/layout/SystemLayout.cpp:23-28`). If page 1 has music, page 2 is an unused non-blank `pageSpec` (`blank == false`), and page 3 has `blank == true`, calling `ensurePage(2)` also materializes the unused non-blank page 2 into `b.out.pages` before page 3, inflating the page count to 3 instead of 2.
   - **Smallest illustrative test**:
     ```cpp
     ScoreView view = makeSingleMeasureScoreView();
     view.pages = {defaultPage(), defaultPage(), blankPage()};
     auto list = PageLayout::build(view, metrics);
     assert(list.pages.size() == 2);
     ```

4. **`app/macos/ScorePrinting.mm:144-148` (`-[FCPrintView drawRect:]`)**
   - **Rule**: When `planPrint` fails for the current print settings, `drawRect:` must not render error diagnostic prose onto the score page canvas as if it were musical output.
   - **Concrete failure**: Line 147 executes `if(!plan){[errorText(plan.error()) drawInRect:NSInsetRect(dirty,24,24) withAttributes:@{NSFontAttributeName:[NSFont systemFontOfSize:12]}];return;}`. While `FCGuardPrintPanel` blocks `NSModalResponseOK` when `acceptInfo:` fails, during live preview or any direct `NSPrintOperation` invocation with invalid settings, `FCPrintView` paints localized error text onto the score page preview/output instead of leaving the page blank or refusing the operation.
   - **Smallest illustrative test**:
     ```objc
     // In invalid ActualSize preview, verify drawRect: does not emit text drawing commands into the page context.
     ```

---

### `antigravity` (`05f9f08e0bc47614b294bf66040fab59bea3bcd0`)

1. **`app/macos/ScorePrinting.mm:538-555` (`-[MusicWindowController(ScorePrinting) saveScoreAsPDF:]`) and `app/macos/MusicWindowController.mm:486-515` (`saveWithPanel:`)**
   - **Rule**: Non-interactive or automated AppKit test flows must not open an unseeded `NSSavePanel` that defaults to user TCC-protected folders (`Desktop`/`Documents`), and interactive `saveScoreAsPDF:` should seed `panel.directoryURL` from the document's parent folder when available.
   - **Concrete failure**: When `nativePath()` is empty (an untitled score), `NSSavePanel` defaults to the user's last visited directory (often `Desktop` or `Documents`), which can trigger a macOS TCC folder-access prompt if invoked interactively. (`antigravity`'s `tests/MacEditingTests.mm` uses `exportPDFToURL:options:error:` directly in temp directories and does not open `NSSavePanel` during `mac-editing`, keeping automated test runs headless.)
   - **Smallest illustrative test**:
     ```objc
     // Always pass an explicit temp directoryURL or use exportPDFToURL:options:error: in automated tests.
     ```

2. **`app/macos/ScorePrinting.mm:190-228` (`extractPaperSpec`)**
   - **Rule**: If custom additional output margins are desired beyond `NSPrintInfo.imageablePageBounds`, they must be exposed in the print accessory view and stored in `NSPrintInfo.dictionary`.
   - **Concrete failure**: `antigravity` exposes the `FitToPrintableArea` / `ActualSize` scaling popup in `ScorePrintAccessoryViewController` (`app/macos/ScorePrinting.mm:108-184`) and uses `printInfo.imageablePageBounds` for the printer's printable area in `extractPaperSpec`, while programmatic margin overrides are passed via `ScorePDFExportOptions.marginsPoints` rather than interactive text fields in the print accessory view.
   - **Smallest illustrative test**:
     ```objc
     ScorePDFExportOptions opts;
     opts.marginsPoints = {36.0, 36.0, 36.0, 36.0};
     assert([controller exportPDFToURL:pdfURL options:opts error:&err]);
     ```

---

## Scope Discipline, Reuse, and Test Coverage Comparison

| Dimension | `antigravity` (`05f9f08e`) | `claude` (`48f846ef`) | `codex` (`9b6e2741`) | `muse` (`64055a4b`) |
| :--- | :--- | :--- | :--- | :--- |
| **Stays within approved 28-file scope** | Yes (`scopeHash` match) | Yes (`scopeHash` match) | Yes (`scopeHash` match) | Yes (`scopeHash` match) |
| **Trailing non-blank `pageSpec` fix (`SystemLayout.cpp`)** | Preserves only occupied pages + explicit `blank` pages at their source 1-based page numbers | Stops scanning for `blank` pages at first unused non-blank `pageSpec` | Materializes intermediate unused non-blank `pageSpec`s when a later `blank` page exists | Stops scanning for `blank` pages at first unused non-blank `pageSpec` |
| **Selected page sub-range clipping check** | Validates only selected pages `firstPage..lastPage`; maps PDF/print pages `1..N` to selected `PrintPlan.pages` | `knowsPageRange:` calls `planPrint` without `selectedRange(info)`, blocking valid sub-ranges when an unselected page clips | `planPrint` checks `Actual` clipping before filtering `i + 1 >= first && i + 1 <= last`, blocking valid sub-ranges | Validates sub-range in `planPrint`, but `FCScorePrintView` ignores `NSPrintOperation.printInfo` changes |
| **`Page Setup…` / `NSPrintInfo` persistence** | Preserves window `_printInfo`, normalizes page size from score when unset, guards `_printingInProgress`, and cancels `_autoSaveTimer` | Preserves window `_printInfo` and guards `_outputBusy` across Page Setup and Print | `pageSetup:` copies `sharedPrintInfo` without `FCPrintInfoForJob` when `_printInfo` is nil | `runPageLayout:` edits `_printInfo`, which `printDocument:` and `exportPDFToURL:` completely ignore |
| **Partial layout warning confirmation** | Prompts before printing when allowed warnings exist; blocks `Failed` / unsupported diagnostics | Prompts via `FCConfirmPrintNotices` before printing when notices exist; blocks unsupported diagnostics | Prompts in `printDocument:` when `!plan->warnings.empty()`; blocks unsupported diagnostics | Never inspects `plan.warnings` or prompts user |
| **Atomic create-only PDF export & path protection** | `O_CREAT \| O_EXCL` temp sibling, `link()` no-overwrite publish, `fs::equivalent` + lexical check against `.fluidic`, symlinks, and hard links | `O_CREAT \| O_EXCL` temp sibling, `link()` publish, `sameOrAlias` check against `.fluidic`, symlinks, and hard links | `O_CREAT \| O_EXCL` temp sibling, `renameatx_np(RENAME_EXCL)` publish, `fs::equivalent` check against `protectedPaths` | `O_CREAT \| O_EXCL` temp sibling, `renameatx_np(RENAME_EXCL)` publish, `pathsEquivalent` check |
| **Test & evidence thoroughness** | Focused `layout-core` + `mac-editing` tests (including raster equivalence against `drawScorePage`, edit/undo/redo PDF diff, symlink/hard-link protection, sub-range clipping, responder chain, localization) + 19-fixture `docs/printing/evidence.json` (`qpdf`, `pdfinfo`, `pdffonts`, `pdftoppm`) | Focused `layout-core` + `mac-editing` tests (including raster equivalence, edit/undo/redo diff, symlink/hard-link protection, responder chain) + multi-fixture `docs/printing/evidence.json` | Focused `layout-core` + `mac-editing` tests + external fixture evidence receipt in `docs/printing/evidence.json` | Focused `layout-core` + `mac-editing` tests + 1-fixture (`clef_changes.musx`) `docs/printing/evidence.json` |

### Ranking

1. **`antigravity` (`05f9f08e0bc47614b294bf66040fab59bea3bcd0`)**: Correctly handles selected sub-range validation in both `planPrint` and `ScorePrintPaginatedView`, preserves only occupied and intentional blank pages in `SystemLayout.cpp`, shares `NSPrintInfo` cleanly across `Page Setup…`, `Print…`, and `exportPDFToURL:options:error:`, gates partial layout warnings before printing, protects open/saved score paths (including symlinks and hard links) with atomic create-only PDF creation, and includes comprehensive native regression and 19-fixture external PDF verification evidence.
2. **`claude` (`48f846efca69175c32aca758083b7005f58583d1`)**: Clean architecture, strong test and evidence coverage (including pixel-level raster equivalence between PDF output and `drawScorePage`), and interactive margin controls in the accessory view, with a minor bug in `-[FCScorePrintView knowsPageRange:]` calling `planPrint` without `selectedRange(info)`.
3. **`codex` (`9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`)**: Concise implementation with KVO-bound accessory controls, but checks `Actual` scale clipping before filtering by `settings.range` in `planPrint`, rejects valid `DisplayList`s lacking a non-zero `MusicGlyph` codepoint, and materializes intermediate unused non-blank `pageSpec`s when followed by a `blank` page.
4. **`muse` (`64055a4b0318368ffe9941fb98675ba9bbc8422f`)**: Has multiple functional defects in `MusicWindowController.mm` and `ScorePrinting.mm`: `printDocument:` and `exportPDFToURL:` ignore `_printInfo` from `Page Setup…`, `FCScorePrintView` does not recompute `PrintPlan` when `NSPrintOperation.printInfo` changes in the Print panel, `plan.warnings` are never surfaced for user confirmation, and `makePrintJobFirst:` runs on `_layoutQueue`.
