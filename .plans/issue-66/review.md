# Issue 66 plan review

Review protocolVersion: 1. Bound inputs:

- plan from claude: `6a60344cb3b86bad40211014282f2953ce84242f` at `.plans/issue-66/plan.md`
- plan from codex: `b1e24fe1a6db16aa28f2fc49d91eee96059e0ac8` at `.plans/issue-66/plan.md`

I read both from the bound input copies. The reviewer also wrote the claude plan,
so it is reviewed against the same rules, with no allowance.

I ran these checks to investigate findings:

- **Data descriptors:** a ZIP flag survey of the 87 provisioned Denigma `.musx`
  inputs at the locked pin. No member uses a data descriptor, `score.dat` is
  stored in 60 files and deflated in 27, and no archive has a comment. Codex's
  rejection of data descriptors therefore does not reject any of these real
  files, so it is not a finding.
- **Repository text:** reads of `README.md`, `docs/ROADMAP.md`,
  `THIRD-PARTY-NOTICES.md` and `docs/PROCESS-RESULTS.md` at the baseline.

I ran no product tests. The verdict at the end recommends which plan to approve
and why.

## Findings

### Codex plan

**C1 — Counter persistence lives only in a new `.fluidic` format, not in the Finale-readable output.**
"Persistence and writer gate": `.fluidic` v1 is the native working format; MUSX
copies "do not mark the working document saved" and "do not promise allocation
history".

- **Rule.**
  - Issue: "Save/reopen after deleting or undoing the highest allocated entry
    preserves the saved high-water value."
  - Issue: "Legacy binary writing and broad new format support are outside this
    issue."
  - AGENTS.md: make the smallest change that fully solves the issue, and justify
    every new abstraction and dependency.
- **Failure as written.**
  - The owner example "delete the highest entry 352, then insert → 353" fails
    across the Finale-facing save. Edit an imported MUSX, delete entry 352 and
    write the MUSX copy. Reopening that copy seeds from the retained maximum 351,
    so the next fresh insert reuses **352** for a different entry. The plan
    accepts this explicitly. It holds only in a file Finale cannot read.
  - The format also needs:
    - a document type registered in `Info.plist`;
    - Open support for it;
    - a JSON manifest reader in the product library (nlohmann_json is test-only
      today);
    - a reader that recovers the change set by comparing `current.xml` with
      `source.xml`;
    - Save, Save As and close-confirmation UI.
  - None of these is required by the issue, which asks only that Undo/Redo be
    wired.
  - A user editing a `.musx` also stays dirty after writing the Finale-compatible
    copy, because copies "do not mark the working document saved".
- **Smallest correction.** Persist the counter inside the supported MUSX save, for
  example in a documented non-XML archive member that is verified in the Finale
  reopen gate. Drop the second format and the Save UI. If a native format is
  wanted, ask the owner for that decision explicitly instead of making it a plan
  default.

**C2 — The part-only gate case edits a measure width, which Finale's own save rewrites.**
`changePartMeasureWidth`: "a real part-specific `measSpec/width` edit … assert
score width 136 and second-part width 168 remain unchanged … reopen", plus
Finale reopen and comparison.

