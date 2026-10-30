# Issue 66 plan review

Action: `171b742c-4fa8-406a-ba73-4875efd90725`; protocolVersion: 1.

Reviewed the exported bound plans directly:

- Claude: `6a60344cb3b86bad40211014282f2953ce84242f`, `.plans/issue-66/plan.md`.
- Codex: `b1e24fe1a6db16aa28f2fc49d91eee96059e0ac8`, `.plans/issue-66/plan.md`.

Line references below refer to those exported plan files, not proposed product
line numbers. Both file hashes match the coordinator's bound-input manifest.

## Findings

### 1. [P1] Claude exposes mutation outside the controlled command/history boundary

**Plan claim:** “Snapshot, session and mutation boundary,” lines 165–190 and
198–215, makes `DocumentSession::model`, `begin`, `Transaction::records`,
`commit`, and `replay` public. “Shallow const,” lines 239–247, calls the model
accessor internal and relies on review for no const_cast or pool insertion.

**Required rule:** Issue 66 explicitly forbids exposing unrestricted mutation to
callers. Published music, effective changes, history and serialization must
remain consistent; merely avoiding const_cast is insufficient.

**Concrete failure:** At the locked musx pin, a caller can use
`session.model()->getEntries()->get(id)->notes.front()->harmLev = value`.
`Document::getEntries() const` exposes a shared pool, and a const Entry still
contains `shared_ptr<Note>`. This changes published musical data without updating
currentXml, dirty state, history or any notification; an export can then serialize
the previous pitch. Separately, a caller can commit a RecordEditor transaction
without UndoHistory, bypassing NoteEntry's musical validation and creating an
unrecorded musical action. A normal shared_ptr<const Document> is not the promised
read-only boundary, and the public declarations contradict the internal-only claim.

Make the mutation capability/replay private to the history implementation and
expose genuinely read-only musical values or an opaque snapshot view to consumers.
Keep the shallow musx accessor behind that internal capability. Add a compile-time
API check that application callers cannot obtain the mutable nested record path.

### 2. [P1] Claude validates grouped commands against published rather than staged music

**Plan claim:** EditCommand::validate at lines 395–400 accepts
`const DocumentSession&` and explicitly “reads current model only.” Groups keep
staged changes private, while the commit algorithm at lines 218–231 checks
integrity diagnostics, expected fields, links and allocation bounds. The support
table at lines 379–381 rejects overfull measures and incomplete tuplets.

**Required rule:** Every grouped operation must validate against preceding staged
operations, and the completed transaction must satisfy the musical support
boundary before publication. A failed group must leave music/history unchanged.

**Concrete failure:** Begin with an empty 4/4 layer and group two whole-note
insertions. Each published-model validation sees an empty layer and accepts an
individually fitting insertion. The stated final checks can all pass with an
eight-beat layer: the inserted fields and links are correct, IDs are valid, and
musx supports representing overfull measures. Thus the group can commit music
that the plan promises to reject. The reverse problem occurs for multi-step
tuplet redistribution if per-step validation requires the final complete span:
an intentionally incomplete private intermediate state prevents the listed
tuplet gate group from completing.

Use the staged snapshot for per-command validation and specify a final semantic
validation pass for capacity, tuplets and supported reference relationships.
Distinguish local per-step safety from invariants that hold at group commit.
Test the two-whole-note group and the planned completed-tuplet group together.

### 3. [P1] Claude's structural-edit safety checks omit unmodeled incoming references

**Plan claim:** The overview says commands read/validate only musx snapshots.
RecordEditor::removeEntry (line 208) removes the entry and entnum-keyed details;
the attachment boundary (line 383) rejects ties, smart-shape references and lyric
assignments. RecordSplice preserves unknown children/attributes, and commit
acceptance requires no *new* musx integrity errors.

**Required rule:** The issue requires unsupported relationships to fail explicitly
before edits can leave dangling references. Preserving original/unknown bytes
alone does not preserve references after deleting their target.

**Concrete failure:** An imported source can contain an unmodeled record outside
the entry's keyed detail records that references entry 352. The baseline import
already reports or ignores that unmodeled record. Deleting 352 passes the listed
tie/smart-shape/lyric checks; the unknown record is retained verbatim, and the
rebuild need not generate a new diagnostic because musx still does not interpret
it. Saving then preserves a reference to a deleted entry. The stated acceptance
checks cannot establish the claimed safe structural subset for this input.

Define a source-record/reference inventory and a conservative structural-edit
allowlist. Reject an edit when an unknown relationship's dependency on its target
cannot be excluded, including document-wide rejection when its scope is unknown.
Add a negative fixture with a retained unmodeled incoming reference; do not treat
absence of new model diagnostics as proof of safety.

