# Issue 68 plan review (claude)

Reviewed inputs, read from the bound input files:

- claude plan, `44fe885610b6b7df6a9f9c3ffb3ee8bac47e0220`, `.plans/issue-68/plan.md`
- codex plan, `a9e60c7ad749b8ed01a51e9934216b92102a93db`, `.plans/issue-68/plan.md`

Baseline facts were checked against the clone at
`904b16afccd77297ee8a897aa501f66a0128d2c5` and the provisioned dependency pins.
No product checks were run; this is a coordination artifact.

## Findings

### Claude plan (`44fe8856`)

**C1. Accidentals come from the stored `Note::showAcci` flag, which Stage 4 edits do not maintain.**
- **Plan claim:** Reuse and Scope → Supported notation: "Accidentals where musxdom's
  `showAcci` is set" (also listed under the reused musxdom APIs).
- **Rule:** the issue says to lay out the current document and never draw
  misleading music. The pitch a reader sees must equal the note's current
  written pitch after production Stage 4 edits.
- **Failure:** Stage 4 never writes `showAcci`.
  - `app/editing/NoteEntry.cpp:76` builds inserted notes with only `harmLev`,
    `harmAlt` and `isValid`.
  - `changePitch` (`NoteEntry.cpp:175-176`) rewrites `harmLev`/`harmAlt` and
    leaves any existing `showAcci` untouched.

  Inserting C♯4 into a New score therefore draws a bare C4 notehead. Changing
  an imported F♯ (stored `showAcci` true) to F♮ in G major draws a spurious
  sharp or natural. The refresh tests in plan test 1 use a C4 insert, so they
  would not catch either case.
- **Correction:** compute accidental visibility from the current pitch,
  key, and per-measure/staff/octave state. Use `showAcci`/`freezeAcci` only as
  a Finale override where it is consistent with the stored pitch. Add a
  refresh case that inserts or changes to an altered pitch and asserts the
  accidental glyph appears and disappears on undo.

**C2. Layout holds `musxLogMutex()` while calling `DocumentSnapshot::entries()`, which locks the same non-recursive mutex.**
- **Plan claim:** Bounded behavior says "All layout runs on the document's
  owner thread under `musxLogMutex()`". Reuse says "Layout gets entry and
  note identities from `DocumentSnapshot::entries(context)`".
- **Rule:** `integration::musxLogMutex()` is a `std::mutex`
  (`app/document/import/MusxImport.cpp`), and `Model::entries` takes
  `std::lock_guard lock(musxLogMutex())`. A `std::mutex` must not be
  re-locked by the thread that owns it.
- **Failure:** the first `layoutScore` of any document deadlocks, or
  exhibits undefined behavior, when it asks the snapshot for handles inside the
  locked traversal. Every `layout-core` case and the window's first draw hang.
- **Correction:** state the lock scope explicitly. Either collect
  `entries()` results per context before taking the lock, or lock only around
  individual musxdom calculations and never across a call into `Model`.

**C3. `Model::musx()` exposes a mutable `musx::dom::Document` through the public snapshot.**
- **Plan claim:** Exact File List: `DocumentSnapshot::model()` plus
  `Model::musx()` returning `const std::shared_ptr<musx::dom::Document>&`,
  guarded only by a comment.
- **Rule:** `docs/EDITING.md`: "`DocumentSnapshot` owns one revision and
  exposes no mutable pool"; UndoHistory is the sole publisher of musical
  transactions.
- **Failure:** any consumer (MusView, 5B code, tests) can call non-const
  musxdom APIs on the published model, for example pool mutation through
  `getOthers()`/`getEntries()` on the non-const `Document`. That changes the
  music of a published revision with no new revision, no notification and no
  dirty state. The next save, which serializes from `WorkingState`, would
  then disagree with what is drawn. A comment cannot enforce this, and the
  accessor reaches every `finalerev-document` client.
