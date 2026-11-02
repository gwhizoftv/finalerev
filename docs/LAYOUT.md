# Stage 5A score layout and view

Fluidic draws the current music of New, imported MUSX/FTMX, reopened native
`.fluidic` and legacy MUS documents in a macOS score view. Layout is portable
C++ (`finalerev-layout`). The macOS adapter (`MusView`, `CoreTextFontMetrics`)
only measures fonts and draws positioned primitives. This page is the contract
for Stage 5B (selection and editing interaction, issue 69) and Stage 5C
(printing and PDF, issue 70). It is not a claim of Finale engraving parity.
Stage 5A adds no music editing UI. The production Stage 4 APIs in
[EDITING](EDITING.md) are unchanged.

## Pipeline and ownership

1. **Projection.** `DocumentSnapshot::scoreView(part)` returns an owned,
   immutable `ScoreView` (`app/document/ScoreView.h`) for the score (part 0) or
   one linked part.
   - It is built from that snapshot's published model and identity table, under
     one acquisition of the shared musxdom mutex, on the session owner thread.
   - It holds copied values only: no musx objects, pointers or mutation
     capability.
   - A closed session returns `Closed`, and an absent part returns `Invalid`.
     Neither returns the score or an empty replacement.
   - It never reads `originalBytes()`, `sourceXml()` or `currentXml()`.
2. **Layout.** `layout::build(view, metrics, options)` (`app/layout/PageLayout.h`)
   is a pure function. It returns an immutable `DisplayList` with pages, system,
   staff and measure bounds, ordered drawing commands, hit regions and
   diagnostics. It holds no document reference and may run off the owner thread.
3. **Publication.** `requestKey(view, metrics, options)` gives the key a request
   will carry: document token, revision, part, notation-coverage version, an
   options fingerprint and a resolved-font fingerprint. `matches(key, list)`
   compares every field; revision alone is never sufficient.
4. **macOS.** `MusicWindowController` projects on the main thread, then queues
   geometry on one serial queue per window.
   - Only the newest generation runs; older work is cancelled at measure and
     system checkpoints.
   - A completion publishes on the main thread only if the window is still open,
     the generation is current and the full key still matches. Old completions,
     including failures, never replace newer output.
   - While a newer request is pending, the displayed pages are masked and the
     status line reads "Laying out the score…".
   - Close cancels queued work. Late completions see the closed window and do
     nothing.

Invalidation is whole-part. Musical or layout notifications rebuild the selected
part: pitch, timing, layout, playback, changed contexts or native records, which
covers edits, undo and redo. Save-state-only and selection-only notifications
update status without a rebuild. Viewing, zooming, fitting, scrolling and
part switching never call a mutating or save-acknowledging API. They do not
change `isDirty()`, `needsSave()` or the revision.

## Coordinate, font and identity contracts

All values live in `app/layout/DisplayList.h` and `FontMetrics.h`.

- **Units and axes.** Each page has its origin at the top-left corner, x to the
  right and y downward. Values are `double` EVPU: 288 per inch, 4 per point, a
  24-EVPU staff space at 100% and a five-line staff 96 EVPU high.
  - Finale's upward y and sign-reversed margins and system distances are
    converted once, in the projection.
  - Staff positions count half spaces from the top line, upward positive.
  - Page, system and staff scaling are resolved once per system. Glyph size,
    line widths, bounds and hit regions all receive that same scale.
- **Screen transforms.** `MusView` stacks pages with a view-only 24-point gutter
  and maps EVPU to points at `zoom × 72/288`. Backing scale affects
  rasterization only. `viewPointForPage:location:` and
  `pageLocationForViewPoint:page:location:` invert each other. Neither changes
  stored geometry or identities.