### 4. [P2] Claude promises descriptor-based ZIP support without defining descriptor replacement

**Plan claim:** “Writer,” lines 286–309, accepts data descriptors, copies unchanged
members' descriptors, and replaces score.dat by updating its payload plus
local/central CRC and size fields. The writer test table also lists descriptors
among supported preserved variants.

**Required rule:** Every accepted archive variant must have a fully specified,
internally consistent replacement operation. ZIP descriptor CRC, compressed size
and uncompressed size must describe the replacement member, with the original
flag/signature conventions handled consistently.

**Concrete failure:** For an edited score.dat using a descriptor, following only
the listed header/payload updates either leaves the old descriptor values after
the new payload or omits the descriptor while retaining its flag. A decoder
using central-directory values can still recover the intended XML, so the planned
reimport check does not prove the resulting archive's descriptor is valid. A
consumer that checks or streams the descriptor can reject the supposedly
supported save.

Either reject descriptors in this bounded gate or explicitly regenerate the
modified member's descriptor and validate it independently. Include an actual
pitch/duration edit on a descriptor-based score.dat; copying an untouched
descriptor member is not that test.

### 5. [P2] Claude's selection contract cannot represent the required voice scope

**Plan claim:** Selection::Scope at lines 443–455 contains only part and optional
layer. EntryRef/NoteRef contain document and native IDs; EntryContext at line 485
also has no voice. The support table nevertheless distinguishes voice-1 edits
from supported voice-2 pitch edits, and the test table claims selection coverage.

**Required rule:** Issue 66 requires layer/voice and score/part scope in selection
and explicit musical context for note entry, with isolation tests. Rejecting
voice-2 structural editing does not remove voice-scoped selection requirements.

**Concrete failure:** A range over a layer containing both voice 1 and voice 2
cannot express “select only voice 1.” Membership therefore includes both voices
or has to invent an undocumented default, and a subsequent command cannot
recover the user's intended voice scope from that selection. The proposed tests
omit voice-scoped range membership and would not detect this missing behavior.

Add explicit voice scope to ranges/input context and define membership for both
voices. Keep unsupported voice-2 mutation rejection separate from the ability to
identify and select voice-2 music.

### Scope, reuse, file map and tests

Both plans stay centered on the requested production stack, avoid archived Swift
and dependency edits, reuse DocumentFactory finalization and the existing
import/export logger synchronization, and explicitly add editing-core to CI's
filter. Both justify the production writer files and the separate AppKit test;
neither substitutes a disposable proof editor. Rebuilding the model is a
reasonable candidate strategy, subject to the full writer/Finale gate.

Claude's separate editing executable is reasonable, but the assertion that
MusicDocumentTests *must* be separate from editing tests is not a CMake layering
constraint: a test executable can link both libraries without making the
document library depend on editing. Therefore extracting TestSupport.h is an
optional organization choice rather than a production dependency requirement.
The proposed test cases are otherwise focused on the issue's required contracts;
the five gaps above need corresponding targeted coverage, not a larger matrix.

Codex's bound plan has an explicit internal transaction capability, staged
snapshot validation with final group checks, source-level unknown-reference
rejection, voice-aware contexts and a narrower descriptor-rejecting archive
boundary. Its native working format adds implementation scope, but serves the
required counter persistence and gives edited New documents a real save/reopen
path; the format and additional files are specified rather than delegated to a
future replacement. Its test changes reuse the existing portable test source.
The New-to-MUSX restriction is explicit and does not waive Finale comparison for
the supported imported gate cases. I found no additional blocking defect in that
bound plan on this review. This is plan acceptance, not evidence that its parser,
native format, timing or Finale compatibility has been implemented or verified.

## Conclusion

**Claude plan `6a60344cb3b86bad40211014282f2953ce84242f`: revise.** The mutation
boundary and grouped/structural validation defects can bypass the issue's central
safety contracts. Descriptor handling and voice scope also need settled contracts.

**Codex plan `b1e24fe1a6db16aa28f2fc49d91eee96059e0ac8`: acceptable as the
implementation basis**, with its explicit gate and declared format limits.
Keep all mandatory insertion/deletion, tuplet-duration, part-only, allocator and
preservation comparisons as acceptance requirements; stop and report a failed
gate rather than broaden scope silently.

Verification performed for this review: read both exact exported plans and the
issue, checked both manifest hashes, inspected the relevant locked musx API and
overfull-measure behavior, and validated this review artifact. No product suite,
new implementation test, Finale comparison or coordinator-owned check was run.
