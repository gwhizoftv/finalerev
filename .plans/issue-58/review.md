# Issue 58 plan review

Protocol version: 1. Reviewed the coordinator's bound plan files directly and
verified each against its manifest digest:

- Muse: `e9ea279e9b9ab619d65526def9863f0916e0a1e8`, `.plans/issue-58/plan.md`.
- Codex: `336cb2ec247bfcaf6f3fd8cc81041ac977c7c7c9`, `.plans/issue-58/plan.md`.
- Claude: `b05018fe57fbfc34f4633872371f102edd784287`, `.plans/issue-58/plan.md`.

## Findings

1. **[P1] Muse — Exact File List, design.json entry (plan line 26), retains deleted currentFiles paths.**
   The plan explicitly says the four moved files' `currentFiles` entries
   "keep their paths (still tracked)" while deleting the old paths and creating
   `app/document/CMakeLists.txt`. The rule is that `currentFiles` must equal the
   tracked post-move `app/` and `tests/` paths, with every existing catalog file
   represented; `scripts/source_tree.py:510` enforces that invariant. Following
   the plan leaves four deleted paths in the map, omits their four destinations,
   and does not add the new document CMake row. The structural validator and
   required project check fail even after regeneration, because `--write`
   does not repair authored `currentFiles` data. Replace the old rows' paths
   and add a row for every new CMake file; stage the moves and new files before
   running the index-based validation.

   Evidence: an isolated fixture using the existing `check_design` function,
   post-move existing files and a modeled post-move tracked-file list failed
   with `currentFiles differ from the tracked app/ and tests/ files`, naming
   all nine mismatched paths. Updating the four paths and adding the document
   CMake row made that focused check pass.

2. **[P1] Claude — Exact File List, MusicDocument.h move (plan lines 67–72), omits the nested Model namespace changes.**
   The file map says moved-file content changes only as stated, and specifies
   only `namespace finalerev` to `namespace fluidic` for `MusicDocument.h`,
   while moving the adapter to `fluidic::document`. The rule is that the
   adapter's `Loaded::model`, its model declaration and the session's stored
   model must refer to the same declared type. The existing header has
   `namespace integration { class Model; }` at line 9 and
   `std::shared_ptr<const integration::Model> model_` at line 42. Retaining
   these leaves `fluidic::document::Loaded` without a declaration for `Model`
   and prevents compilation; adding only a declaration in the adapter would
   still leave incompatible stored/returned model types. Explicitly include
   the nested forward declaration and `model_` type in the header's changes.

   Evidence: copied the existing session header, session implementation and
   adapter header into a temporary directory and applied precisely the listed
   per-file edits. `c++ -std=c++23 -fsyntax-only` rejected the implementation
   with `unknown type name 'Model'; did you mean 'integration::Model'?`.
   Changing both the forward declaration and member type to `document` made
   the same focused compile pass. No upstream dependency build was needed.

3. **[P2] Muse — Scope decision (plan line 11), creation list and Alternatives Rejected defer part of Stage 1.**
   The plan says `app/macos/CMakeLists.txt` belongs to Stage 2 and therefore
   creates only the document CMake file. The rule is to implement the requested
   Stage 1 source-tree split, whose `design.json:1249` current-to-proposed row
   explicitly assigns both `app/document/CMakeLists.txt` and
   `app/macos/CMakeLists.txt` to stage 1. Following the plan leaves the macOS
   target declarations in the parent and reports Stage 1 completion while one
   of its catalogued split destinations remains unimplemented. Add the macOS
   CMake file to the exact creation map and move the existing bundle block
   there under the parent's Apple guard. This does not require the Stage 2
   UI library or delegate extraction.

4. **[P2] Muse — Tests (plan line 87) rejects the build directory created by its own work order.**
   The plan first builds the baseline into `build/debug`, then requires
   `test -d build/debug/Fluidic.app && test ! -e build/debug/FinaleRev.app`
   after the rename. The rule is that the proposed acceptance check must pass
   for a correct implementation following that work order. The baseline build
   creates `FinaleRev.app`; reconfiguring with a renamed target does not remove
   that obsolete output, and the plan specifies neither a fresh directory nor
   removal. Consequently this check fails despite successfully building
   Fluidic. Inspect the new bundle and executable explicitly, or prescribe a
   fresh build directory for the old-output absence assertion. This is also
   not a check that can pass identically before and after, as its surrounding
   regression-check description claims.

Scope and reuse assessment: all three plans preserve the document/import
algorithms, reuse existing dependency targets, keep the CI-selected CTest
names and avoid introducing feature work from stages 2–7. All appropriately
reuse `tests/MusicDocumentTests.cpp` and the source-tree validator without
adding redundant unit suites. Claude justifies both new CMake files and
lists the additional files required by its broader internal namespace/target
rename; that broader rename is unnecessary for the visible app-name change
and diverges from the issue's literal `finalerev-document` target names.
Muse's narrower target naming is appropriate, but its exact map and work
order have the failures above. Codex covers both CMake destinations, updates
the tracked-path map, preserves the specified document target names and
keeps the namespace and bundle identity stable. Its six new paths are four
moves and two justified build files; no blocking finding was identified.

Validation performed for this review: bound-file digest checks, source and
plan inspection, the isolated catalog-invariant reproduction and the isolated
session syntax compile described above. These are focused investigations of
findings, not a product-suite run or a claim of coordinator/Windows verification.

## Conclusion

Approve Codex plan `336cb2ec247bfcaf6f3fd8cc81041ac977c7c7c9` as the smallest
complete implementation basis. Request revision of Muse plan
`e9ea279e9b9ab619d65526def9863f0916e0a1e8` for findings 1, 3 and 4, and Claude
plan `b05018fe57fbfc34f4633872371f102edd784287` for finding 2. The findings concern
concrete validator, compilation, scope-completion and verification failures;
the required corrections need no new runtime abstraction or dependency.