- **Glyphs.** Each glyph records:
  - its SMuFL name and codepoint, through `smufl_mapping`;
  - its resolved font index and face-specific glyph ID;
  - its baseline origin;
  - its em size in EVPU (one em = four staff spaces);
  - its complete ink bounds.

  Noteheads are centred on their staff position. Stems attach at the measured
  notehead edge, offset 0.168 staff spaces vertically. The documented Bravura
  defaults apply: staff line 0.13, stem 0.12, beam 0.5 with a 0.25 gap, ledger
  0.16 extending 0.4, barlines 0.16/0.5 with 0.4 separation, tie midpoint 0.22
  and tuplet bracket 0.16 staff spaces. Font metadata anchors are not read, and
  upstream engraving-default parity is not claimed.
- **Text.** Text records UTF-8, its baseline origin, its size, and glyph runs in
  the measured face. Core Text draws the same string and font as it measured,
  including any script-fallback runs.
- **Bounds and clipping.** Command ink includes stroke extents and the
  control-point hull of tie curves, which contains their extrema. Views may cull
  by ink without losing a tie or flag. Each page clips to
  `{0, 0, width, height}`.
- **Identity.** `Source` carries the element kind, part, staff, measure, entry
  and note.
  - Notes, accidentals and dots carry the snapshot's `NoteHandle`.
  - Stems, flags, rests, beams and tuplets carry the owning `EntryHandle`.
  - Staves, barlines, clefs, keys and times carry part/staff/measure.
  - `editable` is true only when the handle exists. A legacy note whose
    identity is ambiguous keeps its native entry/slot locator with no handle.
    5B must refuse to turn such a locator into an edit target.

  Command indexes and geometry are never musical identity.
- **Hit regions.** Each region stores its source, ink, and a separate pick
  rectangle (ink inflated by 6 EVPU). 5A provides regions only; point queries
  and selection gestures are 5B.
- **Pages.** `DisplayList::pages` gives final page sizes and coordinates for
  5C printing without another portable renderer.

## Declared notation subset

| Family | Drawn | Reported (diagnostic, `Partial`) |
| --- | --- | --- |
| Staves and parts | Five-line (or stored line count) pitched staves; score and linked-part membership and order from Scroll View lists; layers 1–4, voice 1; written pitch with key-signature or chromatic transposition; hidden entries omitted as in Finale. | Voice 2, grace notes, cross-staff notes, percussion and tablature staves (withheld), custom staves. |
| Clefs | Treble, bass, alto and tenor: at system starts, at measure boundaries, and within a measure at 75%. | Other or octave clefs: that staff/measure is withheld with a marker. |
| Keys and time | Built-in major/minor keys, −7…+7, with cancellations; keyless and "show accidentals" keys draw no signature. Single-component numeric meters, numerator 1–32 and denominator 1–64 (compound units normalized), plus common/cut time. | Nonlinear keys (withheld), composite or irregular meters. |
| Entries | Notes, chords and rests from double whole to 64th with 0–3 dots; floating, fixed and full-measure rests; ledger lines; stems (musxdom direction, or the middle-line rule without a Scroll View list); flags; seconds displaced; accidental columns; empty measures show a centred whole rest. | Shorter or irregular values, microtonal alterations, custom noteheads (drawn as standard heads). |
| Accidentals | Computed from current written pitches: per-measure state by diatonic step and octave across layers, the key, ties into a note over the barline, and frozen forced/hidden visibility; parentheses. Stored, possibly stale `showAcci` flags are not trusted for unfrozen notes. | — |
| Beams | Ordinary same-layer groups within one measure, primary and secondary beams, secondary breaks and stubs, slope limited to one space. | Beams over barlines and feathered beams (entries get flags). |
| Tuplets | Complete, nonnested 3:2, 2:3, 5:4, 6:4 and 7:4 spans with equal reference and display values; number and bracket per the tuplet's styles, with the bracket suppressed for a fully beamed group unless the style is "always". | Nested, overlapping, incomplete, other ratios, ratio numbers and slur brackets. |
| Ties | Matching-pitch ties within a measure or to the next measure on the same staff and layer, including split halves at system and page breaks. | Other targets and dangling references. |
| Barlines and text | Single, double, final and invisible barlines; the system-start line on multi-staff systems; full names on the first system and abbreviated names after it; the New title; page text with page-number and other inserts resolved. | Repeats and endings, solid/dashed/tick/custom barlines, rich text styling (drawn as plain text), measure text and graphics, expressions, articulations, lyrics, chord symbols, smart shapes, multimeasure rests (measures drawn individually), staff groups and brackets. |

