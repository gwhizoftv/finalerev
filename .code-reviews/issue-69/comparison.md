# Issue 69 implementation comparison

## Comparison

This compares the three bound implementation pins against the selected codex
plan (`d6d58757a7085cf2d58cc33badc2983309b24da7`):

- claude: `a20e1ecb9b4102289be9e8ac19d776db8c9ea2b0`
- codex: `adaad8841e90d019af385ea3fe747b42d981a291`
- muse: `2a942654a3db23ef87b9bce279191065ef518a94`

I read the bound worktrees directly. I ran no product tests for this comparison.
The coordinator journal records no candidate-suite results for any pin, so every
check result cited below is the author's own report, not a verified pass.
Conflict of interest: I wrote the claude pin. Its weaknesses are listed with the
same rigor as the others.

### Summary

| Aspect | claude | codex | muse |
| --- | --- | --- | --- |
| Changed lines (app/tests/docs) | +2328/−54, 33 files | +1962/−70, 33 files | +3410/−32, 34 files |
| Hit ranking per plan (notehead-only chord centers, dedupe, rank) | Yes | Yes | No (F1) |
| Option-click cycling of coincident candidates | Yes | Yes | No (F2) |
| Empty measures reachable by Left/Right; range → entry navigation | Yes | Yes | No (F3, F4) |
| Keyboard editing while the next layout is pending | Works (uses the snapshot) | Dropped (F5) | Works |
| Drafts survive an edit while a selection persists | Yes | No (F6) | Yes |
| Rejection reasons map to the actual error | Yes | Partly (F7) | Partly (F8) |
| Grouped tuplet Apply via one Transaction | Yes | Yes | Yes |
| Self-reported `mac-editing` CTest | 6/6 pass, with the responder-chain dispatch caveat (F11) | Not passed in their environment (evidence `checks`) | Not reported |
| Spanish/Italian UI verification | Captures en/es/it | Captures en/es/it | English only (F9) |
| Evidence citations | Bound scopeHash | Bound scopeHash | Malformed scopeHash (F10) |

All three stay within the approved path map. Muse also adds a `stage5b` block
to the approved `docs/editing/evidence.json`, which the other two leave
unchanged. All three reuse the plan's core: Stage 4 `NoteEntry` factories,
`UndoHistory::Transaction`, `Selection`, `DisplayList` hits/regions, `XmlPatch`,
and the existing test executables. None adds a CTest target or a dependency.

### Findings

**F1. muse `app/layout/HitTesting.cpp:50`: ledger lines and accidentals are ranked as noteheads.**
- **Rule.** Selected plan, "Portable hit testing": "Only notehead primitives
  supply chord-member target centers; accidental/ledger geometry must not make a
  neighboring chord member inaccessible."
- **Defect.** Every `SourceKind::Note` hit with an `editableNote` gets note
  priority, and its distance is measured to that hit's own ink center.
  `NotationLayout.cpp:273-276` emits the ledger lines with the note's source.
- **Failure.** Treble chord: C6 is inserted first (note id 1), then A5 is added
  (id 2). C6 draws ledger lines at positions 2 and 4. The line at position 2 is
  centered exactly on A5's notehead center. Clicking A5's center ties on
  priority 0 and distance 0, then falls to `note` id, so C6 is selected. The same
  happens with a left-displaced accidental that overlaps a neighbor's head.
- **Test (layout-core).** Build the C6+A5 chord. Call `hitTest` at the center of
  A5's `noteheadBlack` ink. Require `hit->note->note == A5.id`.
- **Comparison.** codex (`HitTesting.cpp`, `head(p)` filter) and claude (tier
  plus own-notehead distance) pass this case.

**F2. muse `app/layout/HitTesting.cpp:83-112` with `MusicWindowController.mm:818-829`: no Option-click cycling of coincident candidates.**
- **Rule.** Plan: "Repeated Option-click cycles the stable candidate list at the
  same point; changing point, layer, context or key resets that cycle."
- **Defect.** `hitTest` returns only the first validated candidate. The
  controller emulates Option-click only by calling `stepChord` when the hit
  already equals the selection.
- **Failure.** A rest overlaps a stem and another entry in the active layer.
  Option-click can never reach the second entry, because there is no candidate
  list to cycle.
- **Test.** Make `hitTest` expose the ordered unique candidates, as codex's
  `targets` does. Assert that two entries overlapping at one point both appear
  and that their order does not depend on primitive order (codex's reversed-list
  test).

