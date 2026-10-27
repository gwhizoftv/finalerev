# Issue 56 implementation comparison

## Comparison

Protocol version: 1. Action: `3008d853-604f-4274-b8cd-3779c503e91e`.

Reviewed the coordinator-exported worktrees at these exact product pins:

| Agent | Implementation pin | Catalog entries / targets |
| --- | --- | ---: |
| Muse | `2eb08c17edda432753249ae2fe8febb365097899` | 42 / 7 |
| Claude | `081315a91a6634094b4f835dccb9e83b0b712706` | 79 / 10 |
| Codex | `04a5117d5afe2053cf033d2c81d5f995dc146b9d` | 109 / 9 |

Recommend Claude as the revision base, with the validator corrections below.
It combines a substantial platform file catalog with separate executables,
per-record EnigmaXML evidence, and one authoritative relationship between
catalog citations and crosswalk destinations. This is a selection preference,
not approval of the unchanged pin or a claim that final checks passed.

### Scope, reuse and coverage

All three stay within the selected ten-file product scope supplied by the
action, apart from their separately listed coordination artifacts. They add
design documents, structured inventories and one standard-library validator;
none moves application code, implements a UI, changes dependency pins, adds
a package, or refactors product tests. Each has 644 unique Finale records and
8,256 unique dependency entries. Counts establish inventory coverage, not
semantic correctness of the assignments.

All reuse `source_files` parsing helpers and the existing check/generation
conventions. Claude and Muse reuse `test_score_structure.require`; Codex
also reuses the evaluator's dependency-lock validation. The six new product
files have distinct roles: architecture prose, authored design, two inventories,
a rendered crosswalk and the validator. Proposed application paths are catalog
data, not newly created source files.

All three wire the full `source_tree.py` check into `scripts/check.sh`, so the
normal check compares the dependency inventory with pinned Git trees. They
keep mutations within the new validator rather than adding a test framework
or unrelated application tests. Claude's regression cases exercise
`check_structure`; Codex's exercise `validate`. Some Muse cases instead repeat
the missing-ID, duplicate-ID or reference predicate inside the test, so they
provide weaker protection against removing the corresponding production check.

Claude derives record-level reuse from recovered element-handler addresses
and `XmlNodeName` declarations in pinned musx headers, retaining unmatched
elements as deferred. This supports its 130 `dependency-reuse` dispositions
more directly than Muse's broad Markup filename rule. It still establishes a
read-path relationship, not serialization parity or full recovered behavior.
Claude also checks that crosswalk file destinations equal catalog citations
and verifies declared generated-file markers against pinned blobs.

Codex provides the most detailed native-service catalog, reads ownership
evidence across continuation pages, accounts explicitly for unplaced data,
retains dependency object IDs/modes, and rejects noncanonical paths and
case-insensitive catalog collisions. Its conservative deferred Markup records
avoid unsupported equivalence claims. Those are useful strengths, but the
larger catalog does not by itself demonstrate better mapping accuracy, and
the current-use classification below is factually wrong.

Muse preserves the inventory denominator and explicit unknown dispositions,
but its 264 unknown records include a catch-all explanation with little
record-specific placement analysis. Its platform catalog and target ownership
also need the substantive correction below. The smaller catalog is not an
advantage when required boundaries remain unspecified or contradictory.

### Findings

1. **Muse — P1 — `docs/source-tree/design.json:831`.** A
   `dependency-reuse` disposition must be supported by the pinned dependency's
   actual parser/model coverage. The `markup-read` rule classifies any remaining
   `*Markup.cpp` as covered by musx. Consequently
   `docs/source-tree/finale-crosswalk.tsv:256` claims that
   `MoviePlayerVolumeMarkup.cpp` is covered, although the recovered element is
   `moviePlayerVolume` and no corresponding model/parser was established in
   pinned musx or the legacy reader. The neighboring movie-state exception does
   not cover movie volume. Following this map would treat unsupported movie
   state as an already supplied import capability. The recovered element is
   recorded at `docs/ENIGMAXML-FIELDS.md:282`; pinned source searches for
   `moviePlayerVolume|moviePlayerState` returned no matches in either dependency.
   A focused regression should require this record to remain deferred/unknown
   unless a concrete upstream implementation is cited. Claude and Codex both
   leave this particular record deferred.

