# Issue 69 plan review (claude)

Reviewed pins, read from the bound input copies:

- muse `7fc07254a8a1ac930d12f2d0df15a9df034b5afd`
- antigravity `1526f96609228f4ea55e5891d1bde8b8ab32339e`
- codex `d6d58757a7085cf2d58cc33badc2983309b24da7`
- claude `93818f17d98c93c03c85dec275a5841c44ad7028` (my own; reviewed with the same rules)

Facts were checked against baseline `a4ad8b571d9f0491894faf8e7f82e9efcec8177c`:

- `app/editing/NoteEntry.cpp:136-139` accepts null-`before` insertion only at the frame end.
- `tests/` contains only `MusicDocumentTests.cpp` and `MacEditingTests.mm`.
- `tests/MusicDocumentTests.cpp:1472-1480` takes `--layout`/`--editing` flags.
- `docs/ROADMAP.md:100`, `README.md:29-32`, `docs/LAYOUT.md:7,60-63` and `docs/APP-STARTUP.md:20-21` still describe 5B as future work.
- `finalerev-mac-editing-tests` is a plain executable, not a bundle (`app/macos/CMakeLists.txt:38`). It selects languages through `localization::setLanguage` (`tests/MacEditingTests.mm:292`).

This review publishes coordination evidence only. I ran no product checks.

## Findings

### antigravity

**A1 — Reuse and Scope (lines 45–66), Risks (line 170) and Tests (lines 125–127): names many APIs, flags and fixtures that do not exist.**
- **Rule:** reuse must name existing functions, types, helpers, tests and fixtures, so the plan can be implemented and reviewed as written.
- **Failure:** none of the following exist at the baseline:
  - layout types: `PageDisplay`, `HitKind`, `RegionSpan`, `RegionKind::StaffMeasure`, `PrimitiveSource`, `LayoutResult`, `DisplayList::valid()`;
  - document types: `ScoreView::Layer`;
  - editing APIs: `UndoHistory::clearSelection()`, `UndoHistory::subscribe`, `EditResult`, `ChangeSummary`, `TransactionGroup`;
  - document factory: `MusicDocument::createNewScore`;
  - macOS members: `MusView pagePointAtViewPoint:pageIndex:`, ScoreDrawing `drawPage:fromDisplayList:inRect:scale:`, `MusicWindowController executeEdit:/applyDocumentChange:/rebuildLayout`, `ApplicationMenuTarget`;
  - fixtures: `tests/fixtures/minimal.musx` and `tuplets_64ths.musx`;
  - test flags: `--suite layout-core`/`--suite editing-core`.

  Code that follows the plan cannot compile: for example, Escape calls `clearSelection()`, and the tuplet risk mitigation depends on automatic `TransactionGroup` rollback. The Tests section names fixtures that are absent, so its cases cannot be written as specified.
- **Correction:** rewrite the plan against the real surface: `UndoHistory::selection().clear()`, `UndoHistory::Transaction` (whose destructor cancels), `HitRegion`/`Region`/`Source`, `drawScorePage`, `MusicDocument::create`, and `layoutTests()`/`editing()`.

**A2 — File list (lines 7–10) and Reuse §3 (line 54): `Selection.{h,cpp}` and `NoteEntry.{h,cpp}` change to add "bounded simple-tuplet duration redistribution" and navigation helpers.**
- **Rule:** the issue requires every core extension to be explicit and to satisfy the existing preservation and identity contracts. EDITING.md:79 already supports redistribution as a group of existing commands.
- **Failure:** the plan specifies no signature, validation or preservation behavior for the new `NoteEntry` code. An implementer would add an unreviewed mutation path inside the command layer, the most identity-sensitive code in the repository, when `begin`/`changeDuration`×N/`commit` already provides the same result.
- **Correction:** drop the `NoteEntry` changes. Express redistribution as a private-candidate group of existing factories.

**A3 — Risks §1 (line 168): "`MusicWindowController` rebuilds `_layout` synchronously whenever `change.pitch || change.timing || change.layout` fires."**
- **Rule:** LAYOUT.md:27-31 fixes the layout pipeline as owner-thread extraction, a per-window serial queue, generation cancellation and main-thread completion. Its default budget is 5 seconds (`PageLayout.h:11`).
- **Failure:** every keystroke edit would block the main thread for a full `PageLayout::build`. On a large score the window freezes for up to the layout budget. This also bypasses the generation and full-key publication guards that the 5A acceptance relies on.
- **Correction:** keep asynchronous publication. Reject hits whose `LayoutKey` is not current.

