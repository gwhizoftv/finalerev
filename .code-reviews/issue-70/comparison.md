# Issue 70 implementation comparison

Bound implementation pins compared (read from the exported worktrees, not fetched):

- muse `64055a4b0318368ffe9941fb98675ba9bbc8422f`
- claude `48f846efca69175c32aca758083b7005f58583d1`
- antigravity `05f9f08e0bc47614b294bf66040fab59bea3bcd0`
- codex `9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`

All four change the same 32 paths, including the approved `app/layout/SystemLayout.cpp`
amendment, so none exceeds the approved map. I ran no product build or test for
this comparison. Each agent's recorded local results are its own; coordinator
results govern. I am the author of the claude pin and have tried to judge it by the same rules.

## Comparison

**Summary ranking:** codex, then claude, then antigravity, then muse.

| | muse | claude | antigravity | codex |
|---|---|---|---|---|
| New core/AppKit lines (PrintLayout, ScoreDrawing, ScorePrinting) | 428 | 708 | 1874 | 500 |
| Panel "Save as PDF" protected and staged | no | yes (in the print view) | yes (panel subclass, 1 entry point) | yes (panel subclasses, 3 entry points) |
| Printer imageable area + output margins | no / no | yes / yes | yes / yes | yes / yes |
| Re-plans after panel paper/orientation change | no | yes | yes | yes |
| AppKit scaling neutralized | no (scaling shown) | yes | yes | yes |
| Allowed notices acknowledged | no | yes | yes | yes |
| Page Setup affects the next job | no | yes | yes | yes, but see C1 |
| Attended live-panel evidence | none | none | none recorded | yes (computer-use, en/es/it) |
| Painter equality test | page count and MediaBox only | exact raster | raster | IoU > 0.85 plus identical undo/redo rasters |

- **codex** is the closest to its own selected plan with the least code. Its
  `planPrint` does eligibility, placement and ranges in 73 lines. It has focused
  tests for:
  - placement, ranges and trailing pages;
  - a job that outlives its closed window;
  - cancellation when the window closes during preparation;
  - protected destinations, including symbolic and hard links.

  It is also the only pin with recorded live-panel evidence: preview, Save as
  PDF, Replace and Cancel, an invalid margin, and the three locales.
- **claude** implements the same contract with exact painter/PDF raster equality
  and wider negative portable cases. It is larger than codex. Its key PDF
  protection depends on behaviour that was probed only without a live panel (L1).
- **antigravity** implements most of the contract. It adds production test hooks,
  a much larger code and test surface, and a PRINTING document that describes
  features and APIs that do not exist (A1).
- **muse** is the smallest, but it misses several required behaviours (M1–M4).

## Findings

### M1 (muse, blocking): the print panel's PDF output is unguarded

`muse-64055a4b/app/macos/ScorePrinting.mm:108-122`.

- **Rule:** PDF output from the print panel must refuse the source, imported and
  native score paths and their aliases. It must be staged, verified and then
  published.
- **Failure:** `printOperation` returns a plain `NSPrintOperation` with no panel
  guard, URL redirect or completion check. The guarded path,
  `writePDFToURL:overwrite:`, is reachable only from tests.
  1. Choose PDF > Save as PDF and pick `b.fluidic`.
  2. Confirm the native Replace prompt.

  AppKit then writes the PDF straight over the native score.
- **Test:** run the operation with `jobDisposition=NSPrintSaveJob` and
  `NSPrintJobSavingURL=b.fluidic`. Assert that the operation fails and the bytes
  of `b.fluidic` are unchanged.

### M2 (muse, blocking): placement ignores the printer, panel paper and Page Setup

`muse-64055a4b/app/macos/MusicWindowController.mm:345`, `ScorePrinting.mm:18-42`
and `MusicWindowController.mm:410-421`.

- **Rule:** the usable area is the sheet ∩ the printer's imageable area ∩ the
  output margins. It must be recomputed for the paper and orientation in effect
  when the job runs, and Page Setup settings must reach the next job.
- **Failure:**
  - `imageablePoints` is set to the full sheet, so Fit places ink inside the
    printer's 18–40 pt hardware border, where the printer clips it.
  - The view keeps the `_plan` made at creation. If the user picks landscape or
    A4 in the panel, `rectForPage` and the placement still use the first page's
    portrait size.
  - `_printInfo` from Page Setup is never read by `printDocument:` (line 368), so
    Page Setup has no effect.
- **Test:** plan with `imageable={18,18,576,756}` and assert that every placed
  ink box lies inside it.

### M3 (muse): AppKit scaling compounds with the plan's scaling

`muse-64055a4b/app/macos/ScorePrinting.mm:92-100, 117-119`.