- **Rule.** The gate must show the part-only edit persists, and the Finale
  comparison may explain only measured per-case differences without stripping
  the field under test (the plan's own rule).
- **Failure as written.** `docs/PROCESS-RESULTS.md` (issue 12) records that
  Finale's native save after unrelated pitch, key and tuplet edits changed
  "Measure-1 width/linked-part width override, beat-chart widths and
  first-system horizontal scale". After Finale reopens and saves, any width the
  test asserts (132, 136, 168) can be respaced by Finale. The case then:
  - fails even when the writer is correct; or
  - passes only by allowing exactly the field under test, which proves nothing.
- **Further.** A layout width is not a note-entry operation, yet the plan puts it
  in `NoteEntry.cpp`. It does not exercise linked-part semantics of music, which
  the issue requires the gate to validate.
- **Smallest correction.** Use a part-scoped record that Finale does not
  regenerate on save and that Stage 4 musical workflows touch, for example
  `details/entryPartFieldDetail` (per-part frozen stem or position on an entry).
  Confirm the choice with a controlled Finale example first.

**C3 — README, ROADMAP and the notices are missing from the change list but become false.**
"Exact File List to be changed or deleted".

- **Rule.**
  - AGENTS.md: every path intended for change must be in a file-list section.
  - Issue acceptance: "Documentation accurately identifies supported
    editing/save capabilities and remaining Stage 5 UI work."
- **Failure as written.**
  - `README.md:28` says "Engraving, editing, playback and saving are not
    implemented."
  - `docs/ROADMAP.md:98` lists Stage 4 as "Pending".
  - `docs/ROADMAP.md:126` says retained-input export must still be replaced.
  - `THIRD-PARTY-NOTICES.md` (Issue 49 section) says the codec, zlib and minizip
    are used only by the test and that the integration "adds no application
    serializer". Both plans make the product library a serializer that compiles
    Denigma's `score_encoder.h` and links zlib.

  The implementer cannot edit these files without an amendment, so the
  implementation ships contradicting all four.
- **Smallest correction.** Add `README.md`, `docs/ROADMAP.md` and
  `THIRD-PARTY-NOTICES.md` to the change table.

**C4 — `changeTupletRatio` is extra scope with its own test path.**
`changeTupletRatio(TupletHandle, TupletRatio)` and the 3:2 → 3:3 test.

- **Rule.**
  - The issue's tuplet gate is "change timing inside a tuplet and recompute
    dependent timing". The listed NoteEntry operations are insert, delete, pitch
    and duration.
  - AGENTS.md: avoid speculative flexibility.
- **Failure as written.** The plan adds:
  - a new public handle type (`TupletHandle`) and value type (`TupletRatio`);
  - a validator for degenerate ratios such as 3:3;
  - undo/redo storage for the tuplet definition;
  - an extra Finale comparison case.

  The issue requires none of these. The duration-redistribution case already
  meets the gate. The plan's own redistribution test (768/512/256 → 1/8, 1/12,
  1/24 at onsets 0, 1/8, 5/24) is arithmetically correct and is enough.
- **Smallest correction.** Remove `changeTupletRatio` and its test, and keep
  tuplet-definition edits outside Stage 4.

**C5 — New documentation files are not justified against existing precedent.**
New `docs/EDITING.md` and `docs/editing/evidence.json`.

