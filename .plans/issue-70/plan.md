# Issue 70 — Stage 5C: native score printing and PDF output — implementation plan

Outcome: print the actual current score or selected linked part, and produce a
paginated PDF through the macOS application, using the same production
`PageLayout`/`DisplayList` layout and the same Core Graphics drawing path as
the Stage 5A score view (`MusView`). No second engraving engine, no viewport
screenshot, no reuse of the Stage 3 Shape Designer SVG exporter as score-page
output. Windows printing, MusicXML/MNX/MSS/SVG export dialogs, playback and
Finale engraving parity are out of scope.

## Exact File List to be changed or deleted

Changed (no files are deleted in this issue):

- `app/layout/CMakeLists.txt` — add `PrintLayout.cpp` to `finalerev-layout`; register the new `print-core` CTest case (see Tests).
- `app/macos/CMakeLists.txt` — add `ScorePrinting.mm` and `ScoreDrawing.mm` to `finalerev-macos-ui`.
- `app/macos/MusView.mm` — replace the inline primitive-drawing loop with a call to the shared drawing helper in `ScoreDrawing.h`; screen behaviour, zoom/fit transforms, ink culling and page stacking are unchanged.
- `app/macos/MusicWindowController.h` — declare `printDocument:` (Cmd-P action) and `savePDF:` on the controller.
- `app/macos/MusicWindowController.mm` — capture a consistent print snapshot, own the print job lifecycle, validate Print/PDF menu items, and define document-changed/closed-during-print behaviour (see Reuse and Scope).
- `app/macos/ApplicationMenus.mm` — add a localized File ▸ Print… item (`Cmd-P`, `printDocument:`) after Save As; the standard macOS print panel provides preview and its built-in Save as PDF action, so no separate export dialog is added.
- `app/localization/Localization.h` — add `TextId` entries `MenuPrint`, `PrintFailed`, `PrintNoPages`, `PrintIncompleteSupport`, `PrintTitleScore`, `PrintTitlePart` to `FINALEREV_TEXT_IDS`.
- `app/localization/resources/root.txt`, `app/localization/resources/es.txt`, `app/localization/resources/it.txt` — add every new key in all three catalogs (the ICU `genrb --strict` build and the catalog comment require key parity across languages).
- `tests/MusicDocumentTests.cpp` — add the portable `--print` test mode (see Tests).
- `tests/MacEditingTests.mm` — add native PDF-generation and no-side-effect cases under the existing `FINALEREV_APPKIT_EDITING_TESTS` gate.
- `.github/workflows/core.yml` — add `print-core` to the existing `ctest -R "^(document-core|document-export|editing-core|layout-core|native-toolchain)$"` filter; registration in CMake alone does not run it in CI.
- `docs/LAYOUT.md` — add a Stage 5C section pointing at `docs/PRINTING.md`, and correct the "printing/PDF is 5C" future-work wording.
- `docs/source-tree/design.json` — flip `app/macos/ScorePrinting.{h,mm}` from `proposed` to `existing`, and add `existing` entries for `app/layout/PrintLayout.{h,cpp}` and `app/macos/ScoreDrawing.{h,mm}`; `app/windows/ScorePrinting.*` stays `proposed`.
- `docs/SOURCE-TREE.md` — regenerated, never hand-edited (see Tests for the exact regeneration command).

## Exact file list to be created

- `app/layout/PrintLayout.h` — portable, AppKit-free print planning API (contract below).
- `app/layout/PrintLayout.cpp` — implementation of that API in `finalerev-layout`.
- `app/macos/ScoreDrawing.h` — shared Core Graphics drawing of one `DisplayList` page.
- `app/macos/ScoreDrawing.mm` — implementation; the drawing code moved verbatim out of `MusView::drawRect:`.
- `app/macos/ScorePrinting.h` — macOS `ScorePrinting` adapter already allocated by `docs/source-tree/design.json` (Printing of laid-out pages through `NSPrintOperation`).
- `app/macos/ScorePrinting.mm` — `NSPrintOperation`/PDF implementation.
- `docs/PRINTING.md` — user-facing record of supported output, page settings, scaling policy, font handling and known limitations.

Every new file is justified in Reuse and Scope; no new dependency, target or
abstraction beyond these is introduced.

