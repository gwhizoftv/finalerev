# Issue 68 plan review

Reviewed the exact bound artifacts supplied by action
`116e291b-0a34-4d1e-bd94-c64bae89ff6b`:

- Claude: `44fe885610b6b7df6a9f9c3ffb3ee8bac47e0220`, `.plans/issue-68/plan.md`.
- Codex: `a9e60c7ad749b8ed01a51e9934216b92102a93db`, `.plans/issue-68/plan.md`.

Both exported file hashes match the bound manifest. Line references below are
to the respective bound plan unless a production source path is given.

## Findings

### 1. [P1] Claude: the layout locking policy deadlocks its identity queries

**Plan claim/section:** “Existing production APIs reused” requires retrieving
entry/note handles through `DocumentSnapshot::entries(context)` (lines 71–79),
while “Bounded behavior” says all layout runs under `musxLogMutex()` on the
owner thread (lines 411–413). The model-accessor contract also instructs callers
to hold that mutex for musx calculations (line 20).

**Rule:** Reusing Stage 4 snapshot queries must preserve their locking contract;
the owner thread must not acquire the same nonrecursive mutex twice. Opening
and refreshing a score must terminate and leave the UI responsive (issue 68,
requirements 1, 7 and 8).

**Concrete failure:** `musxLogMutex()` returns a plain `std::mutex`
(`app/document/import/MusxImport.cpp:25`).
`DocumentSnapshot::entries()` calls `state_->model->entries(c)`
(`app/document/MusicDocument.cpp:145`), whose first operation locks that same
mutex (`app/document/import/MusxImport.cpp:189`). A layout call following the
plan's outer lock and then fetching the first context's identities waits for
itself indefinitely. The New/insert/refresh test and the native main thread hang;
page/item limits cannot detect or end this wait.

**Smallest correction:** Settle one locking owner. For example, retrieve the
owned identity values through the existing self-locking queries outside the
explicit raw-musx lock, then perform the remaining snapshot reads under that
lock; alternatively keep both operations inside a document-owned projection
with a single acquisition. Do not replace the shared mutex with a recursive
mutex as an incidental layout change. A focused New-plus-insert layout case
with a bounded test timeout should exercise the production path.

### 2. [P1] Claude: retained showAcci cannot determine post-edit accidentals

**Plan claim/section:** “Supported notation” draws accidentals only where
musxdom's `showAcci` is set (lines 273–275). The plan explicitly leaves
`NoteEntry` and the writers unchanged (lines 417–420).

**Rule:** The view must depict the current musical pitches after New, production
Stage 4 edits, undo/redo and native reopen. Accidental visibility derived by
Finale before import cannot substitute for computing the current notation
(issue 68, requirements 1, 4 and 8).

**Concrete failure:** `NoteEntry`'s `noteXml` writes pitch and validity but no
`showAcci` (`app/editing/NoteEntry.cpp:75`); `changePitch` changes `harmLev` and
`harmAlt` without recalculating that flag (`app/editing/NoteEntry.cpp:171`). At
the pinned musx source, `Note::showAcci` defaults false and its documentation
states that Finale updates it dynamically unless `freezeAcci` is set
(`src/musx/dom/Entries.h:315`). The field populator reads the stored value; it
does not run Finale's accidental recalculation. Insert C-sharp into New's C
major measure, or change an unmarked C to C-sharp through the production API:
the plan draws a C notehead without a sharp. The same missing accidental
survives native save/reopen. Conversely, preserved flags can become obsolete
after pitch changes. The planned C-natural insertion test does not reveal this.

**Smallest correction:** Compute ordinary accidental state from current
written pitches, effective keys, measure position, octave, layers and ties;
honor explicit forced/cautionary visibility separately. Add one production
sharp/natural edit/undo/redo/native-reopen regression, with an assertion on the
accidental glyph and its owning note, rather than changing the Stage 4 writer.

### 3. [P1] Claude: the proposed read-only accessor returns mutable published state

**Plan claim/section:** The exact file map exposes
`const std::shared_ptr<musx::dom::Document>& Model::musx() const noexcept`
(line 20). “Risks and Mitigations” says `shared_ptr<const Model>` and a
comment forbidding mutation preserve immutability.

**Rule:** Published musical states must remain immutable and all authoritative
changes must pass through Stage 4 transactions, revisions, notifications and
history. `docs/EDITING.md` explicitly says a DocumentSnapshot exposes no mutable
pool; issue 68 requires reusing this contract without widening mutation access.

