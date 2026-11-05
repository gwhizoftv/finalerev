# Issue 69 plan review — Stage 5B score interaction

Bound plans reviewed (exact pins from this action):

- plan from muse: `7fc07254a8a1ac930d12f2d0df15a9df034b5afd`
- plan from antigravity: `1526f96609228f4ea55e5891d1bde8b8ab32339e`
- plan from codex: `d6d58757a7085cf2d58cc33badc2983309b24da7`
- plan from claude: `93818f17d98c93c03c85dec275a5841c44ad7028`

Reviewed the four bound plans above against the repo at baseline
`a4ad8b571d9f0491894faf8e7f82e9efcec8177c`: `app/editing/Selection.h`,
`app/editing/NoteEntry.h`, `app/editing/UndoHistory.h`,
`app/document/MusicDocument.h`, `app/document/ScoreView.h`,
`app/document/import/ScoreView.cpp` (tuplet loop), `app/layout/DisplayList.h`,
`app/layout/PageLayout.h`, `app/layout/PageLayout.cpp`,
`app/macos/MusView.h`, `app/macos/MusView.mm`,
`app/macos/MusicWindowController.h`, `app/macos/MusicWindowController.mm`,
`app/macos/ApplicationMenus.mm`, `app/localization/Localization.h`,
`docs/EDITING.md`, `docs/LAYOUT.md`, `docs/LOCALIZATION.md`,
`docs/SOURCE-TREE.md`, `tests/MusicDocumentTests.cpp` (`main`, `--layout`,
`--editing`), `app/macos/CMakeLists.txt`, `app/layout/CMakeLists.txt`,
`app/editing/CMakeLists.txt`, `scripts/source_tree.py`, the pinned musxdom
`TupletDef`/`TupletInfo`, and `.github/workflows/core.yml`. No product tests
were run; this is an evidence-only plan review.

## Findings

### Antigravity (`1526f96609228f4ea55e5891d1bde8b8ab32339e`) — reuse surface names APIs that do not exist

- Plan claim: Reuse section builds on `ScoreView::Layer`, `PageDisplay`,
  `HitTarget`, `HitKind`, `RegionSpan`, `RegionKind`, `PrimitiveSource`,
  `LayoutResult`, `MusView::pagePointAtViewPoint:pageIndex:`,
  `pageDisplayFrameForIndex:`, `scrollToPageIndex:`,
  `ScoreDrawing::drawPage:fromDisplayList:inRect:scale:`,
  `MusicWindowController::executeEdit:`, `applyDocumentChange:`,
  `rebuildLayout`, and an `ApplicationMenuTarget` responder protocol; it also
  extends `ScoreView.cpp`.
- Rule that must hold: a plan may only direct implementation to reuse APIs
  that exist at the baseline. Verified: the layout vocabulary is
  `DisplayList::{hits: HitRegion, regions: Region, Source, SourceKind,
  Outcome}` (`app/layout/DisplayList.h`); `MusView` exposes
  `viewPoint:page:`, `pagePoint:page:`, `visiblePage` (`MusView.h`);
  drawing is `drawScorePage` (`ScoreDrawing.h`); the controller exposes
  `executeCommand:`, `refreshDocument`, `requestLayout`
  (`MusicWindowController.h/.mm`); there is no `ScoreView.cpp` under
  `app/document` (only `DocumentEdit.cpp`, `MusicDocument.cpp`; the
  projection builder is `app/document/import/ScoreView.cpp`).
- Concrete failure: implemented as written, call sites reference unknown
  types and unrecognized selectors, and the map points at a nonexistent
  file — the product does not compile.
- Correction: rewrite the reuse surface to the verified names above and
  point projection work at `app/document/import/ScoreView.cpp`.

### Antigravity (`1526f96609228f4ea55e5891d1bde8b8ab32339e`) — factory signatures, test modes and fixtures are wrong

- Plan claim: `NoteEntry::changeTupletRatio(TupletHandle, symbolicCount,
  symbolicDuration, referenceCount, referenceDuration)`,
  `changePartMeasureWidth(partId, measure, widthEvpu)`,
  `UndoHistory::{subscribe, clearSelection}`, `MusicDocument::createNewScore`,
  new cases run via `--suite layout-core` / `--suite editing-core`, fixtures
  `tests/fixtures/minimal.musx` and `tests/fixtures/tuplets_64ths.musx`.