- **Correction:** do not widen the public snapshot API. Keep the accessor
  non-public, for example as a friend-only accessor to a single
  `finalerev-layout` reader type, matching how `editing::UndoHistory` is
  befriended. Alternatively, return only `std::shared_ptr<const
  musx::dom::Document>` and confine the needed `const_cast`s for musxdom's
  non-const-taking helpers to one audited layout file.

**C4. Test 3's pitch oracle is the same musxdom call the implementation uses.**
- **Plan claim:** Tests → 3: "every drawn notehead's staff position equals
  musxdom's `CurrentView` value."
- **Rule:** an acceptance test must fail when the behavior is wrong. The
  issue requires written pitch and transposition for score and parts.
- **Failure:** the test only compares layout output with
  `calcNoteProperties(CurrentView)`, the same function the layout calls, so
  it is tautological. Suppose the choice of `CurrentView` is wrong: for
  example, the score was saved in concert-pitch display while the issue
  requires written pitch, or a part inherits the score's concert setting.
  The transposing staff then shows concert pitch and the test still passes.
  Pitch choice is also inconsistent with Stage 4: `NoteView.pitch` (what 5B
  edits) is `PitchMode::Written` (`MusxImport.cpp`), so a hit region could
  show a pitch different from the one the edit API reports for the same
  `NoteHandle`.
- **Correction:** decide the pitch mode explicitly: Written, or documented
  concert-pitch honoring with its source field. Assert staff positions
  against an independent oracle: the `NoteView` written pitch from
  `snapshot().entries()` plus the clef's middle-C position, and literal
  expected positions for the transposing staff in `transposition.musx`.

**C5. Honored systems are justified with no minimum-width rule, so edited measures can overlap.**
- **Plan claim:** Honored versus computed settings: stored `Measure::width`
  is the natural width, and "Every honored system is justified".
- **Rule:** layout must not draw colliding or overlapping music to fit stored
  geometry. The issue says Stage 4 edits must refresh the layout, and the
  edits can add entries to an imported measure.
- **Failure:** after `insertNote` fills an imported, calculated-layout
  measure with sixteenths, the honored system's measures keep their stored
  widths. Justification scales positions into the same width, noteheads and
  accidentals overlap, and no diagnostic is produced.
- **Correction:** natural width = max(stored width, measured minimum). If an
  honored system's minimum exceeds the system width, either recompute that
  system's break and report it, or draw it overfull and report it. Add one
  `layout-core` case for this.

**C6. `LayoutSession::publish` has no production caller, and the stale-revision test exercises only that unused path.**
- **Plan claim:** Contracts → `LayoutSession::publish(...)` and test 1:
  "A layout built from the captured pre-edit snapshot is refused by
  `session->publish`."
- **Rule:** implementation discipline (no speculative API). The issue
  says "stale revisions cannot replace current output" in production, not
  in a test-only branch.
- **Failure:** in 5A the window gets layouts only from `current()`, so
  `publish` is never called in production. Test 1 passes even if `current()`
  returned the cached pre-edit layout after the notification. The
  `revision == snapshot().revision()` assertion follows the `publish` check
  and verifies only one rebuild.
- **Correction:** remove `publish` until an asynchronous producer exists, and
  test the production path instead. Capture a layout, edit, assert the
  invalidation callback fired, then assert that `current()` returns a
  different object with the new revision, including after two quick
  notifications.

**C7. The fixture semantics behind test 6 are asserted from file names, not verified.**
- **Plan claim:** Tests → 6 asserts one `Tuplet` number for
  `tuplet_dotted_reference.musx`, "time glyphs at every change measure" for
  `timesigs_changing.musx`, and so on.
- **Rule:** the supported cases must be specified before implementation and
  tested against known content.
- **Failure:** a dotted-reference tuplet, or a changing-meter fixture that
  contains composite meters, is outside the declared 5A subset
  (`NotationKeyTime`). The test then expects drawn output where the plan
  itself requires an omission diagnostic, and the implementer has to choose
  which part of the plan to break.
- **Correction:** before implementation, record each fixture's actual
  content (measures, tuplet ratios, meters) in LAYOUT.md from a `--layout-corpus`
  dump. Assert exact counts against those recorded facts.