## Reuse and Scope

### Existing production contracts reused, not duplicated

- `finalerev::layout::PageLayout::build(const ScoreView&, FontMetrics&, const LayoutOptions&)` (`app/layout/PageLayout.h`, `app/layout/PageLayout.cpp`) remains the only layout entry point. Screen and print consume the same immutable `std::shared_ptr<const DisplayList>` for the same document revision, part, fonts and page settings. `DisplayList::pages[i].bounds` is the physical page in EVPU; `Page::first/count` slices `primitives`.
- Geometry contract from `docs/LAYOUT.md` and `app/layout/FontMetrics.h`: physical EVPU, 288 per inch, **4 EVPU = 1 typographic point**, top-left origin, y down. Print conversion is therefore a single factor `points = EVPU / 4` (Letter default `2448×3168 EVPU = 612×792 pt`). Screen zoom/scroll (`MusView` `zoom`, `viewPoint:page:`, page gutter) never enters print geometry.
- `DocumentSnapshot::scoreView(part)` (`app/document/MusicDocument.h:116`, `app/document/ScoreView.h`) is the only music source for a job. A job never reopens retained original bytes (`MusicDocument::originalBytes`/`sourceXml` are not consulted), so edit → print, undo → print and redo → print all reflect the captured current revision, including unsaved music. `ScoreView::parts`, `PageSettings` (width/height/margins/scale/`holdMargins`), `System` staff order and written transposition are already resolved by the Stage 5A projection; the print path adds no staff-order or transposition logic of its own.
- `CoreTextFontMetrics` (`app/macos/CoreTextFontMetrics.h`) is the only font provider. Its contract already states that native drawing copies sizes from the retained measured face via `copyFont` and never re-resolves by name; printing keeps that rule, so music/text/lines stay vector glyph/line/curve drawing (`CTFontDrawGlyphs`, `CGContext` strokes/fills). Font embedding/subsetting is whatever Core Graphics/Core Text does for the print/PDF context; this limitation and the Bravura/Helvetica distribution terms are documented in `docs/PRINTING.md` rather than re-implemented.
- `MusicWindowController`'s existing layout publication discipline is the template for print snapshots: `DocumentSnapshot` taken on the owner thread, serial `_layoutQueue`, shared atomic `_generation` cancellation, `canPublish(requested, completed)` full-`LayoutKey` comparison (`app/layout/DisplayList.h:15`), weak-owner main-thread completion, and `windowWillClose:` bumping the generation and resetting the subscription/history/document. Printing reuses the already-published `MusView` display list when its key matches the current snapshot token/revision/part; otherwise it requests one fresh `PageLayout::build` on the same queue before starting the operation.
- Menu/localization plumbing is reused as-is: `ApplicationMenus::mainMenuWithDocumentController:` for menu construction, `FCText(TextId)`/`FCStringWithUTF8` for every new application-owned string, and `MusicWindowController::validateMenuItem:` for enablement.

### New portable contract: `app/layout/PrintLayout.h`

Header-only platform types are not sufficient here because range/scale
validation must be unit-tested under MSVC without AppKit, so the planner is a
small compiled unit in `finalerev-layout`. It consumes a finished
`DisplayList`; it never lays out notation itself.

```cpp
namespace finalerev::layout {
enum class PrintScaleMode { ScorePage, FitToPaper, ExplicitPercent };
struct PrintPaper {           // all sizes in points (1/72 inch)
    double width{}, height{};
    Rect imageable;           // printer imageable area, points, top-left origin
};
struct PrintRequest {
    PrintPaper paper;
    bool landscape{};                       // swaps paper width/height
    PrintScaleMode mode{PrintScaleMode::ScorePage};
    double explicitScale{1};                // only for ExplicitPercent, (0, 10]
    std::size_t firstPage{1}, lastPage{0};  // 1-based inclusive; lastPage 0 = all pages
    bool relayout{};                        // true: caller rebuilds on this paper first
};
struct PrintPagePlan {
    std::size_t sourcePage{};               // index into DisplayList::pages
    Rect paperPoints, imageablePoints;
    double evpuToPoints{};                  // final scale, includes the /4 unit factor
    Point offsetPoints;                     // score-page origin inside the paper
    Rect clipPoints;
};
struct PrintPlan {
    std::vector<PrintPagePlan> pages;
    std::vector<LayoutDiagnostic> diagnostics;  // carried through for the UI warning
};
std::expected<PrintPlan, EditError> planPrint(const DisplayList&, const PrintRequest&);
ScoreView scoreViewForPrintPaper(const ScoreView&, const PrintRequest&); // relayout input
}
```