- **Rule:** the plan owns the transform, so AppKit's `scalingFactor` and
  centering must be neutralized and the Scale control hidden.
- **Failure:** `NSPrintPanelShowsScaling` is shown and `scalingFactor` is never
  reset. Choosing 50 % prints at 50 % of the already-fitted size, and Actual size
  stops being actual.
- **Test:** set `info.scalingFactor=0.5`, write a PDF, and assert that the raster
  equals the painter at the planned transform.

### M4 (muse): allowed notices are not acknowledged, and there are no margin controls

`muse-64055a4b/app/layout/PrintLayout.h:44` and `ScorePrinting.mm:52-67`.

- **Rule:** font-substitution and reflow notices must be listed and acknowledged
  before the sheet appears, and the accessory offers four output margins.
- **Failure:**
  - `PrintPlan::warnings` is never read by any `.mm` file, so a Maestro→Bravura
    substitution prints silently.
  - The accessory offers only scaling, so `marginsPoints` is always zero in
    interactive printing.

### A1 (antigravity): the PRINTING document describes code that does not exist

`antigravity-05f9f08e/docs/PRINTING.md:13-19, 59-94, 98-112, 116-120`.

- **Rule:** user and reviewer documentation must match the shipped behaviour.
- **Failure:** the document describes several things the pin does not contain:
  - `PrintLayout::prepare`, with display-list reuse;
  - a `NeedsConfirmation` outcome in which legacy coverage and unsupported
    notation are confirmable, whereas `preflightDisplayList` at `PrintLayout.cpp:85-91`
    refuses them;
  - `confirmPartialOrClipping`;
  - `drawPageCommands`, and `writePdfFile` using `PDFOperationWithView:insideRect:toPath:`;
  - rename-only publication, whereas the code uses `link` for new files;
  - a File > Save as PDF… (⇧⌘E) item, `saveScoreAsPDF:`, and a toolbar Print
    button;
  - Fit centred on the imageable rectangle without margins.

  A search of `app/` and `tests/` finds none of these symbols, and
  `ApplicationMenus.mm` adds only Page Setup and Print. Its automated test is
  also labelled "Attended macOS AppKit acceptance" (line 139).

  A user who follows the document looks for a ⇧⌘E command that does not exist. A
  reviewer would expect legacy MUS files to print after confirmation, but they
  are refused.

### A2 (antigravity): an invalid run is handled by returning NO and calling `cleanUpOperation` from `drawRect`

`antigravity-05f9f08e/app/macos/ScorePrinting.mm:558-569, 625-648`.

- **Rule:** an operation that should produce no output must be cancelled before
  AppKit starts paginating.
- **Failure:**
  - When the plan becomes invalid, `knowsPageRange:` returns `NO` with `{0,0}`.
    AppKit then auto-paginates the view frame itself.
  - `drawRect:` calls `-[NSPrintOperation cleanUpOperation]` while that
    operation is running.

  For a spool job, blank sheets can already have been queued to the printer
  before the completion reports an error. Validation at panel acceptance makes
  this rare, so the verdict is PLAUSIBLE, not observed.
- **Fix sketch:** set `jobDisposition=NSPrintCancelJob` in `knowsPageRange:`
  instead. The claude pin probed this to cancel with no output.

### A3 (antigravity): the panel guard covers one presentation entry point

`antigravity-05f9f08e/app/macos/ScorePrinting.mm:860-886`.

- **Rule:** destination validation and staging must run on every route by which
  the panel confirms a save job.
- **Failure:** `FCGuardedPrintPanel` overrides only
  `beginSheetUsingPrintInfo:onWindow:completionHandler:`. If AppKit presents the
  panel through `runModalWithPrintInfo:` or the delegate-based sheet API, AppKit
  writes to the user's chosen path first. Only afterwards does `printOperationDidRun:`
  report "missing guarded PDF destination receipt", and the protected file has
  already been replaced. Codex overrides all three entry points.

  PLAUSIBLE: no pin recorded which entry point macOS 26 uses.

### A4 (antigravity): test seams ship in production and the scope is large

The test seams are:

- `PdfWriteHook` (`ScorePrinting.h:47`);
- `setPrintActionObserverForTesting:` (`MusicWindowController.mm:241`);
- `preparePrintJobSynchronously`, which calls `dispatch_sync` on the window's
  layout queue from the main thread (`MusicWindowController.mm:389`).

The scope is large: 1183 lines in `ScorePrinting.mm`, about 572 changed lines in
`MacEditingTests.mm`, about 325 in `MusicDocumentTests.cpp`, and about 662 changed evidence
lines.

