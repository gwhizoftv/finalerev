# Issue #70 Plan — Stage 5C: Native Score Printing and PDF Output

## Exact File List to be changed or deleted

- `app/layout/PageLayout.h` — Add portable page-setup, page-orientation (`DocumentDefined`, `Portrait`, `Landscape`), print-layout mode (`DocumentPages`, `RelayoutToPaper`), scaling policy (`ActualSize`, `FitToPrintableArea`, `ScaleToPrintableArea`, `CustomScale`), page-range (`PageRange`), and resolved print-job geometry (`PrintPageSetup`, `PrintPagePlacement`, `PrintJobPlan`) contracts, plus `PageLayout::planPrintJob` and unit conversion helpers (`evpuToPoints`, `pointsToEvpu`, `evpuToInches`, `inchesToEvpu`).
- `app/layout/PageLayout.cpp` — Implement `PageLayout::planPrintJob`, validating page setup and page ranges, rejecting empty/unsupported musical output or missing notation font/glyphs, applying either `RelayoutToPaper` (re-running `PageLayout::build` with paper/margin overrides) or `DocumentPages` (preserving document pagination and computing per-page point placements and scale factors), and carrying `DisplayList` diagnostics, coverage, and font/glyph fingerprints into `PrintJobPlan`.
- `app/layout/SystemLayout.cpp` — Fix trailing-page creation in `SystemLayout::paginate` so unused non-blank trailing `ScoreView::pages` (`pageSpec`) entries after the last system do not emit empty trailing pages, while still preserving explicit blank pages (`PageSettings::blank == true`) and any page indices referenced by systems.
- `app/localization/Localization.h` — Add `StringId` entries for `Page Setup…`, `Print…`, `Save as PDF…`, print accessory panel labels (target part, layout mode, scale policy, custom scale), and localized print/PDF failure and partial-coverage diagnostic messages.
- `app/localization/resources/root.txt` — Add English (`root`) ICU resource strings for the new print/page-setup/PDF menu items, print accessory controls, and error/coverage messages.
- `app/localization/resources/es.txt` — Add Spanish (`es`) ICU resource strings for all new print/page-setup/PDF `StringId` keys.
- `app/localization/resources/it.txt` — Add Italian (`it`) ICU resource strings for all new print/page-setup/PDF `StringId` keys.
- `app/macos/CMakeLists.txt` — Add `ScorePrinting.h` and `ScorePrinting.mm` to the `finalerev-macos-ui` static library target.
- `app/macos/MusView.h` — Declare shared Core Graphics vector page-rendering entry points (`FCPageRenderOptions` and `FCRenderLayoutPageInCGContext`) so `MusView` and `ScorePrinting` share identical vector primitive rendering for staves, barlines, clefs, keys, meters, notes, rests, stems, beams, accidentals, ties, lyrics, and text while allowing print/PDF callers to omit screen-only selection/caret overlays and `SourceKind::Diagnostic` markers.
- `app/macos/MusView.mm` — Factor `MusView`'s per-page Core Graphics vector drawing (`Line`, `Curve`, `Polygon`, `MusicGlyph` via `CTFontDrawGlyphs`, and `Text` via `CTFontDrawGlyphs` fallback runs) into `FCRenderLayoutPageInCGContext`, used by both `-[MusView drawRect:]` and `ScorePrinting`.
- `app/macos/ApplicationMenus.mm` — Add discoverable localized `Page Setup…` (`Shift-Cmd-P` -> `runDocumentPageLayout:`), `Print…` (`Cmd-P` -> `printDocument:`), and `Save as PDF…` (`Opt-Cmd-P` -> `exportDocumentPDF:`) items to the File menu.
- `app/macos/MusicWindowController.h` — Add ephemeral per-window `PrintPageSetup` and `NSPrintInfo` accessors and action/programmatic entry points (`runDocumentPageLayout:`, `printDocument:`, `exportDocumentPDF:`, `exportPDFToPath:options:`, `makePrintOperationWithOptions:errorMessage:`).
- `app/macos/MusicWindowController.mm` — Wire `Page Setup…`, `Print…`, and `Save as PDF…` menu validation and actions in `MusicWindowController`, synchronizing the window's active `PartId` and ephemeral `PrintPageSetup` with `ScorePrinting` and reporting failures or partial-coverage warnings without altering the document's dirty state, undo stack, or `.fluidic` save payload.
- `tests/MusicDocumentTests.cpp` — Add cross-platform `layout-core` tests covering EVPU/point/inch conversion identities, `PrintLayoutMode::DocumentPages` vs `PrintLayoutMode::RelayoutToPaper` geometry and pagination, `PrintScalePolicy` (`ActualSize`, `FitToPrintableArea`, `ScaleToPrintableArea`, `CustomScale`), page-range filtering and out-of-range rejection, trailing blank page suppression vs intentional blank page preservation, score vs linked-part print planning, and rejection of missing fonts/glyphs or unsupported/empty notation.
- `tests/MacEditingTests.mm` — Add macOS integration tests covering `ScorePrinting::writePDF` and `ScorePrinting::createPrintOperation` across representative fixtures (single-page, multi-page, multi-staff, score vs linked part, custom margins/orientations, `DocumentPages` scaling vs `RelayoutToPaper`, page ranges), inspecting generated PDFs with `CGPDFDocumentRef` and `CGPDFScannerRef` to verify page counts, `/MediaBox` dimensions in points, embedded font subset/glyph operators (`BT`/`ET`/`Tj`/`TJ`) and vector path operators (`m`/`l`/`c`/`re`) with zero raster `Do` XObjects, exclusion of view zoom/scroll/selection state and `"!"` diagnostic markers, atomic temp-file write and overwrite/source-file protection, and menu/window controller command wiring.
- `docs/source-tree/design.json` — Promote `app/macos/ScorePrinting.h` and `app/macos/ScorePrinting.mm` from `"proposed"` to `"existing"` in `finalerev-macos-ui`, add them to `currentFiles`, and update the Stage 5 architectural summary.
- `docs/SOURCE-TREE.md` — Regenerate via `python3 scripts/source_tree.py --write` so the generated source-tree reference reflects `ScorePrinting.h` and `ScorePrinting.mm`.
- `docs/LAYOUT.md` — Document Stage 5C print/page-setup contracts (`PrintPageSetup`, `PrintLayoutMode`, `PrintScalePolicy`, `PageRange`, `PrintJobPlan`), the physical unit chain (`288 EVPU = 1 inch = 72 pt`), vector PDF/AppKit print architecture, OFL-1.1 font subset embedding, and headless/UI test commands.
- `docs/layout/evidence.json` — Record the new print/PDF verification test cases and fixture evidence alongside the existing Stage 5A layout evidence.
- `docs/ROADMAP.md` — Update Stage 5 status to reflect completion of Stage 5C native score printing and PDF output alongside Stages 5A and 5B.
- `docs/APP-STARTUP.md` — Document the File menu's `Page Setup…`, `Print…`, and `Save as PDF…` commands and responder dispatch.
- `docs/EDITING.md` — Clarify that print/page-setup state is ephemeral per-window/per-job state and does not mutate document notation, undo history, or `.fluidic` version-1 files.
- `README.md` — Update the capability summary and Stage 5 status to include native macOS score printing (`NSPrintOperation`) and vector PDF output (`ScorePrinting`).

