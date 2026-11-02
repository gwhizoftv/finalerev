# Issue 68 implementation comparison (claude)

## Bound inputs

- claude implementation: `469e3b9a931e2ddd9ea0af35d38bdcb3d139f904`, read from the bound worktree `claude-469e3b9a`.
- codex implementation: `78df664f87e1fe19fb3792239178a42b6ab28c0e`, read from the bound worktree `codex-78df664f`.
- codex check proposal: `d6908a97ac591cf60b5632b120f515683626a0e6`. It adds `sh scripts/check.sh` as `project-check-including-layout-core`.

The selected plan is codex's `a9e60c7a`, with the approved `MusxImport.cpp` amendment.

### Checks run for this comparison

- I built the codex pin's `finalerev-document-tests` (Debug, arm64) in a scratch directory outside both worktrees.
- I ran its `--layout-evidence INPUT OUT` mode on two sets of inputs:
  - every `.musx` in the pinned Denigma inputs (`denigma@d76250e7…/tests/data/inputs`);
  - the seven existing owner-corpus copies.
- For the claude pin, I compared against its own earlier Debug `--layout-evidence` runs on the same pinned inputs and the same owner corpus. Those results are recorded in claude's `docs/layout/evidence.json`.
- No coordinator-owned or CI check is claimed.

## Comparison

### Findings

**F1. codex: `app/layout/NotationLayout.cpp:122` aborts the whole layout for any zero-duration entry. Grace notes have zero duration.**
- **Rule.** Unsupported notation must be omitted and reported while known-safe regions continue. The selected plan says "Continue known-safe regions", and lists grace notes among the families to be reported, not failed. Only global geometry, missing fonts or resources may fail the view.
- **Failure.** `measureNotation` runs `if(value(onset)>value(measure.duration) || value(e.duration)<=0)throw Stop{false,"entry timing"}` on every entry. It does this before checking `e.hidden` or `event.valid`. The projection keeps grace-note entries (`ScoreView.cpp:224`, `out.supported=false`), and their actual duration is 0. So one grace note turns the whole score into `Outcome::Failed` with no pages.
- **Observed on the codex pin.** These pinned inputs return `outcome 2` (Failed), `pages 0`, reason `entry timing`:
  - `grace_beamed`, `grace_indices`, `glissando`, `beamovers`, `multimeas_beam`, `ottavas_edge`;
  - `notAscii-其れ.musx`, the issue's linked-part fixture, which has two grace notes;
  - three of the seven owner scores.

  The claude pin draws all of these inputs with the grace notes counted and reported (`Partial`).
- **Smallest test.** Insert a `<graceNote/>` flag on one entry of a generated container, as claude's `layout-core` does. Then require `outcome==Partial`, a page count greater than 0, and the other notes still drawn.
- **Fix sketch.** Move the timing and duration validation after the `hidden`/`supported` checks. Skip entries that are already unsupported, rather than validating their duration.

**F2. codex: `app/layout/PageLayout.cpp:20-25` and `:163` drop the fatal reason once 200 diagnostics exist.**
- **Rule.** A failed view must expose why it failed. The plan requires "Missing music fonts, invalid global geometry or resource exhaustion produce an explicit failed view" and "Cap displayed diagnostics at 200 with aggregate counts of additional items".
- **Failure.** `Build::diagnostic` merges the 201st and later diagnostics into one `LayoutMoreDiagnostics` counter. The catch block's `b.diagnostic(TextId::LayoutLimit,e.reason)` is then swallowed. Owner scores 1 and 2 in the codex run fail with `pages 0`, and their only non-category diagnostics are "Additional diagnostics: 715" and "…: 532". The window shows "could not be laid out" with no reason in Diagnostics.
- **Smallest test.** Build a ScoreView with more than 200 projection diagnostics plus a zero-width page or `maxPages=0`. Require that the returned diagnostics still contain `LayoutLimit` or `LayoutInvalid`.

**F3. codex: `app/document/import/ScoreView.cpp:252` refuses a tie unless the target note has `tieEnd`.**
- **Rule.** Ties must follow Finale's resolved relationships. The pinned musxdom documents `NoteInfoPtr::calcTieTo` (`Entries.h:1790-1791`): "Check the return value's #calcHasTieEnd to see if there is actually a tie end. (Note that Finale shows a tie whether there #Note::tieEnd is true or not.)"
- **Failure.** A note with `tieStart` whose matching target lacks a `tieEnd` flag is shown as tied in Finale. In codex it is reported as an unsupported tie and drawn untied, so the view contradicts Finale.
- **Smallest test.** In a generated container, set `tieStart` on one note and leave the next equal-pitch note without `tieEnd`. Require one `Tie` primitive and no `NotationTie` diagnostic.

