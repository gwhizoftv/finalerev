# Issue 60 plan review

This review covers three plans:

- muse `29414af0f29bb102f8c5094badd43435bb56e09b`
- codex `f68e83404be6c105faa8060c0ffcfa101fb40948`
- claude `894b4283d2358e6b6a1c6a09b81d1a8a5e2866cf`

I read each plan from its bound input file and checked it against:

- the baseline `app/macos/FinaleAppDelegate.mm`;
- `app/macos/CMakeLists.txt`;
- `docs/source-tree/design.json`;
- `scripts/source_tree.py` (`check_design`, lines 456–530, and `render_crosswalk`);
- the prose of `docs/SOURCE-TREE.md`, `docs/ROADMAP.md` and `docs/APP-STARTUP.md`.

No product checks were run. This is an evidence-only review.

All three plans agree on the substance, and these points are sound:

- Five `.h/.mm` component pairs go in a static `finalerev-macos-ui` library, with `main.mm` alone in `Fluidic`.
- `ScoreWindow` is renamed to `MusicWindowController`.
- `FCMacDocumentController` stays a plain `NSObject` rather than an `NSDocumentController` subclass.
- Method bodies move verbatim, and only the New/Open action targets change.
- No `MusicDocumentManager`, `MusView` or later-stage file is added.
- `design.json` is updated, and `--write` regenerates the outputs.

All three stay within the issue, and each new file is one that the issue names and `design.json` already catalogs. They differ in the details below.

## Findings

### muse

**M1 (blocking): Reuse and Scope, `design.json` edits.** The plan says "the `currentFiles` split for `app/macos/FinaleAppDelegate.mm` gains the three headers it omits".

- **Rule.** `check_design` requires `sorted(currentFiles paths) == git ls-files app tests` (`scripts/source_tree.py:509-512`). It also requires every `existing` catalog file to appear as a `currentFiles` *path* (`:516-518`), not only inside another row's `proposed` list.
- **Failure.** The plan only extends the `proposed` list of the single `FinaleAppDelegate.mm` row. Once the ten new files are tracked, `python3 scripts/source_tree.py` fails with `currentFiles differ from the tracked app/ and tests/ files: ['app/macos/ApplicationMenus.h', …, 'app/macos/main.mm']`, and then with `app/macos/main.mm is not in currentFiles`. `check.sh`, and therefore the product commit hook, fails.
- **Also.** The sentence says "three" but lists four headers. The plan never updates the `app/macos/CMakeLists.txt` row (still "stage 2 adds…", stage 2) or the `migration` stage 2 summary.
- **Correction.** Give each of the eleven `app/macos/*` files its own `currentFiles` row at stage 0.

**M2: Exact File List, "`docs/SOURCE-TREE.md` — regenerated only … never hand-edited below its generated marker".**

- **Rule.** The authored prose above the marker must describe the implemented state, and nothing validates it.
- **Failure.** If only the generated section is regenerated, the prose still says, after the change:
  - "Issue 58 implements migration Stage 1 … Later stages remain a design" (lines 9–10);
  - "The delegate has not yet been split" (line 52);
  - "| 2, planned | `main.mm` | `finalerev-macos-ui` (not yet implemented) |" and "Stage 2 will add the UI library to that same file" (lines 153–157);
  - "**Proposed for Stage 2.** … The UI library is not yet implemented" (lines 203–207).

  The prose then contradicts the regenerated Build targets table directly below it.
- **Correction.** Add the SOURCE-TREE prose edits to the changed-file list.

**M3: Reuse and Scope, "target `finalerev-macos-ui` … `dependsOn` reduced to `finalerev-document` … `external` reduced to `AppKit`, `UniformTypeIdentifiers`".**

- **Rule.** SOURCE-TREE's Dependency direction section states that the Build targets table's **Depends on** and **External** columns "describe the planned architecture, not the current CMake link graph". The hand-written mermaid diagram shows `macui --> editing & layout & playback & document`. The `check_design` cycle and platform checks only see edges recorded in `dependsOn`.
- **Failure.** Trimming one target's planned edges does three things:
  - That target's row is the only one that describes current links. Every other row still shows planned ones, such as `finalerev-editing` → `finalerev-document` while editing does not exist.
  - The table disagrees with the mermaid diagram.
  - The validator stops checking that the macOS UI may depend on the planned portable libraries.

  The plan does not edit the prose that defines the convention. It also does not record the actual `Fluidic` → `finalerev-document` link that its own CMake adds. Its "current graph" for the macOS targets is therefore still incomplete.
- **Correction.** Keep the planned `dependsOn`/`external`, and state the current link in the responsibility text, as the existing convention says. Otherwise, change the convention explicitly.

**M4: Reuse and Scope, `FinaleLaunchDialog` "`-show` does the baseline `center` + `makeKeyAndOrderFront:` and the delegate's reopen path calls it".**

- **Rule.** Stage 2 is behaviour-preserving. The baseline reopen path (`FinaleAppDelegate.mm:175-179`) only calls `makeKeyAndOrderFront:`. `center` runs once, at launch (line 171).
- **Failure.** Move the welcome window, close it, then click the Dock icon. The baseline brings the window back where it was left. The plan re-centres it.
- **Correction.** Centre the window once, in the initializer or at launch, and have reopen only order it front.