## Exact file list to be created

- `app/macos/ScorePrinting.h` — Public C++/Objective-C++ interface in `finalerev-macos-ui` declaring `ScorePrintOptions`, `ScorePrintArtifact`, `ScorePrinting::buildPrintPlan`, `ScorePrinting::writePDF`, `ScorePrinting::createPrintOperation`, `ScorePrinting::runPrintPanel`, and `ScorePrinting::runPageLayoutPanel`.
- `app/macos/ScorePrinting.mm` — Implementation of `ScorePrinting`, including direct Core Graphics vector PDF generation (`CGPDFContextCreate`), atomic sibling-temp-file writing with `CGPDFDocumentRef` verification and source/imported path protection, the `FCScorePrintView` `NSView` print subclass (`knowsPageRange:`, `rectForPage:`, `drawRect:`), and the `FCPrintAccessoryViewController` (`NSPrintPanelAccessorizing`) for selecting score/part target, layout mode, and scaling policy in the native macOS print panel.

## Reuse and Scope

### Existing Components Reused
- **Snapshot & Part Extraction (`app/document/MusicDocument.h`, `app/document/ScoreView.h`, `app/document/import/ScoreView.cpp`)**:
  - `MusicDocument::snapshot()` and `DocumentSnapshot::scoreView(std::optional<PartId>)` are reused directly to obtain an immutable, thread-safe `ScoreView` for either the full score (`std::nullopt`) or a specific linked part (`PartId`), including part staff filtering, display vs written pitch transposition, and document `PageSettings`/`System`/`PageText` metadata.
  - `MusicDocument::isOpen()`, `MusicDocument::sourcePath()`, and `MusicDocument::importedPath()` are reused to reject print/PDF operations on closed documents and prevent PDF export from overwriting the open `.fluidic` file or imported source file.