- **Rule:** keep the smallest implementation and the fewest focused tests, with
  no test-only branches in product code.
- **Failure:** `dispatch_sync` blocks the main thread behind any queued layout
  build. It deadlocks if a queued block ever synchronously waits on the main
  queue. The extra surface also obscures review, as A1 shows. Separately, the
  portable preflight hard-codes `"Bravura"` and requires a non-empty `semantic`
  on each glyph (`PrintLayout.cpp:76-78, 130`). A second SMuFL font would
  therefore make every score unprintable without any diagnostic explaining why.

### C1 (codex): Page Setup before the first print starts from the shared printer default

`codex-9b6e2741/app/macos/MusicWindowController.mm:282-290` and
`ScorePrinting.mm:113-116`.

- **Rule:** the first logical page sets the window's initial paper and
  orientation.
- **Failure:** `pageSetup:` copies `NSPrintInfo.sharedPrintInfo` when
  `_printInfo` is nil. If the user accepts it unchanged, the result is stored.
  `FCPrintInfoForJob` then skips the first-page paper because `preferences` is
  non-nil. An A4 or landscape score therefore prints Fit-scaled on Letter
  portrait after an unchanged Page Setup, but on A4 when Page Setup was not
  opened.
- **Test:** call `pageSetup:`, accept unchanged, prepare a job from an
  842×595 pt score, and assert `paperSize==842×595`.

  Minor: the selector is `pageSetup:` rather than AppKit's `runPageLayout:`.

### C2 (codex): when the plan fails at draw time, error text is drawn into the output

`codex-9b6e2741/app/macos/ScorePrinting.mm:144-147`.

- **Rule:** an invalid plan must produce no printed or published output.
- **Failure:** `drawRect:` draws the localized error string onto the page. That
  is useful in the preview, but `acceptInfo:` is the only barrier for real jobs.
  If any route bypasses `acceptInfo:` (see A3), the printer receives a sheet with
  the error message. Low likelihood, since codex guards all three entry points
  and verified the live panel.

### L1 (claude, self-review): the PDF redirect is unproven through the live panel

`claude-48f846ef/app/macos/ScorePrinting.mm:183-218`.

- **Rule:** destination validation must be shown to run on the real panel's Save
  as PDF route.
- **Failure:** staging and the cancel-on-block step happen inside
  `knowsPageRange:`. That is independent of which panel entry point AppKit uses.
  It was, however, verified only with a programmatic `NSPrintOperation` and a
  standalone probe. If AppKit read `NSPrintJobSavingURL` before `knowsPageRange:`
  on the panel route, a protected destination would be written directly. Codex's
  recorded live panel run is stronger evidence for its own route.
- **Check:** an attended run of PDF > Save as PDF onto the native `.fluidic`
  file, then an assertion that its bytes are unchanged.

### T1 (claude and muse): an intentional blank page after an unused page is dropped

`claude-48f846ef/app/layout/SystemLayout.cpp:160` and `muse-64055a4b/app/layout/SystemLayout.cpp:164`.

- **Rule:** explicitly blank pages are kept, and unused non-blank records are not
  materialized.
- **Failure:** with page records `[used, unused non-blank, blank]`, both loops
  stop at index 1, so the explicitly blank page 3 disappears from screen, print
  and PDF.

  Codex (`SystemLayout.cpp:162-163`) and antigravity keep page 3 and its index.
  They do so by materializing page 2 empty, which is a trade-off, not a trailing
  page. Codex's test at `MusicDocumentTests.cpp:1152-1154` pins that choice.
- **Test:** the codex case `pages[1].firstSystem=99; pages[2].blank=true` expects
  three pages.

### Scope and reuse

All four reuse the following:

- `DocumentSnapshot::scoreView`, `PageLayout::build` and `CoreTextFontMetrics`;
- the screen painter, moved into `ScoreDrawing`;
- the existing `layout-core` and `mac-editing` test files and the `--layout-atlas`
  fixtures.

None adds a dependency, a settings migration or a Windows file. Codex's
`MusView.mm` gains an unneeded `#import "MusicWindowController.h"`, which is
harmless.

The claude, codex and antigravity evidence files record local results and
not-run checks. Muse's evidence lists commands and results without hashes.
Antigravity's evidence reports "verified locally" but does not list the attended
panel or locale checks as not run.

## Conclusion

I recommend codex `9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6` as the base. C1 is a
small revision, and C2 should keep failed plans out of real jobs.

The claude pin is the strongest alternative, with stricter raster equality and
broader portable negatives, but L1 is unverified on the live panel.

Antigravity needs A1 (documentation) and A2–A4 corrected. Muse does not meet the
issue's PDF-safety and placement requirements (M1–M4).