Settled semantics (these are the decisions reviewers should hold the
implementation to):

- **Units.** EVPU→point factor is exactly `1.0/4`. `ScorePage` mode sets the
  `NSPrintInfo` paper to the score page itself, so `evpuToPoints == 0.25` and
  no musical geometry changes. This is the default.
- **Scaling vs relayout are distinct and explicit.** With `relayout == false`
  the existing pagination is kept and each score page is uniformly scaled by
  `evpuToPoints` and centred/flush-aligned inside `paper.imageable`;
  `FitToPaper` derives the scale from score-page vs imageable size,
  `ExplicitPercent` uses `0.25 * explicitScale`. With `relayout == true` the
  caller first calls `scoreViewForPrintPaper` (a copy of the `ScoreView` whose
  `defaults`/`pages` page size and margins are replaced by the printer paper
  converted to EVPU, imported `scale` and `holdMargins` preserved) and rebuilds
  through the unchanged `PageLayout::build`, then plans with `ScorePage`
  scaling. Screen zoom is never an input to either path.
- **Ranges.** `firstPage`/`lastPage` select an inclusive 1-based range of
  score pages; out-of-range, inverted, non-finite, non-positive-scale, and
  paper-not-larger-than-margins requests fail with
  `editError(EditErrorCode::Invalid, ...)` — the existing portable error type
  (`MusicDocument.h:46-54`) — instead of clamping silently. An empty/New score
  still yields exactly one page from Stage 5A layout, so it plans and prints
  one page; the planner never invents blank trailing pages because it only
  emits pages present in `DisplayList::pages`.
- **Outcome gating (support policy).** `Outcome::Failed` or `Cancelled`
  display lists are rejected (`Invalid`). `Outcome::Partial` is printable
  only when it still has primitives, and its `diagnostics` are returned in
  the plan so the native layer can warn before producing output; a missing
  Bravura face already produces `Failed` inside `PageLayout::build`
  (`PageLayout.cpp:122-125`), so incomplete music is never silently claimed
  complete. Selection highlights, carets and debug overlays cannot leak into
  output because none exist in `DisplayList::primitives` — the print view
  draws primitives only.
- **Ownership/lifetimes.** `planPrint` is a pure function of value inputs; the
  plan owns no document, font or view references. Callers keep the
  `shared_ptr<const DisplayList>` and `shared_ptr<CoreTextFontMetrics>` alive
  for the whole job (below).

### New native adapter: `app/macos/ScorePrinting.{h,mm}`

```objc
@interface ScorePrinting : NSObject
// Immutable per-job snapshot; retains list + fonts for the operation's life.
+ (nullable instancetype)jobWithDisplayList:(std::shared_ptr<const finalerev::layout::DisplayList>)list
                                      fonts:(std::shared_ptr<finalerev::layout::CoreTextFontMetrics>)fonts
                                       plan:(finalerev::layout::PrintPlan)plan
                                      title:(NSString *)title;   // score or part name shown as job title
- (NSPrintOperation *)printOperationForWindow:(NSWindow *)window; // interactive panel + preview
- (BOOL)writePDFToURL:(NSURL *)url error:(NSError **)error;      // panel-free PDF, used by tests
@end
```

- The print view is a private `NSView` subclass inside `ScorePrinting.mm`
  implementing `knowsPageRange:`, `rectForPage:` and `drawRect:` from the
  plan (one plan page per sheet). It is not a second public header and not
  added to the source-tree map as a separate file.
- Interactive path: `NSPrintOperation printOperationWithView:printInfo:`,
  `runOperationModalForWindow:delegate:…` so the standard panel offers
  preview, page range, paper/orientation and its own Save as PDF action.
  Page Setup uses the standard `NSPageLayout` panel; no custom dialogs.
