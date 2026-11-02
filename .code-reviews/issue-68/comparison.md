## Comparison

Recommend **Codex as the revision base**, with changes required before acceptance.
Neither current implementation satisfies the selected plan's recorded acceptance
criteria. This compares only the exported worktrees at these exact pins:

- Claude implementation: `469e3b9a931e2ddd9ea0af35d38bdcb3d139f904`.
- Codex implementation: `78df664f87e1fe19fb3792239178a42b6ab28c0e`.
- Codex check proposal: `d6908a97ac591cf60b5632b120f515683626a0e6`, which pins the
  same Codex product commit and proposes `sh scripts/check.sh`.

Both implement the intended dependency direction: an owned snapshot projection,
portable notation/system/page layout, exact music-font resolution, and an AppKit
consumer. Both extend the existing document and native test executables, reuse
the production document/edit/history/save APIs, musx contextual helpers and
smufl_mapping, and retain the 5B editing / 5C printing boundary. Both use one
serial queue per window and generation checks. Neither introduces a dependency,
new test framework, generic rendering backend, or unrelated product refactor.

The coordinator's changed-path lists are within the approved product map. Codex's
additional `app/document/import/MusxImport.cpp` change is authorized by the
approved amendment: it supplies the ordinary rest offsets missing from New's
seed. The new projection, portable layout and native adapter files have distinct
responsibilities matching the selected plan; the guide/evidence files document
their new public contracts. No extra implementation files need justification.

| Area | Claude | Codex |
| --- | --- | --- |
| Notation and visibility | Broader named coverage categories, pinned page-text/staff fixtures, SMuFL tuplet digits and filled tie lenses. Incorrect empty-rest inference and system-start key visibility remain. | Uses current-model rest/default-pickup helpers, forced tuplet placement/ratio labels, actual secondary-break masks, conservative unknown-record diagnostics and revision-scoped legacy note slots. |
| Pagination and limits | Retains imported system ranges, but permits music outside page bounds with a successful status; individual staff scaling is lost. | Validates page/measure limits and reflows or fails explicitly. Retains individual staff scaling, but imported vertical anchors miss the recorded comparison target. |
| Fonts and reuse | Retains the main measured faces; fallback text runs are discarded and reshaped during painting. | Retains every shaped run's actual face and glyph positions; includes font-file hashes in the output key. |
| Native lifetime | Close and newer-generation guards are present; returning to an already displayed part can leave the stale mask and busy status stuck. | Every part request advances generation and clears stale output; tests include obsolete part failure and close during work. |
| Tests and evidence | Focused portable atlas, native refresh/navigation tests and broader owner-corpus timings. No Finale comparison or Spanish/Italian strip acceptance is recorded. | Wider duration/key/meter boundary cases, page-break ties, Release Core Text measurements, supported-note accounting, native reopen, and English/Spanish/Italian captures. Finale comparison was attempted and its failures are retained. |

## Findings

1. `app/layout/SystemLayout.cpp:75` and `app/layout/PageLayout.cpp:298`
   **(Claude, P1)**. Supported music must fit within its page clip, reflow, or
   return an explicit failure; clipping must not silently remove notes from a
   successful view. `justify` returns minimum widths even when their sum exceeds
   the available page width, `draft` extends the system to that width, and
   `LayoutOverfull` is only informational. The painter clips at
   `app/macos/MusView.mm:179`. A focused probe compiled from this bound pin put
   32 supported notes on a 288-EVPU-wide imported page: status was `Complete`,
   maximum ink x was 2137.92, and **29 noteheads were outside the page**. A second
   probe with six ordinary staves and a 288-EVPU page height returned `Complete`
   with ink extending to y=1323.12 and no diagnostic: computed pagination never
   rejects a system taller than an empty page. Add these two focused regression
   cases and require visible containment/reflow or `Failed` with no drawable
   output. Codex has explicit overwide/overheight failure paths instead.

2. `app/layout/NotationLayout.cpp:370` **(Claude, P1)**. A default rest must
   follow the current model's duration and visibility semantics; filtering out
   source entries must not fabricate replacement music. Any empty projected
   cell receives a whole rest. The projection at
   `app/document/import/ScoreView.cpp:218` removes hidden and unsupported entries
   without distinguishing an actually empty measure from one whose entries were
   omitted, and the cell has no default-pickup-rest or hide-rest policy. Thus an
   empty quarter-note pickup is drawn with a whole rest, and a measure containing
   only a hidden entry gains a visible rest. Illustrative tests: an empty pickup
   with `MiscOptions::pickupValue=1024` must draw `restQuarter`; a measure with one
   hidden entry, or a staff with hidden rests, must not gain a whole rest. These
   are source-visibility/duration errors, not engraving differences. Codex
   projects `calcDefaultPickupRestValue`, `hideRests`, and hidden entries and has
   a default-pickup regression.

3. `app/document/import/ScoreView.cpp:390` and
   `app/layout/PageLayout.cpp:156` **(Claude, P2)**. Page, system and individual
   staff scaling must each be applied once to the relevant notation and staff
   lines. The projection copies `calcEffectiveScaling()` for the system and
   staff offsets, but never copies `calcStaffScaling(staffId)`; every row then
   uses the same `space`. A normal 50% ossia-sized staff in a 100% system is
   rendered at full size, with wrong note/staff geometry and no scaling warning,
   despite the guide claiming effective staff scaling is honored. Extend the
   existing imported-system fixture with two staves at 100% and 50%; assert
   heights 96 and 48 EVPU and corresponding glyph sizes. Codex carries an
   individual scale in each system staff record.

