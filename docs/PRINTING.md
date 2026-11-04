# Stage 5C printing and PDF output

Fluidic prints the current score or the selected linked part, and saves a
paginated score-page PDF, through the macOS print system. Print and PDF use the
same production pipeline as the score view: `DocumentSnapshot::scoreView(part)`,
`PageLayout::build` and one Core Graphics page painter (`FCDrawScorePage`). There
is no second engraving engine, viewport screenshot or Shape Designer SVG path.
Windows printing, export dialogs, all-parts batches and Finale engraving parity
are outside this stage. See [LAYOUT](LAYOUT.md) for the shared geometry and
notation subset.

## Workflow

- **File > Page Setup… (Shift-Cmd-P)** edits this window's paper size and
  orientation with the native `NSPageLayout` sheet.
- **File > Print… (Cmd-P)** prepares an output job, then opens the native print
  sheet. The sheet has live preview, page range, copies, paper size and
  orientation, plus a Fluidic accessory. The accessory names the output
  (document — Score, or the part's name), notes that later edits are excluded,
  and offers scaling (Fit page to printable area / Actual size) and four output
  margins in millimetres or inches, following the locale.
- **Saving a PDF.** Use the print sheet's **PDF > Save as PDF**; the accessory
  repeats this hint. No separate export dialog exists. Replacing an existing file
  requires the native save panel's confirmation.

Both commands are `MusicWindowController` actions on the key document. They are
not the generic `NSView print:`, so an editing field cannot print itself instead
of the score. While a print, preview or Page Setup session is open, menu
validation disables further output from that window. The window's pending
autosave timer is deferred until the session ends, then resumes its normal
debounce without an immediate save. All application-owned text is in the English,
Spanish and Italian catalogs.

## What is output

**Capture.** Cmd-P captures the window's selected part and the current revision
on the document's owner thread. The capture uses the immutable `ScoreView`, the
window title and the protected source, imported and native paths. Layout runs on
the window's serial layout queue with its own cancellation and a fresh,
job-owned `CoreTextFontMetrics`. Screen layout requests and output preparation
never cancel each other. A displayed screen list is never substituted. Output
therefore reflects unsaved edits, undo and redo, and never reopens retained
original bytes.

**Lifetime.** A job (`FCPrintJob`) owns its projection, display list and fonts.
It never refers to the live document, history or window. Later edits, undo/redo
or part changes affect only the next job. Closing the window cancels pending
preparation. Once an operation has started, it can finish from its own data;
its completion holds the window only weakly.

**Eligibility.** Output is refused, with a localized explanation, for any of
these:

- failed or cancelled layout;
- no pages, or inconsistent page slices;
- a missing font face or glyph, including glyph zero in shaped text;
- diagnostic-marker primitives;
- ink outside its page;
- any diagnostic other than the three documented notices below.

The three allowed notices are font normalization (`LayoutFontSubstitution`,
`LayoutTextFontSubstitution`) and supported reflow (`LayoutReflow`). They are
listed and must be acknowledged before the print sheet appears. A `Partial`
result without such an explanation is refused. This deliberately makes no
promise of output for omitted or unsupported notation, or for uncertain
legacy-import coverage. Every legacy MUS import, and any score with an active
annotation outside the Stage 5A subset, is therefore not yet printable. The
recorded public-fixture run below shows how many real scores this excludes.

The print view draws only display-list primitives. Paper, gutters, zoom, scroll,
selection, carets, the diagnostics window and AppKit headers and footers never
reach the output.

## Page settings, units and scaling

Source geometry is EVPU, with 288 per inch, so 4 EVPU make one point. Output
never repaginates: each logical page of the shared layout is placed whole on one
sheet. Paper changes affect placement and scaling only, never system or page
breaks. `app/layout/PrintLayout` owns placement; no AppKit type crosses it.

- **Usable area.** The usable area is the intersection of three rectangles: the
  oriented sheet; the printer's imageable bounds, converted once from AppKit's
  lower-left origin; and the sheet inset by the output margins. Borderless
  printer bounds never enlarge the sheet. An empty usable area is rejected.
- **Fit page to printable area** (the default). For a page of `w × h` EVPU and a
  usable area of `W × H` points, `k = min(1, 4W/w, 4H/h)` and
  `pointsPerEvpu = k/4`. The whole page is centered in the usable area. The plan
  never enlarges, stretches or applies imported page or system scale twice.
  Pages of different sizes are fitted independently. The accessory shows the
  resulting percentage.
- **Actual size.** One point per 4 EVPU, with the page centered on the sheet.
  All placed ink must lie inside the usable area. Blank page margins may extend
  beyond the printer's imageable area; clipped ink is rejected with a message
  suggesting Fit, larger paper or smaller margins.
- **Ranges.** Ranges are one-based and inclusive. The print view reports every
  logical page, and AppKit applies the chosen range exactly once. Reversed,
  zero and past-the-end ranges are rejected rather than clamped. Printed
  page-number text is not renumbered for a range. Intentionally blank pages
  print; accidental trailing pages are removed in the shared layout (see
  [LAYOUT](LAYOUT.md)).
- **AppKit neutralization.** The plan owns the transform. AppKit's margins,
  scaling factor, centering, pagination and header/footer settings are
  normalized before every job, so a stale Page Setup scale cannot compound
  with the plan's own scaling.

## Settings ownership

Settings belong to the open document window and are ephemeral. The first
logical page of the first job sets the initial paper size and orientation. AppKit
then maps it to the printer's matching paper; for example, an 842×595-point page
selects A4 landscape. An accepted Page Setup, or successful output, keeps the
paper, orientation, scaling and margins for the next job. Range, copies,
destination and disposition are cleared after each job, and a cancelled job's
copy is discarded. Settings are never written to `NSPrintInfo.sharedPrintInfo`,
user defaults or version-1 `.fluidic` files, so no schema or migration change
is needed.

## PDF destinations and publication

AppKit generates the PDF; Fluidic has no PDF encoder of its own. When the real
job starts, the print view checks the destination the user accepted.

**Checks.** The destination must be a file URL in an existing directory, and must
not be an existing directory. It may not be the job's source, imported or native
score file. Canonical paths and file equivalence also catch symbolic and hard
links. Replacing an existing PDF is allowed only through the native save panel's
confirmation. Programmatic output (`FCWritePDF`, used by tests and evidence) is
always create-only.

**Staging.** The view exclusively creates a hidden sibling temporary file and
redirects AppKit's save URL to it. It forces a single copy. On a rejected
destination or invalid geometry, it changes the job to cancel instead of
returning an empty page range, which hangs AppKit.

**Publication.** After AppKit finishes, the staged file is synced and reopened
with `CGPDFDocument`. It must be unencrypted, have exactly the selected page
count, and have finite media boxes matching the sheet within one point. The
destination is then rechecked. Publication uses `link` for a new file, which
fails if a file has appeared meanwhile, or `rename` for a confirmed replacement.
The directory is then synced.

**Failure.** Cancellation, preparation or drawing failure, invalid output,
publication errors and owner release all remove the staged file. The
destination, music, history, saved marker and native destination stay
unchanged. A cleanup failure reports the residual path. Spooling to a printer
is not treated as proof of paper delivery.

## Fonts and fidelity

Music, text, lines, beams and ties stay vector drawing calls through Core Text
and Core Graphics. Output adds no raster. Raster score assets are outside the
Stage 5A subset, so they block output. Before output, each retained face must
still be copyable.

Quartz embeds subsets of the faces actually drawn. Every recorded PDF lists
`Bravura` (Type 1C) and `Helvetica` (TrueType) as embedded subsets. Bravura's
SIL OFL 1.1 permits embedding in documents. Helvetica is a system face embedded
by macOS. See [the notices](../THIRD-PARTY-NOTICES.md). No font is bundled.

`qpdf --check` reports one warning, "object has offset 0", for every PDF that
embeds Bravura. A standalone AppKit program that draws a single Bravura glyph
with no Fluidic code produces the same warning, and Helvetica-only output does
not. It is Quartz's CFF embedding, not Fluidic output. Poppler renders every
page normally.

## Validation and evidence

Portable placement, range, pagination and eligibility cases are in
`tests/MusicDocumentTests.cpp` (`layout-core`). CI already selects that group on
macOS and MSVC, so the workflow is unchanged. Native cases are in
`tests/MacEditingTests.mm` (the opt-in `mac-editing` test). They cover:

- edit/undo/redo PDFs, whose rasters exactly match the shared painter at the
  planned transform, and which differ where the music changed;
- multi-page range output, and out-of-range rejection with no file;
- landscape output and asymmetric margins, and clipped actual size rejected
  with no file;
- the native score file and its symbolic and hard links refused;
- create-only collisions preserving the existing bytes;
- absent directories;
- no staged leftovers;
- unchanged music, history, saved state and native destination;
- Cmd-P and Page Setup resolving to the key document even from an editing
  field.

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
# Controlled fixtures and PDFs stay outside Git:
build/debug/app/document/finalerev-document-tests --layout-atlas INPUTS OUT/atlas-src
build/debug/app/macos/finalerev-mac-editing-tests --print-evidence INPUT OUTPUT_DIRECTORY [PART]
pdfinfo -box FILE.pdf; pdffonts FILE.pdf; pdftoppm -r 72 -gray FILE.pdf PREFIX; qpdf --check FILE.pdf
```

[printing/evidence.json](printing/evidence.json) records results, fixture and
font provenance, and every unperformed check. In summary, local results cover:

- the controlled atlas: a two-page, three-staff score and two linked parts;
- New and edited scores;
- the public `secbeams` and `clef_changes` fixtures, which print after their
  documented Maestro→Bravura notice.

Nine other public fixtures were refused under the eligibility policy. These
have not been run:

- attended print-panel, preview, Page Setup, overwrite, cancellation and
  Spanish/Italian UI checks;
- the panel's PDF > Save as PDF redirection under real user interaction;
- physical-printer output;
- a matched Finale PDF comparison;
- an MSVC build.

None of them is claimed.