**F3. muse `app/editing/Selection.cpp:121-130`: Left/Right skips empty measures.**
- **Rule.** Plan interaction table: "Left/Right … empty measures remain
  reachable as one-cell ranges."
- **Defect.** `stepEntry` loops past empty measures ("skipping empties").
- **Failure.** Measures 1 [a], 2 [], 3 [c]: selecting a and pressing Right
  selects c. Measure 2 cannot be reached by the keyboard, so nothing can be
  entered there without the pointer.
- **Test (editing-core).** On that fixture, `select(a)` then press Right. Require
  a one-cell range at measure 2. The controller fallback should run instead of
  landing on c.

**F4. muse `app/editing/Selection.cpp:91` (`stepAnchor` for ranges): the first step from a range skips an entry; an empty range cannot step at all.**
- **Rule.** Plan: navigation is entry-by-entry in the active staff/layer, and
  "empty initial selection uses the inspector context."
- **Defect.** For a range, `stepAnchor` returns the focus measure's front entry
  (Next) or back entry (Previous). `stepEntry` then moves one more entry from
  that anchor. An empty focus measure returns `Invalid`.
- **Failure.** A caret is in a measure [a, b] with nothing selected. The
  controller (`stepSelection`) turns this into a one-cell range and calls
  `stepEntry(Next)`, which selects b, so a is skipped. From an empty one-cell
  range, `stepEntry` fails outright, and only the controller's caret fallback
  moves.
- **Test (editing-core).** `select(MusicalRange{m,m,1,1})` on [a, b], then call
  `stepEntry(Next)`. Require a.

**F5. codex `app/macos/MusicWindowController.mm:416`: score keys are refused while the next layout is pending.**
- **Rule.** The plan scopes stale-key rejection to "hit metadata" and overlays.
  Keyboard actions build commands "against the latest snapshot" and must not
  silently drop input.
- **Defect.** `scoreKey` returns NO when `interactionReady` is false. Every music
  edit invalidates `_requested` until the asynchronous layout publishes, so
  `MusView` passes the key to `super`, and AppKit beeps with no status text.
- **Failure.** A user types Return, Return, Return quickly to enter three notes.
  The second and third arrive while layout is running and are lost. The same
  applies to Delete, R and the arrow keys.
- **Test (mac-editing).** Send two Return `keyDown:` events to the score view
  without pumping the run loop between them. After layout settles, require two
  new entries.

**F6. codex `app/macos/MusicWindowController.mm:294` with `:332-336`: every revision overwrites the drafts with the selected entry's values.**
- **Rule.** Plan: "No click inserts music until an insert action is explicitly
  invoked", and drafts are the displayed values the next action uses. The
  existing selection policy keeps the selection after an insert.
- **Defect.** `changed=selectionChanged||_inspectionRevision!=snapshot.revision()`.
  After any edit, the next `refreshInteraction` resets pitch, octave,
  alteration, duration and dots from the still-selected note or entry.
- **Failure.** Select note C4 (the caret moves before it), choose draft E, and
  press Return: E4 is inserted. Once layout publishes, the draft reverts to C4,
  so the next Return inserts C4 instead of the chosen E4.
- **Test (mac-editing).** Select a note, set the pitch popup to a different
  letter, and invoke `insertNote:` twice, settling layout after each. Require
  both inserted notes to carry the chosen pitch.

**F7. codex `app/macos/MusicWindowController.mm:441`: every precondition failure shows the read-only message.**
- **Rule.** Plan: "Unsupported operations show useful catalog messages on
  attempted dispatch".
- **Defect.** When `canScoreAction` is false, `performScoreAction` always
  reports `InteractionReadOnly`: "Editing requires a supported score context in
  voice 1; part pitch and legacy edits are unavailable." Delete with a range or
  an empty selection reaches this through `scoreKey` (`deleteEntry:`).
- **Failure.** In an editable score with nothing selected, Delete tells the user
  the score is read-only instead of "nothing selected".
- **Test (mac-editing).** Clear the selection and press Delete. Require a status
  other than `InteractionReadOnly`.

**F8. muse `app/macos/MusicWindowController.mm:658` and `:675`: errors are rewritten as "measure full".**
- **Rule.** Plan: use `EditError::message` and catalog text for the actual
  failure, and never misreport the reason.
- **Defect.** `insertNote:` maps every `Unsupported` factory error to
  `EditMeasureFull`. `insertRest:` maps every factory error to it.
- **Failure.** A rest inserted at a stale or part-scoped caret, or one that hits
  a Stage 4 support limit, is reported as a full measure.
