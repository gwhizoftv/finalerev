# Issue 60 implementation comparison

## Comparison

This compares three implementation pins of the selected Stage 2 plan (claude `894b4283`):

- muse `702c8f7d68555c444ab19562b02f135e43db41b0`
- claude `f8a4900b12d7a94a5e0c82adc03a8674c1f51f4e`
- codex `304c2bae9e1e7bf0385cac6528b7301d245afca7`

I read each pin from its bound worktree. Sources and docs were compared with plain `diff` against the claude worktree. On each worktree I ran only the read-only hermetic check `python3 scripts/source_tree.py --structure-only`, and all three passed. Nothing else was built or run for this comparison. The results below cited for a pin are those recorded in that pin's `docs/APP-STARTUP.md`, not my reruns.

### Shared result

All three pins change the same 16 product paths, all inside the approved map. They implement the selected plan almost identically:

- `finalerev-macos-ui` is a static library of the five component `.mm` files. It links `finalerev-document` and AppKit PUBLIC and UniformTypeIdentifiers PRIVATE.
- `Fluidic` compiles only `main.mm` and links only the UI library.
- `main.mm` is the baseline `main` verbatim, including `--inspect`.
- `FCMacDocumentController` is an `NSObject` that holds the baseline panel, alert and window-array code.
- `ScoreWindow` is renamed `MusicWindowController`, with `FCStringWithUTF8` declared once in its header.
- `FinaleLaunchDialog` is an `NSWindowController` that builds the window through `-[super initWithWindow:]` and centres it only at construction. Reopen only orders the existing window front, so the baseline reopen position is preserved in all three.
- `ApplicationMenus` returns the baseline menu with New and Open targeting the controller.
- The `FinaleAppDelegate.mm` bodies are identical across all three, apart from the order of imports.

All three stay within the issue. None adds a test file, a helper file, a new dependency or later-stage code. All reuse `MusicDocument` and the existing CTests unchanged.

The code differs only as follows:

| Aspect | muse | claude | codex |
| --- | --- | --- | --- |
| `#pragma once` in headers | yes | no (relies on `#import`) | yes |
| Explicit `<exception>`/`<utility>` where used | both | neither | `<utility>` only |
| `FinaleLaunchDialog` stores the controller | strong property, never read | no | no |
| `main.mm` imports AppKit directly | no (via delegate header) | yes | no |

### Findings

**F1. claude `app/macos/FCMacDocumentController.mm:14,22,30,60` and `app/macos/MusicWindowController.mm:16`.**

- **Rule.** A translation unit includes the standard headers for what it names. These files use `std::exception` and `std::move` without including `<exception>` or `<utility>`.
- **Failure.** Both names arrive transitively through `MusicDocument.h` (`<filesystem>`/`<memory>`). A libc++ release that trims transitive includes, as libc++ has done under `_LIBCPP_REMOVE_TRANSITIVE_INCLUDES`, would make both files fail to compile with `no member named 'exception' in namespace 'std'`. Nothing in the issue changes, but the build breaks.
- **Coverage elsewhere.** codex has the same gap for `<exception>` at `FCMacDocumentController.mm:18`. muse includes both.
- **Fix sketch.** A test cannot express this, so the fix is to add `#include <exception>` and `#include <utility>` to the two claude files, and `<exception>` to codex's.
- **Severity.** Low. The current Apple toolchain builds all three pins.

**F2. muse `docs/source-tree/design.json:825` (`app/macos/ApplicationMenus.h`) and the `dependsOn` of `app/macos/ApplicationMenus.mm`.**

- **Rule.** An `existing` catalog entry's responsibility and dependencies are rendered as fact in the generated catalog, so they must match the code.
- **Failure.** The entry still says "dispatch of menu commands to editing and document operations". No editing target exists, and the menu only targets the document controller for New and Open. Its `.mm` entry lists only `ApplicationMenus.h`, although the file imports `FCMacDocumentController.h`.
  - A reader of `docs/SOURCE-TREE.md` is told that menu-to-editing dispatch is implemented.
  - The validator cannot catch this, because the `dependsOn` text is free-form.
- **Correction.** claude and codex both reword the entry and add the controller header.

**F3. muse `docs/SOURCE-TREE.md:219-221` (macOS UI responsibility table).**

- **Rule.** Authored prose that the section header labels "Implemented in Stage 2" must describe the implementation.
- **Failure.**
  - The table still says the entry point consumes nothing ("—"), when `main.mm` uses `MusicDocument` for `--inspect`.
  - It says the application lifecycle consumes `MusicDocument`, when the split delegate includes no document header.
  - It says the document controller consumes `MusicDocumentManager`, which does not exist.
  - It still says "today's `FinaleAppDelegate.mm`".

  This table sits directly under muse's own Stage 2 "implemented" paragraph and contradicts it.
- **Correction.** claude and codex both update these rows.

**F4 (nit). muse and codex `docs/SOURCE-TREE.md:53`.**

- **Rule.** The page should not contradict itself.
- **Failure.** Both keep "The delegate has not yet been split." at the end of the Stage 1 paragraph, and the next paragraph reports the split. The sentence sits under an "Observed after Stage 1" label, so it is historically defensible, but it reads as a present-tense claim.
- **Correction.** claude drops the sentence.

**F5 (nit). muse `docs/source-tree/design.json:1253-1262`.**

- **Rule.** `currentFiles` stage values should be used consistently.
- **Observation.** The extracted files' rows carry `"stage": 2`, while the retained `FinaleAppDelegate.mm`, `CMakeLists.txt` and all Stage 1 rows use `0` for "no further change". The generated Current-to-proposed table therefore shows ten completed files as still awaiting Stage 2. The validator accepts either value.

**F6 (nit). muse `app/macos/FinaleLaunchDialog.mm:5,14`.**

- **Rule.** Do not add unneeded state.
- **Observation.** The dialog stores a strong `documentController` property that is never read. There is no retain cycle, because the controller holds no reference back to the dialog, and button targets are weak in all three pins. The property is redundant but harmless.

### Verification evidence recorded at each pin

Each pin's `docs/APP-STARTUP.md` "Stage 2 validation" section records the following.

| Check | muse | claude | codex |
| --- | --- | --- | --- |
| Debug build, `document-core` + `native-toolchain` | pass | pass | pass (plus optional `document-existing-musx`) |
| Five classes in executable (`nm`) | yes | yes | yes |
| `--inspect` matches baseline | valid fixture | valid and invalid file, exit status too | valid fixture, stdout, stderr and exit |
| Catalog guard fails before / passes after | after only (hermetic) | both, hermetic and full | both, hermetic and full |
| TSVs/CROSSWALK byte-identical | not stated | yes | yes |
| Dependency verify, doc links | not stated | yes | yes |
| GUI | none | unattended launch liveness only | attended Computer Use pass: buttons, both cancels, ⌘N/⌘O/⌘W, new score, error alert, legacy open. Reopen position not verified. |

codex alone has interactive evidence for the action targets and window lifetime. Those are the risks the plan reviews flagged as uncoverable by headless checks.

### Assessment

- **codex:** the strongest pin. Its code matches the plan, apart from the `<exception>` include in F1. Its catalog text is the most precise, for example listing `FCStringWithUTF8` as an entry point. It has the most complete verification record, including the attended GUI pass.
- **claude:** equivalent code and catalog accuracy, but no attended GUI evidence, and F1 applies in full.
- **muse:** the best include hygiene, but F2 and F3 leave stale design and prose claims, and it has the thinnest verification record.

I recommend codex's pin, with the one-line `<exception>` include from F1 as an optional follow-up. No finding blocks any pin functionally.