- PDF path: an `NSPrintOperation` configured with
  `NSPrintJobDispositionSave`/`jobSavingURL` (falling back to drawing into a
  `CGPDFContext` only if that disposition is unavailable) — the decision is
  isolated in one function so the attended check can replace it without
  touching the planner. Output goes through AppKit's job destination, so
  overwrite confirmation is the native panel's; `writePDFToURL:` refuses to
  replace an existing file unless the panel-confirmed URL is passed, and a
  failed/cancelled job leaves any pre-existing file and the score untouched.
- The job title (`NSPrintJobTitle`) is `PrintTitleScore`/`PrintTitlePart`
  formatted with the document title or part name, so what is being output —
  active score or explicitly chosen part — is identified in the panel, the
  PDF metadata and the print queue. Combined all-parts batch output is
  explicitly out of scope.

### Shared drawing: `app/macos/ScoreDrawing.{h,mm}`

`MusView::drawRect:` currently inlines glyph/text/line/curve/polygon drawing
(`app/macos/MusView.mm:67-101`, including the `drawGlyph` helper and
`copyFont` ownership). That exact code moves to
`drawScorePage(CGContextRef, const DisplayList&, std::size_t page, CoreTextFontMetrics&, double scale, Point origin)`;
`MusView` calls it with its view transform and `ScorePrinting`'s print view
calls it with the plan transform. This is the mechanism that guarantees
"same production drawing path" — without it the requirement would rest on
keeping two copies in sync. Ink-based culling stays a screen-only concern in
`MusView`; the print view always draws the full page slice under the page
clip already stored on each `Primitive`.

### Controller integration and state rules

- `MusicWindowController::printDocument:` captures `snapshot()` +
  `scoreView(_part)` and the matching display list (rebuilding on
  `_layoutQueue` if the key is stale), then constructs one `ScorePrinting`
  job on the main queue. If the document changes while the panel/preview is
  open, the job keeps printing its immutable captured revision — this is the
  defined behaviour, stated in `docs/PRINTING.md`; it never re-reads the live
  document mid-job. If the window closes, `windowWillClose:`'s existing
  generation bump cancels any not-yet-started job, and a running
  `NSPrintOperation` is allowed to finish from its retained snapshot because
  the job — not the window — owns the list and fonts.
- Printing never calls any save API, never touches `UndoHistory`, and never
  sets `window.documentEdited`; a test asserts `isDirty()`/`needsSave()` and
  history state are identical before and after both Print and PDF paths.
- Settings ownership: paper, orientation, range and scale live only in the
  per-job `NSPrintInfo` copy (ephemeral). Nothing is written to the strict
  version-1 `.fluidic` schema, to `MusicDocument`, or to application
  preferences by this issue; that choice is documented in
  `docs/PRINTING.md`.

### Scope guardrails