- Rule that must hold: signatures, owners, test entry points and fixture
  paths must match the baseline. Verified: `NoteEntry.h` takes the snapshot
  first with `TupletRatio` / `PartMeasureHandle` structs; `subscribe` is a
  `MusicDocument` method; `UndoHistory` has no `subscribe`/`clearSelection`;
  the document API is `MusicDocument::create`; the test `main` parses
  `--layout` / `--editing` (not `--suite`); `tests/` contains only the two
  test files, no `fixtures/` directory.
- Concrete failure: command construction does not compile; the new test
  modes exit through the usage error instead of running any case; fixture
  file-opens fail.
- Correction: use the `NoteEntry.h` signatures, `--layout` / `--editing`
  modes, and the existing in-test synthetic fixtures plus denigma inputs.

### Antigravity (`1526f96609228f4ea55e5891d1bde8b8ab32339e`) — tuplet redistribution via paired duration edits is rejected by the core

- Plan claim (Reuse §3, Tests §1): "supported simple-tuplet duration
  redistribution across a 2-entry simple tuplet in a single transaction
  group (`changeDuration` + `changeTupletRatio` or paired `changeDuration`
  steps)".
- Rule that must hold: `docs/EDITING.md` support boundary — "Structural
  edits inside tuplets reject"; only the four-field symbolic/reference ratio
  change is supported.
- Concrete failure: the paired-`changeDuration` variant is rejected by every
  factory call, so the specified Apply path can never succeed — a documented
  user route that always fails, with the transaction masking which step was
  illegal.
- Correction: redistribution only via `changeTupletRatio`, or drop the route
  and keep ratio-only editing.

### Codex (`d6d58757a7085cf2d58cc33badc2983309b24da7`) — Model-level tuplet query duplicates the projection's eligibility logic

- Plan claim (Reuse §"Read-only inspection"): new `TupletView`, internal
  `MusxImport` contextual query, and `DocumentSnapshot::tuplets(context)` for
  "simple-tuplet membership and incident", in addition to the existing
  projection loop.
- Rule that must hold: smallest change; one eligibility path for one command
  locator. Verified: `app/document/import/ScoreView.cpp` (tuplet loop) already
  computes complete/nonnested/nonoverlapping voice-1 simple-span eligibility
  before emitting a `ScoreView::Tuplet`.
- Concrete failure: two parallel membership implementations can disagree, so
  the UI offers ratio edits the factory then rejects (or hides ones it
  accepts), and the snapshot facade gains a new logger-lock discipline to
  audit.
- Correction: expose incident and ratio through `ScoreView::Tuplet` from the
  already-consumed projection (the muse/claude approach); add no
  Model/`MusxImport` query API.

### Codex (`d6d58757a7085cf2d58cc33badc2983309b24da7`) — second evidence file splits single-issue acceptance

- Plan claim: new `docs/editing/interaction-evidence.json` alongside the
  existing `docs/editing/evidence.json`.
- Rule that must hold: one issue's acceptance evidence stays in one
  authoritative place.
- Concrete failure: attended AppKit results, Finale comparisons and
  limitation lists recorded in two files can diverge, leaving reviewers
  unsure which file certifies 5B.
- Correction: extend the existing `evidence.json` with a `stage5b` section.

### Claude (`93818f17d98c93c03c85dec275a5841c44ad7028`) — prechecks return error codes that do not exist

- Plan claim (ScoreInteraction §Prechecks): "Note edits return
  `EditPartScope` ... `EditMeasureFull` is returned ... `EditNoTarget` ...
  `EditNotEditable`", with the same four names listed as new `TextId`s.
- Rule that must hold: `EditError` carries an `EditErrorCode` from the fixed
  enum in `MusicDocument.h` (`Invalid, Unsupported, StaleHandle, Busy,
  Exhausted, Dependency, Io, Cancelled, Exists, Closed`); new codes require
  changing `MusicDocument.h`, which is absent from the plan's exhaustive file
  map (and the map is amendment-gated).
- Concrete failure: as written the code cannot name the returned codes — it
  does not build; read as `TextId`s, the `Result<ChangeOutcome>` error
  channel has the wrong type.
- Correction: return existing codes (`Unsupported` for part-scope/voice-2,
  `Invalid` for no-target/full-measure) paired with the four new catalog
  `TextId`s.

### Claude (`93818f17d98c93c03c85dec275a5841c44ad7028`) — page/view transform implemented twice

