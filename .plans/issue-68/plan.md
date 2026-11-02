# Issue 68 — Stage 5A production score layout and macOS score view

Plan for action `38836c48-c723-4282-b19e-bebebb699f0f`, protocolVersion 1, against
baseline `904b16afccd77297ee8a897aa501f66a0128d2c5`.
Scope authority: [issue 68](https://github.com/gwhizoftv/finalerev/issues/68),
`docs/EDITING.md`, `docs/SETUP.md`, `docs/SOURCE-TREE.md`, and
`docs/LOCALIZATION.md`. This action publishes a plan, not product changes or
claims of implementation verification.

## Exact File List to be changed or deleted

No deletions. These are the complete existing-file changes proposed for implementation:

| File | Change |
| --- | --- |
| `app/CMakeLists.txt` | Add the portable layout subdirectory after document/editing and before macOS. |
| `app/document/CMakeLists.txt` | Compile the model-to-view projection implementation. |
| `app/document/MusicDocument.h` | Forward-declare the immutable score-view projection and add its snapshot query; retain existing editing queries unchanged. |
| `app/document/MusicDocument.cpp` | Implement the snapshot query, stamp copied identities from that snapshot's incarnation table, and capture the document title in the snapshot. |
| `app/document/import/MusxImport.h` | Declare the read-only `Model` projection method; keep the musx document private. |
| `app/macos/CMakeLists.txt` | Compile MusView/CoreTextFontMetrics, link finalerev-layout/CoreText/CoreGraphics, and extend existing opt-in AppKit acceptance wiring. |
| `app/macos/MusicWindowController.h` | Expose viewing actions and read-only displayed-layout access needed by the native adapter and its existing tests. |
| `app/macos/MusicWindowController.mm` | Replace the summary canvas, integrate navigation/parts/diagnostics and guarded layout publication, and preserve save/recovery/history lifecycle. |
| `app/localization/Localization.h` | Add catalog IDs for view controls, accessibility, layout state and diagnostics. |
| `app/localization/resources/root.txt` | English strings for every new ID. |
| `app/localization/resources/es.txt` | Spanish strings for every new ID. |
| `app/localization/resources/it.txt` | Italian strings for every new ID. |
| `tests/MusicDocumentTests.cpp` | Add the focused portable layout group, controlled metrics and synthetic notation fixtures using existing helpers; add a targeted layout-evidence mode. |
| `tests/MacEditingTests.mm` | Extend opt-in production-window tests with score-view, font, navigation and refresh checks, preserving save/recovery tests. |
| `.github/workflows/core.yml` | Add `layout-core` explicitly to the existing small macOS/MSVC CTest filter. |
| `README.md` | Describe actual score viewing, font prerequisite and remaining 5B/5C work. |
| `docs/EDITING.md` | Replace summary-only wording and describe view refresh without extending editing support. |
| `docs/APP-STARTUP.md` | Update startup behavior, exact CI filter, font setup and validation/evidence commands. |
| `docs/ROADMAP.md` | Record the separately deliverable 5A/5B/5C split and the implemented 5A boundary when verified. |
| `THIRD-PARTY-NOTICES.md` | Record runtime font use and the absence of font redistribution; retain upstream mapping notices. |
| `docs/source-tree/design.json` | Activate implemented layout/native files, add the projection and current-to-proposed rows, and retain later editing/printing items as proposed. |
| `docs/SOURCE-TREE.md` | Update affected authored prose and regenerate its generated section. |
| `docs/source-tree/CROSSWALK.md` | Regenerate with the existing source-tree workflow. |
| `docs/source-tree/finale-crosswalk.tsv` | Regenerate with the existing source-tree workflow. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerate with the existing source-tree workflow; commit only actual generated changes. |

No dependency pins, provisioned sources, hooks, archived Swift code, editing
commands, or persistence implementation need modification. If inspection during
implementation disproves this file map, request a scope amendment before using
additional paths; do not silently expand it.

## Exact file list to be created

| File | Purpose and justification |
| --- | --- |
| `app/document/ScoreView.h` | Owned, immutable notation input copied from one snapshot, including parts, settings, identities and coverage diagnostics. Existing EntryView lacks signatures, layout settings, beam/tie relationships and legacy-safe display identities. This is disposable query output, not a second editable score model. |
| `app/document/import/ScoreView.cpp` | Implement the projection as a member of the existing Model adapter. Keep musx schema traversal in the document target rather than exposing mutable dependency objects to layout or AppKit. |
| `app/layout/CMakeLists.txt` | Declare the planned finalerev-layout target and register layout-core on the existing document test executable. |
| `app/layout/DisplayList.h` | Sole portable drawing contract: pages, positioned glyph/text runs, lines, filled beam polygons, cubic curves, bounds, source identities, hit regions, diagnostics and publication key. |
| `app/layout/FontMetrics.h` | Planned portable metric/shaping interface and resolved font/glyph values without native handles. |
| `app/layout/GlyphMapping.h` | Public semantic-to-glyph mapping contract. |
| `app/layout/GlyphMapping.cpp` | Reuse the pinned smufl_mapping lookup APIs for supported symbols and legacy remapping. |
| `app/layout/NotationLayout.h` | Internal notation measurement/placement interface shared by system/page layout. |
| `app/layout/NotationLayout.cpp` | Generate supported notation geometry, primitives and hit regions. |
| `app/layout/SystemLayout.h` | Internal measure-column and system-fitting interface. |
| `app/layout/SystemLayout.cpp` | Align rational musical onsets across staves/layers and fit collision-aware measures into systems. |
| `app/layout/PageLayout.h` | Public bounded layout request/result API, options and output-key matching operation. |
| `app/layout/PageLayout.cpp` | Orchestrate projection layout, pagination, limits and immutable final output. |
| `app/macos/CoreTextFontMetrics.h` | Native implementation declaration for the portable metric interface; native font ownership stays here. |
| `app/macos/CoreTextFontMetrics.mm` | Resolve exact fonts, shape/measure text, map glyphs and retain the same font resources used for drawing. |
| `app/macos/MusView.h` | Native score view consuming immutable display lists and view transforms. |
| `app/macos/MusView.mm` | Draw visible pages through Core Graphics/Core Text and implement scrolling/zoom fitting without music mutation. |
| `docs/LAYOUT.md` | Public coordinate/font/identity contracts, exact coverage and imported-setting policy for 5B/5C consumers. A dedicated guide avoids burying the new public contract in startup/editing prose. |
| `docs/layout/evidence.json` | Compact, auditable acceptance index: source/fixture/font pins, commands, results, screenshots/log references, timings and outstanding limitations. No private score contents. |

This planning action creates only `.plans/issue-68/plan.md`. Implementation adds
no new test framework, standalone fixture files, generic rendering abstraction,
worker service, or third-party dependency. Existing test files own the small
new cases and generated fixtures. No HitTesting implementation is needed until
5B: reusable hit-region data belongs in DisplayList now.

## Reuse and Scope

### Existing foundation and dependency direction

Reuse `MusicDocument::open/create/snapshot`, `DocumentSnapshot`,
`integration::WorkingState`, `Model`, `DocumentToken`, `MusicalContext`,
`EntryHandle`, `NoteHandle`, `Rational`, `WrittenPitch`, `WrittenDuration`,
`NoteAlteration`, `Result`, `Subscription` and `DocumentChange`. Reuse the
existing `UndoHistory`, `NoteEntry`, selection and save APIs without broadening
their mutation or writer support. `DocumentSnapshot::entries()` currently fills
incarnations and rejects ambiguous legacy note identities; the renderer must
not use that editing-oriented query as its sole notation source.

The target direction is macOS -> layout -> document -> existing dependency
adapters, with layout also using the existing smufl_mapping target. Layout does
not depend on AppKit or editing. Tests link the existing editing target to
exercise real changes. All musx-specific projection work stays behind Model;
no public musx pool or OS context is returned. Do not reconstruct from
`originalBytes()`, `sourceXml()` or `currentXml()` for rendering. Native reopened
and legacy documents are projected from their actual current `state_->model`.

Reuse the inspected musx APIs: `Model::staffIds`,
`Document::getScrollViewStaves`, effective part-aware pool lookups,
`StaffComposite::createCurrent`, `GFrameHoldContext::createEntryFrame`,
`EntryInfoPtr`, `NoteInfoPtr::calcNoteProperties({PitchMode::Written})`,
`Measure::createKeySignature/createTimeSignature/createDisplayTimeSignature`,
frame rational elapsed/actual durations and `tupletInfo`, clef-at-position
queries, ordinary beam iteration/stem-direction helpers and
`NoteInfoPtr::calcHasTieStart/calcHasTieEnd/calcTieTo`. Reuse
`Page::calcPageScaling`, `StaffSystem::calcSystemScaling/calcStaffScaling`,
`StaffUsed`, `PartDefinition`, and TextBlock/PageTextAssign text APIs. These
resolve imported semantics; C++ layout computes the new geometry.

Keep `musxLogMutex` and existing logger restoration discipline around projection
work because the upstream logger and lazy queries are not an assumed concurrent
interface. Do not nest the lock by calling Model::entries from inside a locked
projection; traverse the same frame helpers directly and share only genuinely
common existing helpers. No dependency-source edits are planned.

### Snapshot projection, ownership and failures

Add `DocumentSnapshot::scoreView(partId)` returning
`Result<std::shared_ptr<const ScoreView>>`. Its forward declaration permits the
new type to contain existing musical value types without a header cycle.
ScoreView owns all strings, arrays and values: token/revision/title, available
part IDs/names, selected part, ordered staves/measures, effective staff/measure
settings, entries/notes, signature changes, ordinary beam/tuplet/tie
relationships, page text and structured diagnostic records. It retains no
borrowed pointers, mutation capability or native font resources. The snapshot
owns the exact WorkingState used for the entire extraction. Capturing the title
in the snapshot provides New titles without consulting a different revision.

Stamp editable identities from that same WorkingState's incarnation map, never
by looking up the live document after projection. Entry/note hit sources carry
the existing handles when unambiguous. Also carry native source keys and
context for layout-only objects (staff, measure, signature, text). Legacy
ambiguous notes retain their native entry and slot locator plus revision, with
an explicit non-editable flag and no fabricated NoteHandle. The renderer may
show them, while 5B must refuse converting such a locator into an edit target.
Layout geometry/primitive indexes are not musical identity.

Unknown parts and closed sessions return a typed error, never the score or an
empty replacement. Invalid frames/settings produce a fatal result or visibly
marked affected region as appropriate. Warnings identify kind, part, staff,
measure and native record when available, with catalog ID/arguments and
separate upstream technical detail. Retain import diagnostics alongside layout
diagnostics. Distinguish `complete-for-declared-subset`, `partial`, and `failed`;
even the first status does not claim full Finale compatibility.

Inventory active unsupported notation from the model, not just exceptions
thrown while drawing. Detect the unsupported families below and use a
conservative retained-record coverage check for MUSX unknown extensions; XML
inspection may identify unrepresented records but never supply music geometry.
For legacy input, report the importer's coverage limits and model-detected
unsupported features without claiming that absent XML proves full support.
Do not treat unused font/playback/library records as visible missing notation.

### Exact first-release notation subset

These cases are implementation commitments, not choices deferred until coding:

| Family | Supported cases and deliberate boundary |
| --- | --- |
| Staves/parts | Ordinary five-line pitched staves, score and explicit linked-part membership/order, layers 1–4 with voice 1, ordinary key-signature or chromatic instrument transposition. Use effective part/staff overrides and written pitch; test B-flat clarinet. Honor ordinary hidden entries and part-specific visibility. Voice-2 launches, percussion, tablature, ossias, cross-staff notation and voiced-part filtering are diagnosed as unsupported rather than drawn as ordinary music. |
| Clefs | Standard treble G2, bass F4, alto C3 and tenor C4, including inherited clefs, changes at measure boundaries and at valid entry onsets within a measure. Other/custom/octave clefs are reported. |
| Keys/time | Ordinary 12-EDO major/minor keys with up to seven sharps/flats, cancellations and measure-boundary changes; numeric simple meters with numerator 1–32 and denominator 1/2/4/8/16/32/64 plus common and cut time. Respect supported independent staff signatures. Composite/additive, nonstandard or ambiguous keys/meters are reported. |
| Entries | Notes, chords and rests from double-whole through 64th (8192–64 EDU power-of-two bases), 0–3 dots, floating/full-measure rests, ledger lines, stems and flags. Position notes by resolved staff position; displace seconds/unisons in chords and allocate accidental/dot columns. Preserve effective hide/scale/offset note alterations when within the standard-symbol subset. Other notehead shapes/custom symbols and shorter/irregular written durations are reported. |
| Accidentals | Naturals, single/double sharps/flats, per-measure accidental state by staff/pitch/octave, cross-layer ordering and visible forced/cautionary accidentals, including parentheses. Resolve ties and key changes without carrying an accidental incorrectly to an unrelated octave or measure. Ambiguous simultaneous conflicting spellings receive a diagnostic, not a guessed spelling. |
| Beams | Ordinary same-staff/same-layer groups within one measure, eighth through 64th, primary/secondary breaks, stem direction and partial beam hooks. Use musical grouping from the model; no grouping from source-file order or purely screen distance. Cross-staff, across-bar, feathered/tremolo and custom beam geometry are reported. |
| Tuplets | Complete nonnested/nonoverlapping 3:2, 2:3, 5:4, 6:4 and 7:4 spans within one measure, with supported base durations; rational timing, number and bracket, with bracket suppression for an ordinary fully beamed group. Other/nested/incomplete tuplets are reported. |
| Ties | Ordinary matching-pitch note/chord ties in the same staff/layer/voice, within or across adjacent measures, including split continuations at system/page breaks. Use resolved source/target relationships. Dangling, cross-voice, jump/l.v./arpeggiated ties and unsupported custom adjustments are reported. |
| Barlines/text | Single, double, final and invisible barlines; ordinary staff/instrument full and abbreviated names, New title, plain imported title/composer/page text and page-number inserts. Decode supported Enigma text through the dependency; emit shaped Unicode text. Repeats/endings, rich styled text/enclosures, lyrics, chord symbols, dynamics, articulations, slurs, hairpins, smart shapes, graphics and other annotations are reported if active. |

Unsupported material does not silently disappear: show a persistent partial-view
notice, counted diagnostics and localized markers at affected staff/measures
where safely locatable. For unsupported pitch/clef semantics, withhold the
affected music rather than render misleading pitches. Continue known-safe
regions. Missing music fonts, invalid global geometry or resource exhaustion
produce an explicit failed view. Empty New still shows its real initial staff,
signatures, measure and title; no synthetic imported score replaces bad input.

### Portable geometry and layout policy

Document `PageLayout::build(ScoreView, FontMetrics, LayoutOptions)` and its
immutable result in LAYOUT.md. The complete cache/publication key contains
document token, revision, part, notation-coverage version, layout options and
resolved font-set fingerprint. Screen zoom, viewport size and scroll are not
part of musical geometry. The publication helper compares the full requested
key, not revision alone.

Use EVPU in double-precision page coordinates: 288 EVPU/inch, 4 EVPU/typographic
point, nominal staff space 24 EVPU and five-line height 96 EVPU. Page origin is
top-left, x rightward and y downward. Units, sign conversions for Finale
margins/StaffUsed distances, and Efix-to-EVPU conversions are named and tested.
Resolve page/system/staff scaling once; glyph size, stems, line widths, bounds
and hit regions receive the same effective scale. Staff reference positions
from musx are converted once to this coordinate convention.

DisplayList contains physical page rectangles, system/measure/staff bounds and
flat, ordered drawing commands. A glyph has semantic name/codepoint, resolved
font identity, face-specific numeric glyph ID, origin, size and ink bounds.
Text uses UTF-8 plus positioned shaped glyph runs supplied by FontMetrics, with
owned per-run font IDs. Lines/beam polygons/cubic ties carry stroke/fill geometry
and complete ink bounds. Core Text's baseline/y-up measurements are normalized
at the metric boundary. State exact glyph anchor conventions: SMuFL origin is
baseline origin, noteheads center at resolved staff position, and stem/flag
connections use measured notehead edges and documented canonical offsets for
the supported Bravura glyphs. Do not invent metadata anchors absent from the
selected font or claim upstream engraving-default parity.

Clips are explicit per page/region and bounds include stroke extents and curve
extrema; culling must not discard a tie or flag outside its owning notehead.
HitRegion stores page ID, context/source identity, semantic kind, ink bounds and
an explicitly separate pick rectangle (default 6 EVPU padding), never pixels.
Final page coordinates and immutable page extents are sufficient for later
printing without any new portable renderer. MusView stacks pages with a
view-only gutter and transforms page coordinates to points; Retina backing
scale changes rasterization only. Zoom/scroll transformations must invert
without changing the stored display list or hit identities.

Notation measurement establishes minimum widths including signatures, names,
ledger lines, chord/accidental columns and dots. SystemLayout merges exact
rational onset columns across visible staves/layers, enforces measured minimum
gaps and distributes additional width by rhythmic duration. Simultaneous
events align. Start-of-system clef/key/time items have reserved width, and tie
splitting occurs after system boundaries are fixed. Do not force an overwide
measure into a width smaller than its contents.

Imported setting policy:

- Honor valid effective `pageSpec` dimensions/margins/scale and blank pages;
  use effective PageFormatOptions where page records are absent.
- Honor valid `staffSystemSpec` measure ranges, indentation/margins, scale,
  staff height and system distance, and its `instUsed` order/vertical positions
  and staff scaling. Validate contiguous range coverage and non-overlap before
  accepting them. Preserve explicit breaks when feasible; report recomputed
  layout when impossible geometry requires breaking an overfull system.
- Honor effective `measSpec/width`, including a linked-part override, as the
  preferred measure width subject to the computed minimum. Respect supported
  forced page/system starts. Do not shrink symbols to hide collisions.
- Compute missing layout deterministically: Letter 2448 x 3168 EVPU pages,
  144 EVPU margins, 100% page/system/staff scale, 240 EVPU staff-top separation
  increased to clear notation, and at least 144 EVPU between system ink bounds.
  Greedily fit measures by minimum/preferred widths and systems by ink height;
  always advance or report an overfull measure/system. No viewport-dependent
  repagination. Explicit imported page sizes take precedence over this fallback.
- Initially recompute beat-chart/manual entry spacing and do not reproduce
  Finale justification, optimized staff hiding, split measures, multi-measure
  rest compression, arbitrary manual shaping or every spacing option. Expand
  available measures for unsupported multimeasure rests with a visible notice.
  Document these differences individually, with no Finale engraving-parity claim.

### Fonts and native integration

Use pinned `smufl_mapping::getGlyphInfo`, `getGlyphNameForFont`,
`getLegacyGlyphInfo`, `getSmuflFontInfo` and their existing font-scale metadata.
The first release renders the supported semantic notation subset with installed
Bravura; legacy Maestro/Finale Maestro codes are normalized through the mapping,
not treated as Unicode in another face. Report normalization of an imported
different notation font. Bravura is a runtime prerequisite, not a configure-time
requirement for portable tests. Do not add a silent alternate notation face.

Controlled local font observations on 2026-11-02:

- `/Library/Fonts/Bravura.otf`, PostScript name Bravura, version 1.450,
  SHA-256 `1acac6740f1d711fcffa6293c907d3133d78609b19d4662a5a405a92289cba47`.
  Its embedded license identifies SIL OFL 1.1. No font bytes are bundled by this
  plan; document user installation and retain license/provenance in evidence.
- Score text defaults to installed Helvetica, version 17.0d1e1 on this host;
  `/System/Library/Fonts/Helvetica.ttc` SHA-256
  `25eceb458d4baf628ee0b6a135a9f8ac5ec7b2826646720834bd2bf00dfc825a`.
  OS fonts are used in place, not redistributed. Imported plain text is
  normalized to that documented face; unsupported rich styling is diagnosed.
- Finale Maestro 2.7 is available for comparison only, SHA-256
  `cdc6db8f7549df8b78014c2657f228b3f0e90666c1b8282f205a1ee907c7d60b`;
  its embedded notice refers to the supplying product's EULA. Do not copy or
  redistribute it. Font versions/hashes are re-recorded for actual acceptance,
  not assumed from these planning observations.

FontMetrics resolves exact faces, exposes finite advances/ink bounds and shaped
text runs, and identifies missing fonts/glyphs explicitly. CoreTextFontMetrics
must check the actual PostScript face returned by Core Text; a fallback font
must not masquerade as Bravura. Missing notation glyphs generate visible
markers/diagnostics, never tofu interpreted as music. Text-script fallback is
allowed through explicit resolved run fonts, recorded in the output fingerprint
and diagnostics; portable tests use a deterministic in-test provider and no OS
fonts. Native drawing uses the exact retained fonts used to measure the output.

MusicWindowController owns the document, history, subscription, layout request
generation, displayed part, and native font resources. Replace `_body` with
MusView inside an NSScrollView. Add a localized, Auto Layout-sized view strip
with score/part popup, zoom percentage and zoom in/out, fit page/width, and
diagnostics access; no new Tools menu, note-entry palette, selection gesture or
temporary editing UI. Show import/layout/font diagnostics in a read-only panel
and a persistent visible status when partial/failed. Add catalog accessibility
labels, page status and keyboard-accessible controls in all three languages.
Keep document title/dirty indication, Save/Save As, recovery timers, close/quit
handling, text undo and the existing music undo responder chain intact.

Initially invalidate the entire selected part on musical or layout changes,
including edit/undo/redo; save-state/selection-only changes update status without
rebuilding. Switching parts changes view state only. Extract the owned projection
on the session owner thread; enqueue C++ geometry/metric work on one serial
queue per window with a copied request and no document reference. Coalesce
pending requests to the newest generation and check cancellation between
measures/systems. Metric provider caches belong to the job or immutable font
resources, not unsynchronized mutable global state.

Publish on the main thread only if weak owner is alive and token/revision/part,
font/options fingerprint and request generation all still match the current
request. Old completions, including failures, cannot overwrite newer results.
While rebuilding, remove or explicitly mask stale music with a localized busy
state; never present it as current. On close, unsubscribe/invalidate generation,
cancel queued work and release document/history on their owner thread. In-flight
jobs own their values and weak completion target, so they cannot dereference a
closed document or revive a closed window. Read-only viewing never calls a
mutation/save acknowledgement or changes `isDirty`/`needsSave`.

### Bounded behavior and documentation

Check limits before allocation and during traversal/layout: at most 256 staves,
10,000 measures, 200,000 entries, 2,000,000 primitives and 1,000 pages per
request; cap displayed diagnostics at 200 with aggregate counts of additional
items. Reject nonfinite/negative geometry, impossible dimensions, bad references,
cycles/non-progress and integer/rational overflow. A cooperative five-second
layout deadline cancels with a localized limit diagnostic; deterministic tests
inject a clock/budget through LayoutOptions rather than waiting five seconds.
The deadline is not a promise to interrupt an individual OS or dependency call;
owner-thread projection and font calls are measured separately and that limit
must be recorded. Allocation failures are handled at the operation boundary.

First-release acceptance targets on the recorded owner's host, Release build,
warm fonts, 20 runs: 32-measure/three-staff controlled score p95 end-to-end
projection+layout+publication <= 500 ms, representative larger owner scores
within the limits <= 2 s p95, owner-thread projection <= 100 ms p95, and visible
page redraw/zoom <= 33 ms p95. Report cold first view, maximum, peak RSS and
primitive/page counts as well. These are proposed budgets, not measured results.
If unmet, optimize within this map or record an explicit unmet acceptance item;
do not quietly claim success or raise the budget. Keep benchmarks, corpus and
GUI/Finale runs out of routine CI.

Update design.json and run `python3 scripts/source_tree.py --write`; do not edit
generated tables by hand. The generated-file set above is complete. LAYOUT.md
records public contracts, exact supported cases, fallback geometry, limits,
font installation and future-consumer examples. Evidence records immutable
product SHA, dependency pins, fixture paths/hashes/provenance, font versions and
hashes, OS/compiler/build mode, commands/exit codes and measured results with
local/CI/coordinator statuses separated. Keep private inputs and images/logs in
external acceptance storage; commit only their evidence references/hashes.

## Tests

### Small portable regression group

Extend `tests/MusicDocumentTests.cpp`; reuse `Scratch`, `container`, `read`,
`require`, `take`, `applied`, the New seed, `integration::XmlPatch` fixture
construction, existing sparse/reordered part setup, simple tuplet fixture,
`NoteEntry` factories, `UndoHistory` and `saving::saveDocument`. Generated
containers are actual MUSX/FTMX imports, not fake renderer inputs. Add one
deterministic FontMetrics implementation in this test file with explicit
missing-glyph/face modes; geometry tolerances are 1e-6 EVPU for computed doubles,
and exact for IDs, semantic glyphs, rational times, diagnostics and page order.
Register `layout-core` using `finalerev-document-tests --layout` with the pinned
Denigma inputs directory argument. No new executable or broad corpus CI group.

Use a compact case matrix (table-driven where the difference is a notation
parameter) that fails against today's absent score-view/layout behavior:

1. **Actual sources and identities:** New blank plus production note insertion;
   a generated multi-staff/layer MUSX and equivalent FTMX; edited native save and
   reopen; pinned `denigma/tests/data/inputs/legacy-mus/F100-note.mus` with actual
   note geometry and no source XML requirement. Assert retained original bytes
   unchanged, current rather than original pitches, correct editable handles,
   and explicit non-editable ambiguous legacy identities. Never pass on merely
   nonempty primitives or an empty legacy fixture.
2. **Notation semantics and placement:** one synthetic multi-measure atlas with
   all four clefs and changes, key/time changes, B-flat instrument transposition,
   rests/chords/accidentals/ledger lines/dots/stems/flags, ordinary beams with
   breaks, tuplets and ties crossing a forced system/page boundary. Assert named
   glyphs, resolved pitches/staff positions, exact source associations, shared
   onset x positions, collision clearance and containment of hit/ink bounds.
   Table-driven duration/key/clef cases cover the declared range boundaries.
3. **Pagination and part overrides:** extend the existing sparse-order fixture
   with explicit score/linked-part order, effective part width/visibility,
   page/system/staff scaling, multiple systems/pages and absent-layout fallback.
   Assert every supported entry appears once in the selected context, expected
   page/system boundaries, tie continuation segments and no excluded staff.
   Changing a part width affects only that part's derived layout. Test invalid
   ranges/overwide measures terminate and report rather than loop or truncate.
4. **Refresh/lifetime:** subscribe to the production document and execute pitch,
   insert/delete, duration/tuplet and part-width edits with undo/redo; build from
   each notified snapshot and verify geometry reverts without reopening.
   Simulate out-of-order completion through the production output-key check;
   reject old revisions, another token, old part, changed font/options and a
   closed owner generation. Read-only layout does not change dirty/save/history
   state; old snapshot values remain internally consistent.
5. **Honest partial/failure output:** missing notation face/glyph, unknown symbol,
   unsupported voice/staff/annotation, malformed references, nonfinite metrics,
   hard-limit/deadline and diagnostic-cap cases. Assert typed outcome, localized
   diagnostic IDs, affected context and absence of fabricated replacement music.
   Use pinned `cross_staffs.musx`, `tuplets_nested.musx` and `zwei_gesange.musx`
   only in targeted local coverage/performance acceptance; small synthetic
   unsupported cases suffice for CI. Existing localization() validates every
   new catalog string, UTF-8, placeholder and ICU pattern on both platforms.

Focused implementation command (new --layout mode is introduced by this plan):

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^layout-core$' --output-on-failure --no-tests=error
```

The workflow's explicit filter becomes
`^(document-core|document-export|editing-core|layout-core|native-toolchain)$` on
the existing macOS/Windows jobs. Retain pinned-source verification and the small
matrix. Required documented validation remains:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
python3 scripts/source_tree.py
sh scripts/check.sh
```

Run focused tests during development. The hook owns its mandatory product check;
do not manually repeat it immediately before committing. If the implementation
action assigns candidate/final suites to coord, cite coord's recorded results
instead of rerunning those suites. The plan action needs only artifact and
format validation, not these product commands.

MSVC headless uses the documented configuration, not a macOS-only stand-in:

```powershell
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies -DBUILD_TESTING=ON
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error -R "^(document-core|document-export|editing-core|layout-core)$"
python scripts/app-dependencies.py verify --tools C:/finalerev-tools/app-dependencies
```

### Native and visual acceptance, separate from CI

Extend existing `MacEditingTests.mm`/`mac-editing`, reusing `pumpEvents`, two
production controllers, production `executeCommand`, undo key routing and
temporary recovery directories. Verify the visible result changes after real
edit/undo/redo, late jobs cannot replace a newer part/revision, close during work
does not publish, and displayed font identity equals measured identity. Cover
scrolling, 25–400% zoom, fit page/width after resizing, coordinate inversion,
multiple windows, status/diagnostics, and unchanged dirty state on navigation.
Retain named/native save, autosave, recovery reopen and close-cancel checks.

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
open -n build/debug/Fluidic.app --args -AppleLanguages '(es)'
open -n build/debug/Fluidic.app --args -AppleLanguages '(it)'
```

Run attended in the logged-in desktop. Check English/Spanish/Italian controls,
long part names, keyboard focus/accessibility, resizing, Retina/backing changes
and missing-font diagnostics. Lack of a second backing scale is recorded as an
unperformed check, not a pass. No GUI driver enters routine CI.

Add a `--layout-evidence INPUT OUTPUT_DIRECTORY` mode to the existing portable
test executable to emit semantic geometry/diagnostic/count/timing JSON from the
production projection/layout, with controlled metrics. It must label controlled
metrics and cannot be used to claim native-font redraw timing. The native test
extension measures real-font projection/layout/redraw separately and records
frame/latency samples. Actual evidence records exact commands and input paths;
templates below are not results:

```sh
cmake --preset release
cmake --build --preset release --parallel 2
build/release/app/document/finalerev-document-tests --layout-evidence "$LAYOUT_INPUT" "$LAYOUT_EVIDENCE"
```

Compare the existing authorized 32-measure/three-staff issue-12/46 controlled
fixture (provenance in `docs/editing/evidence.json`) and the synthetic atlas in
Finale and Fluidic. Include score, one linked part, transposing staff, layers,
signature changes and multiple systems/pages; record case-level limitations if
an input lacks one of these. Use the same installed Bravura where Finale allows
it, otherwise record the actual font difference explicitly. Fix page size,
scale and viewport for comparison. Record screenshots externally with hashes
and source/font/application pins; do not commit private scores.

Semantic tolerance is zero for missing/extra supported notes, wrong pitches,
durations, voices/layers, part membership, signs or associations. For controlled
matching fonts/settings, target staff/page anchors within 1 EVPU, notehead
vertical centers within 0.5 EVPU and no overlapping supported symbols. Horizontal
engraving/spacing and glyph contours are evaluated separately: record measured
offsets, chosen spacing and font differences, with a 0.5 staff-space comparison
flag threshold rather than treating that threshold as permission for semantic
errors. Computed fallback pagination need not match Finale; honored imported
breaks/settings must. Reopen native output and repeat to establish current-model
rendering. Keep failures and excluded/mistargeted comparisons in the evidence.

Sample the controlled fixture and representative owner scores (including a
larger complex score) for the explicit budgets above, distinguishing projection,
geometry, font resolution and redraw costs. Record all commands, source hashes,
20-run p50/p95/max, RSS, warm/cold state and partial-view diagnostics. An
unavailable owner fixture, absent native/Windows run, budget miss or missing
Finale comparison remains an explicit acceptance gap.

## Alternatives Rejected

- Reusing the archived Swift renderer, Denigma SVG export, or original-byte/XML
  rendering would bypass the production snapshot and create another rendering
  authority; none satisfies native current-model layout and later 5B identities.
- Exposing a mutable musx Document or relying on EntryView alone would either
  break published-state ownership or omit settings/relations and fail legacy
  display. A bounded owned read projection is necessary.
- Native spacing/pagination or platform-dependent portable interfaces would
  prevent MSVC deterministic tests and Stage 5C reuse. Native code only supplies
  metrics/shaping and draws positioned commands.
- A new generic render backend, FreeType platform layer, font-download manager,
  incremental dependency graph or test framework adds unnecessary scope. Use
  one display list, existing smufl_mapping, Core Text and whole-part rebuilding.
- Silent font fallback, blanket "supported" status, fixed measure widths,
  source-order note placement or blank-on-error scores conceal incorrect music.
  Require measured bounds, coverage diagnostics and explicit failures.
- Interactive selection/note entry, Tools/palettes, print/PDF, playback, Windows
  UI and broader mutation/writer support remain separate issues. Geometry and
  identities prepare their contracts without implementing their UI.

## Risks and Mitigations

- **Projection breadth and dependency behavior:** musx contains more notation
  than this slice supports. Enumerate active unsupported families, use its
  contextual helpers, preserve real source identities and test malformed/legacy
  inputs. Do not change dependency sources in place; request an amendment and
  follow the pinned dependency workflow if an actual missing capability blocks
  the required subset.
- **False engraving confidence:** compact fixtures can hide collisions or omitted
  annotations. The atlas, sparse part cases and complex local inputs test
  different risks; record semantic versus visual differences explicitly.
- **Font availability/metrics:** installed fonts vary and Core Text may fall back.
  Require the selected notation face, retain exact resolved resources, expose
  missing glyphs, record versions/hashes and use deterministic metrics in CI.
- **Lifetime/staleness:** a newer edit, part switch or close can supersede work.
  Owned projection/output, weak native completion and full-key/generation checks
  prevent stale publication or dangling document use; test real lifecycle paths.
- **UI stalls and pathological scores:** bound counts/allocation and progress,
  coalesce requests and cancel at safe checkpoints. Projection is owner-thread
  work; measure it and explicitly report a miss rather than claiming asynchronous
  layout eliminates all stalls. A failed view still exposes diagnostics and
  retains Save/recovery access.
- **File-map/generation omissions:** all generator outputs and localization
  catalogs are listed explicitly. Validate paths and heading completeness before
  publishing this plan; use amendment protocol for genuinely additional files.
- **Unperformed acceptance:** macOS focus, font/Finale availability and Windows
  execution are external to portable tests. Evidence distinguishes actual local,
  CI and coordinator results; no copied historical pass establishes new coverage.

## Conclusion

Deliver one production C++ layout pipeline over the current immutable document,
one native MusView consumer, and explicit reusable geometry/font/identity/page
contracts. Implement in dependency order: projection and contracts; controlled
notation/system/page layout; Core Text and native lifecycle; focused regression
coverage; then documented visual/performance/native/MSVC acceptance. Stage 5A
is complete only when its declared notation subset renders from every required
source type, refreshes correctly, reports unsupported material and passes the
recorded acceptance checks. No interactive music editing or printing is added.
