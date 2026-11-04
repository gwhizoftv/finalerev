# Stage 5C native printing and PDF output

Stage 5C adds portable print-job preparation (`app/layout/PrintLayout.{h,cpp}`),
a shared Core Graphics / Core Text page-command painter (`app/macos/ScoreDrawing.{h,mm}`)
and native macOS Page Setup, Print and Save as PDF (`app/macos/ScorePrinting.{h,mm}`).
New documents, `.musx`, `.ftmx`, native `.fluidic` reopen and read-only legacy
`.mus` imports use the same pipeline. Printing and PDF generation are strictly
view-projection operations: they never mutate the document, never advance undo
history, never mark a dirty document saved, and never modify the opened source
file.

## Immutable job capture and session isolation

`PrintLayout::prepare(snapshot, metrics, request, reusableDisplay)` captures one
`DocumentSnapshot` at job start. If `reusableDisplay` is supplied and matches
 the snapshot's `documentToken`, `revision`, `request.part`,
`kScoreViewCoverageVersion`, `request.layoutOptions` and
`metrics.fontSetFingerprint()` with `Complete` or `Partial` outcome, the job
retains that immutable `DisplayList` without rebuilding layout; otherwise it
extracts `snapshot->scoreView(request.part)` and calls `PageLayout::build`.

Screen viewport state—scroll position, screen zoom (`25%`–`400%`), Fit Page /
Fit Width mode and backing scale—is never an input to `PrintLayout::prepare`.
Concurrent document edits, part-selector switches or window zoom changes while a
print panel or PDF operation is active do not mutate the captured `PrintJob`.

Each `MusicWindowController` owns ephemeral per-window `NSPrintInfo` and
`PrintWindowSettings` (scale policy, page-range selection and last score/part
choice). Neither `MusicDocument`, `.fluidic` packages nor `.musx` archives
persist print state. While a window's modal print/page-setup/save-PDF sheet is
active (`isPrintSessionActive`), automatic save and recovery timer ticks defer
and reschedule cleanly after the print session ends; document close and
application termination wait or decline while a print session is active.

## Geometry and paper placement