**A4 — Reuse §3 (line 105): durations from "`128th` 64 EDU through `Maxima` 8192 EDU", with `0` for "breve/4096".**
- **Rule:** at 1024 EDU per quarter (EDITING.md:54 example; `NoteEntry.cpp:17` accepts 16–8192), 64 EDU is a 64th note, 4096 a whole note and 8192 a double whole.
- **Failure:** the localized duration names, the shortcuts and any test asserting them would mislabel every value. A user choosing "Maxima" gets a double whole note, and "breve" enters a whole note.
- **Correction:** name the eight values from 64th to double whole correctly.

**A5 — Tests and file list: no plan for the issue's requirement 8 (Finale comparison) or for any evidence record.**
- **Rule:** the issue requires comparison with controlled Finale examples and recorded local, CI and coordinator evidence. It also requires updating affected documentation.
- **Failure:** acceptance items "compare … with controlled Finale examples" and "documented accurately" have no planned step or file. `docs/editing/evidence.json` is not listed, and `README.md:29-32` ("Interactive note entry is Stage 5B") is not in the map, so the stale prose stays.
- Separately, `ApplicationMenus.h`, `docs/LOCALIZATION.md` and `docs/SETUP.md` are listed with no stated change. That widens scope without justification.

### muse

**M1 — Reuse/API (lines 120–124): insertion uses "a hit entry supplies `InsertionPoint{context, onset, before}`; empty-measure insertion uses the measure context onset with a null `before`".**
- **Rule:** `NoteEntry.cpp:136-139` accepts a null `before` only when the onset equals the end of the frame's last entry. Requirement 3 requires choosing the onset.
- **Failure:** the plan defines no route to the frame-end boundary of a non-empty measure. In a New score, a user inserts C4 into the empty measure. Then:
  - clicking the C4 gives `before = C4`, so the next note goes before it;
  - clicking empty space is defined only for empty measures.

  The user cannot enter notes left to right, which is the most basic note-entry sequence.
- **Correction:** add a frame-end target for every frame, either a caret or an anchor, and test appending a second note.

**M2 — Reuse/API (line 118–119): "Overlapping layers filter by the active layer/voice mask; anything outside the mask is not a target."**
- **Rule:** requirements 2 and 3 require choosing the supported layer through a documented route.
- **Failure:** no file-list entry, menu item, control, shortcut or `TextId` is planned for changing the active layer. Under this filter, entries in layers 2–4 can never be clicked and no layer-2 insertion can be addressed.
- **Correction:** add a layer control or menu with tests.

**M3 — File list (lines 23–29) and Tests: the mechanism for choosing pitch and duration is unspecified ("pitch/duration controls").**
- **Rule:** requirement 3 requires a documented route for choosing pitch, accidental and duration without native IDs. The plan must settle the API and error handling.
- **Failure:** the plan has no y-to-staff-position conversion, no letter or step mapping, no octave rule and no control description. Reviewers cannot check that pitch entry exists, and implementers can satisfy the plan with any arbitrary route. Its "pitch/accidental" test case has no defined input to assert.

**M4 — File list (lines 36–42): documentation map.**
- **Rule:** the issue says "Update affected documentation". The implementation may change only listed files, and the plan itself runs `python3 scripts/source_tree.py --write`.
- **Failure:**
  - `--write` rewrites `docs/SOURCE-TREE.md`, which is not in the map, so following the plan forces an unplanned file or an amendment.
  - `README.md:29-32`, `docs/ROADMAP.md:100`, `docs/LAYOUT.md:7,60-63` and `docs/APP-STARTUP.md:20-21` keep describing 5B as future work after delivery.
  - No evidence file (`docs/editing/evidence.json`) is listed for the Finale comparisons and attended results the plan promises.
- **Correction:** add those paths.

**M5 — Tests (lines 161–165): Spanish/Italian verification "via `-AppleLanguages '(es)'`/`'(it)'`" in `tests/MacEditingTests.mm`.**
- **Rule:** the AppKit test must actually render the localized catalog.
- **Failure:** `finalerev-mac-editing-tests` is a plain executable with no `es.lproj`/`it.lproj`. Its language comes from `localization::setLanguage` (`MacEditingTests.mm:292`), not from AppleLanguages. The proposed launches leave the catalog in English, and the localized-UI assertion passes without verifying Spanish or Italian.
- **Correction:** call `setLanguage(Spanish/Italian)` in the test, as the existing case does. Use `-AppleLanguages` only for attended runs of `Fluidic.app`.

