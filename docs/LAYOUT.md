# Stage 5A score viewing

The production macOS score view consumes portable C++ layout of the current
document snapshot. New, MUSX/FTMX, native reopen and legacy MUS use the same
pipeline. Save/recovery/history remain document operations. Viewing a part,
scrolling, zooming or fitting a page never edits music or acknowledges a save.
[Stage 5B interaction](INTERACTION.md) adds hit testing, insertion anchors and a view-only selection overlay; [printing/PDF](PRINTING.md) is the Stage 5C consumer.

## Data and publication

`DocumentSnapshot::scoreView(part)` returns `Result<shared_ptr<const ScoreView>>`.
The model remains the musical authority. This owned query copies notation,
effective part/staff context, page/system settings and source identifiers. It has
no setters, persistence or reconstruction API. No mutable musx pointer, parsing
context or live document enters a layout job. Extraction holds the existing
musx logger mutex once, and uses contextual dependency helpers without calling
the separately locking `Model::entries` query. Retained XML is inspected only
for coverage gaps, never as a second source of music geometry.

`PageLayout::build(view, metrics, options)` returns an immutable `DisplayList`.
Outcomes distinguish complete for the declared subset, partial, failed and
cancelled. Failure clears drawable output and retains diagnostics; it cannot
look like a successfully rendered empty score. The key includes document token,
revision, selected part, coverage version, options, exact resolved font-set
fingerprint and request generation. `canPublish` compares the entire key.

The controller extracts on the session's owner thread, then queues owned values
on a serial queue per window. A shared atomic generation cancels obsolete queued
and running jobs. Main-thread completion checks the full key, current document
and revision through a weak owner. Busy state removes stale music. Closing
invalidates the generation and subscription before releasing history/document.
Save-state updates retain the current layout when its musical key is unchanged.

## Geometry contract

All portable coordinates are double-precision physical EVPU: 288 per inch,
4 per typographic point, nominal staff space 24 and five-line height 96.
Each page has origin at its top left; x increases right and y down. Finale
staff positions increase upward, so a note at position `p` is placed at
`staffTop - 12*p*effectiveScale`. The projection converts negative source
margins/staff distances once. Page, system and staff scales compose once for
glyphs, lines, offsets and ink bounds. Imported Hold Margins keeps the relevant
top/left/right system margins outside system resizing; bottom clearance still
follows the resized staff system, as measured against Finale PDF staff anchors.
Screen zoom is not a musical-layout input.

Drawing commands contain semantic music glyph names, Unicode codepoints,
face-specific glyph IDs, retained font identities, size, origin and measured ink;
shaped text with per-run fonts and positioned glyphs; lines; filled beam polygons;
and cubic ties with exact extrema and stroke bounds. Every command carries an
explicit page clip. Noteheads are centered using measured ink. Clef, accidental,
rest and flag glyphs use SMuFL baseline origins; stems use measured notehead
edges with a canonical 0.6-EVPU inset. These are application engraving rules,
not a claim to reproduce Finale or all Bravura engraving defaults.

`Region` describes page/system/staff/measure geometry. `HitRegion` stores source,
page, full ink and a separate pick rectangle padded by 6 EVPU by default.
Editable note targets use existing `NoteHandle`s. Legacy notes are explicitly
non-editable and retain entry/note/slot locators scoped by the output revision.
Primitive indices are never musical identity. The Stage 5C print consumer draws these slices through shared `ScoreDrawing`
at `1/4` point per EVPU (or a uniform fit reduction), without repagination.

`InsertionAnchor` records each legal note-entry boundary in a supported staff
measure, for layers 1–4 in voice 1. Each anchor sits before an entry, or at the
exact end of the layer (onset zero when the layer is empty). Anchors use the same
onset columns and staff transform as the drawing. A layer holding withheld or
voice-2 entries offers none. Anchors count against the primitive bound and are
cleared with all other output on failure or cancellation.