Diagnostics are counted per category and per staff/measure, using catalog text
in English, Spanish and Italian. Affected staff/measures that are withheld show
a red marker. The window shows a persistent notice whenever the view is
`Partial` or `Failed`, and Diagnostics lists the details. At most 200
diagnostics are listed; the remaining count is shown. Legacy MUS input always
reports that the importer may not cover every feature of the original file.

## Imported settings

- **Honored** when the part's pages report a calculated layout and every
  system's measure range is contiguous and covers the whole part:
  - page size, margins and scale, including blank pages;
  - each system's measure range, margins, `distanceToPrev`, top and bottom, and
    effective system/staff scaling;
  - `instUsed` order and staff distances;
  - the effective `measSpec/width`, including linked-part overrides, as the
    preferred width but never below the measured minimum.

  A system that cannot fit its measures' minimum widths is drawn overfull, and
  an informational diagnostic reports it. Symbols are never shrunk to hide
  collisions.
- **Recomputed with an info diagnostic** when a system omits a staff that
  Finale's optimization hid, or when ranges are inconsistent. 5A does not
  reproduce optimized staff hiding.
- **Computed** for New, legacy input without calculated layout, and uncalculated
  parts:
  - pages from `PageFormatOptions` when present; otherwise US Letter
    (2448 × 3168 EVPU) with 144-EVPU margins at 100%;
  - staves at least 240 EVPU apart and separated by measured ink;
  - systems at least 144 EVPU apart by ink;
  - greedy system fitting that honors stored system and page breaks.

  Every system except the last is justified, and the result does not depend
  on the window.
- **Spacing.** Every staff in a system shares one set of exact rational onset
  columns. Measured minimum gaps cover accidental columns, displaced heads, dots
  and flags. Remaining width is distributed by the logarithmic duration weight
  `space × (1.2 + log2(1 + 16 × duration))`.

  The following are not reproduced: beat charts, manual entry positions,
  Finale's justification algorithm, name-position offsets, split measures,
  multimeasure-rest compression and manual shaping.

## Fonts and licensing

Notation is drawn only with installed **Bravura**, the SIL OFL 1.1 SMuFL
reference font from Steinberg. Text uses installed **Helvetica**. Both must be
exact faces: `CoreTextFontMetrics` rejects any Core Text fallback whose family
differs from the request.

- An imported default music font that is not Bravura (for example Maestro,
  Finale Maestro or Petrucci) is reported as "notation is drawn with Bravura".
  Glyphs come from semantic symbols mapped through `smufl_mapping`, never from
  legacy codes reused in another face.
- **Bravura missing.** The view fails with "The music font Bravura is not
  installed". No substitute notation face is used.
- **Glyph missing.** A red marker replaces the glyph, with a diagnostic.
- **Helvetica missing.** Text is omitted and reported.

No font bytes are bundled, copied or redistributed. Fonts are used in place, and
bundling is release work. The fonts observed on the verification host are in
the [evidence index](layout/evidence.json).

## Bounded behavior

| Limit | Enforced where |
| --- | --- |
| 256 staves, 10,000 measures, 200,000 entries | Projection: a `Failed` view with "too large to display", before layout allocates. |
| 1,000 pages, 2,000,000 primitives | Layout: `Failed`, no pages. |
| 5-second cooperative deadline | Layout checkpoints. Tests inject a clock; individual Core Text or musxdom calls are not interrupted. |
| Nonfinite or missing metrics | Treated as missing glyphs. |

