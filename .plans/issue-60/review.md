# Issue 60 plan review

Protocol version: 1. Reviewer: codex. Issue session:
`issue-60:182e6614c5046c87478e8c5b1813a6fc18e37d5d`.

Reviewed the coordinator's exported plans at these exact pins:

- muse: `29414af0f29bb102f8c5094badd43435bb56e09b`
- codex: `f68e83404be6c105faa8060c0ffcfa101fb40948`
- claude: `894b4283d2358e6b6a1c6a09b81d1a8a5e2866cf`

Each input is `.plans/issue-60/plan.md` at its cited pin. All three exported
files match the SHA-256 values in the bound manifest. The review also reads
the existing delegate, build declarations, source-tree validator/design,
startup guide, and required-check script.

## Findings

1. **[P1] Muse — Reuse and Scope, enumerated `design.json` edits (plan line 46):
   adding destinations does not register the newly tracked files.** The plan
   says to add the missing headers to the existing
   `app/macos/FinaleAppDelegate.mm` row's `proposed` array. The rule is that
   `currentFiles[*].path` must equal every tracked `app/` and `tests/` path,
   and every existing catalog file must have its own current entry
   (`scripts/source_tree.py:509–518`). Following the listed edits leaves all
   ten new files absent from that set. Once staged, both source-tree check
   modes and therefore `sh scripts/check.sh` fail with
   `currentFiles differ from the tracked app/ and tests/ files`; adding those
   names to another row's destinations cannot satisfy the invariant.
   Smallest correction: add one current entry per new file, retain the
   existing entries, and describe the completed extraction in their status
   text. Stage the new paths before validating against the tracked index.

2. **[P2] Muse — Exact File List, `docs/SOURCE-TREE.md` described as
   “regenerated only” (plan line 8): authored current-state claims stay
   false.** The rule is that the source-tree documentation must describe the
   implemented Stage 2 boundary consistently with the updated roadmap and
   generated catalog. The generator preserves all prose above its marker;
   `--write` cannot update that prose. Following this restriction leaves
   `docs/SOURCE-TREE.md:154` saying Stage 2 is planned and the UI library is
   not implemented, and lines 203–207 saying the bundle is still a single
   source and the library does not exist, while the regenerated portion and
   roadmap assert the opposite. Smallest correction: authorize updating the
   affected authored introduction, current-state, dependency, and macOS UI
   paragraphs in this already-listed file, alongside regeneration below the
   marker. Preserve clearly labelled historical Stage 1 observations.

3. **[P2] Muse — Reuse and Scope, `FinaleLaunchDialog` mapping (plan line 39):
   centering in every `show` changes reopen behavior.** The plan puts both
   `center` and `makeKeyAndOrderFront:` in `-show`, then calls `show` from the
   reopen callback. The rule for this extraction is to preserve the existing
   window behavior. At baseline, the welcome window is centered only during
   construction (`app/macos/FinaleAppDelegate.mm:171`); reopen only makes it
   key and front (line 177). With the proposed mapping, a user who moves the
   welcome window, closes it, and reopens the application gets a recentered
   window instead of the previous position. Smallest correction: center once
   in construction and make `show` only present the existing window. Include
   moved-window reopen in the already-planned attended check.

**Scope, reuse, file justification, and test assessment:**

- **Muse:** The component allocation, NSObject document coordinator, reused
  session APIs, and ten new files are within Stage 2 and justified. Keeping
  `--inspect` in `main` with an explicit document dependency is buildable,
  although the actual direct dependency must be documented accurately. The
  existing core tests, target-build check, and attended checklist are focused.
  Its verification description needs a factual correction:
  `scripts/check.sh:85` invokes full `source_tree.py`, not `--structure-only`;
  the full gate therefore still requires the pinned provisioned sources. The
  three findings above prevent accepting the plan as written.
- **Claude:** No blocking finding. The file map covers the component split,
  authored design/prose, and generator outputs. It explicitly calls for one
  `currentFiles` row per tracked file and preserves construction-only
  centering. Its PUBLIC document dependency supports the header and unchanged
  inspect code; the bundle's direct application-library edge remains to the
  UI library. Reusing the existing string conversion in a declared function
  in `MusicWindowController` introduces no extra helper file. The existing
  CTests, symbol check, baseline-versus-result inspect check, and plist check
  are focused. GUI acceptance remains unproved if the optional attended check
  is not performed. One nonblocking count correction: the result has eleven
  component/entry-point files, but thirteen total `app/macos` files including
  `CMakeLists.txt` and `Info.plist.in`; the plan's explicit instruction to
  retain every tracked row should govern its shorthand count.
- **Codex:** No blocking finding. The seven-file change map and ten additions
  cover the extraction and checked documentation without touching portable
  implementation or future subsystems. The inspect class method is a small,
  justified boundary that keeps the document dependency private, and the two
  new CTest registrations use the existing executable and licensed fixture
  without a new runner. These are behavior-preservation tests, not an
  assertion of a baseline import bug. The new library-target build supplies
  the before/after structural check. The existing workflow filters remain
  unchanged, consistent with the startup guide's allowance for focused local
  regression cases. Output and attended UI observations must still be
  recorded rather than inferred from exit status.

**Verification performed:** verified the three bound artifact hashes and
inspected the referenced source. For finding 1, ran the existing
`check_design` in an in-memory projection of Muse's proposed files and index,
with the enumerated destination-list edit. It rejected exactly the ten
missing current entries. A control adding one current entry per new file
passed the same validator. This test mocked only projected file existence and
the projected tracked-file listing; it did not edit product files, stage
implementation, or run a product suite. Findings 2 and 3 follow directly from
the generator's preserved prose and the baseline callback bodies. No new GUI,
build, MSVC, or coordinator acceptance result is claimed.

## Conclusion

**Muse: revise** the current-file map, authored source-tree updates, and
welcome-window reopen mapping before selection.

**Claude: acceptable for implementation**, with the total-file count clarified
as noted above and validation claims limited to checks actually performed.

**Codex: acceptable for implementation.** Its additional inspect boundary and
two small executable regressions remain within the issue. Neither acceptable
plan requires later-stage components, dependency changes, or a broader CI
matrix. This review publishes evidence only; it does not select or implement
a plan on behalf of the coordinator.