**M5 (minor): Reuse and Scope, "`text(const std::string&)` … duplicated in the two `.mm` files".**

- **Rule.** The implementation discipline requires reusing existing helpers rather than copying them.
- **Failure.** Two copies of the invalid-UTF-8 fallback can drift. For example, a later change to the fallback string would update one window or alert path but not the other.
- **Correction.** Declare the helper once, in a header that both `.mm` files already import. This is non-blocking.

### codex

**C1: Tests, `macos-inspect-legacy`.** The plan says to "Require normal exit zero; inspect its captured output for the existing summary … Do not use a passing regex that could override a nonzero exit code".

- **Rule.** A test the plan asks for must be implementable as specified within the planned file list. In CTest, the only built-in way to check output is `PASS_REGULAR_EXPRESSION` (or `FAIL_REGULAR_EXPRESSION`). When `PASS_REGULAR_EXPRESSION` is set, the exit code is ignored.
- **Failure.** Taken literally, the requirements are contradictory, and the implementer must break one:
  - Checking output needs the forbidden regex.
  - Checking only the exit code drops "inspect its captured output".
  - Checking both needs a wrapper script, such as a `cmake -P` file. That would be a new file outside the ten listed, so it needs a plan amendment.
- **Correction.** Pick one option. Exit code only, plus `FAIL_REGULAR_EXPRESSION` for the error text, needs no new file.

**C2 (minor, scope): Tests and Exact File List, the two new CTests and `README.md`.**

- **Rule.** Tests should be the fewest that are focused on the change. Both tests pass at the baseline, since `Fluidic --inspect` already works there, as the plan itself concedes.
- **Failure.** None is functional. The tests guard the `--inspect` dispatch that codex itself moves into `+[FCMacDocumentController inspectFileAtPath:]`, so they are needed for that design choice rather than for the issue. The README sentence (lines 56–59) says Stage 1 is complete, which remains true, so editing it is optional.
- **Correction.** None. This is noted for the selection between plans and is acceptable as written.

Everything else in the codex plan is consistent with the validator. In particular, it says the new paths must be staged before `source_tree.py` runs, because `check_design` reads `git ls-files`, which includes the index. It also correctly predicts that the TSVs and `CROSSWALK.md` regenerate byte-identically. `render_crosswalk` shows status only for `dependencyRefs`, and none of the macOS files have any.

### claude

**A1: Tests, "After the `design.json` edit and `python3 scripts/source_tree.py --write`, the hermetic mode and the full `python3 scripts/source_tree.py` must pass".**

- **Rule.** `check_design` compares `currentFiles` with `git ls-files app tests` (`source_tree.py:509`), so untracked new files are invisible to it.
- **Failure.** If the checks run before the ten new files are `git add`-ed, they fail with `currentFiles differ … ['app/macos/ApplicationMenus.h', …]`. An implementer following the plan could misread that as a `design.json` error and delete correct rows.
- **Correction.** Add "stage the new `app/macos` files before running `source_tree.py`", as codex says.

**A2: Exact File List, `design.json` responsibility and `dependsOn` text.**

- **Rule.** The `dependsOn` of an existing catalog entry is rendered as fact in the generated "Entry points and dependencies" column, so it must match the file's actual includes.
- **Failure.** The plan updates `dependsOn` for `main.mm`, `FCMacDocumentController.mm`, `MusicWindowController.mm`, `FinaleLaunchDialog.mm` and `ApplicationMenus.mm`. It leaves two entries stale:
  - `FinaleAppDelegate.mm` keeps `app/document/MusicDocument.h`, which the split delegate no longer includes. It now imports the controller, dialog and menus headers.
  - `MusicWindowController.h` keeps `AppKit` only, although its initializer type requires `MusicDocument.h`.

  The regenerated catalog therefore misstates both files' dependencies.
- **Correction.** List the actual imports for those two entries.

## Conclusion

- **muse: revise.** M1 is blocking: as written, the `currentFiles` change makes `source_tree.py` and therefore `check.sh` fail. M2 leaves SOURCE-TREE prose contradicting the implemented state. M3 breaks the documented planned-graph convention for one target. M4 changes reopen behaviour.
- **codex: acceptable after C1.** C1 is a contradiction in the test specification that an implementer cannot satisfy without an unlisted file. Its added `--inspect` API and the two CTests are justified by its own design choice. They go slightly beyond the smallest extraction, but stay within the issue.
- **claude: acceptable after A1 and A2.** Both are small precision fixes. A1 adds a staging step before validation, and A2 corrects two `dependsOn` lists. The plan has the smallest surface: `main.mm` moves verbatim, there is one shared text helper, and there is no new API or test.

Between the two acceptable plans, I prefer claude's for minimality, with A1 and A2 applied. Codex's is a sound alternative once C1 is resolved. In either case, the implementation should adopt codex's staging instruction and its expectation that the TSVs and `CROSSWALK.md` regenerate byte-identically.