`HitTesting` accepts only a drawable list whose full key equals the expected
published key and whose document and revision equal the live snapshot. It
validates every returned handle against that snapshot. Ranking within the
active layer and voice is: notehead/rest/stem ink before padded picks or other
note symbols; then a note before an entry; then distance to that note's own
notehead; then entry/note identity. Repeated queries can cycle the ranked
candidates. Diagnostics, text, beams, ties, default rests and legacy notes never
become editable targets. A miss falls back to the staff/measure cell: a shared
edge belongs to the following measure, and vertical ties go to the earlier staff.
Selection and caret overlays are drawn by MusView over the list they were
computed from. They are never DisplayList primitives, so printing cannot include
them.

MusView stacks pages with a view-only gutter, uses `zoom/4` points per EVPU,
and exposes inverse page/view transforms. Zoom ranges from 25% to 400%. Fit
page/width uses the visible page and recomputes its view transform on resize.
Backing scale affects rasterization only. Culling uses complete command ink,
including flags and ties beyond their owning noteheads.

## Declared notation and spacing

The supported semantic subset consists of ordinary five-line pitched staves and
linked-part membership; layers 1–4 in voice 1; written instrument transposition;
treble G2, bass F4, alto C3 and tenor C4; ordinary major/minor keys through seven
sharps/flats; numeric meters 1–32 over 1, 2, 4, 8, 16, 32 or 64; common/cut time;
double-whole through 64th notes/rests with zero to three dots; chords, ledger
lines, stems, flags, ordinary within-measure beams and secondary breaks;
complete nonnested 3:2, 2:3, 5:4, 6:4 and 7:4 tuplets; matching ordinary ties
across adjacent measures with continuations at system/page boundaries; and plain
instrument names and page text. Page-number inserts resolve after pagination.
Empty staff measures use the model's default pickup-rest duration, otherwise a
whole rest; explicit rests retain their written duration. Whole-rest placement
converts Finale's middle-line reference to the SMuFL hanging-line origin.
Tuplet number/ratio visibility, ordinary brackets and placement follow their
source settings; custom offsets and slur-shaped brackets remain partial.

Accidentals are computed from current resolved pitches, with staff/pitch/octave
state across layers within each measure. Stale imported `showAcci` is not the
authority after editing. Explicit forced/cautionary symbols and parentheses
are respected. Conflicting simultaneous spellings are diagnosed and withheld.
Chord seconds are displaced; accidental columns use measured ink clearance.
Exact rational onset columns align simultaneous events across staves/layers.
Minimum widths include signatures, heads, accidental columns, dots and flags;
additional width is distributed by elapsed rhythmic time. Preferred imported
measure widths cannot shrink symbols below those minima.

Valid page dimensions/margins/scale and blank pages are retained. Imported
system ranges must form an ordered contiguous partition; invalid ranges are
recomputed with a diagnostic. Staff order/positions, scale, indentation and
distance are used from valid systems. Overfull systems reflow with diagnostics;
an individually overwide measure or overheight system fails explicitly. Missing
settings use Letter 2448×3168 EVPU, 144-EVPU margins, 100% scale, staff tops
separated by at least 240 EVPU (expanded for notation), and 144-EVPU system gaps.
Pagination never depends on the viewport.

Voice 2, grace notes, zero-length tuplets, percussion/tab, nonstandard clefs/keys/meters, cross-staff
music, voiced-part filtering, custom noteheads/beam/tie shapes, nested or incomplete
tuplets and active unsupported annotations produce partial diagnostics.
Unsafe pitch regions and entries beyond their measure's barline are withheld
with a bounded marker; other supported regions continue. Lyrics, dynamics, articulations,
slurs, hairpins, repeats/endings, chord symbols, graphics, brackets and rich text
are outside this slice. Definitions in unused libraries do not imply active
notation; raw unknown records receive conservative coverage warnings. Legacy
imports always report their import-coverage limit. Unsupported multimeasure-rest
compression is expanded to individual measures with a notice. Manual beat charts,
entry spacing, arbitrary shaping, full justification and Finale engraving parity
are not implemented. Persistent partial status and the diagnostics window remain
available even when supported regions can be drawn.

## Fonts