### codex

**X1 — File list (lines 41–49): the documentation map omits `docs/ROADMAP.md`.**
- **Rule:** affected documentation must be updated. `docs/ROADMAP.md:100` reads "5B … Pending: interactive selection/note entry and editing UI."
- **Failure:** after delivery, ROADMAP still reports 5B as pending, while the README and the new INTERACTION.md describe it as implemented.
- **Correction:** add `docs/ROADMAP.md`.

**X2 — Reuse (lines 99–103) with the interaction table (line 188): `DocumentSnapshot::explicitPartMeasureWidth` parses the snapshot's current preservation XML with `XmlPatch` to detect an explicit part override, and the Part Width action is enabled only when one exists.**
- **Rule:** menu and button validation runs on every menu open and key equivalent (`validateMenuItem:`), so enable-state queries must be cheap or cached per revision.
- **Failure:** if validation calls this query, each Notes-menu validation reparses the full current XML of the document. On a multi-megabyte imported score, opening the menu or pressing any menu key equivalent stalls the main thread.
- **Correction:** state that the result is computed once per published revision or part, for example alongside the cached projection, and that validation reads the cached value.

### claude (self-review)

**C1 — Reuse and Scope, the "Navigation keys" table: Tab/⇧Tab cycle chord members while `MusView` has focus.**
- **Rule:** requirement 6 says keyboard focus must make the implemented controls usable. AppKit moves focus between key views when the first responder does not consume Tab.
- **Failure:** if `MusView.keyDown:` consumes Tab, keyboard users (including Full Keyboard Access and VoiceOver) cannot leave the score view. The duration and layer popups and the part popup the plan adds to the strip become unreachable from the keyboard.
- **Correction:** bind chord-member cycling to ⌥←/⌥→ or a menu item, and leave Tab to the key-view loop.

**C2 — Reuse and Scope, the "Pointer" table: "Shift-click: extend the selection toward the clicked endpoint", described as working in either direction.**
- **Rule:** `Selection::extend` returns `Invalid` when the current value is `monostate` (`Selection.cpp:39`).
- **Failure:** after clicking empty space, the plan clears the selection and places the caret. A following Shift-click then fails with an error instead of producing a range.
- **Correction:** when the selection is empty, Shift-click selects a range anchored at the caret's staff and measure, with a test.

**C3 — File list item 18: lists only `CROSSWALK.md` and `finale-crosswalk.tsv` as possibly regenerated outputs.**
- **Rule:** files the generator may rewrite must be in the map.
- **Failure:** `scripts/source_tree.py --write` also owns `docs/source-tree/dependency-inventory.tsv`. If it re-renders that file, the implementation touches an unlisted path. Codex lists it.
- **Correction:** add `docs/source-tree/dependency-inventory.tsv` with the same "generator-only" note.

### Scope, reuse and test focus

- **antigravity:** reuse claims are mostly non-existent APIs (A1), and it adds unjustified core changes (A2).
- **muse:** stays small and in scope, but leaves required routes undefined (M1–M3).
- **codex:** in scope, but with the largest core surface:
  - read-only tuplet and part-width queries in `MusicDocument`/`MusxImport`;
  - insertion anchors in `DisplayList`/`NotationLayout`/`PageLayout`;
  - navigation in `Selection`.

  Each is justified. Its two new docs files are justified as separating the user specification and the issue evidence.
- **claude:** keeps the core change to two read-only `ScoreView::Tuplet` fields and adds a portable `ScoreInteraction`, justified for Windows-testable navigation.
- **Test groups:** all four plans extend the CI-filtered `layout-core`/`editing-core` groups rather than adding unfiltered CTest groups, and none duplicates the Stage 4 suite.

## Conclusion

- **antigravity:** not approvable as written. A1 (fictional APIs, fixtures and flags), A2 (unspecified `NoteEntry` mutation path), A3 (synchronous main-thread layout) and A5 (no Finale comparison or evidence plan) each block implementation or acceptance.
- **muse:** needs revision. Left-to-right note entry is impossible (M1), there is no layer route (M2), the pitch mechanism is undefined (M3), required documentation is missing (M4), and its localization check is ineffective (M5).
- **codex:** implementable with two small corrections: add ROADMAP.md (X1) and cache the explicit-width query (X2).
- **claude:** implementable with three small corrections: do not consume Tab (C1), allow Shift-click range from the caret (C2), and add `dependency-inventory.tsv` to the map (C3).

Either the codex or the claude plan is a sound basis once its corrections are applied.