- **Deterministic Page & Notation Layout (`app/layout/PageLayout.{h,cpp}`, `app/layout/SystemLayout.{h,cpp}`, `app/layout/NotationLayout.{h,cpp}`, `app/layout/DisplayList.h`, `app/layout/FontMetrics.h`)**:
  - `PageLayout::build(const ScoreView&, FontMetrics&, const LayoutOptions&)` is reused as the single layout engine for both `PrintLayoutMode::DocumentPages` and `PrintLayoutMode::RelayoutToPaper`.
  - `LayoutOptions`, `PageSettings`, `MarginBox`, `DisplayList`, `LayoutPage`, `Primitive`, `MusicGlyphRun`, `TextRun`, `LinePrimitive`, `CurvePrimitive`, `PolygonPrimitive`, `CoverageSummary`, and `LayoutDiagnostic` are reused without duplicating layout math in `app/macos/`.
- **CoreText Font Resolution & Fingerprinting (`app/macos/CoreTextFontMetrics.{h,mm}`)**:
  - `CoreTextFontMetrics` is reused to load the bundled `Bravura.otf` SMuFL font and text fallback fonts, compute SHA-256 font file fingerprints, measure glyph advances/bboxes, and retain `CTFontRef` handles (`retainedMusicFont`, `retainedTextFont`, `shapeTextRuns`) for vector glyph emission via `CTFontDrawGlyphs`.
- **On-Screen Vector Renderer (`app/macos/MusView.{h,mm}`)**:
  - `MusView`'s Core Graphics primitive drawing logic (white paper fill or transparent print context, flipped top-left EVPU coordinate space, `Line`, cubic `Curve`, filled `Polygon`, SMuFL `MusicGlyph` runs, and shaped `Text` runs) is factored into `FCRenderLayoutPageInCGContext` in `MusView.mm` and shared between `-[MusView drawRect:]` and `ScorePrinting`.
- **Atomic File Lifecycle Patterns (`app/document/save/DocumentSave.cpp`)**:
  - The sibling temporary file naming, descriptor flushing (`::fsync`), atomic `::link`/`::unlink` (no-overwrite) or `::rename` (overwrite) replacement, and RAII cleanup patterns from `DocumentSave.cpp` are reused in `ScorePrinting::writePDF`.
- **Localization & AppKit Window/Menu Infrastructure (`app/localization/Localization.h`, `app/macos/ApplicationMenus.{h,mm}`, `app/macos/MusicWindowController.{h,mm}`)**:
  - `localization::string(StringId)` and `localization::format(StringId, ...)` provide localized strings in English, Spanish, and Italian.
  - `ApplicationMenus` and `MusicWindowController` host the responder chain actions for `Page Setup…`, `Print…`, and `Save as PDF…`.

### Justification for New Files
- `app/macos/ScorePrinting.h` and `app/macos/ScorePrinting.mm`: These two files are already designated in `docs/source-tree/design.json` under `finalerev-macos-ui` as the Stage 5C macOS printing and PDF output boundary. Keeping `NSPrintInfo`, `NSPrintOperation`, `NSPageLayout`, `NSPrintPanelAccessorizing`, and `CGPDFContext` inside `ScorePrinting.{h,mm}` preserves the strict toolkit neutrality of `app/layout/` (which compiles on both macOS and Windows MSVC) while avoiding bloating `MusView.mm` or `MusicWindowController.mm` with PDF file I/O and print-panel accessory controllers.

