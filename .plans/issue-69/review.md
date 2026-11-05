# Issue 69 plan review

Protocol version: 1. Action: `6d1891c6-5fff-47f0-bf49-67d63abb030a`.

Reviewed the exported `.plans/issue-69/plan.md` at every bound pin:

- muse: `7fc07254a8a1ac930d12f2d0df15a9df034b5afd`
- antigravity: `1526f96609228f4ea55e5891d1bde8b8ab32339e`
- codex: `d6d58757a7085cf2d58cc33badc2983309b24da7`
- claude: `93818f17d98c93c03c85dec275a5841c44ad7028`

All four exported files match their manifest SHA-256 values. Plan line numbers
below refer to those bound copies. Product references describe the issue baseline;
these are plan findings, not claims that a proposed implementation was executed.

## Findings

### R1 — P1: editable tuplet discovery must survive supported ratio changes

**Plan claim:** muse's file map and tuplet-handle design (lines 12–15, 125–128),
antigravity's snapshot extensions (line 46), and claude's file map and tuplet
sheet (lines 14–23, 331–334) obtain editable tuplets by adding fields to the
existing `ScoreView::Tuplet` projection. Claude explicitly preserves all other
projection behavior.

**Rule:** required behavior 4 must expose the existing supported simple-tuplet
commands, including after applying one of those commands. Drawing coverage cannot
erase the only way to identify an otherwise editable span.

**Failure:** `app/document/import/ScoreView.cpp:288–290` discards every ratio
outside 3:2, 2:3, 5:4, 6:4 and 7:4 before producing `ScoreView::Tuplet`. The
supported 3:3 command is already exercised at
`tests/MusicDocumentTests.cpp:895–896`. After changing a 3:2 tuplet to 3:3, these
plans lose its incident/ratio from the next projection. The user cannot reopen
the ratio editor to change it back; reopening a saved 3:3 document has the same
failure. Adding fields after the filtering branch does not fix it.

Keep editable-span metadata available independently of the rendering filter, or
provide a separate read-only query. A focused regression should change to 3:3,
refresh/reopen, discover the same span and change it back through the UI route.

### R2 — P1: specify a usable atomic tuplet-duration redistribution control

**Plan claim:** muse specifies tuplet-ratio and ordinary duration controls
(lines 19–25, 65–73, 151–155); claude specifies single-entry duration edits,
ratio editing and groups only for range deletion/transposition (lines 223–235,
278–287, 319–334). Neither specifies a user action that changes different member
durations together. Antigravity does name such an action, but limits it to a
“2-entry simple tuplet” (line 119).

**Rule:** required behaviors 4 and 5 require supported simple-tuplet duration
changes to be usable through documented controls, with dependent commands applied
to private candidates and published once. Merely mentioning `begin`/`commit`
does not supply that route.

**Failure:** the existing supported three-member triplet example changes the
first and third members from 512/512 to 768/256 while preserving the span
(`tests/MusicDocumentTests.cpp:887–893`). Applying either duration independently
cannot preserve that tuplet span; final timing validation rejects the incomplete
intermediate state. The muse/claude controls therefore cannot perform this
already-supported edit. Antigravity's stated two-entry-span limit also excludes
this ordinary three-member example.

Specify how users choose the affected members and draft their individual
durations, Apply/Cancel semantics, and one candidate transaction for the complete
span. If antigravity intends two changed members within a longer span, say so
explicitly rather than restricting the tuplet's member count. Exercise the
existing three-member example through that control with one Undo and cancellation.

### R3 — P1: muse leaves append entry without a defined route

**Plan claim:** muse's insertion policy (lines 120–124, 178–181) allows insertion
before a hit entry, or onset-zero insertion with null `before` in an empty
measure. It gives no append-boundary or post-insert caret rule for a nonempty
frame.

**Rule:** required behavior 3 needs usable note/rest entry with a user-selectable
onset, without native record IDs. Appending to a partially filled measure is an
existing supported insertion boundary.

**Failure:** after inserting one quarter into New, clicking that entry supplies
its onset zero and inserts before it. The measure is no longer empty, and the
specified policy supplies no way to choose the frame end at 1/4 for the next
note. Null `before` with onset zero is rejected for this frame by
`app/editing/NoteEntry.cpp:136–139`; the required onset is the current frame end.
Thus the defined routes do not support consecutive append entry.