2. **Muse — P1 — `docs/source-tree/design.json:58`, `:485`, and `:597`.**
   Each platform needs a separate executable entry target consuming its own UI
   library, and neither UI library may depend on the other. The machine-readable
   design instead makes `finalerev-app` portable with dependencies on both UI
   libraries, and assigns both `Main.mm` and `Main.cpp` to the UI libraries
   themselves. Implementing that target membership leaves no separate platform
   entry targets and conflates the two platform build closures. Moreover,
   `scripts/source_tree.py:308` exempts `finalerev-app` from the portable-edge
   rule and does not reject cross-platform UI edges. An in-memory probe adding
   `finalerev-macos-ui -> finalerev-windows-ui` passed `check_design`. Add a
   regression for that edge and require executable membership for each entry
   file; document the root CMake aggregation separately from link targets.

3. **Claude — P2 — `scripts/source_tree.py:483`.** Catalog paths must be
   canonical, unique on supported platforms, and contained in their target's
   actual directory. Exact-string uniqueness and a raw `startswith` check
   accept paths that violate those rules. In-memory copies of the existing
   proposed document CMake entry, given paths
   `app/document/../macos/Injected.cpp` and `app/document/cmakelists.txt`, each
   passed `check_structure(..., rendered=False)`. The first resolves outside
   the portable target's directory; the second collides with
   `app/document/CMakeLists.txt` on a case-insensitive filesystem. Regeneration
   would merely render those invalid paths. These two cases should fail through
   the production validation path before rendering.

4. **Claude — P2 — `scripts/source_tree.py:500`.** Existing/proposed status
   must distinguish files already present from future files. For every proposed
   entry, `current` defaults to `f["path"]`, so the left side of this condition
   is always true and disk existence is never checked. Relabeling the existing
   `app/macos/Info.plist.in` entry as proposed passed
   `check_structure(..., rendered=False)` in an in-memory probe. The validator
   can therefore bless an incorrect migration/status table and a claim that an
   existing source remains unimplemented. Retain this status mutation as a
   focused regression; it must fail independently of generated-document
   freshness.

5. **Codex — P2 — `docs/source-tree/design.json:3893`.** Dependency inventory
   use must distinguish currently called APIs from proposed future adapters.
   The single `denigma-api` rule marks all `include/denigma/*` paths as
   `use: proposed`, including `include/denigma/formats/enigmaxml.h` at
   `docs/source-tree/dependency-inventory.tsv:90`. But the unchanged
   `app/integration/MusxImport.cpp:9` includes that header and line 89 invokes
   `MusxToEnigmaXmlConverter().convert`. The inventory thus contradicts both
   the running import implementation and its own rule's prose, obscuring which
   integration already exists during migration. A focused assertion should
   require this API to be current while future exporter headers remain
   proposed. Claude already makes that distinction for EnigmaXML and MusicXML.

### Validation and disposition

For this comparison I read the exported implementations, counted unique table
IDs, inspected the existing import caller and recovered movie-element evidence,
searched the two dependency pins for the movie parser names, and ran only the
in-memory boundary/status probes described above. The original inputs to those
probes passed their invoked validators. The mutations were not written to the
worktrees. I did not rerun the full application or dependency suites.

No coordinator verification results are supplied in this action, and no such
result files were available under this clone's `.coord/verification`. Earlier
Codex implementation work ran its full source-tree validator, structure check
and artifact/link checks; that is not evidence that either peer's full checks
passed or that the coordinator's final acceptance suite passed.

Claude is the preferred basis after findings 3 and 4 are corrected and the
coordinator verifies the revised pin. Muse needs the reuse and target-model
corrections before its map can serve as implementation authority. Codex needs
the current-use correction if selected. No unchanged candidate receives an
unconditional approval from this comparison.