### Architectural Design & Invariants
1. **Unit & Coordinate Chain (`app/layout/PageLayout.{h,cpp}`)**:
   - Canonical layout units remain EVPU (`kEvpuPerInch = 288.0`, `kPointsPerInch = 72.0`, `kEvpuPerPoint = 4.0`).
   - `evpuToPoints(evpu) = evpu / 4.0`, `pointsToEvpu(pt) = pt * 4.0`, `evpuToInches(evpu) = evpu / 288.0`, `inchesToEvpu(in) = in * 288.0`.
   - Layout pages use top-left origin `(0, 0)` with `+x` right and `+y` down in EVPU. Both `CGPDFContext` and `FCScorePrintView` apply a top-left flip + `0.25` pt/EVPU scale transform (composed with the resolved `PrintPagePlacement` offset and scale factor) so on-screen `MusView`, printed pages, and exported PDF pages share identical coordinate math.
2. **Print Setup, Layout Modes, and Scaling Policies (`app/layout/PageLayout.{h,cpp}`)**:
   - `PrintPageSetup` specifies target paper `widthEvpu` and `heightEvpu` (defaulting to US Letter `2448 x 3168` EVPU = `612 x 792` pt), `MarginBox marginsEvpu`, `PageOrientation orientation` (`DocumentDefined`, `Portrait`, `Landscape`), `PrintLayoutMode layoutMode` (`DocumentPages`, `RelayoutToPaper`), `PrintScalePolicy scalePolicy` (`ActualSize`, `FitToPrintableArea`, `ScaleToPrintableArea`, `CustomScale`), `double customScale` (default `1.0`), `std::optional<PartId> part`, and `std::optional<PageRange> pageRange` (1-based inclusive `[fromPage, toPage]`).
   - **Orientation resolution**:
     - When `orientation == PageOrientation::Portrait`, effective paper dimensions ensure `width <= height`.
     - When `orientation == PageOrientation::Landscape`, effective paper dimensions ensure `width >= height`.
     - When `orientation == PageOrientation::DocumentDefined` in `DocumentPages` mode, each page's orientation follows the document page's `PageSettings::landscape` (or width/height aspect ratio).
   - **`PrintLayoutMode::RelayoutToPaper`**:
     - Passes `overridePageSettings` (resolved effective paper width, height, landscape flag, and margins in EVPU) to `PageLayout::build`, reflowing systems and measures to the target paper and margins.
     - Each resulting `LayoutPage` already matches the target paper geometry; `PrintScalePolicy` still applies if `CustomScale` is requested (or `1.0` for `ActualSize` / `FitToPrintableArea`).
   - **`PrintLayoutMode::DocumentPages`**:
     - Runs `PageLayout::build` with the document's own `PageSettings` (no `overridePageSettings`), preserving exact document system breaks and page assignments.
     - For each selected page, computes `PrintPagePlacement` in points:
       - `ActualSize`: scale `1.0`, centered within the target printable area (or paper box when margins are zero).
       - `FitToPrintableArea`: uniform scale `min(1.0, min(printableWidth / docPageWidth, printableHeight / docPageHeight))`, shrinking oversized document pages to fit the printable area without upscaling smaller pages.
       - `ScaleToPrintableArea`: uniform scale `min(printableWidth / docPageWidth, printableHeight / docPageHeight)` to fill the printable area while preserving aspect ratio.
       - `CustomScale`: uniform scale `customScale` (validated in `[0.1, 10.0]`).
3. **Eliminating Blank Trailing Pages (`app/layout/SystemLayout.cpp`)**:
   - In `SystemLayout::paginate`, remove the unconditional tail pad `if(!view.pages.empty()) ensurePage(view.pages.size()-1);`. Instead, only create pages beyond the last system's `pageIndex` when an entry in `view.pages` is explicitly marked `blank == true`. This ensures documents with unused trailing `pageSpec` entries or reflowed scores that fit on fewer pages never emit accidental blank trailing pages, while intentional blank pages remain intact.