**Concrete failure:** Constness of a `shared_ptr` does not make its pointee
const. Through the proposed API, a caller holding the published snapshot can
invoke `snapshot.model()->musx()->getEntries().reset()` without a cast. The
pinned `Document` exposes a nonconst `EntryPoolPtr& getEntries()` at
`src/musx/dom/Document.h:143` (and corresponding mutable options/others/details
accessors). That resets the pool in the authoritative shared model while its
revision, XML projection, dirty comparison and history remain unchanged; old
snapshots referring to that model are changed too. The plan's test that layout
itself leaves `isDirty()` unchanged does not prevent or detect this new public
mutation path.

**Smallest correction:** Keep the mutable dependency graph inside the existing
adapter and expose only values or a genuinely read-only facade needed by
layout. Merely changing the top-level pointer to `shared_ptr<const Document>`
requires auditing the dependency's returned pool pointers as well; shallow
constness is not sufficient. No new public mutation capability should be part
of the approved plan.

### 4. [P2] Claude: the proposed timings do not measure the native rebuild budget

**Plan claim/section:** “Opt-in local modes” uses `--layout-corpus` with
`TestMetrics` to supply the measured results (lines 509–514), then defines a
500 ms full-rebuild responsiveness budget for the orchestra fixture and owner
scores (lines 515–518). The AppKit checks assert revisions and zoom behavior
but collect no native timing samples (lines 519–537). The actual rebuild runs
synchronously on the owner thread.

**Rule:** Issue 68 requirement 8 requires measured responsiveness on
representative owner scores and an explicit first-release budget, with the
measured operation identified honestly. Controlled geometry timings cannot
establish responsiveness of the native metric/drawing path.

**Concrete failure:** A corpus can pass the stated 500 ms check using constant
table lookups and synthetic text widths while the same score spends seconds
resolving Core Text fonts, shaping text or drawing its visible pages on the main
thread. Every planned timing assertion still passes, and the evidence records
no measurement of that user-visible stall. Real font bounds may also change the
number of systems/pages compared with TestMetrics.

**Smallest correction:** Keep the synthetic corpus result labeled as portable
layout timing, and add a targeted native measurement using CoreTextFontMetrics
and the production window/display path on the same owner fixtures. Record
projection/layout and visible redraw latency, warm/cold font state, build and
host identity and the actual samples. This can extend MacEditingTests locally;
it does not require another CI job or a new framework.

### Scope, reuse, file justification and test assessment

Both plans keep interactive music editing, palettes, printing/PDF, playback and
Windows UI outside 5A. Both reuse the production document/import stack,
smufl_mapping, existing editing/persistence APIs for tests, localization catalogs
and the existing two test files. Both list the source-tree generator outputs
and explicitly include `layout-core` in the macOS/MSVC workflow filter. Neither
adds a third-party dependency or changes installed sources. Their planned
layout/native files correspond to existing SOURCE-TREE responsibilities.

Claude's plan is smaller in file count and justifies the planned layout/native
files and LAYOUT.md. Its new cases exercise required notation families rather
than unrelated functionality. The lock and mutable-accessor shortcuts above,
however, are not safe ways to obtain that smaller file count. Fixing them must
retain an exact approved file map. Its synthetic corpus benchmark is appropriate
as a local supplemental check once the measurement gap is corrected.

The bound Codex plan has no blocking finding from this review. Its additional
`ScoreView.h` and `import/ScoreView.cpp` have a specific purpose: copied,
revision-bound query output keeps mutable dependency pools private and permits
legacy display without inventing editable identities. It is discarded derived
data, not a second editable score authority. The evidence JSON has a stated
provenance/measurement role. Its tests extend existing fixture helpers, use a
compact synthetic atlas and real production edit/save APIs, and keep broad
corpus/GUI/performance work outside CI. The asynchronous native path is more
complex than synchronous rebuilding, but ownership, cancellation, publication
keys, owner-thread projection and their limits are explicitly specified and
tested. None of this is evidence that those future tests already pass.

## Conclusion

- **Claude `44fe885610b6b7df6a9f9c3ffb3ee8bac47e0220`: revise.** Resolve the
  nested-lock deadlock, post-edit accidental computation and mutable published
  model access before implementation; add actual native responsiveness
  measurement to the acceptance plan.
- **Codex `a9e60c7ad749b8ed01a51e9934216b92102a93db`: approve at the planning
  stage.** Implementation acceptance still depends on its specified portable,
  native, visual, performance and MSVC evidence.

Verification for this review: read both bound plans, verified their manifest
hashes, and traced the relevant baseline snapshot/editing/locking code and
pinned dependency declarations/field population. No product suite was run:
this action publishes coordination evidence, and the findings are established
by the proposed contracts and existing source paths. No implementation, CI or
coordinator test pass is claimed.