Define a background/control/keyboard append route and successful-insert caret
progression using the current snapshot's exact frame end. Test two consecutive
quarter entries at 0 and 1/4, including failure leaving the caret unchanged.

### R4 — P2: muse's required generated edit is outside its exact file map

**Plan claim:** muse lists `docs/source-tree/design.json` and requires
`python3 scripts/source_tree.py --write` (lines 40–42), but does not list
`docs/SOURCE-TREE.md` among changed or created files. It also calls the lists
exhaustive (lines 203–205).

**Rule:** the protocol requires every intended changed path in the approved file
map, and issue 69 requires source-tree design changes to follow the existing
generated-documentation workflow.

**Failure:** marking HitTesting existing and adding its current-file rows changes
the generated source-tree catalog. `scripts/source_tree.py:682–688` writes that
catalog, and its checks reject a stale generated section. Following the plan
therefore either changes an unapproved path or leaves required generated output
stale and fails validation.

Add `docs/SOURCE-TREE.md` to the exact map and account for any other generated
outputs whose contents change. Byte-identical regenerated files need no product
change; the missing catalog is a necessary edit.

### R5 — P1: antigravity's reuse contract is not the baseline API

**Plan claim:** antigravity's existing-code inventory and detailed design
(lines 45–66, 77–99, 127) claim existing `PageDisplay::hits/regions`,
`DisplayList::valid`, `UndoHistory::clearSelection/subscribe`,
`TransactionGroup`, `executeEdit:`, `applyDocumentChange:`, and fixture/CLI
support through `tests/fixtures/minimal.musx`, `tuplets_64ths.musx`,
`MusicDocument::createNewScore` and `--suite layout-core`/`--suite editing-core`.

**Rule:** the action requires inspection and reuse of real production functions,
types, helpers and fixtures, with new APIs distinguished from existing ones.
The implementation and validation recipe must be executable against this pin.

**Failure:** these named surfaces do not exist. `DisplayList.h` exposes flat
`hits`/`regions`, `Page`, `Source` and `Outcome`; `UndoHistory.h` exposes nested
`Transaction` and `selection().clear()`, with subscription on `MusicDocument`.
The controller uses `executeCommand:` and `refreshDocument`/`requestLayout`.
The repository's tests directory contains the two existing test source files,
not those fixture files, and `tests/MusicDocumentTests.cpp:1472–1493` accepts
`--layout INPUTS` and `--editing`, not `--suite`. Implementing the specified
calls fails compilation; running its suite arguments fails before testing;
loading its fixtures fails because they are absent.

Rebase the plan's concrete API/fixture inventory on these actual definitions and
identify any truly needed additions explicitly. Reuse `MusicDocument::create`,
the existing generated fixtures and registered `layout-core`/`editing-core`
CTest groups.

### R6 — P2: antigravity's overlay signature contradicts its dependency boundary

**Plan claim:** antigravity keeps layout independent of editing (lines 49–50,
158–159), but puts `selectionHighlights` over `Selection`, `MusicalRange` and
`InsertionPoint` into `layout/HitTesting` (line 85).

**Rule:** the published dependency direction keeps layout and editing as separate
consumers of document types; the plan explicitly commits to preserving it.

**Failure:** `Selection`/`MusicalRange` are declared in `app/editing/Selection.h`
and `InsertionPoint` in `app/editing/NoteEntry.h`. They are not document types.
Implementing that helper as specified requires editing headers/semantics inside
layout, contrary to the stated dependency graph and current target include paths.

Accept document-level handles, contexts and a disposable caret description in
the layout query, composing them from authoritative Selection on the caller side.
Alternatively, explicitly revise the architecture rather than claiming the
proposed signature preserves the existing boundary.

### R7 — P1: antigravity's inverse pitch formula selects the wrong octave

**Plan claim:** antigravity calculates written pitch using
`middleC - position + stepOffset` from staff-top-relative y (line 84).

**Rule:** pointer-to-written-pitch mapping must invert the Stage 5A staff-position
contract, so a click on a staff position denotes the pitch drawn at that position.
Clef glyph placement is not a pitch offset.