4. **Meaningful Music & Font/Glyph Validation (`PageLayout::planPrintJob` & `ScorePrinting`)**:
   - `PageLayout::planPrintJob` rejects:
     - Invalid paper dimensions (`<= 0`), negative margins, or margins where `left + right >= width` or `top + bottom >= height`.
     - Invalid `customScale` (`<= 0`, non-finite, or outside `[0.1, 10.0]`).
     - Invalid `PageRange` (`fromPage < 1`, `toPage < fromPage`, or `toPage > displayList.pages.size()`).
     - Any layout failure (`Outcome::Failed` or `Outcome::Cancelled`) or any `LayoutMissingFont` / `LayoutMissingGlyph` diagnostic.
     - Empty output (`pages.empty()`, zero staves across selected pages, or zero musical notation primitives across a non-blank score).
   - When `displayList.outcome == Outcome::Partial` (e.g., unsupported ornaments/articulations skipped with diagnostics), `PrintJobPlan` preserves `Outcome::Partial`, `CoverageSummary`, and `diagnostics` so callers (`ScorePrinting` / `MusicWindowController`) surface explicit coverage diagnostics without silently claiming full fidelity, and never render `"!"` (`SourceKind::Diagnostic`) markers onto printed or PDF pages.
5. **Direct Vector PDF Output & Atomic File Lifecycle (`app/macos/ScorePrinting.mm`)**:
   - `ScorePrinting::writePDF` validates that `document.isOpen()` is true, `outputPath` is non-empty, parent directory exists, and `outputPath` does not resolve (`std::filesystem::weakly_canonical`) to `document.sourcePath()` or `document.importedPath()`.
   - Writes to a unique sibling temporary path `<outputPath>.fluidic-pdf-<counter>.tmp` using `CGPDFContextCreateWithURL`, setting PDF metadata (`kCGPDFContextTitle`, `kCGPDFContextCreator`) and calling `CGPDFContextBeginPage` / `FCRenderLayoutPageInCGContext` (`includeDiagnostics = false`) / `CGPDFContextEndPage` for each `PrintPagePlacement` in `PrintJobPlan`, followed by `CGPDFContextClose`.
   - Verifies the written temporary file by opening it with `CGPDFDocumentCreateWithURL` and confirming `CGPDFDocumentGetNumberOfPages(pdfDoc) == plan.pages.size()`.
   - Promotes the temporary file atomically (`::link` + `::unlink` when `overwrite == false`; `::rename` when `overwrite == true`) and guarantees temp-file removal on any error or cancellation.
6. **AppKit `NSPrintOperation` & Print Panel Accessory (`app/macos/ScorePrinting.mm`)**:
   - `ScorePrinting::createPrintOperation` constructs an `NSPrintInfo` synchronized with `PrintPageSetup` (paper size in points, margins in points, `NSPaperOrientationPortrait` / `NSPaperOrientationLandscape`, scaling) and an `FCScorePrintView` that overrides `isFlipped` (`YES`), `knowsPageRange:` (`1..plan.pages.size()`), `rectForPage:` (1-based page rect in points), and `drawRect:` (drawing the page identified by `[NSPrintOperation currentOperation].currentPage` via `FCRenderLayoutPageInCGContext` with `includeDiagnostics = false` and `drawPaperBackground = false`).
   - Attaches `FCPrintAccessoryViewController` (`NSViewController<NSPrintPanelAccessorizing>`) to `NSPrintPanel`, exposing Score vs Linked Part selection, `DocumentPages` vs `RelayoutToPaper`, and `PrintScalePolicy`, implementing `localizedSummaryItems` and `keyPathsForValuesAffectingPreview` so changing any option rebuilds `PrintJobPlan` and updates the native macOS print preview live.
7. **Persistence & State Ownership**:
   - `MusicWindowController` owns an ephemeral `PrintPageSetup` (and `NSPrintInfo`) per window, defaulting its `part` to the window's currently selected part view (`activePartId`).
   - Printing, Page Setup, and Save as PDF never mutate `MusicDocument`'s notation model, dirty state (`isDirty()`), or `UndoManager`, and `.fluidic` version-1 persistence remains unchanged.

## Tests

