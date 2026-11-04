# Stage 5C score printing and PDF output

The macOS application prints the current score or the selected linked part
and produces paginated PDFs through the native print system. Screen and
print consume the same Stage 5A pipeline
(`DocumentSnapshot::scoreView(part)` → `PageLayout::build` → immutable
`DisplayList`) and the same Core Graphics page painter
(`app/macos/ScoreDrawing.mm`, extracted from `MusView`). There is no second
engraving engine, no viewport screenshot and no raster fallback.

## Workflow

- File ▸ Page Setup… (⇧⌘P) and File ▸ Print… (⌘P) are document actions on
  `MusicWindowController`. The standard print panel provides preview, page
  range, copies, paper size and orientation; its PDF menu is the
  discoverable Save as PDF route. A Scaling accessory names the output
  (document title plus Score or part name, also the job title) and switches
  between Fit to Printable Area and Actual Size.
- A job captures one immutable revision (including unsaved edits, undo and
  redo state at capture time). Later edits affect the next job, never the
  open one. Closing the window cancels a job that has not started; a started
  operation owns its display list and fonts and finishes independently.
  Printing never saves, marks saved, touches undo history or changes the
  native destination. Autosave is deferred while a print session is active
  and resumes when it ends.

## Page settings, scaling and ranges

Portable planning lives in `app/layout/PrintLayout.{h,cpp}` (`planPrint`,
in `finalerev-layout`, tested on Apple Clang and MSVC). Layout geometry is
physical EVPU (288/inch); paper and placements are points (72/inch), so
1 point = 4 EVPU exactly. Page size, orientation and margins come from the
native print info; the planner intersects sheet, hardware imageable area
and user margins into one usable rectangle.

- **Fit to Printable Area** (default): each score page is uniformly scaled
  by `min(1, usableW/pageW, usableH/pageH)` in points and centred; it never
  enlarges and never changes pagination. Logical page breaks, systems and
  imported score/part margins are the document's own.
- **Actual Size**: exactly 1/4 point per EVPU. If any page's placed ink
  would fall outside the usable rectangle the job is rejected with a
  localized message instead of clipping; blank score margins may extend
  past the hardware imageable border.
- **Ranges** are 1-based and inclusive at the UI/API boundary; reversed,
  empty or out-of-bounds ranges are rejected, never clamped into a blank
  successful job. Printed page-number text is not renumbered. Intentionally
  blank imported pages are preserved; unused non-blank trailing page
  records no longer create accidental blank sheets
  (`app/layout/SystemLayout.cpp`).

## Support policy and fonts

Preflight rejects failed/cancelled layouts, missing fonts or glyphs
(including diagnostic `"!"` marker primitives and zero glyphs), omitted or
legacy-coverage notation, invalid geometry and ink outside its page. Only
documented normalization notices (Bravura/Helvetica substitution and
supported system reflow) may proceed, and they stay visible in the window's
diagnostics. Unsupported notation therefore cannot be printed as if
complete; this is the Stage 5A declared subset in `docs/LAYOUT.md`.

Music, text and lines stay vector Core Text/Core Graphics drawing with the
retained measured faces (`CoreTextFontMetrics::copyFont`). Quartz subsets
and embeds the drawn faces in PDFs (verified with `pdffonts`: Bravura and
Helvetica both report embedded/subset). No font file is bundled with the
application; Bravura's SIL OFL 1.1 permits document embedding, and system
faces are embedded by the macOS PDF path under their system licence. There
are no raster score assets in the supported subset.

## PDF publication and settings ownership

The programmatic PDF path (used by native acceptance) stages output into an
exclusively created sibling temporary file, verifies it with
`CGPDFDocument` (readable, expected page count, MediaBox within 0.5 pt),
and only then publishes it. It is create-only unless a native panel
confirmed replacement. Destinations equivalent to the open score's source,
imported or native paths are always rejected. Cancelled or failed jobs
leave existing files, the score, its history and its saved marker
unchanged; temporary files are removed.

Paper, orientation, range and scaling are ephemeral per document window
(a private `NSPrintInfo` copy). Nothing is written to the strict version-1
`.fluidic` schema, user defaults or the shared print info.

## Verification

Portable cases join the existing `layout-core` CTest (units, fit/actual
transforms, margins, ranges, page counts, linked parts, preflight rejection,
trailing-page regression, unchanged save state). Native cases join the
opt-in `mac-editing` acceptance (`-DFINALEREV_APPKIT_EDITING_TESTS=ON`):
production PDF export with page-count/MediaBox checks, create-only and
protected-destination rejection, missing-directory failure, and unchanged
music/save/history state. `--print-evidence INPUT OUTPUT [PART]` on the
same executable writes `score.pdf` plus a JSON summary. Machine-readable
results are in `printing/evidence.json`. Physical-printer output and the
attended panel/preview/overwrite checks in Spanish and Italian are recorded
there as performed or explicitly not run; local results do not claim CI or
coordinator verification.