**Failure:** the normal treble clef has `middleC = -10`, `position = -6`
(`app/document/ScoreView.h:42` and `import/ScoreView.cpp:35`). At staff top the
step offset is zero: the proposed expression gives -4 diatonic steps from C4
(F3), while staff position zero is +10 steps (F5). The current renderer uses
`y = staffY - staffPosition * 12 * scale`
(`app/layout/NotationLayout.cpp:264`). Following the proposed formula inserts
music two octaves away from the clicked staff line.

Invert y to staff position, then subtract `clef.middleC`; do not subtract the
clef glyph's `position`. Add a treble top-line roundtrip and an independent bass
case under non-unit scaling to the existing layout tests.

### R8 — P2: antigravity replaces the asynchronous layout lifetime contract

**Plan claim:** antigravity's stale-input mitigation rebuilds layout synchronously
whenever a musical notification arrives, before subsequent hits (line 168).

**Rule:** issue 69 consumes Stage 5A's production view/lifetime contracts.
`docs/LAYOUT.md:27–31` and `MusicWindowController.mm:170–213` specify owner-thread
extraction followed by cancellable serial-queue layout and guarded publication.

**Failure:** a synchronous build in the document notification moves font/geometry
work onto the UI/owner thread for every edit. A large layout blocks input,
window switching and cancellation for its duration, discarding the existing
queue isolation to solve a stale-target problem already handled by invalidation.

Invalidate hit/overlay state immediately, keep the current queue/generation/full
key publication checks, and reject geometry-dependent input until fresh output
is available. No synchronous replacement layout path is necessary.

### R9 — P2: antigravity's duration names disagree with the encoded values

**Plan claim:** antigravity's palette identifies 64 EDU as a 128th, 8192 as a
Maxima, and 4096 as a breve (line 105).

**Rule:** controls for written duration must describe the duration passed to
`NoteEntry`, so the chosen musical value and the resulting note/rest agree.

**Failure:** `app/layout/GlyphMapping.cpp:10–16` maps 64 to a 64th, 4096 to a
whole and 8192 to a double whole. Choosing the proposed “breve/4096” therefore
creates a whole note, not the requested double whole. The mistake changes both
the visible duration and rhythmic capacity used by subsequent entry.

Use the existing EDU mapping consistently in all catalogs and shortcut tables;
test at least the whole/double-whole boundary through the actual duration control.

## Conclusion

- **muse — revise.** R1–R4 prevent approval as written. The two proposed
  HitTesting files and reuse of existing history/tests are justified, and the
  intended scope is appropriately bounded. The missing append/redistribution
  behavior and generated-file map must be settled. Extend interaction regressions
  in the existing suites; direct repetitions of old command tests alone do not
  establish that the new UI routes work.
- **antigravity — revise.** R1, R2 and R5–R9 require correction. Portable hit
  testing, localized controls and reuse of the two test executables fit the issue,
  and the new HitTesting pair is justified. The fictional reuse inventory,
  conflicting dependency contract and incorrect musical mappings prevent this
  plan from being an executable specification. Replace those assumptions with
  actual APIs and focused regressions before implementation.
- **claude — revise.** R1 and R2 are blocking omissions. The new
  `ScoreInteraction` pair has a concrete portability/testability justification;
  its ownership and responder routing are well specified. Existing tests/fixtures
  and CI-selected groups are reused. Range deletion/transposition are bounded
  compositions of supported commands, but they do not substitute for the required
  tuplet-duration operation. Add that route and retain editable tuplet metadata
  after non-rendered supported ratio changes.
- **codex — no blocking plan finding identified.** The larger file map is tied
  to explicit read-only inspection, portable navigation/insertion geometry and
  generated documentation. Each new file is justified, existing command/history,
  save/export and fixture support is reused, and tests target the new integration
  within existing CTest groups. It explicitly handles 3:3 discovery, atomic
  per-member tuplet duration drafts, append boundaries, field-editor focus and
  native/session identity distinctions. This is plan approval only, not evidence
  that those proposed behaviors have been implemented or validated.

Verification performed for this review: bound-file digest checks and read-only
inspection of all four plans, the issue requirements and relevant production/test/
generator definitions. No product test suite was run, no product files were
changed, and no local, CI or coordinator implementation pass is claimed.