**F4. codex: `app/macos/MusicWindowController.mm:214` formats the zoom percentage outside the catalog.**
- **Rule.** `docs/LOCALIZATION.md` rule 4: pass numbers as numeric ICU arguments so ICU applies the language's grouping and spacing.
- **Failure.** `[NSString stringWithFormat:@"%.0f%%",…]` shows "150%" in Spanish and Italian. ICU's percent formatting gives "150 %" in Spanish.
- **Fix sketch.** Use a `{0, number, percent}` catalog entry.

**C1. claude: `app/document/import/ScoreView.cpp:421-446` ignores page-text odd/even assignment.**
- **Rule.** Imported plain page text must appear on the pages Finale assigns it to. The plan lists honoring imported "title/composer/page text and page-number inserts".
- **Failure.** A `PageTextAssign` with `oddEven == Odd` (for example, a right-page running header) is drawn on every page of its range. codex projects `parity` and filters it (`PageLayout.cpp:137`).
- **Smallest test.** A two-page computed layout with an odd-only text. Require the text on page 1 only.

**C2. claude: `app/document/import/ScoreView.cpp:218-262` ignores hidden noteheads, hidden staff rests and staff rest offsets.**
- **Rule.** Draw what Finale shows: honor ordinary hidden entries and effective hide/offset alterations.
- **Failure.**
  - A note with a `NoteAlterations` percent of 0 (a hidden notehead) is drawn.
  - A staff with `hideRests` still shows rests and the empty-measure whole rest.
  - Floating rests use a fixed −4 plus the layer offset instead of `StaffComposite::calcRestOffset`, so staves with custom rest offsets are misplaced.

  codex handles all three (`ScoreView.cpp:203`, `:218-220`, `:262`).
- **Smallest test.** Patch one note's `noteAlter` percent to 0, and set a staff's `hideRests`. Require no notehead and no rest glyph.

**C3. claude: `app/document/import/ScoreView.cpp:390` and `app/layout/PageLayout.cpp:145` and `:252` use system scaling only. `^totpages` keeps Finale's stored count.**
- **Rule.** Resolve page, system and staff scaling once and apply it consistently. Page-number inserts must describe the drawn pages.
- **Failure.**
  - A staff with individual staff scaling (a cue-size staff) is drawn at the system size.
  - In a recomputed layout, `^totpages` prints Finale's stored page count, not the number of drawn pages.

  codex applies `calcStaffScaling` and substitutes both inserts at draw time.

### Scope, reuse and coverage

- **Scope.** Both pins stay within the approved map and add no editing UI, printing or dependency.
  - codex uses the approved `MusxImport.cpp` amendment to seed New's rest offsets.
  - claude's pin leaves that file unchanged, and also fixes an existing `BOOL`/`bool` narrowing at a `saveRecovery` call that only universal Release builds expose.
- **Reuse.** Both reuse `Model::staffIds`, `GFrameHoldContext`, `EntryInfoPtr` and `NoteInfoPtr`, the snapshot identity table, `smufl_mapping`, the catalog, and the existing test helpers (`container`, `XmlPatch`, `NoteEntry`, `UndoHistory`).
  - codex additionally reuses `calcRestOffset`, `calcAlterationOnNote`, `calcSystemStavesOrScrollView` and `calcStemDirectionForced`/`calcUpStemDefault`. This is a more faithful projection, and it avoids the Scroll View assertion that claude guards against.
- **Structure.** codex is about 35% smaller in the layout library. claude's `DisplayList` has more types, and draws ties as filled lenses and missing glyphs as markers rather than text.
- **Tests.**
  - Both add one `layout-core` group to the CI filter and extend the opt-in AppKit test.
  - codex covers more edge cases: stale `showAcci`, whole-rest anchoring, an exported atlas and Finale screenshots.
  - Neither CI suite contains a grace-note or other zero-duration score. That is why F1 passed codex's `layout-core`.
- **Evidence.**
  - codex records Finale 27 comparisons, peak RSS and a universal Release build.
  - claude records owner-corpus timings and robustness, but no Finale comparison.

### Recommendation

- **codex `78df664f`:** revise. F1 is blocking: any score containing a grace note, including the issue's linked-part fixture, displays nothing. F2 hides failure causes, and F3 diverges from Finale's tie semantics. The F1 fix is small, and once fixed codex's projection fidelity and evidence are stronger.
- **claude `469e3b9a`:** revise. C1–C3 render hidden or misassigned material and ignore staff scaling. None of them fail a whole view.

Either pin is acceptable after its listed corrections. On current behavior, claude's pin is the safer selection, because codex's F1 blanks common real scores.