1. **Cross-Platform Headless Print Planning & Unit Tests (`tests/MusicDocumentTests.cpp` -> `layout-core`)**:
   - **Unit Conversion & Geometry Identities**: Verify exact conversion between EVPU (`288/in`), points (`72/in`), and inches (`1 in = 288 EVPU = 72 pt`, `1 pt = 4 EVPU`) across US Letter, A4, Tabloid, and custom page sizes and margins.
   - **`DocumentPages` vs `RelayoutToPaper`**: Build a multi-measure score and verify that `PrintLayoutMode::DocumentPages` preserves the document's original system/page breaks while computing accurate point-space `PrintPagePlacement` transforms under `ActualSize`, `FitToPrintableArea`, `ScaleToPrintableArea`, and `CustomScale`, whereas `PrintLayoutMode::RelayoutToPaper` reflows systems and changes page/system counts when paper size, orientation, or margins change.
   - **Orientation Handling**: Verify `PageOrientation::DocumentDefined`, `Portrait`, and `Landscape` swap or preserve paper dimensions as specified.
   - **Page-Range Selection & Validation**: Verify 1-based inclusive `[fromPage, toPage]` filtering on a multi-page score (e.g., pages `2..2`, `1..3`) and verify rejection of `fromPage < 1`, `toPage < fromPage`, or `toPage > pageCount`.
   - **Blank Trailing Page Prevention & Intentional Blank Page Preservation**: Verify that a score with extra non-blank trailing `ScoreView::pages` records (or reflowed onto fewer pages) does not emit blank trailing pages, while a page with `PageSettings::blank = true` is preserved.
   - **Score vs Linked Part Print Planning**: Verify `PageLayout::planPrintJob` for full score (`part = std::nullopt`) vs individual linked parts (`part = partId`), confirming part staff filtering, part headers, and transposition are reflected in the planned pages.
   - **Negative & Coverage Cases**: Verify rejection when the font/glyph metrics fail (`LayoutMissingFont` / `LayoutMissingGlyph`), when paper/margins are invalid, or when the score has no playable/renderable staves; verify `Outcome::Partial` propagates coverage and diagnostic records while excluding `SourceKind::Diagnostic` primitives from print output when requested.

2. **macOS Vector PDF & AppKit Print Operation Tests (`tests/MacEditingTests.mm` -> `mac-editing`)**:
   - **Vector PDF Generation & Content Inspection (`CGPDFDocumentRef` + `CGPDFScannerRef`)**:
     - Export single-page, multi-page, and multi-staff scores (and linked parts) via `ScorePrinting::writePDF`.
     - Re-open each PDF with `CGPDFDocumentCreateWithURL` and assert exact page count and `/MediaBox` width/height in points (`evpu / 4.0`).
     - Scan each page's content stream with `CGPDFOperatorTableRef` / `CGPDFScannerRef` to prove vector path construction/painting operators (`m`, `l`, `c`, `re`, `S`, `f`) and text/glyph operators (`BT`, `ET`, `Tf`, `Tj`, `TJ`) are present and raster image XObject operators (`Do` with `/Subtype /Image`) are absent (`imageDoCount == 0`).
     - Inspect page `/Resources` -> `/Font` dictionary to confirm embedded font subsets (`Bravura` for SMuFL music glyphs and text fonts for titles/lyrics) are present.
   - **Screen-State Isolation & Diagnostic Exclusion**:
     - Mutate `MusView` zoom (`setZoomScale:3.25`), scroll offset, active note selection, and insertion caret, plus include an unsupported notation feature producing `Outcome::Partial` and a `SourceKind::Diagnostic` (`"!"`) primitive.
     - Verify that the exported PDF geometry and content stream are identical regardless of `MusView` zoom/scroll/selection state, that `"!"` diagnostic markers are absent from the PDF text stream, and that `ScorePrintArtifact` reports `Outcome::Partial` and coverage statistics to the caller.
   - **Atomic Write, Overwrite Policy, and Source Protection**:
     - Verify `overwrite = false` refuses to overwrite an existing PDF and leaves the existing file untouched.
     - Verify `overwrite = true` atomically replaces an existing PDF.
     - Verify attempting to export to `document.sourcePath()` or `document.importedPath()` or to a nonexistent directory fails cleanly with no leftover `.tmp` file.
     - Verify cancellation token abort cleans up any temporary file.
   - **AppKit `NSPrintOperation` & Menu/Window Controller Integration**:
     - Create an `NSPrintOperation` via `ScorePrinting::createPrintOperation` and `MusicWindowController`, verify `NSPrintInfo` paper size, orientation, margins, `FCScorePrintView` `knowsPageRange:` and `rectForPage:`, and accessory controller summary items.
     - Verify `ApplicationMenus` contains `Page Setup…` (`Shift-Cmd-P`), `Print…` (`Cmd-P`), and `Save as PDF…` (`Opt-Cmd-P`) bound to `runDocumentPageLayout:`, `printDocument:`, and `exportDocumentPDF:`, and verify `validateMenuItem:` disables them when no document is open and enables them when a document is open.