Install Bravura through Font Book; the application does not download or bundle
fonts. `GlyphMapping` uses the pinned smufl_mapping semantic Unicode mapping.
Imported legacy notation semantics normalize to Bravura with a visible font
substitution diagnostic. Core Text must return the exact Bravura PostScript
face. Missing notation fonts fail the view; missing glyphs yield visible markers
and diagnostics, never substituted music or tofu.

Plain score text normalizes to Helvetica with a diagnostic when the source face
differs. Script fallback is allowed as explicitly identified shaped runs.
CoreTextFontMetrics retains each measured face, records its version and file
SHA-256, and the painter draws that retained face rather than resolving by name
again. Providers are job-owned while measuring and read-only after publication.
No font is redistributed; see [notices](../THIRD-PARTY-NOTICES.md).

## Limits and validation

The request limits are 256 staves, 10,000 measures, 200,000 entries, 2,000,000
commands, 1,000 pages and 200 displayed diagnostics with overflow aggregation.
Fatal diagnostics take priority within that cap and retain their concrete reason
in the diagnostics text; displaced omissions remain counted.
Rational operands and geometry are bounded before arithmetic. Invalid dimensions,
nonfinite metrics, nonprogress, cancellation and resource limits produce typed
outcomes. The cooperative five-second layout deadline is checked between work
units and can use an injected clock in tests. It does not interrupt a single
dependency/font call or owner-thread projection; those costs are measured
separately. Allocation failures are handled at the layout operation boundary.

Focused portable commands:

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^layout-core$' --output-on-failure --no-tests=error
```

The small macOS/MSVC CI filter includes `layout-core` alongside document/export,
editing and native-toolchain checks. The portable provider is deterministic and
requires no OS fonts. Tests extend the existing executable and fixture helpers;
they cover production sources/commands, legacy F-sharp4 geometry, part order,
pagination/scaling, notation, full-key publication and bounded failure.

Native acceptance runs separately in the logged-in desktop:

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
```

Evidence modes use existing executables and write only to an explicitly supplied
external directory:

```sh
build/release/app/document/finalerev-document-tests --layout-evidence "$LAYOUT_INPUT" "$LAYOUT_EVIDENCE" 0
build/release/app/macos/finalerev-mac-editing-tests --layout-evidence "$LAYOUT_INPUT" "$LAYOUT_NATIVE_EVIDENCE" 0
```

The optional final argument selects a part (zero is the score). Portable
`--layout-atlas INPUTS OUTPUT_DIRECTORY` exports the generated regression atlas,
its native save/reopen copy and the transposing example to external storage.

The first labels its metrics as controlled and is not native performance evidence.
The second measures real-font projection, geometry and native bitmap redraw, with
one cold and 20 warm samples, resolved font hashes, screenshot and process peak
RSS. A separate cold plus 20 warm production-window measurement includes
owner-thread extraction, serial-queue work and main-thread publication, excluding
file decoding. Queue/lifecycle behavior is also checked in the native test.
Release targets are p95 ≤500 ms for the controlled 32-measure/three-staff score,
≤2 s for representative larger scores, ≤100 ms owner-thread projection and
≤33 ms redraw. A miss or unperformed check remains an acceptance gap. Exact runs,
pins, fixtures, Finale comparisons and remaining gaps are in the
[evidence index](layout/evidence.json); local results do not claim Windows CI or
coordinator-owned final verification.

Revision 1 fixes grace-note, zero-length-tuplet and over-barline timing failures, preserves fatal
diagnostic reasons, follows resolved ties without requiring a target tie-end
flag, and formats zoom percentages through ICU. The first three matched-Bravura
system anchors now agree with independent Finale PDF staff lines within one
EVPU. Seven owner scores and the reported grace fixtures are included in the
Release corpus run, with production-window publication timings.

Local acceptance remains incomplete: horizontal minimum-spacing reflow still
adds a third native page to the two-page Finale reference; it is explicitly
diagnosed and has not been accepted as Finale engraving parity. The synthetic
atlas was rejected by Finale's opener, so its independent notation comparison
remains open. Windows execution, a second backing scale, and an attended
missing-font UI check have not been performed locally.