- Plan claim: portable `layout::pageOrigin` and `layout::locate`
  re-implementing the MusView stacking rule (16 pt top gutter, 24 pt gap,
  centering, zoom/4 points per EVPU), with `MusView` delegating to them.
- Rule that must hold: one owner for the view↔page transform. Verified: the
  stacking math lives only in `MusView.mm` (`viewPoint:page:` /
  `pagePoint:page:`); `HitTesting` inputs are already page-local EVPU points,
  and `LAYOUT.md` documents the MusView-side contract.
- Concrete failure: two implementations of the same gutter/gap/centering
  arithmetic drift on the next spacing change, so hits resolve at different
  points than the overlay draws — systematic mis-registration with no test
  on the seam unless one is added.
- Correction: keep the transform in `MusView` and pass page-local EVPU
  points into `HitTesting`; drop `pageOrigin`/`locate` from the portable
  API (or move the transform wholesale with its tests, not as a copy).

### Muse (`7fc07254a8a1ac930d12f2d0df15a9df034b5afd`, own plan) — generated source-tree outputs missing from the file map

- Plan claim: change list contains `docs/source-tree/design.json` ("run
  `scripts/source_tree.py --write`") but not its outputs.
- Rule that must hold: the map must contain every file the specified command
  rewrites. Verified in `scripts/source_tree.py` `main`: `--write`
  rewrites `finale-crosswalk.tsv`, `dependency-inventory.tsv`,
  `CROSSWALK.md`, and the generated section of `docs/SOURCE-TREE.md`, and
  check mode fails when they differ.
- Concrete failure: followed exactly, the implementer leaves regenerated
  files uncommitted (source-tree check fails) or touches files outside the
  map (a plan amendment before submission).
- Correction: add those four generated paths to the change list as `--write`
  outputs.

### Muse (`7fc07254a8a1ac930d12f2d0df15a9df034b5afd`, own plan) — tuplet incident binding is assumed, not shown

- Plan claim: `ScoreView::Tuplet::incident` "populated from the frame tuplet
  record", with fallback to omit the ratio control when unusable.
- Rule that must hold: plan data traces to verified sources. Verified
  (pinned musxdom): `TupletDef` exposes `getInci()`, `displayNumber`,
  `referenceNumber`, `displayDuration`, `referenceDuration`, and the
  projection loop holds the def — but the plan does not state the
  incident→`tupletDef` entnum/inci record binding that `NoteEntry`
  validation requires.
- Concrete failure: if the implementation binds the wrong record key, ratio
  targeting misses and every tuplet Apply fails validation despite a
  well-formed handle.
- Correction: state the binding explicitly (incident from
  `tuplet->getInci()`, matched against the entnum/inci `tupletDef` record
  the factory validates) and keep the stated omit-with-diagnostic fallback.

## Conclusion

All four plans agree on the load-bearing shape — portable `HitTesting` over
the published hit regions, `NoteEntry`/`UndoHistory`/`Selection` reused
unchanged, trilingual catalog additions, extended `editing-core` /
`layout-core` cases plus opt-in AppKit acceptance — and all four stay within
the issue (no Windows UI, printing, clipboard, playback, or engraving
scope).

- Codex (`d6d58757a7085cf2d58cc33badc2983309b24da7`): sound basis after corrections — replace the
  Model/`MusxImport` query layer with projection fields and merge the
  evidence file. Its insertion-anchor design, dispatch/lifetime rules and
  validation commands are the most detailed of the four.
- Claude (`93818f17d98c93c03c85dec275a5841c44ad7028`): sound basis after corrections — use existing error
  codes with the new catalog IDs and keep the view transform single-owned.
  Its musxdom field claims verify against the pinned sources, and its menu /
  focus / bare-key analysis is correct.
- Muse (`7fc07254a8a1ac930d12f2d0df15a9df034b5afd`): sound basis after the two corrections above; narrowest
  file map of the four.
- Antigravity (`1526f96609228f4ea55e5891d1bde8b8ab32339e`): not implementable as written — the reuse surface
  must be rewritten to real APIs, signatures/flags/fixtures corrected, and
  the redistribution path redesigned; needs a revised plan, not just
  corrections at implementation time.

Common corrections for the implementation round, whichever basis is chosen:
use the verified `NoteEntry.h` signatures; route group-operation failures to
a localized diagnostic rather than silent cancel; list every
`source_tree.py --write` output in the file map; and keep new error meaning
in catalog `TextId`s on the existing `EditErrorCode`s.