## Performance

Proposed first-release budgets (p95 of 20 warm runs, optimized build, owner's
host):

- 500 ms end to end (projection, layout and redraw) for the controlled
  32-measure, three-staff fixture;
- 2 s for representative owner scores within the limits;
- 100 ms for owner-thread projection;
- 33 ms for redrawing the visible page.

Measured locally on an Apple M2 Max with an arm64 `RelWithDebInfo` build, warm
fonts, Bravura 1.450 and Helvetica 17.0d1e1:

| Input | Pages | Projection p95 | Layout p95 | Redraw of all pages p95 | End to end p95 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Controlled 32-measure, 3-staff | 2 | 2.96 ms | 0.42 ms | 1.47 ms | 4.82 ms |
| `large_orchestra.musx` (47 staves) | 3 | 14.05 ms | 1.51 ms | 7.27 ms | 22.91 ms |
| Slowest of 7 owner scores | 9 | 55.59 ms | 3.01 ms | 9.56 ms | 67.59 ms |

Every input met every budget. Redraw was timed for all pages, which is an upper
bound for the visible page. Owner-thread projection dominates.

The following are not measured: peak RSS, cold font activation, and frame
pacing while scrolling. The documented `release` preset does not link at
baseline (Denigma forces a universal Release build over a single-architecture
ICU build), so the timings use `RelWithDebInfo`. See the
[evidence index](layout/evidence.json) for commands, per-input samples,
fixture and font hashes, and open acceptance gaps.

## Validation

`layout-core` (`finalerev-document-tests --layout INPUTS`) is in the macOS/MSVC
CI filter. It uses a deterministic in-test `FontMetrics` and no OS fonts, with
these cases:

- **New, edit, undo, redo and native reopen.** Pitch, accidental, ledger line,
  stem and identity are checked against a production C♯ insertion, its
  undo/redo, a natural respelling and native save/reopen.
- **Publication keys.** Stale revision, other document, font and options all
  fail to match.
- **Read-only layout.** An imported score keeps its bytes and saved state.
- **Synthetic atlas.** A generated MUSX/FTMX pair, built with production edits
  plus native tie, beam and tuplet flags, covers all four clefs, a mid-measure
  change, concert and written keys, 3/4 and 6/8 meters, a chord second, dots,
  flags, beams with a secondary break, a beamed triplet, and ties within a
  system and across a forced system break. The test also checks shared onset
  columns and that MUSX and FTMX draw identically.
- **Linked parts.** Membership, plus a part-width edit that changes only that
  part's layout.
- **Pinned Finale-authored inputs.** `page_text`, `piano3staff` and `totpages`
  check honored system ranges, staff order and blank pages.
- **Legacy.** `F100-note.mus` from the pinned Denigma inputs.
- **Partial and failed output.** Missing music face, missing and nonfinite
  glyphs, missing text face, primitive limit, injected deadline, cancellation,
  a grace note, the diagnostic cap and a dangling tie target.
- **Lifetime.** A closed session returns a typed error.

Every case checks that each region's ink matches its command and that every
pick rectangle contains its ink.

The opt-in `mac-editing` AppKit test (`FINALEREV_APPKIT_EDITING_TESTS=ON`) adds:

- published refresh after production edit, undo, redo and two quick edits;
- per-window zoom, Fit Width following a resize, Fit Page and Actual Size;
- coordinate inversion;
- displayed font identity;
- the linked part of the pinned `notAscii-其れ.musx` without dirtying it;
- the Diagnostics sheet;
- no late publication after close.

Setting `FINALEREV_SCORE_SNAPSHOT` writes a PNG of the score view's own pixels
for attended review.

`finalerev-document-tests --layout-evidence INPUT OUTPUT_DIRECTORY` writes
semantic geometry, counts, diagnostics and timings with controlled metrics. It
is labelled as such and is not a native-font measurement.
