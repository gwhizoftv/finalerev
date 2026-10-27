# Issue 60: extract the macOS startup components

Protocol version: 1. Agent: codex. Issue session:
`issue-60:182e6614c5046c87478e8c5b1813a6fc18e37d5d`.
Baseline: `182e6614c5046c87478e8c5b1813a6fc18e37d5d`.

Implement Stage 2 from `docs/ROADMAP.md`: put `FinaleAppDelegate`,
`FCMacDocumentController`, `MusicWindowController`, `FinaleLaunchDialog`, and
`ApplicationMenus` in `finalerev-macos-ui`, with `main.mm` compiled only into
`Fluidic`. Preserve the existing startup application's behavior, including the
direct executable's `--inspect PATH` mode. This is component extraction, not
implementation of the later source-tree features.

## Exact File List to be changed or deleted

Change these seven existing files; delete none:

| Path | Change |
| --- | --- |
| `app/macos/CMakeLists.txt` | Declare the static UI library with the five implementation files, change the bundle source to `main.mm`, specify target dependencies and compilation properties, and register two headless executable smoke tests under `BUILD_TESTING`. |
| `app/macos/FinaleAppDelegate.mm` | Retain lifecycle callbacks and composition of the extracted components; move document operations, window construction, menus, and `main` to their owners. |
| `README.md` | Replace the current Stage 1-only source-layout description with the implemented Stage 2 boundary. |
| `docs/APP-STARTUP.md` | Update source boundaries and recovered-name mapping, document the actual interfaces and verification commands, and record only validation actually performed. Preserve historical Stage 1 evidence. |
| `docs/ROADMAP.md` | Mark Stage 2 implemented and update the current macOS target description; retain later stages as pending. |
| `docs/SOURCE-TREE.md` | Update the authored current-state and dependency descriptions, distinguish current components from future views/services, and regenerate the generated section. |
| `docs/source-tree/design.json` | Mark the UI target and extracted files existing, update their actual responsibilities/dependencies and `currentFiles`, and record Stage 2 completion. |

`scripts/source_tree.py --write` also rewrites its existing TSV inventories and
`docs/source-tree/CROSSWALK.md`. Their content must remain byte-identical: the
extraction does not change catalog path names, Finale citations, dependency
citations, locked repositories, or classification rules. Do not submit changes
to those outputs. An unexpected content change requires investigation; a real
additional file change requires a plan amendment.

## Exact file list to be created

Create these ten product files, all under the existing macOS directory:

| Path | Reason for the new file |
| --- | --- |
| `app/macos/main.mm` | Bundle-only entry point extracted from the delegate translation unit. |
| `app/macos/FinaleAppDelegate.h` | Minimal delegate declaration consumed by the entry point. |
| `app/macos/FCMacDocumentController.h` | Declare Open/New actions, path opening, and the existing inspect operation at the macOS document boundary. |
| `app/macos/FCMacDocumentController.mm` | Own panels, import/error handling, and the retained score-window controller collection formerly in the delegate. |
| `app/macos/MusicWindowController.h` | Declare the score-window controller and its session-taking initializer. |
| `app/macos/MusicWindowController.mm` | Move the existing `ScoreWindow` implementation and rename the class to match the recovered component. |
| `app/macos/FinaleLaunchDialog.h` | Declare the welcome-window controller and its document-action target initializer. |
| `app/macos/FinaleLaunchDialog.mm` | Own the current welcome window's construction and presentation. |
| `app/macos/ApplicationMenus.h` | Declare the small menu-installation interface consumed by the delegate. |
| `app/macos/ApplicationMenus.mm` | Own the existing menu construction and document-action wiring. |

Each pair represents a component expressly requested by the issue and already
catalogued in the source-tree design. No new test source, utility layer,
dependency, resource, or portable subsystem is needed. This planning action
creates only `.plans/issue-60/plan.md`; the ten files above belong to a later
authorized implementation action.

## Reuse and Scope

The baseline `app/macos/FinaleAppDelegate.mm` contains all the code to extract.
Reuse its method bodies, strings, dimensions, selectors, exception handling,
and setup order rather than redesigning the UI. Keep the existing
`app/CMakeLists.txt` Apple guard and `app/document/CMakeLists.txt` document/test
ownership. Root CMake language setup, presets, `Info.plist.in`, portable code,
dependency locks, and the deliberately small CI workflow need no changes.

1. **Score windows.** Rename `ScoreWindow` to `MusicWindowController`, retaining
   `NSWindowController <NSWindowDelegate>`, `initWithDocument:`, the immutable
   `std::shared_ptr<const finalerev::MusicDocument>`, and `windowWillClose:`'s
   reset. Move the existing UTF-8 `text()` conversion and summary construction
   with the window implementation. Preserve title, represented URL, counts,
   diagnostics, starter description, and read-only scrolling text. The header
   can forward-declare the C++ session and include `<memory>`; upstream model
   types do not enter UI interfaces.