3. **Commands to Run**:
   - `cmake --build build --target layout-core mac-editing finalerev-macos`
   - `ctest --test-dir build --output-on-failure -R "^(layout-core|mac-editing)$"`
   - `python3 scripts/source_tree.py --check`
   - `./scripts/check.sh`

## Alternatives Rejected

- **Printing via `[MusView dataWithPDFInsideRect:]` or bitmap rasterization**: Rejected because capturing `MusView` directly couples print/PDF output to the on-screen view's zoom scale, scroll clip rect, selection highlights, insertion caret, and `"!"` diagnostic markers, and cannot cleanly paginate or reflow across arbitrary target paper sizes.
- **Putting page-setup/scaling/range math only inside Objective-C++ (`app/macos/ScorePrinting.mm`)**: Rejected because placing `PrintPageSetup`, `PrintLayoutMode`, `PrintScalePolicy`, `PageRange`, and `PageLayout::planPrintJob` in `app/layout/PageLayout.{h,cpp}` keeps unit conversion, pagination, and scaling deterministic and testable in the cross-platform `layout-core` suite on both macOS and Windows.
- **Persisting print settings inside `.fluidic` version-1 project files**: Rejected because `.fluidic` version-1 schema uses strict key validation and print panel choices (target printer paper, scaling mode, page range) are per-window/per-job UI state rather than musical document notation.

## Risks and Mitigations

- **Risk: Coordinate-system flip mismatch between AppKit printing, `CGPDFContext`, and `MusView`**:
  - *Mitigation*: Centralize the top-left EVPU-to-point transform (`translate(offsetX, offsetY + pageHeightPt) * scale(scalePt, -scalePt)`) inside `FCRenderLayoutPageInCGContext` (`app/macos/MusView.mm`) and verify both `/MediaBox` dimensions and rendered glyph/path coordinates via `CGPDFScannerRef` in `tests/MacEditingTests.mm`.
- **Risk: Modal `NSPrintPanel` / `NSPageLayout` blocking automated headless tests**:
  - *Mitigation*: Separate non-modal print-operation construction (`ScorePrinting::createPrintOperation` and `ScorePrinting::writePDF`) from modal sheet presentation (`runPrintPanel` / `runPageLayoutPanel`), so automated tests exercise `writePDF`, `createPrintOperation`, `FCScorePrintView` pagination/drawing, and accessory-controller state deterministically without opening modal UI sheets.
- **Risk: Unused trailing `ScoreView::pages` records producing blank pages at the end of printed/exported scores**:
  - *Mitigation*: Fix `SystemLayout::paginate` so trailing `view.pages` entries beyond the last system's `pageIndex` only create pages when `PageSettings::blank` is explicitly true, covered by dedicated regression tests in `tests/MusicDocumentTests.cpp` and `tests/MacEditingTests.mm`.
- **Risk: Partial or failed PDF writes leaving corrupt files or overwriting the user's source document**:
  - *Mitigation*: Write PDFs to a sibling `.tmp` file, close and validate with `CGPDFDocumentCreateWithURL` before atomic `::link`/`::rename`, reject paths matching `sourcePath()` or `importedPath()`, and remove the `.tmp` file on any failure path.

## Conclusion

This plan delivers Stage 5C native macOS score printing and vector PDF output by extending `app/layout/PageLayout.{h,cpp}` and `app/layout/SystemLayout.cpp` with deterministic, cross-platform print planning (`DocumentPages` vs `RelayoutToPaper`, scaling policies, page ranges, and blank-trailing-page prevention), sharing `MusView`'s Core Graphics vector/CoreText SMuFL renderer (`FCRenderLayoutPageInCGContext`), and implementing `app/macos/ScorePrinting.{h,mm}` with atomic `CGPDFContext` vector PDF export, `NSPrintOperation` + print-panel accessory UI, localized File menu commands, and comprehensive `layout-core` and `mac-editing` verification.
