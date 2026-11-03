# Issue 70 plan — Stage 5C native score printing and PDF output

Baseline: `0d60c9136cfe3c29e9e636a345be65e5b06cbf66` (Stage 5A merged in #71).

## Exact File List to be changed or deleted

Product code:

- `app/layout/PageLayout.h` — declare the portable print-placement API
  (`PrintScaling`, `PaperSettings`, `PagePlacement`, `PrintPlan`,
  `PageSelection`, `selectPages`, `planPrint`) next to `PageLayout::build`.
- `app/layout/PageLayout.cpp` — implement `selectPages` and `planPrint`.
- `app/macos/MusView.h` — declare the shared page painter
  `FCDrawScorePage(CGContextRef, const DisplayList&, std::size_t page,
  const CoreTextFontMetrics&, CGRect cull)` and a read-only
  `- (std::shared_ptr<CoreTextFontMetrics>)fonts` accessor.
- `app/macos/MusView.mm` — move the existing per-primitive drawing loop out of
  `drawRect:` into `FCDrawScorePage`, without changing its logic. `drawRect:`
  keeps the gutter, the white paper fill and the zoom transform, then calls the
  painter.
- `app/macos/MusicWindowController.h` — declare `printDocument:`,
  `runPageLayout:`, `saveDocumentAsPDF:` and the testable non-interactive
  entry point `- (BOOL)writePDFToURL:(NSURL*)url firstPage:(NSUInteger)first
  lastPage:(NSUInteger)last error:(NSString**)error`.
- `app/macos/MusicWindowController.mm` — add per-window ephemeral
  `NSPrintInfo *_printInfo`, capture of a print source (see Reuse and Scope),
  the three actions, the Partial/Failed output gate, menu validation, and
  localized alerts.
- `app/macos/ApplicationMenus.mm` — add File menu items Page Setup… (⇧⌘P,
  `runPageLayout:`), Print… (⌘P, `printDocument:`) and Save as PDF…
  (`saveDocumentAsPDF:`, no key equivalent). They are first-responder actions,
  like the existing Save items.
- `app/macos/CMakeLists.txt` — add `ScorePrinting.mm` to `finalerev-macos-ui`.
  No new framework or dependency is needed: `NSPrintOperation` is in the
  already-linked AppKit, and `CGPDFDocument` is in the already-linked
  CoreGraphics.
- `app/localization/Localization.h` — add the new `TextId`s listed below.
- `app/localization/resources/root.txt`, `es.txt`, `it.txt` — add English,
  Spanish and Italian text for every new ID.

Tests:

- `tests/MusicDocumentTests.cpp` — extend `layoutTests` (CTest `layout-core`,
  already in the CI filter) with print-placement and page-selection cases.
- `tests/MacEditingTests.mm` — extend the local AppKit acceptance with
  non-interactive PDF output checks, and add a `--print-evidence` mode next to
  the existing `--layout-evidence` mode.

Documentation and design data:

- `docs/LAYOUT.md` — add a "Printing and PDF (Stage 5C)" section covering
  supported output, the paper/scaling policy, font embedding, settings
  ownership, concurrency and close behavior, limits and evidence.
- `docs/ROADMAP.md` — update the 5C row and the Print/PDF sentence near line 112.
- `README.md`, `docs/APP-STARTUP.md` — replace the "printing/PDF is future
  work" prose.
- `THIRD-PARTY-NOTICES.md` — state that PDF output embeds font subsets of
  the user-installed Bravura (SIL OFL 1.1 permits embedding in documents) and
  macOS system Helvetica, and that no font file is bundled.
- `docs/source-tree/design.json` — mark `app/macos/ScorePrinting.{h,mm}` as
  existing with their actual responsibilities, entry points and dependencies;
  update the `finalerev-macos-ui` responsibility, the 5C stage summary and the
  `MusView` / `PageLayout` rows; add change records for issue 70.
- `docs/SOURCE-TREE.md` — regenerate it with
  `python3 scripts/source_tree.py --write` (no hand edits below the generated
  marker).

Nothing is deleted. `.github/workflows/core.yml` is **not** changed: all new
portable cases join the existing `layout-core` CTest, which the macOS/MSVC
filter already runs.

## Exact file list to be created

- `app/macos/ScorePrinting.h` — the catalogued, proposed macOS printing
  adapter. It declares the immutable `FCPrintSource` value, the `NSView`-based
  print view, the print-panel accessory controller, and the functions that
  create an `NSPrintOperation` and publish a verified PDF.
- `app/macos/ScorePrinting.mm` — its implementation.
- `docs/layout/print-evidence.json` — a machine-readable record of the PDF
  acceptance: source pins, fixture provenance and hashes (public or synthetic
  only; no private score contents), page counts, MediaBox sizes, embedded font
  names, independent-viewer commands and results, and explicit not-run items
  such as the physical printer.

Both ScorePrinting files already appear in `docs/source-tree/design.json` as
the planned adapter (`app/macos/ScorePrinting.{h,mm}`, status `proposed`). The
evidence file follows the existing `docs/layout/evidence.json` and
`docs/editing/evidence.json` pattern. It is separate from those files because
the 5A index is pinned to issue 68's tested hashes and schema, and should not
be rewritten for a different issue.

## Reuse and Scope

### Reused production APIs (no duplicate model or engine)

- `DocumentSnapshot::scoreView(part)` → `ScoreView`, then
  `PageLayout::build(view, metrics, options)` → immutable `DisplayList`. This is
  the only layout path for print and PDF. There is no second engraving engine,
  no viewport screenshot, and no Shape Designer SVG.
- `LayoutKey` / `canPublish` together with `DocumentSnapshot::token()` and
  `revision()` identify a consistent revision.
- `CoreTextFontMetrics` (its retained measured faces and `copyFont`) supplies
  the exact same fonts to the screen and the PDF.
- MusView's drawing loop is moved into `FCDrawScorePage` and called by both
  `MusView drawRect:` and the print view. This gives one painter for screen
  and print. Zoom, scroll, gutter, the paper fill and any future 5B
  selection/caret overlays stay in `MusView` and are outside the shared
  painter, so they cannot reach printed output.
- `LayoutDiagnostic::message()`, `Outcome`, the existing diagnostics text and
  `FCText` / `FCStringWithUTF8` provide localized messages.
- `MusicWindowController`'s existing `_part`, `_scoreView`, `_document` and
  alert patterns (`showSaveError`) are reused. The parts popup is already the
  explicit score/part chooser, and print uses the part shown in that window.
- Tests reuse `TestMetrics`, `goodLayout`, `glyphs`, the `atlas` two-page,
  three-staff and linked-part document built in `layoutTests`, and the New
  score `initial` view. In `MacEditingTests.mm` they reuse `pumpEvents`,
  `waitLayout`, `take`, `require`, `url` and the existing two-window setup.

### Portable API (in `PageLayout.h/.cpp`, ownership: `finalerev-layout`)

```cpp
enum class PrintScaling { ShrinkToFit, ActualSize };
struct PaperSettings {            // typographic points, orientation applied
    double width{612}, height{792};
    Rect imageable{0,0,612,792};  // printable rectangle on the sheet
    double userScale{1};          // Page Setup "Scale", 0.01–10
    PrintScaling scaling{PrintScaling::ShrinkToFit};
};
struct PageSelection { std::size_t first{}, last{}; }; // 0-based, inclusive
struct PagePlacement { std::size_t page{}; double scale{}; Point origin; Rect paperInk; };
struct PrintPlan { std::vector<PagePlacement> pages; std::optional<localization::TextId> error; std::string detail; };
std::optional<PageSelection> selectPages(std::size_t count, std::size_t first1, std::size_t last1); // 1-based request; 0,0 = all
PrintPlan planPrint(const DisplayList&, const PaperSettings&, PageSelection);
```

Rules, all in physical units: there are 4 EVPU per point. A page's
natural size is `bounds/4` points. `ActualSize` uses scale `userScale` and
fails with `PrintPageTooLarge` if the scaled page exceeds `imageable`; it never
clips. `ShrinkToFit` uses `min(userScale, imageable.w/(pageW/4),
imageable.h/(pageH/4))` and never enlarges beyond `userScale`. Each page is
centered within `imageable`, and pages with different sizes are placed
independently. `paperInk` is the union of that page's primitive ink after
placement, so tests can prove it lies inside `imageable`. Printing scales;
it never relayouts. Pagination, systems and margins are the document's own
`PageSettings` (5A). Screen zoom and scroll are not inputs. The plan returns
an error, never a successful empty plan, when any of these hold:
`Outcome::Failed` or `Cancelled`, zero pages, a nonfinite or nonpositive
paper/imageable/scale, an empty or out-of-range selection, or a page that is
too large for `ActualSize`. A `PageSelection` past the last page is rejected,
not clamped, so output never ends in blank trailing pages and never silently
drops requested pages.

### macOS adapter (`ScorePrinting.h/.mm`, ownership: `finalerev-macos-ui`)

- `struct FCPrintSource { std::shared_ptr<const DisplayList> list;
  std::shared_ptr<CoreTextFontMetrics> fonts; std::string documentTitle,
  outputName; }`. These are immutable, owned values. Nothing in the job
  references `MusicDocument`, its history or the controller, so the job stays
  valid if the document is edited or closed while the panel, preview or job is
  open.
- `FCScorePrintView : NSView` returns `knowsPageRange:` = `1…N`, where N is the
  display-list page count. `rectForPage:` is page *i* of the stacked paper
  rectangles, in view units of paper points divided by
  `NSPrintInfo.scalingFactor`, so AppKit's own scale does not compound with
  ours. `drawRect:` asks `planPrint` for the current page under the current
  `NSPrintInfo` and calls `FCDrawScorePage`. The view draws no white paper and
  no gutter.
- `FCPrintAccessory : NSViewController <NSPrintPanelAccessorizing>` shows a
  localized line that names the output (document title plus "Score" or the part
  name) and a Scaling popup (Shrink to Fit / Actual Size). It stores the policy
  in `printInfo.dictionary` under a private key, and
  `keyPathsForValuesAffectingPreview` makes the native preview refresh.
- `NSPrintOperation *FCScorePrintOperation(FCPrintSource, NSPrintInfo*)` sets the
  job title, attaches the accessory and turns on `showsPrintPanel` and
  `showsProgressPanel`. The print panel supplies the native preview, page
  range, copies, paper size, orientation and the standard PDF menu (Save as
  PDF).
- `BOOL FCPublishPDF(FCPrintSource, NSPrintInfo*, PageSelection, NSURL *destination,
  NSString **error)` is the discoverable Save as PDF… route. It validates the
  plan first. It then runs a non-interactive `NSPrintOperation` with
  `NSPrintJobDisposition = NSPrintSaveJob` into a unique file inside an
  `NSItemReplacementDirectory` for the destination volume, with
  `NSPrintAllPages = NO` and first/last taken from the selection. It reopens
  the temporary file with `CGPDFDocumentCreateWithURL` and verifies the page
  count against the selection and each MediaBox against the paper size within
  0.5 pt. Only then does it publish with
  `-[NSFileManager replaceItemAtURL:withItemAtURL:…]`, or
  `moveItemAtURL` if the destination is absent. On failure or cancellation it
  removes the temporary directory and returns a localized error. Any existing
  destination is untouched.

### Controller behavior (`MusicWindowController.mm`)

- **Capture.** Every action captures `snapshot = _document->snapshot()` once.
  If `[_scoreView displayList]` has key
  `{snapshot.token(), snapshot.revision(), _part}` and an outcome other than
  Failed/Cancelled, it reuses that list and `[_scoreView fonts]`; screen and
  print then share the identical immutable geometry. Otherwise it builds on the
  main thread with `snapshot.scoreView(_part)`, a fresh `CoreTextFontMetrics`
  and default `LayoutOptions`, bounded by the existing 5 s budget and
  primitive/page caps. Output never reads original or retained file bytes. It
  reflects unsaved edits, undo and redo because it uses only the current
  snapshot.
- **Gate.** `Failed`/`Cancelled` → a localized `PrintLayoutFailed` alert that
  includes the first diagnostic message, and no job runs. `Partial` → an alert
  (`PrintPartialTitle`/`PrintPartialDetails` with the diagnostic count)
  offering Continue or Cancel, so incomplete fidelity is never silently
  claimed. Partial output keeps 5A's visible missing-glyph markers, because
  they are part of the declared honest output and not window debugging.
- **Print (⌘P).** Runs `FCScorePrintOperation` with
  `runOperationModalForWindow:` as a document-modal sheet. Cancelling in the
  panel does nothing else.
- **Page Setup (⇧⌘P).** `NSPageLayout beginSheetWithPrintInfo:_printInfo`.
- **Save as PDF….** `NSSavePanel` with the PDF content type and the default
  name `<title>[ - <part>].pdf`. Native replace confirmation is the only
  overwrite route. On OK it calls `FCPublishPDF` for all pages; on failure it
  shows a localized alert. Cancel does nothing.
- **Settings ownership.** `_printInfo` is a per-window copy of
  `NSPrintInfo.sharedPrintInfo`. Its orientation is initialized from the first
  page's aspect, its margins are 0, its centering is off (the plan centers),
  and Shrink to Fit is the default. These are per-document-session ephemeral
  settings. They are never written to `.fluidic`, recovery or MUSX, so the
  strict version-1 schema is unchanged. The application's shared print info
  is not modified.
- **Validation.** `validateMenuItem:` enables the three actions only when a
  document exists and no sheet is attached. None of the actions touches
  `UndoHistory`, the save marker, `nativePath`, `documentEdited` or autosave.

### New `TextId`s (each added to root/es/it)

`MenuPageSetup`, `MenuPrint`, `MenuSaveAsPdf`, `PrintOutput` ("{0} — {1}"),
`PrintScaling`, `PrintShrinkToFit`, `PrintActualSize`, `PrintLayoutFailed`,
`PrintPartialTitle`, `PrintPartialDetails` (ICU plural count),
`ButtonContinue`, `PrintPageTooLarge`, `PrintRangeInvalid`,
`PrintPaperInvalid`, `PdfWriteFailed`, `PdfVerifyFailed`.

### Out of scope (unchanged)

Batch output of all parts, Windows printing, full-page SVG and other export
dialogs, persisting print settings in documents, a custom PDF writer, new
layout features, and any change to 5A engraving rules. If a pagination defect
is found, it is fixed in the shared `PageLayout`/`SystemLayout` only after a
plan amendment.

## Tests

Portable tests go in the existing `layoutTests` in `tests/MusicDocumentTests.cpp`
(CTest `layout-core`, run by CI on macOS and MSVC). They use controlled
`TestMetrics`, and each case fails at baseline because the API does not exist
yet:

1. **Units and actual size.** New-score `blank` list on Letter paper
   (612×792, full imageable): `ActualSize` gives scale 1, origin (0,0), and
   `paperInk` equal to the primitive ink divided by 4. The same page on A4
   (595.28×841.89) gives a `PrintPageTooLarge` error, never clipping.
2. **Shrink-to-fit and margins.** The `atlas` two-page list on A4 with a 36-pt
   imageable inset: scale is `min(imageable.w/612, imageable.h/792)`, both
   pages are centered, every placed `paperInk` lies within `imageable`,
   `userScale=0.5` yields 0.5, and Shrink to Fit never enlarges a small page
   above `userScale`.
3. **Orientation and mixed page sizes.** A copy of `atlas` view with page 2 set
   to landscape 3168×2448 EVPU: each page has its own placement and none
   exceeds the paper.
4. **Page selection.** `selectPages(2,0,0)` gives {0,1}; `(2,2,2)` gives {1,1};
   `(2,3,3)`, `(2,2,1)` and `(0,0,0)` give `nullopt`. `planPrint` with
   selection {1,1} yields exactly one placement, for page index 1.
5. **Pagination counts.** Empty/New gives 1 page; `atlas` gives 2 pages. A
   copy of `initial` with 3 measures, `pageBreak` on measures 2 and 3, gives 3
   pages, and every page has `count>0` primitives, so there are no blank
   trailing pages. Part 2 (`narrow`) produces a plan whose placed ink includes
   only staff 7.
6. **Failure and invalid inputs.** A Failed list (the existing `missing` font
   case), a nonfinite paper, `userScale` ≤ 0 and an empty imageable rect each
   give an error with an empty `pages`.
7. **Revision and state.** After the existing edit/undo/redo notifications,
   plans built from `notifications.back()` carry the current revision key.
   `doc->isDirty()`/`needsSave()` and `currentXml()` are unchanged by
   planning.

Local AppKit acceptance goes in `tests/MacEditingTests.mm` (the existing
`mac-editing` CTest, enabled with `-DFINALEREV_APPKIT_EDITING_TESTS=ON`; local
and coordinator only, not CI). It adds:

- `writePDFToURL:` on window *b* after the edit, then after undo, then after
  redo. Each PDF reopens with `CGPDFDocument`, has the expected page count, a
  612×792 MediaBox and a nonempty content stream, and the three PDFs differ
  in the expected direction (their byte sizes and content are compared,
  together with the matching `DisplayList` key revisions).
- The document's `currentXml`, `isDirty`, `needsSave`, `nativePath`, undo and
  redo labels and window `documentEdited` are identical before and after
  output.
- Publishing to an existing file whose page range is invalid (5–6 of 1) fails
  with the localized `PrintRangeInvalid` message and leaves the original bytes
  identical. Publishing into a missing directory fails and leaves no stray
  temporary files.
- Selected range: on a 3-page score, pages 2–3 give a 2-page PDF.
- Two windows: output from *a* contains *a*'s revision only.
- Menu key equivalents ⌘P and ⇧⌘P route to the key window's controller
  (`performKeyEquivalent`, as the existing ⌘Z test does). The modal panel is
  not run under automation.
- `--print-evidence <input> <output> [part]` writes a full-document PDF and a
  JSON summary (pages, MediaBox, fonts used by the list, outcome, diagnostics).
  It is used for the public/synthetic fixture evidence and for the Finale PDF
  comparison.

Validation commands (documented paths):

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON && cmake --build --preset debug --parallel 2 && ctest --preset debug -R mac-editing
build/debug/finalerev-mac-editing-tests --print-evidence <fixture> <out> [part]
pdfinfo/pdffonts (poppler, if installed) or Preview/qlmanage as the independent viewer
python3 scripts/source_tree.py --write && python3 scripts/source_tree.py
```

MSVC: the portable additions compile in the existing headless configuration,
because `PageLayout.cpp` is part of `finalerev-layout`. Coordinator/CI results
are reported separately, and I will not claim them.

Attended macOS checks, recorded in `docs/layout/print-evidence.json` and
`docs/LAYOUT.md`, separating local, CI and coordinator results:
Print/preview/PDF via the panel; page ranges; paper/orientation changes and
the effect of the scaling popup in the preview; panel Cancel; Save as PDF
overwrite confirmation and Cancel; error alerts; two document windows; the
Spanish and Italian UI (`-AppleLanguages`). PDFs are opened in an independent
viewer. Screen-vs-PDF geometry is compared for identical settings (same
`DisplayList` key, so identical by construction; the evidence checks the
MediaBox and staff-line positions). Controlled PDFs are compared with Finale
output, with musical differences recorded separately from documented
font/engraving differences. If no physical printer is available, that is
recorded as not run.

## Alternatives Rejected

- **Printing the `MusView` itself** (`[NSPrintOperation printOperationWithView:_scoreView]`):
  it would carry zoom, gutter, window background and future 5B overlays into
  print, and its pagination would follow the viewport. Rejected by requirement 1.
- **Relayout to the printer paper.** This would change the music's system and
  page breaks between screen and print. Rejected: printing only scales the
  document's own pages, and changing page layout remains a document edit.
- **A custom PDF writer** (`CGPDFContext` directly) instead of the native print
  system. This duplicates AppKit's PDF path, panel, preview and range handling.
  The native `NSPrintSaveJob` path, plus temporary publication and verification,
  meets requirement 7 with less code.
- **Writing the PDF directly to the user's chosen URL.** A failure part-way
  through could leave a truncated file or destroy an existing one. Rejected in
  favor of replacement-directory publication.
- **A new portable file (for example `app/layout/PrintLayout.{h,cpp}`).** The
  placement API is about 80 lines and shares `PageLayout`'s ownership of pages
  and physical units, so it is added to `PageLayout.{h,cpp}`. This avoids new
  CMake and design entries.
- **A new CTest group for print.** It would need a CI filter change. The cases
  belong in `layout-core`, which CI already runs.
- **Persisting paper settings in `.fluidic`.** This would need a schema
  version and migration. The issue allows ephemeral settings.
- **A separate part chooser in the print panel.** Changing the part while the
  panel is open would require a modal relayout. The window's existing parts
  popup is the explicit choice, and the accessory names the output.
- **Hiding missing-glyph markers in print.** That would print music that looks
  complete. Instead the markers remain, and Partial output requires
  confirmation.

## Risks and Mitigations

- **AppKit scaling interplay.** `NSPrintInfo.scalingFactor` and our placement
  could compound. Mitigation: view units are divided by `scalingFactor`, which
  is passed to `planPrint` as `userScale`. The MediaBox and staff-line
  positions in `--print-evidence` PDFs at 100% and 50% are checked. Attended
  preview checks are recorded.
- **`NSPrintSaveJob` behavior under automation** (progress panel, run-loop
  needs). Mitigation: `showsProgressPanel=NO` for non-interactive output, and
  the existing `pumpEvents` harness. If `CGPDFDocument` cannot verify the
  output, a plan amendment is requested before adding PDFKit.
- **Synchronous fallback layout on the main thread for large scores** (up to
  the 5 s budget). Mitigation: the displayed current list is reused whenever
  its key matches, which is the common case. The bounded budget surfaces as
  `PrintLayoutFailed`, never a hang.
- **Document edited or closed during the panel or job.** Mitigation: the job
  owns immutable `DisplayList` and font provider `shared_ptr`s and never
  dereferences the document. The output is the captured revision, which the
  accessory and job title name. Menu validation disables output while a sheet
  is attached. `windowWillClose` already invalidates the controller state that
  the job does not use.
- **Font embedding and rights.** Quartz embeds subsets of the drawn faces.
  Bravura's OFL permits embedding in documents, and Helvetica is a macOS system
  face embedded by the OS PDF path. The notices are updated and `pdffonts`
  output is recorded. A missing Bravura font already fails the layout, which
  is then refused by the gate.
- **Pagination defects exposed by print** (clipping, missing systems).
  Mitigation: portable `paperInk ⊆ imageable` and page-count tests, plus
  evidence PDFs. Any layout fix is made in the shared 5A code through a plan
  amendment, not in the adapter.
- **Localization drift.** Every new ID is added to all three catalogs in the
  same commit. The existing strict `genrb` build fails on missing keys.
- **Stage 5B interaction.** The painter excludes overlays by construction.
  UI-edit → PDF verification with 5B is deferred until 5B exists, and
  command-driven edit/undo/redo checks provide acceptance now.

## Conclusion

Implement the planned macOS `ScorePrinting` adapter over the existing 5A
`ScoreView` → `PageLayout::build` → `DisplayList` pipeline. Use one shared
Core Graphics page painter, extracted from `MusView`, for both screen and
print. Add a small, portable, unit-tested print-placement and page-selection
API in `PageLayout`. Native ⌘P / Page Setup / Save as PDF… commands use the
standard print panel, preview, ranges and PDF menu. Save as PDF publishes
through verified temporary replacement, so cancellation or failure never
changes the score, its history or save state, or any existing file. Print
settings are ephemeral per document window. Tests extend `layout-core` (CI) and
the local AppKit acceptance. The documentation, notices and source-tree design
data are updated through their existing workflows. The new files are
`ScorePrinting.{h,mm}`, which are already catalogued, and one evidence index.