2. **Document operations.** Move `showError:`, `showDocument:`, `openPath:`,
   `openDocument:`, and `newDocument:` into `FCMacDocumentController`, together
   with the strongly held mutable array of window controllers. Initialize
   this collection in the controller's initializer. Reuse
   `MusicDocument::open`, `MusicDocument::create`, `Summary`, and all session
   accessors unchanged. Preserve panel filtering for MUSX/FTMX/MUS, Unicode
   filesystem paths, cancel-without-session behavior, exception alerts, and
   independent score windows. Error-text conversion must retain the existing
   invalid-UTF-8 fallback without introducing a shared utility file.
   Use an `NSObject` coordinator for this existing custom session model;
   introducing `NSDocumentController` behavior would require an NSDocument
   adaptation that this issue does not request. Record this bounded choice in
   the design, where an NSDocumentController subclass was only proposed.
3. **Inspect operation.** Move the existing `--inspect` import/output body into
   a narrow class method on `FCMacDocumentController`, such as
   `+ (int)inspectFileAtPath:(const char *)path`. It must call the same document
   API, write the same summary/diagnostics to stdout, write errors to stderr,
   and return 0 or 1 as before. It must not create NSApplication, windows,
   panels, or controller instances. `main.mm` retains the exact `argc == 3`
   argument dispatch and invokes that method before GUI initialization.
   Thus the bundle does not include `MusicDocument.h` or directly link the
   document library just to retain this existing diagnostic mode.
4. **Welcome window.** Move the welcome-window body from
   `applicationDidFinishLaunching:` into `FinaleLaunchDialog`, an
   `NSWindowController`. Inject the document controller as the Open/New action
   target. Preserve the current labels, constraints, dimensions, close policy,
   and re-show behavior. The application delegate retains this controller.
5. **Menus.** Move the construction from `applicationWillFinishLaunching:` into
   `ApplicationMenus`, with a single installation method taking the document
   controller. New and Open explicitly target that controller. Quit, Close,
   Cut, Copy, Paste, and Select All retain their existing responder-chain
   targets and key equivalents. No command bus or editing API is introduced.
6. **Lifecycle and entry point.** Keep launch, activation, reopen, and
   `application:openFiles:` callbacks in `FinaleAppDelegate`. It strongly owns
   the document controller before any file-open callback can arrive, installs
   menus in will-finish-launching, presents the launch dialog in
   did-finish-launching, and forwards each file path and the current reply
   behavior. `main.mm` retains the autorelease pool, activation policy,
   delegate construction, and application run loop. Ensure the delegate stays
   strongly alive for that run loop. Preserve closed-window session release
   and the existing collection policy; unrelated window-registry cleanup is
   outside the extraction.
7. **Build boundary.** Declare `add_library(finalerev-macos-ui STATIC ...)`
   with exactly the five component `.mm` files and
   `add_executable(Fluidic MACOSX_BUNDLE main.mm)`. Both targets retain
   Objective-C++23, required standard/no extensions, ARC, and warnings.
   Publish the macOS include directory and AppKit usage requirement needed
   by the bundle's Objective-C headers. Keep `finalerev-document` and
   UniformTypeIdentifiers private to the UI library; the static library's
   implementation dependencies must still reach the final link through
   CMake. Fluidic's sole direct application-library dependency is the UI
   library. Keep bundle plist and output-directory properties on Fluidic.
   Use direct class references, not runtime string lookup or blanket
   force-loading flags, so normal static-archive linking includes the classes.
8. **Checked documentation.** Reuse `check_design`, `check_structure`,
   `check_regressions`, and `render_page` through the existing source-tree
   tool. Add every new app path to `currentFiles` and mark its existing
   catalog entry `existing`; keep future files `proposed`. Update current
   responsibilities that previously named `MusicDocumentManager`, `MusView`,
   or `NSApplicationMain` to describe what this implementation actually uses.
   Clearly distinguish the target table's future dependency graph from the
   current UI-to-document link. Preserve citations and historical evidence.

Recent-document integration, `MusicDocumentManager`, `MusView`, editing, save,
export, drawing, playback, and Windows UI remain later work. The research
pages in `docs/source-files/` describe the original Finale binary and are not
rewritten to describe our implementation.

## Tests

No product suite is run for publishing this evidence-only plan. The following
are implementation acceptance checks, not claimed results.

**New target boundary.** After configuration,
`cmake --build --preset debug --target finalerev-macos-ui Fluidic --parallel 2`
must succeed. The UI target does not exist at the baseline, so this directly
distinguishes the required extraction. Inspect the generated build rules or
compile database to confirm `main.mm` belongs only to Fluidic and the five
component implementations only to the library; each is compiled with ARC and
the intended standard. This avoids adding a test that merely parses CMake
source spelling.

**Two executable regressions.** Extend the existing
`app/macos/CMakeLists.txt` test registrations under `BUILD_TESTING`; there is no
existing macOS UI test source to extend, and no new runner is necessary:

- `macos-inspect-legacy`: invoke `$<TARGET_FILE:Fluidic> --inspect` with the
  existing `${FINALEREV_DEPENDENCIES}/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus`
  fixture used by `document-core`. Require normal exit zero; inspect its
  captured output for the existing summary and retained-byte count. Do not
  use a passing regex that could override a nonzero exit code.