### Codex plan (`a9e60c7a`)

**X1. A new `ScoreView` projection in `finalerev-document` is the access layer that SOURCE-TREE rejects.**
- **Plan claim:** Exact file list to be created: `app/document/ScoreView.h`,
  `app/document/import/ScoreView.cpp`. Reuse → "All musx-specific projection
  work stays behind Model; no public musx pool … is returned."
- **Rule:** `docs/SOURCE-TREE.md`, "Rejected `score/`":
  > Editing, layout and playback use `musx::dom` types directly. A `score/`
  > access layer that hid them would become a second score model …
- **Rule (design data):** `docs/source-tree/design.json` gives
  `finalerev-layout` the external dependency `musx`. The issue requires
  "no duplicate authoritative score model".
- **Failure:** every notation fact that layout or later stages need (clefs,
  key/time changes, beams, tuplets, ties, text, settings, coverage) must be
  re-modeled as `ScoreView` fields in the document library. `finalerev-layout`
  never links musx, which contradicts the design table the plan says it will
  regenerate. 5B (slurs, articulations for selection), 5C and Stage 6 must
  each widen the document target's projection schema before touching their
  own library. That is a parallel, growing score schema maintained alongside
  musxdom.

  The plan's own alternatives section ("relying on EntryView alone would …
  omit settings") shows the projection must eventually mirror most of musx.
- **Correction:** keep musx traversal in `finalerev-layout`, behind a
  narrow non-public read accessor to the immutable published model (see C3
  for the immutability constraint). Alternatively, explicitly amend
  SOURCE-TREE's decision and design.json with the owner's approval as part of
  this issue, instead of describing the projection as disposable query
  output.

**X2. Background layout queue, cancellation, a five-second deadline and a busy mask are unmeasured scope.**
- **Plan claim:** Fonts and native integration: "enqueue C++
  geometry/metric work on one serial queue per window … check cancellation
  between measures/systems". Also "remove or explicitly mask stale music with
  a localized busy state". Bounded behavior adds "A cooperative five-second
  layout deadline" with an injected clock.
- **Rule:** make the smallest change that fully solves the issue. The issue
  accepts correct whole-document rebuilding and asks for measured
  responsiveness before claims, so no mechanism should be added before a
  measurement requires it.
- **Failure:** each Stage 4 edit, and every 5B keystroke later, first masks
  or removes the visible music, then republishes it asynchronously. The
  result is flicker on every edit, plus a new class of out-of-order,
  cancellation and closed-window races that need their own lifecycle tests
  (test 4's "simulate out-of-order completion", the "closed owner
  generation"). CoreTextFontMetrics must also become safe for use from the
  serial queue. None of this is required to meet the issue, and the plan's
  own budget (≤ 500 ms p95 for the controlled score) has not been measured.
- **Correction:** do synchronous, coalesced, lazy rebuilds on the owner
  thread. Measure them with the planned evidence mode, and add the queue only
  if the recorded budget is missed. Drop the deadline and clock-injection
  test hooks.

**X3. Notation tests depend on a hand-authored EnigmaXML "atlas" for imported page/system semantics.**
- **Plan claim:** Tests → 2 and 3: "one synthetic multi-measure atlas …
  ties crossing a forced system/page boundary". "Extend the existing
  sparse-order fixture with explicit score/linked-part order, … page/system/staff
  scaling".
- **Rule:** reuse existing fixtures. Honored-layout behavior must be checked
  against records Finale actually wrote. The plan's own imported-setting
  policy depends on Finale's sign conventions for `StaffUsed` distances,
  margins and `staffSystemSpec`.
- **Failure:** the same author writes the synthetic `pageSpec`,
  `staffSystemSpec` and `instUsed` records and the code that reads them. A
  misread sign or unit (for example negative `distFromTop`, `bottom`'s
  −96 offset, or Efix staff height) is encoded identically in both, so
  `layout-core` passes while real Finale files lay out upside-down or
  mis-scaled. Pinned, Finale-authored Denigma inputs already in use by
  `document-export` (`page_text.musx`, `piano3staff.musx`,
  `transposition.musx`, `notAscii-其れ.musx` with its linked part) cover
  pagination, multi-staff layout, transposition and parts.
- **Correction:** assert honored page/system/staff geometry against those
  pinned Finale-authored fixtures. Restrict synthetic XmlPatch fixtures to
  edge cases that no pinned file contains, such as the limits, malformed
  references and tie continuation across a forced break.

**X4. Imported text is normalized to Helvetica regardless of the record's font.**
- **Plan claim:** Fonts: "Score text defaults to installed Helvetica …
  Imported plain text is normalized to that documented face."
- **Rule:** the issue requires recording the selected text fonts and giving
  visible diagnostics for substitution. The honored-setting policy (page text
  placement) depends on measured text extents.
- **Failure:** a title set in Times New Roman 24 pt, available on every Mac,
  is drawn and measured in Helvetica. Centered and right-aligned page text
  and staff names then shift relative to Finale without any diagnostic,
  because the plan reports substitution only for "unsupported rich styling".
  The controlled Finale comparisons of `page_text.musx` would show unexplained
  horizontal differences.
- **Correction:** use the record's font family when it is installed (exact
  match through `FontMetrics`). Fall back to the documented face only when
  the family is missing, with a diagnostic.

