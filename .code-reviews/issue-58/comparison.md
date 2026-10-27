# Issue 58 implementation comparison (claude)

Bound implementation pins:

| Agent | Commit |
| --- | --- |
| muse | `0ed1b12156cb93aeb7f5ccaaa7ed27e39e8c14a8` |
| claude | `22353a7221e6f23e9421a4f337b12ef8a05d943d` |
| codex | `b7916f141b6b9723b74bc6f989489d5a9972ef04` |

I compared the bound worktrees file by file with `diff`. In each worktree I ran
two focused checks:

- `python3 scripts/source_tree.py --structure-only`, which passed in all three;
- the `check.sh` relative-Markdown-link loop over `README.md` and `docs/*.md`, which found no broken links in any.

I ran no product build or CTest for this comparison. My own
implementation's earlier `sh scripts/check.sh` pass is recorded in its
implementation report, not here.

## Comparison

### Product code is identical

All three pins have byte-identical content in these files:

- `CMakeLists.txt`;
- `app/document/CMakeLists.txt` and `app/macos/CMakeLists.txt`;
- the four moved sources `app/document/MusicDocument.{h,cpp}` and `app/document/import/MusxImport.{h,cpp}`;
- `app/macos/FinaleAppDelegate.mm` and `app/macos/Info.plist.in`;
- `tests/MusicDocumentTests.cpp`, which none of the three changes.

The only code-tree difference is one trailing blank line in claude's
`app/CMakeLists.txt`. All three therefore have the same build, the same tests,
the same names and the same behaviour:

- **Build:** `finalerev-document` and `finalerev-document-tests` are declared in `app/document`, and the `Fluidic` bundle in `app/macos`.
- **Kept identifiers:** CTest names, `FINALEREV_*` options, the `com.gwhizoftv.finalerev` identifier and the `finalerev::integration` namespace are unchanged.
- **Visible strings:** all three change the same four strings to Fluidic.

Every implementation stays within the selected codex plan's file map. None adds a test file, a new abstraction or a stage 2–7 file. All reuse the existing CTests and the source-tree validator. The differences are confined to `docs/` and `docs/source-tree/design.json`.

### Findings

**F1. muse: the published catalog still says the namespace rename belongs to stage 1, which it now records as complete.**

- **Location:** `docs/source-tree/design.json:203` (muse), rendered at `docs/SOURCE-TREE.md:448`.
- **Rule:** once stage 1 is recorded as done, the design data must not describe stage 1 work as still pending. The record and the code must agree on the namespace.
- **Failure:** muse's migration summary for stage 1 (`design.json:1257`) says "Completed in issue 58", and the code keeps `namespace finalerev::integration`. Yet the generated catalog row for `app/document/import/MusxImport.h` still carries the question "The namespace finalerev::integration may become finalerev::document when the file moves; that rename is part of stage 1." A reader of SOURCE-TREE.md cannot tell whether stage 1 is finished or the rename was skipped by mistake. Stage 2's planner may also reopen the move to do the "missing" rename.
- **Comparison:** claude and codex both resolve this. Claude rewrites the question to record the decision; codex empties the question and states the decision in the responsibility.
- **Smallest fix:** replace the question with the decision, then rerun `scripts/source_tree.py --write`.

**F2. muse: rewiring the bundle's design dependency drops the planned bundle-to-UI-library edge.**

- **Location:** `docs/source-tree/design.json:71` (muse): `Fluidic.dependsOn` changed from `["finalerev-macos-ui"]` to `["finalerev-document"]`.
- **Rule:** the `targets` graph is the proposed architecture. SOURCE-TREE's own diagram (`docs/SOURCE-TREE.md:138`, `macexe["Fluidic (main.mm)"] --> macui`) and the "Proposed rules" depend on the bundle consuming `finalerev-macos-ui`. A stage that changes only the current build should not silently drop a planned edge.
- **Failure:**
  - After muse's change, nothing in the target graph depends on `finalerev-macos-ui`, so the generated "Build targets" table contradicts the diagram two screens above it.
  - The validator's platform and cycle checks no longer exercise the bundle → UI library → portable path.
  - Stage 2 must remember to restore an edge that the design used to carry.