All portable layout coordinates remain physical EVPU (`288` EVPU per inch, `4`
EVPU per typographic point, `0.25` points per EVPU) with top-left page origin
(`+x` right, `+y` down), as defined in [LAYOUT.md](LAYOUT.md#geometry-contract).

For each selected physical page (`1`-based `firstPage <= lastPage` within
`1..sourcePageCount`):

1. Source page dimensions `(W_evpu, H_evpu)` convert to typographic points:
   `(W_pt, H_pt) = (W_evpu / 4, H_evpu / 4)`.
2. Paper size `(P_w, P_h)` and imageable rect `(I_x, I_y, I_w, I_h)` are
   validated in top-left point coordinates (`> 0`, finite, and contained within
   the paper bounds). When `PrintPaperSpec::useSourcePageSize` is true, each
   page uses its own `(W_pt, H_pt)` as both paper size and imageable rect.
3. Scaling policy:
   - `PrintScalePolicy::FitToPrintableArea`: uniform scale
     `s = min(1.0, min(I_w / W_pt, I_h / H_pt))`; never enlarges above `100%`
     and never stretches non-uniformly.
   - `PrintScalePolicy::ActualSize`: `s = 1.0`. If `W_pt > I_w + 1e-6` or
     `H_pt > I_h + 1e-6`, `clipsAtActualSize` is set on the page and the job,
     and preflight requires explicit user confirmation before printing or
     exporting.
4. Centered placement inside `imageableRectPoints`:
   - `originX = I_x + (I_w - W_pt * s) / 2`
   - `originY = I_y + (I_h - H_pt * s) / 2`
   - Combined EVPU-to-point factor `evpuToPointScale = 0.25 * s`.
   - Every source rect `(x, y, w, h)` in EVPU maps to
     `(originX + x * 0.25 * s, originY + y * 0.25 * s, w * 0.25 * s, h * 0.25 * s)`
     in points.

## Preflight and diagnostic classification

`PrintLayout::prepare` classifies job readiness into four outcomes:

- `Ready`: layout is `Complete`, no non-whitelisted diagnostics exist, and
  `!clipsAtActualSize`.
- `NeedsConfirmation`: layout is `Complete` or `Partial`, or `clipsAtActualSize`
  is true. Every diagnostic code is checked against the explicit whitelist:
  - Informational (never requires confirmation by itself): `FontSubstitution`,
    `ImportDiagnostic`.
  - Confirmable partial/reflow warnings: `LegacyImportCoverage`,
    `UnsupportedVoice2`, `UnsupportedGraceNote`, `UnsupportedCrossStaff`,
    `UnsupportedPercussionOrTab`, `UnsupportedClef`, `UnsupportedKeySignature`,
    `UnsupportedTimeSignature`, `UnsupportedTuplet`, `UnsupportedBeamOrTie`,
    `UnsupportedStaffStyleOrGroup`, `UnsupportedRepeatOrEnding`,
    `UnsupportedAnnotation`, `InvalidPitchWithheld`, `InvalidSystemRange`,
    `SystemReflowed`, `EmptyMeasureRestDefaulted`.
  - Any other `DiagnosticCode` or `LayoutOutcome::Failed` is rejected as
    `Failed` (fail-closed for unknown or fatal codes).
- `Failed`: invalid paper/imageable geometry, invalid or out-of-bounds page
  range, missing part, layout failure, font failure or non-whitelisted
  diagnostic.
- `Cancelled`: cooperative cancellation or deadline expiry.

In interactive window actions, `NeedsConfirmation` presents a localized alert
sheet listing the warning count and whether `ActualSize` clips at the current
paper margins, with `Continue` and `Cancel` buttons. Programmatic callers pass
`confirmPartialOrClipping = true` to proceed or `false` to refuse with
`ConfirmationRequired`.

## Shared drawing and atomic PDF publication

`app/macos/ScoreDrawing.{h,mm}` provides `drawPageCommands`, shared by both
`MusView` (screen rendering) and `ScorePrinting` (`NSPrintOperation` paging view).
Screen rendering draws a white paper background, border and optional region
overlays before calling `drawPageCommands`; print/PDF rendering clips to the
placed page rect and calls `drawPageCommands` with `drawPaperChrome = false` so
no screen gutter, drop shadow or selection chrome appears in printed/PDF output.
Both paths draw the exact `CTFontRef` instances retained by
`CoreTextFontMetrics` during layout measurement.

`writePdfFile` runs `NSPrintOperation` (`PDFOperationWithView:insideRect:toPath:printInfo:`)
against a unique sibling temporary path in the destination directory, flushes and
validates the written file (`%PDF-` header, `%%EOF` trailer and positive page
count via `CGPDFDocumentCreateWithURL`), and atomically publishes it over the
destination path with `rename()`. If preparation, preflight, rendering or
validation fails, the temporary file is removed and any pre-existing destination
file remains byte-identical.

## Menus, shortcuts and localization

- `File > Page Setup…` (`Shift-Command-P`, `runPageLayout:`)
- `File > Print…` (`Command-P`, `printDocument:`)
- `File > Save as PDF…` (`Shift-Command-E`, `saveScoreAsPDF:`)
- Window toolbar button: `Print…` (enabled when the window's layout outcome is
  `Complete` or `Partial` and no print session is active).
- All user-visible strings—menu items, toolbar button, accessory-view labels
  (score/part selector, scaling policy, page range, effective scale percentage
  and preflight status), preflight confirmation sheets and error alerts—are
  defined in `app/localization/Localization.h` and translated in `root.txt`
  (English), `es.txt` (Spanish) and `it.txt` (Italian). Scale percentages use
  ICU `MessageFormat` `{1, number, percent}`.

## Validation and evidence commands

Focused portable tests (included in `layout-core` and `document-core` on macOS
and Windows CI):

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^(document-core|layout-core)$' --output-on-failure --no-tests=error
```

Attended macOS AppKit acceptance (`mac-editing`):

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
```

External native print/PDF evidence mode (writes `score.pdf` or `part-N.pdf` and
`print-evidence.json` or `print-evidence-part-N.json` to an explicit external
directory):

```sh
build/debug/app/document/finalerev-document-tests --layout-atlas "$FINALEREV_TOOLS/app-dependencies/src/denigma/tests/data/inputs" /tmp/fluidic-print-atlas
build/debug/app/macos/finalerev-mac-editing-tests --print-evidence /tmp/fluidic-print-atlas/atlas.musx /tmp/fluidic-print-out 0
build/debug/app/macos/finalerev-mac-editing-tests --print-evidence /tmp/fluidic-print-atlas/atlas.musx /tmp/fluidic-print-out 1
build/debug/app/macos/finalerev-mac-editing-tests --print-evidence /tmp/fluidic-print-atlas/atlas.musx /tmp/fluidic-print-out 2
```

Recorded local runs, source-file hashes, `pdfinfo -box`, `pdffonts` embedded
font verification (`Bravura` and `Helvetica`), `pdftoppm` rasterized ink bounds,
and remaining acceptance gaps (Windows print UI consumer and physical hardware
printer spooling) are indexed in [docs/printing/evidence.json](printing/evidence.json).