4. `app/macos/MusicWindowController.mm:198` **(Claude, P2)**. Returning to a
   current cached layout must end the pending state and restore its visible
   presentation. Starting a part-B request over displayed part A sets
   `_scoreView.stale` and the busy status. Switching immediately back to A takes
   this early return, updates only `_requestedKey`, and leaves both the stale
   mask and busy status in place. B's later completion is correctly rejected,
   so nothing clears them. Extend the existing native part test with A → B → A
   before B publishes; assert the A view is unmasked and no longer says it is
   laying out. This is a code-path finding; the review did not rerun the native
   suite or claim an attended reproduction.

5. `app/layout/NotationLayout.cpp:239` **(Claude, P2)**. Explicitly hidden key
   signatures must remain hidden at system starts. The projection's
   `out.showKey` respects `hideKeySigs`, `noKey`, and `ShowKeySigMode::Never`, but
   this expression draws a nonzero key whenever `systemStart` is true,
   regardless of those settings. A staff in D major with hidden key signatures
   receives two sharps at each system start. Preserve the distinction between
   visibility and whether a signature changed. Add a two-system fixture with
   hidden key signatures and verify no key-signature accidental commands on
   either system. Codex keeps signature visibility separate from start/change
   placement.

6. `app/macos/CoreTextFontMetrics.mm:99` and `app/macos/MusView.mm:130`
   **(Claude, P2)**. The reusable display list must retain the actual resolved
   fonts and positioned glyphs used for text measurement, including fallback
   runs, and painting must consume that same result. Non-primary runs are
   discarded here; the painter builds a new CTLine from the string instead of
   consuming `Text::glyphs`. A Japanese title can therefore have no retained
   glyphs for its Japanese run, no fallback face in `DisplayList::fonts` or its
   key, and a fresh fallback choice during redraw. The portable output cannot
   reproduce the measured text by drawing its recorded glyphs. A focused native
   test should shape a mixed Latin/Japanese title, require all runs and actual
   faces in the output, and verify painting uses those retained runs. Codex's
   shaped-run contract and painter already retain that information.

7. `app/layout/SystemLayout.cpp:129` and
   `app/layout/SystemLayout.cpp:151` **(Codex, P2)**. Imported system anchors
   claimed as honored must match their source geometry within the plan's
   1-EVPU target; permitted horizontal reflow does not justify accumulating
   vertical displacement in the unchanged first three systems. The pinned
   evidence at `docs/layout/evidence.json:1222` records the matched-Bravura
   comparison: Finale first-staff tops approximately 530, 1338, 2144 EVPU,
   versus Codex 532, 1354, 2176. Raster uncertainty is about ±2 EVPU, so the
   later +16/+32 offsets clearly fail the target. Check the conversion of the
   stored bottom reference, effective staff height and held margins, and add an
   imported three-system regression with independently established anchors.
   This is an observed acceptance failure already admitted by the author;
   the precise correction is not established by this review. The separate
   overfull-system reflow from two pages to three is diagnosed, but also still
   needs the planned comparison assessment.

## Verification and acceptance evidence

I read the existing evidence from both exact product worktrees. I did not rerun
an unchanged full product suite. Claude records passing Debug CTest/native
checks and source-tree checks, plus optimized `RelWithDebInfo` timings for the
controlled score, public fixtures and seven owner scores. Its evidence does not
record a full `sh scripts/check.sh` result, fixture-specific private-source
hashes, peak RSS, or a Finale comparison. Codex records the full required project
check (7/7 CTest, including AppKit), separate dependency verification, exact
source hashes and tested code pin `e0f3cf142d20d6e7c3043a1a263f894e326721c8`, and
11 Release native/portable cases. Its evidence-only product successor is the
bound `78df664f87e1fe19fb3792239178a42b6ab28c0e`.

The timing numbers are **not a head-to-head benchmark**: builds, fixtures,
measurement paths and redraw extents differ. Both report measured components
under budget. Codex explicitly excludes queue/publication latency; neither
establishes the complete planned queued-latency acceptance result. Codex's
zero missing/extra supported-note audit compares its own projected identities
to its own output, not an independent Finale pitch/duration/voice oracle.

The only new executable check in this comparison was the two-case overflow
probe for finding 1. It compiled the bound Claude layout sources directly with
controlled metrics; the only stubs were unused localization/error formatting.
It exited 0 and printed the failures above. Source and result are preserved at:

- `/Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-68/inputs/codex-comparison-evidence-20261102/claude-layout-probe.cpp`
  (SHA-256 `a567707fa337a31af673d27b9d0de415ca2f7f63283afe16cf860dd70be78c5c`).
- `/Volumes/4TB-SOURCE/REPOS/finale/coord-runtime/issue-68/inputs/codex-comparison-evidence-20261102/result.json`.

No product or bound-input file was modified. The other proposed regression
cases above are review recommendations, not tests claimed to have run.

Approve the bound Codex check proposal in principle: the existing
`sh scripts/check.sh` configures, builds and runs CTest, and the new
`app/layout/CMakeLists.txt` registers `layout-core` in that suite. It also keeps
the existing repository checks; it does not replace requirements or invoke a
GUI driver by default. Desktop AppKit acceptance remains opt-in. The proposal
is useful because this issue's hooks reported no configured check commands;
a hook success alone supplied no product verification. Adoption and final
execution remain coordinator responsibilities, not results claimed here.

Both implementations still lack Windows execution and second-backing-scale
acceptance. Codex's Finale atlas was rejected by Finale's opener; its independent
transposing/layer/signature comparison and private owner-score timing remain
open. Claude's broader owner timing does not replace its missing visual
comparison or localization acceptance. Select Codex for revision, address its
anchor discrepancy, and complete the remaining required acceptance evidence
before declaring Stage 5A complete. Borrowing Claude's useful fixture coverage
or engraving details should be scoped to concrete fixes, not a second renderer.