- **Comparison:** claude and codex keep the planned edge and explain the current direct link in the responsibility text. Codex also adds a prose note (`docs/SOURCE-TREE.md:145-148`) that the graph is the planned architecture while stage 1 links `Fluidic` to `finalerev-document`. That note is the clearest of the three.
- **Smallest fix:** restore `["finalerev-macos-ui"]` and rely on the responsibility text, as the other two do.

**F3. muse: done work is still shown as pending stage 1 work (minor).**

- **Location:** `docs/source-tree/design.json:1245` (muse), together with stage-1 `change` text on the self-mapped rows at 1246–1251 and 1254.
- **Rule:** the "Current-to-proposed paths" table maps a current file to its future paths. After the split, `app/CMakeLists.txt`'s future is itself.
- **Failure:**
  - The generated table still lists `app/CMakeLists.txt` → `app/CMakeLists.txt`, `app/document/CMakeLists.txt`, `app/macos/CMakeLists.txt` as stage 1 "component extraction", so finished work reads as pending.
  - The moved files are listed as "simple move … stage 1" rows that propose no move.
  - `tests/MusicDocumentTests.cpp` still says "include paths follow stage 1", although no include changed.
- **Comparison:** claude and codex mark these rows retained (stage 0) and give `app/macos/CMakeLists.txt` its stage 2 row.

**F4. claude (own): the macOS CMake responsibility repeats a claim the tree contradicts (minor).**

- **Location:** `docs/source-tree/design.json:671` (claude): "only this folder enables Objective-C++ and Apple frameworks."
- **Rule:** a responsibility marked `existing` must describe the existing file.
- **Failure:** the root `CMakeLists.txt` still calls `enable_language(OBJC OBJCXX)` and builds the Apple-only Foundation toolchain probe. A reader, or a stage 2 implementer, taking the sentence literally would expect that call and the probe to already live in `app/macos/`.
- **Comparison:** codex's wording at the same line is accurate ("Root language setup and the Apple-only toolchain probe remain unchanged in stage 1"). Codex also relabels the macOS prose section "Proposed for Stage 2" (`docs/SOURCE-TREE.md:191-195`), where claude keeps the generic "Proposed." heading.

### Scope and documentation differences that are not defects

- **README title:** muse keeps `# finalerev`. Claude and codex retitle it `# Fluidic` and add one sentence saying the repository keeps its name. The selected plan says to "present Fluidic as the application name", so the retitle fits it better. Muse's choice is defensible because the README describes the repository.
- **ROADMAP:** all three add an application-structure section and the seven stages, with stage 1 done.
  - **Owner milestones:** claude and muse leave the owner's milestone list intact, and claude adds status lines under milestones 1 and 2. Codex edits milestone 1's last sentence and replaces the "future implementation gates" sentence with a longer paragraph that keeps the same meaning. No owner gate is lost in any of the three.
  - **Detail:** codex's per-folder table with current status is the most informative. Muse's version is a compact bullet summary.
- **APP-STARTUP:** codex adds an "Issue 58" identity paragraph and a "Stage 1 validation (issue 58)" results section (`docs/APP-STARTUP.md:19-23`, `260-277`). Those results are agent-reported local runs committed into a product guide. This follows the file's existing evidence style, but it is the largest unrequested documentation addition of the three. Muse and claude record only the source and CMake ownership changes.
- **SOURCE-TREE prose:** codex separates "Observed at the issue-56 baseline" from "Observed after Stage 1" and retitles the page "Application source tree". Claude and muse add one sentence to the baseline paragraph. All three keep the generated section current, as the hermetic check confirms.

### Ranking

1. **codex (`b7916f14`):** same product change as the others, with the most precise design record. It resolves the namespace decision, keeps the planned target graph while explaining the current link, and describes the macOS CMake file accurately. Its only drawback is the extra validation-results section in APP-STARTUP.
2. **claude (`22353a72`):** same product change. It resolves the namespace record and keeps the planned graph, but has F4's inaccurate macOS-folder claim and a thinner explanation of the current direct link.
3. **muse (`0ed1b121`):** same product change, but its design record contradicts itself (F1), drops a planned graph edge (F2) and shows done work as pending (F3).

None of the findings affects the build, tests or behaviour. All three are mergeable products. The choice turns on how accurate the source-tree record is, and codex's is the most accurate.