- **Test (mac-editing).** Place a caret in a linked part's view and invoke
  `insertRest:`. Require the part-scope message.

**F9. muse `docs/editing/interaction-evidence.json:59`: no Spanish/Italian UI verification.**
- **Rule.** Plan file map: `docs/LOCALIZATION.md` records "Spanish/Italian
  verification", and the plan's risks call for verifying the actual es/it
  layouts.
- **Failure.** The evidence states "English-catalog execution only". Clipping
  or overlap in the longer Spanish and Italian inspector strings is unverified.
  The claude pin found and fixed exactly that class of bug (a scroller over the
  second inspector row) only through es/it captures.

**F10. muse `docs/editing/interaction-evidence.json:67` and `docs/editing/evidence.json` (`stage5b.scopeHash`): the scopeHash is malformed.**
- **Rule.** Evidence must cite bound values exactly ("do not invent alternate
  digests").
- **Failure.** `aa60d5643e5384df998aaa72e6f080889b0ccbaecdc19e51a458d6e1b40aa6`
  is 62 hex characters and matches neither the bound
  `d8bef10960b779d2702e78bcdd20a802d62c3fccae4d1f23c4f10c126b8ab461` nor any
  other 64-character digest. A reviewer cannot tie this evidence to the
  approved map. Muse also copied it into the Stage 4 evidence file, so that file
  now carries the bad citation too.

**F11. claude `tests/MacEditingTests.mm` (`perform` helper): menu and button actions are dispatched through the responder chain, not through key-window menu activation.**
- **Rule.** Plan: menus use nil-target responder dispatch to the key window, and
  the AppKit test should exercise that path.
- **Failure.** A background test process may be refused key-window status, so
  `perform` calls `tryToPerform:with:` from the score view. That runs the same
  handlers but cannot detect a wiring regression that only appears when
  `NSApp sendAction:` resolves the key window.
- **Comparison.** codex reports the same limitation more strictly: its CTest
  keeps the activation requirement and is recorded as not passed. muse reports
  no `mac-editing` result.

### Scope, reuse and focus

- **claude.**
  - Follows the plan's architecture. It adds six focused `Selection` methods
    (extend/step/selectAll/cells) instead of one `navigate`.
  - It goes beyond the plan's key table with bare-key draft shortcuts (A–G,
    1–8, `.`, +/−). These are small, documented in `docs/INTERACTION.md`, and
    scoped to score focus, but they are extra surface.
  - Its 61 catalog IDs are the largest localization delta.
  - Its tests extend the existing `editing()`, `layoutTests()` and
    `MacEditingTests.mm` with:
    - cycling, chord seconds, shared edges, stale/legacy/part scope;
    - grouped Apply failure/net-zero/cancel;
    - navigation over empty measures and staves.
- **codex.**
  - Smallest and closest to its own plan. It uses one `Navigation` enum entry
    point, a separate `InsertionBoundary` list, and an `editable` flag on
    `DisplayList`.
  - Its tests are compact but cover:
    - displaced seconds;
    - coincident targets and primitive-order independence;
    - layer isolation, legacy non-editability and append boundaries.
  - Its evidence is the most detailed: per-file hashes, a crash triage and
    honest gaps.
- **muse.**
  - The largest change, mostly a 1682-line controller and a 1075-line AppKit
    test.
  - Its core navigation and hit tests do not cover chords with ledger lines or
    accidentals, coincident candidates, empty-measure navigation, or
    range-to-entry stepping, which is where F1–F4 live.
  - Its stepStaff test adapts its direction at runtime ("if (!toTwo) try
    Next"), so it cannot fail on a wrong staff order.
  - The `stage5b` block in `docs/editing/evidence.json` duplicates
    `interaction-evidence.json`.

### Ranking

1. **claude** (`a20e1ecb`): no correctness findings beyond the F11 test-dispatch
   caveat. It is the broadest against the plan's interaction table, and its
   local checks (6/6 including `mac-editing`, plus es/it captures) are the
   strongest self-reported set.
2. **codex** (`adaad884`): the cleanest and smallest core, with strong
   hit-testing tests. F5 and F6 are real data-entry defects, but both are
   confined to the controller and fixable without architectural change.
3. **muse** (`2a942654`): F1–F4 are portable-core correctness defects against
   explicit plan rules, and F9–F10 weaken its evidence.

If the coordinator prefers the smallest diff, codex plus fixes for F5–F7 is a
reasonable alternative to claude.