- **Rule.** AGENTS.md: justify every new file and reuse existing locations.
- **Failure as written.** `docs/APP-STARTUP.md` already holds the per-stage
  validation and evidence sections ("Stage 1 validation (issue 58)", "Stage 2
  validation (issue 60)", "Localization validation (issue 62)").
  - A separate `evidence.json` is a new data file that `scripts/check.sh` and
    `source_tree.py` do not validate. Its contents can drift without a failing
    check.
  - The contracts belong in SETUP §2.2, which the issue names explicitly. The
    plan already edits that section, so the contracts would be documented in two
    places.
- **Smallest correction.** Put the evidence in an APP-STARTUP "Stage 4
  validation" section and the contracts in SETUP §2.2. Drop both new files, or
  give a reason the existing locations cannot hold them.

**Other observations (no finding).** The scope, reuse and tests are otherwise
sound:

- Whole-candidate rebuild, the lexical patch and verbatim archive copying
  separate preservation from payload replacement correctly.
- Extending the existing test executable reuses `container`, `preservedExport`
  and the localization checks well.
- The lexical-inventory rule ("a missing model diagnostic is not proof that
  unmodeled source records cannot reference a target") is a real improvement
  over the claude plan (see A2).

### Claude plan

**A1 — A successful save can bypass the saved marker.**
`DocumentSession::save(destination) const` is public; `UndoHistory::saveTo` "marks
saved only on success".

- **Rule.**
  - The issue requires dirty and saved state to stay consistent with history.
  - "Failed saves never advance the saved marker" implies successful saves must
    advance it.
- **Failure as written.** Any caller, including the future Stage 5 Save UI or an
  adapter, can call `session->save(path)` directly. That writes the file
  successfully while `history.isDirty()` stays true. A later close or
  confirmation then reports unsaved changes for content that is on disk. The
  reverse case is also unprotected: nothing ties the marker to the revision that
  was actually written.
- **Smallest correction.** Make `DocumentSession::save` return a receipt holding
  the revision and counter, and accept only that receipt in
  `UndoHistory::markSaved`. Alternatively, make session save reachable only
  through `UndoHistory`. Add a test that a direct session save followed by
  `isDirty()` behaves as specified.

**A2 — Structural deletion does not detect references in unmodeled records.**
Edit-boundary table, "Attachments": entnum- and note-keyed details move with the
delete; deletion is rejected only for musx-known smart-shape and lyric references.

- **Rule.** Issue: "For attached structures outside the supported edit boundary,
  reject operations that would leave dangling references."
- **Failure as written.** `RecordEditor::removeEntry` removes records whose key is
  the entnum. It cannot see records that carry an entry number in a field value
  when musx does not model them. Unknown records are kept verbatim by design,
  for example the `unmodeledStartupField`-style records the current tests use.
  Deleting an entry that such a record references leaves a dangling reference
  in the saved MUSX. The commit check passes, because musx reports nothing for
  records it does not model.
- **Smallest correction.** Block structural edits (insert or delete affecting
  links) whenever the lexical index contains unmodeled record types that could
  carry entry numbers. That covers any field classified as an entry number in
  `docs/enigmaxml-fields`, or unknown records in the affected sections. Add a
  test with an unknown record referencing the target entnum.

**A3 — New documents can be edited but have no persistence and no tested save/reopen path.**
Persistence table: New, "Save — No".

- **Rule.**
  - Issue: "Establish controlled mutation, reversible commands and persistence
    before expanding editing features."
  - Issue: "Run relevant cases on New and imported documents."
  - Issue: "Define and test counter persistence in the chosen supported save
    format."
- **Failure as written.** Edits to a New document, and its allocator high-water
  value, cannot be persisted by any route other than export. Gate case 5
  ("save/reopen each case, including the entry-allocation sequences") has no New
  variant. No test can show that New edits survive reopen. The plan states this
  as a boundary but does not ask the owner to accept it, although the issue
  treats persistence as a prerequisite.
- **Smallest correction.** Either:
  - record the New-save gap as an explicit owner decision in SETUP §2.2 and the
    conclusion; or
  - support New save through a Finale-verified template path.

  Do not leave it implicit.

**A4 — The whole save path depends on an unverified Finale assumption, and the probe is scheduled too late.**
The edit-state member `fluidic-edit-state.txt` is added to every edited MUSX save.
The risk mitigation is "stop and report".

- **Rule.** Issue: verify supported outputs by reopening in Finale. The gate must
  be designed before the implementation expands.
- **Failure as written.** The member's acceptance is unknown. Issue-10 W8 shows
  Finale rejects some archive anomalies. The implementation order puts the
  Finale reopen probe after the session, splice and archive work. If Finale
  rejects archives with an extra member:
  - every gate output fails, including pitch-only edits that never needed the
    counter;
  - this is only discovered after that infrastructure is built;
  - the plan has no declared fallback.
- **Smallest correction.** Make the first gate step a Finale reopen and Save As
  of the unchanged fixture plus the member, before any command work. Pre-declare
  the fallback: omit the member and document counter persistence as unavailable
  for MUSX, which needs owner acknowledgement.

**Other observations (no finding).** Scope and reuse otherwise conform:

- MUSX is the single save format, with no Save UI and no new document type.
- The verbatim archive copier is consistent with the data-descriptor survey
  above.
- The record splice uses the musx `xmlMappingArray()` child order.
- Every new file is justified, including the separate `finalerev-editing-tests`
  executable to avoid a document → editing test dependency, and the
  `TestSupport.h` extraction.
- The tuplet values (0, 1/12, 1/8, 1/6; 1/12, 1/24, 1/24, 1/12; quarter at 1/4)
  are arithmetically correct.

## Conclusion

**Neither plan should be approved as written.**

- **Codex plan:**
  - C1 is a scope and product decision. It adds a second save format and Save UI
    that the issue does not ask for, and the owner's allocation example fails
    across the Finale-readable output.
  - C2 makes the part-only gate case unverifiable against Finale's own save
    behaviour, as documented in issue 12.
  - C3 leaves four documents contradicting the implementation.
  - C4 and C5 are smaller scope corrections.
- **Claude plan:**
  - A1 is an API defect that would break dirty-state consistency.
  - A2 can leave dangling references, which the issue explicitly forbids.
  - A3 and A4 need explicit owner-facing decisions and a reordered gate.

Each set of corrections is local. The claude plan's corrections do not change
its file map. The codex plan needs C1 resolved by an owner decision or a
redesign before its file map is final.

On scope, the claude plan is closer to the issue: one MUSX save format, no Save
UI and no new document type. It should be preferred once A1–A4 are applied, with
the codex plan's lexical-inventory reference rule (the fix for A2) adopted.