**X5. `THIRD-PARTY-NOTICES.md` would change for fonts that are not redistributed.**
- **Plan claim:** Exact File List: `THIRD-PARTY-NOTICES.md`, "Record runtime
  font use and the absence of font redistribution".
- **Rule:** that file carries notices for redistributed third-party code.
  Implementation discipline forbids unrelated changes. The plan already
  records font provenance and licensing in LAYOUT.md and evidence.json.
- **Failure:** the shipped notices file gains statements about Bravura,
  Helvetica and Finale Maestro, none of which Fluidic ships. A reader of the
  distribution notices could take them as shipped components.
- **Correction:** drop `THIRD-PARTY-NOTICES.md` from the file map and keep
  the font assumptions in LAYOUT.md.

### Scope, reuse and test focus (both plans)

- **Scope:** both plans stay within the issue. Neither adds selection,
  entry UI, editing menus, printing or new mutation. Both add `layout-core`
  explicitly to the `core.yml` filter. Both reuse `MusicDocumentTests.cpp`,
  `MacEditingTests.mm`, `UndoHistory`/`NoteEntry` and the source-tree
  `--write` workflow, and both justify `docs/LAYOUT.md`.
- **New files:** codex's `docs/layout/evidence.json` mirrors the existing
  `docs/editing/evidence.json` and is justified. Codex's `ScoreView` files are
  not (X1).
- **Test focus:** claude's `layout-core` (11 cases) and codex's five-family
  matrix are both within reason. Codex's lifecycle matrix (X2) and synthetic
  atlas (X3) add avoidable test surface. Claude's tests C4 and C6 are weak
  oracles.

## Conclusion

Neither plan should be implemented as written.

- **Claude plan:** revise before implementation.
  - C1 (missing or stale accidentals after Stage 4 edits) and C2 (mutex
    re-entry deadlock) are blocking correctness defects.
  - C3 (public mutable model) breaks a documented Stage 4 contract.
  - C4–C7 weaken the acceptance tests or leave overfull honored systems
    unhandled.
- **Codex plan:** revise before implementation.
  - X1 (a `ScoreView` projection, which contradicts SOURCE-TREE's documented
    rejection of a score access layer) is blocking unless the design decision
    is explicitly amended.
  - X2 adds unmeasured asynchronous machinery and visible flicker.
  - X3–X5 weaken the evidence or change files outside the necessary scope.

**Recommended merge of the two plans:**
- Adopt the claude plan's structure, with layout reading musx directly
  through a non-public accessor, synchronous lazy whole-document rebuilds and
  pinned Finale-authored fixtures.
- Add codex's computed accidental state, explicit lock discipline, overfull
  measure handling and legacy non-editable locator.
- Add codex's `docs/layout/evidence.json`.