- `macos-inspect-invalid`: use a configure-generated, plainly invalid text file
  under the macOS binary directory, invoke the same executable with
  `--inspect`, and set `WILL_FAIL TRUE`. Give both tests a short timeout so
  accidentally entering the GUI loop fails instead of hanging. Do not combine
  the negative case with a regex property that overrides the exit-code check.

These preserve existing baseline behavior across the new static-library
boundary; they do not claim to reveal an existing import bug. They fail if the
extraction loses argument dispatch, linkage, error handling, or headless
execution. The new target check is the before/after structural acceptance.

Reuse `tests/MusicDocumentTests.cpp` unchanged: its `require`, `Scratch`,
`container`, `read`, and `rejects` helpers already cover independent new
sessions, synthetic MUSX/Unicode FTMX, source retention, diagnostics, malformed
inputs, and the licensed legacy fixture. No duplicate import tests or new
committed score files are needed.

Focused implementation commands, using the existing provisioned sources:

```sh
cmake --preset debug
cmake --build --preset debug --target finalerev-macos-ui Fluidic finalerev-document-tests finalerev-toolchain-check --parallel 2
ctest --preset debug --no-tests=error -R '^(document-core|native-toolchain|macos-inspect-legacy|macos-inspect-invalid)$'
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --write
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --structure-only
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py
python3 scripts/app-dependencies.py verify
```

Stage the approved new app files before source-tree validation: its
`check_design` compares `currentFiles` with `git ls-files`, including the index.
Regeneration should change only the approved generated portion of
`docs/SOURCE-TREE.md`; compare hashes of the other three generated outputs
before and after. Check relative links in the edited Markdown and inspect the
built plist for unchanged name, identifier, extensions, and executable path.

Perform an attended smoke pass of the built app: welcome Open/New buttons and
File menu shortcuts; Cancel in both dialogs; creating two independent scores;
opening a disposable valid score; an invalid-file alert; closing a score;
closing all visible windows and reopening the app; and a file-open launch
event. Confirm titles, counts, diagnostics, keyboard text editing, and the
absence of a crash or lost action target. Use existing licensed fixtures or
disposable copies, and record unavailable GUI checks as unavailable. The
headless tests cannot establish those UI outcomes.

The frozen issue's required full gate is **`sh scripts/check.sh`**, confirmed
in `start.json`; it already configures, builds, runs CTest, and checks tooling
and source-tree artifacts. In the current local-verification mode let the
product hooks run their mandatory gate instead of manually repeating it
immediately before commit. If a later action assigns coordinator verification,
cite that recorded result instead of rerunning its suite. Preserve
`.github/workflows/core.yml`'s macOS/Windows smoke scope and do not claim an
MSVC result without an actual run. No Swift-archive checks are required.

## Alternatives Rejected

- Keep one implementation file and merely add a target: this would not extract
  the five named responsibilities.
- Introduce NSDocument, a portable document registry, recents, or the future
  rendering/editing interfaces: these are later design work and would change
  behavior and widen the issue.
- Link the bundle directly to the document target for `--inspect`: the existing
  diagnostic can remain behind the document controller, preserving the
  intended bundle-to-UI-to-document dependency.
- Add a generic conversion helper, command dispatcher, GUI framework, or a
  dedicated UI testing framework: the small existing methods, AppKit target
  actions, and CTest executable invocation are sufficient for this extraction.
- Hand-edit generated tables or weaken the source-tree validator: update its
  authored design and run its existing generator/checker instead.

## Risks and Mitigations

- **Ownership and callback timing:** AppKit action targets and the application
  delegate do not provide the entire ownership graph. Construct/retain the
  document controller before launch file callbacks, retain the welcome and
  score controllers, keep the delegate alive during `run`, and retain the
  current session reset on window close. Exercise reopen and independent
  windows during the attended smoke pass.
- **Static archive linkage and language settings:** Moving Objective-C++ into
  a library can lose ARC/standard flags or framework dependencies. Apply
  properties to both targets, use direct class references, build the actual
  bundle, and execute its inspect path through CTest.
- **Accidental command-line changes:** Keep the exact argument condition,
  output, diagnostics, and return codes; inspect before initializing GUI
  state. Test both valid and invalid input with timeouts.
- **Documentation drift:** The checked catalog rejects new files still marked
  proposed and missing `currentFiles` entries. Update authored records in the
  same product change, stage new paths before checking, regenerate, and leave
  future components explicitly proposed. Do not change research citations or
  dependency pins to make validation pass.
- **Validation overstatement:** Existing core tests do not test AppKit
  interaction. Record executable, GUI, hook, and coordinator outcomes
  separately, and leave unavailable outcomes explicit.

## Conclusion

The result is a small static macOS UI library with the five requested
components and a bundle-only entry point. Existing Open/New, window/menu
behavior, headless inspection, portable imports, app identity, and CI scope
are preserved. Seven existing files change and ten specifically justified
macOS files are created; later source-tree features and dependency changes
remain outside this plan.