No changes to `app/document/`, `app/editing/`, notation layout
(`NotationLayout`/`SystemLayout`/`GlyphMapping`) or the `.fluidic` format.
Any pagination defect found while printing is fixed in the shared Stage 5A
layout, not in a print-only branch. Stage 5B (#69) selection/caret state is
not read; when 5B lands, its overlays must stay out of `DisplayList` (they
are view state today), and UI-edit → PDF is re-verified then.

## Tests

Fewest focused tests; each fails before the change (missing API/target) and
passes after. No GUI automation, corpus runs or performance sampling is added
to routine CI.

Portable — extend `tests/MusicDocumentTests.cpp` with a `--print` mode
reusing the existing `TestMetrics` controlled provider, `Scratch`,
`MusicDocument::create`, `UndoHistory`/`NoteEntry` helpers and
`PageLayout::build`, registered in `app/layout/CMakeLists.txt` as
`print-core` and added to the CI `-R` filter in `.github/workflows/core.yml`
(macOS Apple Clang and Windows MSVC headless both run it):

1. Unit/scale: Letter score page plans at `evpuToPoints == 0.25`
   (`612×792 pt` paper); `ExplicitPercent` 50%/200% scales the factor, not
   the pagination.
2. Ranges: whole-document, single-page and sub-range plans select exactly
   the expected `sourcePage` indices; inverted/out-of-bounds/non-finite
   requests return `EditErrorCode::Invalid`.
3. Pagination: empty/New score plans exactly 1 page; a multi-page controlled
   score plans every page with no trailing blank page; multiple-staff and
   linked-part views (`scoreView(part)`) plan with the part's own page count.
4. Fit vs relayout: `FitToPaper` keeps page count and changes only scale/
   offset to fit the imageable rect; `relayout` through
   `scoreViewForPrintPaper` + rebuild may change page count and the new
   count is what gets planned.
5. Current state: build → edit → plan, undo → plan, redo → plan produce the
   primitive sets of the respective revisions (note glyph counts match the
   `--layout` suite's expectations), proving no stale/original-bytes path.
6. Gating: a `Failed` list (missing Bravura via `TestMetrics::missingFont`)
   is rejected; a `Partial` list plans successfully and carries its
   diagnostics in `PrintPlan::diagnostics`.

Native — extend `tests/MacEditingTests.mm` (existing
`FINALEREV_APPKIT_EDITING_TESTS=ON` gate, `mac-editing` CTest) with a
`--print-evidence` style case following the existing `waitLayout`/
`nativeLayoutEvidence` pattern:

7. `writePDFToURL:` on New, one-page and multi-page documents produces a
   file starting with `%PDF`, readable by `CGPDFDocument`, whose page count
   equals the plan and whose `MediaBox` equals the planned paper in points.
8. Print/PDF attempts leave `isDirty()`, `needsSave()`, undo/redo
   availability, the source file bytes and any pre-existing destination
   file unchanged; writing over an existing file without panel confirmation
   fails and preserves it.

Attended macOS acceptance (manual, recorded in `docs/PRINTING.md` with app
build SHA and fixture names; not a CI claim): Print panel + preview, page
ranges, Page Setup paper/orientation, cancellation, overwrite confirmation,
error alert on an unwritable destination, multiple document windows, and the
Spanish and Italian UI strings. PDFs are opened in Preview (an independent
viewer) and page dimensions/content clipping checked there. If no physical
printer is available, that limitation is recorded explicitly instead of
claiming paper-output verification. Screen-vs-PDF geometry is compared by
checking planned glyph origins against the PDF page size/count, and any
Finale comparison separates musical correctness from documented
engraving/font differences.

Validation commands (report only what was actually run; coordinator-owned
final suites are not duplicated):

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
ctest --test-dir build/debug -R '^print-core$' --output-on-failure --no-tests=error
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
python3 scripts/app-dependencies.py verify
python3 scripts/source_tree.py --write   # regenerate docs/SOURCE-TREE.md from design.json, then commit the result
python3 scripts/source_tree.py           # full check; also exercised by sh scripts/check.sh per hook/coordinator ownership
```

Portable additions must also configure/build/run under the documented MSVC
headless configuration from `.github/workflows/core.yml`; `PrintLayout` has
no Apple headers, so the Windows job covers it. Evidence in
`docs/PRINTING.md` distinguishes local, CI and coordinator results and
records fixture/font provenance (controlled `TestMetrics` vs production
Core Text/Bravura) for every claim.

## Alternatives Rejected

- **Screenshot/rasterize `MusView` into the PDF.** Rejected: violates the
  vector-fidelity and same-layout requirements, bakes in screen zoom and
  backing scale, and prints view chrome geometry. The issue explicitly
  forbids screenshotting the viewport.
- **A separate print-only layout or a `ScoreView`-to-PDF writer in
  `app/document/export/` next to `ScoreExport`.** Rejected: it would become
  a second engraving engine and could drift from the screen path;
  `ScoreExport` handles MusicXML/MNX/MSS/SVG file export, which the scope
  boundary keeps separate from score-page output. Stage 3's Shape Designer
  SVG exporter is likewise not score-page output.
- **Duplicate `MusView`'s drawing loop inside `ScorePrinting.mm`.**
  Rejected: two Core Graphics implementations of the same `DisplayList`
  would silently diverge (glyph origins, clip, curve handling); extracting
  `ScoreDrawing` makes "same drawing path" structural. The extra two files
  are the minimum that achieves this.
- **Persist paper/print settings in the `.fluidic` document or in app
  preferences now.** Rejected: the strict version-1 schema must not expand
  silently, and per-document vs per-app ownership is a product decision the
  issue allows to remain ephemeral per job. `NSPrintInfo` already carries
  per-job settings natively.
- **Custom PDF writer with manual temp-file publication.** Rejected for
  this slice: `NSPrintOperation`'s save disposition gives native overwrite
  confirmation, preview and error handling for free. If a custom writer is
  ever needed, the issue's protected-temporary-publication, checked-error
  and cleanup rules apply then; the planner/PDF-content tests above are
  written against page count and `MediaBox` so they survive that swap.
- **Combined all-parts batch printing and a bespoke Save-as-PDF export
  dialog.** Rejected: both are outside the minimum scope; the standard
  print panel's PDF action is the discoverable PDF route the issue accepts.
- **Windows `ScorePrinting` in the same change.** Rejected: scope is the
  macOS application; the Windows entries stay `proposed` in
  `design.json`, and the portable planner is deliberately AppKit-free so
  the future Windows adapter reuses it unchanged.

## Risks and Mitigations

- **Print view pagination differs from AppKit's expectation** (`knowsPageRange:`/`rectForPage:` off-by-one prints blank or clipped sheets). Mitigation: the plan is the single source of page count/size, unit-tested portably; the native test asserts `CGPDFDocument` page count and `MediaBox` for 1-page and multi-page jobs before any attended check.
- **Relayout surprises users** (choosing a printer paper silently repaginates music). Mitigation: relayout is opt-in and labelled separately from scaling in the panel flow; the default is `ScorePage`, and the distinction plus its effect on page counts is documented in `docs/PRINTING.md` and covered by Test 4.
- **Document mutated or closed mid-job.** Mitigation: jobs print an immutable captured `DisplayList` + retained `CoreTextFontMetrics` (never the live document); the defined semantics are stated above and in `docs/PRINTING.md`; window close cancels only not-yet-started jobs via the existing generation counter.
- **Missing fonts/glyphs produce plausible-but-wrong output.** Mitigation: `PageLayout` already fails on missing Bravura and diagnoses substitutions; `planPrint` rejects `Failed`/`Cancelled`, the native layer surfaces `Partial` diagnostics via `PrintIncompleteSupport` before output, and font embedding/subsetting limits are documented rather than implied.
- **Printing dirties the document or destroys files.** Mitigation: no save/history calls exist on the print path (asserted by Test 8); overwrite only happens through the native panel's confirmed destination; cancelled/failed jobs leave pre-existing files byte-identical (asserted by Test 8).
- **Localization drift breaks the strict ICU build.** Mitigation: every new `TextId` is added to all three catalogs in the same change; `genrb --strict` in the normal build is the check, and Spanish/Italian panel text is part of attended acceptance.
- **Source-tree map rejects the new files.** Mitigation: `design.json` gains entries for all four new source files in the same commit series, `docs/SOURCE-TREE.md` is regenerated with `python3 scripts/source_tree.py --write` (never hand-edited), and the full `source_tree.py` check runs before submission.
- **MSVC portability regression from the new portable unit.** Mitigation: `PrintLayout` uses only `<expected>`, value structs and existing layout headers (matching `MusicDocument.h`'s established `Result`/`EditError` idiom), and `print-core` joins the existing Windows CI filter.
- **No physical printer available at acceptance time.** Mitigation: PDF/preview evidence is gathered regardless; the limitation is recorded verbatim in `docs/PRINTING.md` instead of claiming paper verification.

## Conclusion

The smallest complete implementation is: one portable planner
(`PrintLayout`, unit-tested on both compilers and wired into CI as
`print-core`), one shared drawing unit (`ScoreDrawing`) that makes screen
and print literally the same code, one native adapter (`ScorePrinting`)
that drives `NSPrintOperation` from an immutable current-revision snapshot,
plus menu, localization, controller, test, CI and generated-docs updates.
It reuses `PageLayout`/`DisplayList`, `CoreTextFontMetrics`,
`DocumentSnapshot::scoreView`, the window controller's generation/key
publication discipline and the existing error/localization idioms; it adds
no dependency, no file-format change and no second layout or drawing
engine, and it leaves Windows printing, batch parts and export dialogs to
their own issues.
