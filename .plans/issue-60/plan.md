# Issue 60 plan: migration Stage 2, extract the macOS UI library

Issue 60 implements Stage 2 of the source-tree migration
([ROADMAP.md](../../docs/ROADMAP.md#source-tree-migration-stages),
[SOURCE-TREE.md](../../docs/SOURCE-TREE.md)). The work extracts
`FinaleAppDelegate`, `FCMacDocumentController`, `MusicWindowController`,
`FinaleLaunchDialog` and `ApplicationMenus` into a new `finalerev-macos-ui`
static library, and leaves only `main.mm` in the `Fluidic` bundle.

Today all of the macOS code is in the single 210-line
`app/macos/FinaleAppDelegate.mm`. Stage 2 is a **component extraction**. Every
method body moves verbatim, or with only the renames and receiver changes listed
below. Visible behaviour, strings, menus, window geometry, the `--inspect`
smoke path, CTest names and CI scope all stay the same.

### Where each part of today's file goes

| Lines in `FinaleAppDelegate.mm` | Today | Destination |
| --- | --- | --- |
| 7–9 | `static NSString *text(const std::string&)` | `MusicWindowController.{h,mm}` as `NSString *FCStringWithUTF8(const std::string&)`, same body. It is declared once, and `FCMacDocumentController.mm` reuses it for error text. |
| 11–62 | `ScoreWindow : NSWindowController <NSWindowDelegate>` | `MusicWindowController.{h,mm}`. The class is renamed `MusicWindowController`, and `-initWithDocument:` and `-windowWillClose:` keep their bodies. The `_document` ivar moves to the `@implementation` block, so the header exposes only the initializer. |
| 72–121, 124 | delegate `showError:`, `showDocument:`, `openPath:`, `openDocument:`, `newDocument:` and the `documents` array (created in `-init`) | `FCMacDocumentController.{h,mm}`, with the same bodies. `ScoreWindow` becomes `MusicWindowController`, and `text(` becomes `FCStringWithUTF8(`. |
| 125–149 | menu construction in `applicationWillFinishLaunching:` | `ApplicationMenus.{h,mm}`: `+ (NSMenu *)mainMenuWithDocumentController:(FCMacDocumentController *)controller`. The body is unchanged except that the New and Open items target `controller` instead of `self`. |
| 153–171 | welcome window construction in `applicationDidFinishLaunching:` | `FinaleLaunchDialog.{h,mm}`: `FinaleLaunchDialog : NSWindowController`, `- (instancetype)initWithDocumentController:(FCMacDocumentController *)controller`. It builds the same window (460×260, same style mask, `releasedWhenClosed = NO`, same title, labels, buttons and stack constraints, then `center`). The two buttons target `controller`. |
| 64–71, 122–123, 150–152, 172–184 | delegate interface and lifecycle callbacks | `FinaleAppDelegate.{h,mm}`. The header declares `@interface FinaleAppDelegate : NSObject <NSApplicationDelegate> @end`. A class extension in the `.mm` holds strong `documentController` and `launchDialog` properties. The callbacks are listed after this table. |
| 186–210 | `main` with `--inspect` | `main.mm`, verbatim. It imports `FinaleAppDelegate.h` and includes `MusicDocument.h`, `<iostream>` and `<string_view>`. |

The delegate's lifecycle callbacks after the extraction:

- `applicationWillFinishLaunching:` creates the `FCMacDocumentController` and sets `NSApp.mainMenu = [ApplicationMenus mainMenuWithDocumentController:…]`.
- `applicationDidFinishLaunching:` creates the `FinaleLaunchDialog` and calls `[dialog.window makeKeyAndOrderFront:self]`, then `[NSApp activateIgnoringOtherApps:YES]`.
- `applicationShouldHandleReopen:hasVisibleWindows:` makes `launchDialog.window` key and front when no window is visible, and returns YES.
- `application:openFiles:` calls `[documentController openPath:]` for each path, then replies success.

`FCMacDocumentController.h` declares these methods, all of which exist today:

- `- (void)openDocument:(id)sender`
- `- (void)newDocument:(id)sender`
- `- (void)openPath:(NSString *)path`

`showDocument:` and `showError:` stay private to the `.mm`.

## Exact File List to be changed or deleted

Product sources and build:

- `app/macos/FinaleAppDelegate.mm`: reduced to the delegate class extension and its four callbacks, as described above. It imports `FinaleAppDelegate.h`, `FCMacDocumentController.h`, `FinaleLaunchDialog.h` and `ApplicationMenus.h`, and no longer contains `main`, `ScoreWindow`, `text()`, the panels or the menu and window construction.
- `app/macos/CMakeLists.txt`:
  - Keep the two `find_library` calls.
  - Add `add_library(finalerev-macos-ui STATIC FinaleAppDelegate.mm FCMacDocumentController.mm MusicWindowController.mm FinaleLaunchDialog.mm ApplicationMenus.mm)`.
  - Give the library a PUBLIC include directory `${CMAKE_CURRENT_SOURCE_DIR}`.
  - Give it the same `OBJCXX_STANDARD 23` / `OBJCXX_STANDARD_REQUIRED YES` / `OBJCXX_EXTENSIONS NO` properties and the PRIVATE `-fobjc-arc -Wall -Wextra` options.
  - Link it PUBLIC with `finalerev-document` and AppKit, because its headers expose `finalerev::MusicDocument` and AppKit types, and PRIVATE with UniformTypeIdentifiers (only `FCMacDocumentController.mm` uses `UTType`).
  - Change `Fluidic` to `add_executable(Fluidic MACOSX_BUNDLE main.mm)` with unchanged properties and options, and change its links to `target_link_libraries(Fluidic PRIVATE finalerev-macos-ui)`.

Design data, which `scripts/source_tree.py` requires to match the tree. All edits go to `docs/source-tree/design.json`:

- **Targets.** Set `finalerev-macos-ui` to `status: existing`. Its responsibility records what Stage 2 implemented: application lifecycle, document controller, score windows, welcome window and menus. The score view, dialogs, drawing, fonts, printing and Audio Unit playback remain proposed. `dependsOn` and `external` stay the planned architecture, as the Dependency direction section already states for that column. The `Fluidic` responsibility becomes "Bundle entry point: compiles main.mm and links finalerev-macos-ui (stage 2)."
- **Catalog entries set to `status: existing`.** `app/macos/main.mm`, `FinaleAppDelegate.h`, `FCMacDocumentController.{h,mm}`, `MusicWindowController.{h,mm}`, `FinaleLaunchDialog.{h,mm}` and `ApplicationMenus.{h,mm}`. Their `finaleRefs` stay unchanged, so the crosswalk citations do not move.
- **Responsibility and `dependsOn` text** for the existing entries above now describes the actual code:
  - `main.mm`: "NSApplication entry point and the `--inspect` smoke path, extracted from FinaleAppDelegate.mm". It depends on `app/macos/FinaleAppDelegate.h` and `app/document/MusicDocument.h`.
  - `FinaleAppDelegate.mm`: drop "Today the file also holds…".
  - `FCMacDocumentController.h`: "Document controller interface: Open/New actions and file opening". It is an NSObject subclass; NSDocumentController and recent documents wait for NSDocument-backed saving.
  - `FCMacDocumentController.mm`: Open/New panels, error alerts and score-window ownership over `MusicDocument`. The `MusicDocumentManager` bridge waits for that registry. It depends on `app/document/MusicDocument.h`, `app/macos/MusicWindowController.h` and UniformTypeIdentifiers.
  - `MusicWindowController.mm`: score window lifetime and title, showing the session summary as text until `MusView` exists. It depends on `app/document/MusicDocument.h`.
  - `FinaleLaunchDialog.mm` and `ApplicationMenus.mm`: depend on `app/macos/FCMacDocumentController.h`.
  - `app/macos/CMakeLists.txt`: declares finalerev-macos-ui and the Fluidic bundle.
- **`currentFiles`.** Replace the `app/macos/FinaleAppDelegate.mm` stage 2 row and the `app/macos/CMakeLists.txt` stage 2 row with one stage 0 row per tracked file: "retained after stage 2 extraction" or "extracted from FinaleAppDelegate.mm in stage 2". The rows cover all eleven `app/macos/*` paths, so the list equals `git ls-files app tests` again.
- **`migration`.** The stage 2 summary starts "Completed in issue 60:", as stage 1 does.

Generated files, written only by `python3 scripts/source_tree.py --write` and never edited by hand:

- `docs/source-tree/finale-crosswalk.tsv`
- `docs/source-tree/dependency-inventory.tsv`
- `docs/source-tree/CROSSWALK.md`
- the generated section of `docs/SOURCE-TREE.md`

Only status, responsibility, dependency and `currentFiles` text should change. If `--write` changes anything else, investigate it instead of committing it.

Prose docs:

- `docs/SOURCE-TREE.md`, above the generated marker:
  - The opening paragraph says that issue 60 implements Stage 2.
  - Add an "Observed after Stage 2 (issue 60)" paragraph: eleven `app/macos` files, the `finalerev-macos-ui` and `Fluidic` targets, and the delegate split.
  - In the Dependency direction table, record Stage 2 as implemented: `main.mm` → `finalerev-macos-ui`, which links `finalerev-document`. Replace "Stage 2 will add the UI library to that same file".
  - "Proposed for Stage 2" in the macOS UI section becomes "Implemented in Stage 2" for the five components and `main.mm`. The remaining rows of that table stay proposed.
- `docs/ROADMAP.md`:
  - Application-structure row for `app/macos/`: `Fluidic` + `finalerev-macos-ui`, with Stage 2 implemented.
  - Migration stage 2 row: "**Implemented in issue 60.** …".
  - The "Stage 1 reorganizes that existing layer" sentence gains that Stage 2 likewise adds no capability.
- `docs/APP-STARTUP.md`:
  - The source-boundaries bullets for `app/macos` list `main.mm` and the five components, and drop "The delegate remains a single source file until Stage 2".
  - The Finale-naming table gains rows for `FCMacDocumentController` (range 020), `MusicWindowController` (013), `FinaleLaunchDialog` (471, an AppKit `.mm` for Finale's portable `.cpp`), `ApplicationMenus` (055/019) and `main.mm` (no counterpart). The `FinaleAppDelegate` row drops "also contains main, menus…".
  - The paragraph "The Mac file currently also covers parts of … These remain together until…" is replaced by one sentence: the names map responsibilities and do not recover implementations.
  - Add a short "Stage 2 validation (issue 60)" section, modelled on Stage 1's, that records only the checks actually run.

Not changed:

- `app/macos/Info.plist.in`
- `app/document/**`, `tests/**` and the root `CMakeLists.txt`
- `cmake/**`, `.github/workflows/core.yml`, `CMakePresets.json`
- all of `scripts/`, including `source_tree.py`, `check.sh` and the `githooks/` tree
- README, SETUP and the research and evidence pages

## Exact file list to be created

Each new file is a catalogued Stage 2 path in `design.json`:

- `app/macos/main.mm`: `main`, moved verbatim.
- `app/macos/FinaleAppDelegate.h`: the delegate interface that `main.mm` needs.
- `app/macos/FCMacDocumentController.h` and `app/macos/FCMacDocumentController.mm`: the Open/New/openPath actions, the score-window array, and the error and show helpers moved from the delegate.
- `app/macos/MusicWindowController.h` and `app/macos/MusicWindowController.mm`: `ScoreWindow` renamed, plus the `FCStringWithUTF8` helper, formerly `text()`.
- `app/macos/FinaleLaunchDialog.h` and `app/macos/FinaleLaunchDialog.mm`: the welcome window.
- `app/macos/ApplicationMenus.h` and `app/macos/ApplicationMenus.mm`: main-menu construction.
- `.plans/issue-60/plan.md`: this plan, a coordination artifact.

No other file, folder, target, abstraction or dependency is created.

## Reuse and Scope

Reused unchanged:

- **Code.** Every Objective-C++ body in `app/macos/FinaleAppDelegate.mm` is reused as listed in the mapping table. That covers the window, panel, alert and menu code, `text()`, the `--inspect` routine and the `NSApplication` run loop setup. `finalerev::MusicDocument::open`, `create`, `summary`, `diagnostics`, `title`, `sourcePath`, `isNew` and `originalBytes` (`app/document/MusicDocument.h`) are consumed exactly as today. No portable API changes.
- **Build settings.** The existing `find_library` lookups, OBJCXX standard properties, ARC and warning options, `MACOSX_BUNDLE_INFO_PLIST` and `RUNTIME_OUTPUT_DIRECTORY` are reused, so the output stays `build/<preset>/Fluidic.app` with the same plist.
- **Validator and generator.** `scripts/source_tree.py` is reused without modification. `check_design` already enforces that existing catalog files exist, that proposed ones do not, and that `currentFiles` equals the tracked `app/` and `tests/` files. `--write` regenerates the tables and page.
- **Tests.** `tests/MusicDocumentTests.cpp` and the CTests `document-core` and `native-toolchain`, plus `scripts/check.sh`, are reused as the regression suite.

Each new file is justified, and none is speculative:

- The five component pairs and `main.mm` are exactly the files the issue names and `design.json` catalogs for Stage 2.
- Each `.h` exists because another file in the split must see the class: `main.mm` needs the delegate; the delegate needs the controller, dialog and menus; the dialog, menus and controller need the controller or window types.
- `FinaleAppDelegate.h` replaces the delegate interface that today sits in the `.mm`.

Scope limits:

- No `MusView`, `CoreTextFontMetrics`, `ScorePrinting`, `AudioUnitPlaybackBackend` or dialogs.
- No `MusicDocumentManager`, recent documents or NSDocument adoption.
- No editing, layout or playback dependency is linked, because those targets do not exist.
- No new strings or menu items, no plist change and no CI change.
- Existing behaviour that is out of scope stays as it is. For example, closed score-window controllers stay in the array, as they do today in the delegate.

## Tests

No new test case. Stage 2 preserves behaviour, so no behavioural test can fail before the change and pass after it. Adding one would only restate the old behaviour. The checks below are the guard. They are reported only if actually run.

- **Fail before, pass after: catalog guard.** With the new files on disk but `design.json` not yet updated, `python3 scripts/source_tree.py --structure-only` must fail with `Proposed path app/macos/main.mm exists on disk`, and then with `currentFiles differ…`. After the `design.json` edit and `python3 scripts/source_tree.py --write`, the hermetic mode and the full `python3 scripts/source_tree.py` must pass. That includes the ten corruption self-tests and the comparison with the pinned trees.
- **Build and existing tests.** `cmake --preset debug`, then `cmake --build --preset debug`, then `ctest --preset debug --no-tests=error`. The build must produce `finalerev-macos-ui`, `Fluidic`, `finalerev-document-tests` and `finalerev-toolchain-check`, and `document-core` and `native-toolchain` must pass unchanged.
- **Focused link and behaviour checks while developing:**
  - Static-library Objective-C linkage: `nm -U build/debug/Fluidic.app/Contents/MacOS/Fluidic | grep -E 'OBJC_CLASS_\$_(FinaleAppDelegate|FCMacDocumentController|MusicWindowController|FinaleLaunchDialog|ApplicationMenus)$'` lists all five classes as defined in the bundle executable.
  - Entry point unchanged: `build/debug/Fluidic.app/Contents/MacOS/Fluidic --inspect "$FINALEREV_DEPENDENCIES/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus"` gives output and exit status identical to a run captured from the baseline build before the edit. This is the same licensed fixture that `document-core` uses.
  - Bundle unchanged: `plutil -extract CFBundleName raw` and `plutil -extract CFBundleIdentifier raw` on `build/debug/Fluidic.app/Contents/Info.plist` still print `Fluidic` and `com.gwhizoftv.finalerev`.
  - Extraction complete: `git grep -nE 'ScoreWindow|int main|NSOpenPanel|NSStackView|addItemWithTitle' -- app/macos/FinaleAppDelegate.mm` returns nothing.
- **Required check.** `sh scripts/check.sh`. The product commit hook owns it, so it is not duplicated by hand just before committing. It covers the Markdown link check over the three edited guides, the full `source_tree.py` mode, and the native build and CTest. No GUI automation is added, per the CI-scope direction and check.sh's rule not to drive the desktop. An attended launch is optional, and its result is reported only if it was done.

## Alternatives Rejected

- **Make `FCMacDocumentController` an `NSDocumentController` subclass**, as `design.json` currently describes it. Rejected for Stage 2. There is no `NSDocument` class, and `MusicDocument` is a portable C++ session. The first `NSDocumentController` instance becomes AppKit's shared controller, which also takes over untitled-document, reopen and recent-document handling. Its superclass state would go unused, and the extraction would change behaviour. An NSObject keeps today's behaviour, and the catalog text records when the superclass becomes warranted.
- **A separate text-conversion helper file** (for example `app/macos/TextConversion.h`). Rejected: it is not in the catalogued tree, and the issue names only the five components. Duplicating the one-line `text()` static in two files was also rejected. It is declared once in `MusicWindowController.h`, which `FCMacDocumentController.mm` already imports.
- **Moving `--inspect` into the UI library**, so that `main.mm` would not include `MusicDocument.h`. Rejected: that would add a new API for a path that never touches AppKit UI. `main` moves verbatim, and the PUBLIC `finalerev-document` link that the headers already need supplies the include.
- **Keeping `Fluidic` linked directly to `finalerev-document` and AppKit.** Rejected: the design's Stage 2 edge is `Fluidic` → `finalerev-macos-ui` only, and the PUBLIC links carry what `main.mm` uses.
- **A shared or object library, or `-ObjC` / `-force_load` link flags.** Rejected as unnecessary. Every class is reached through a direct symbol reference from `main` → `FinaleAppDelegate` → controller, dialog and menus. No categories or runtime-only lookups are introduced. The `nm` check confirms the linkage.
- **A new CTest or GUI test for the split.** Rejected: `--inspect` already passes before the change, and GUI automation is out of the agreed CI scope. The catalog guard and the focused checks above cover the change.
- **Combining later stages** (MusView, menus dispatching edit commands, ScoreExport). Rejected: out of scope for issue 60.

## Risks and Mitigations

- **Behaviour drift during the move.** A reordered call such as `center` or `makeKeyAndOrderFront`, or a changed action target, could alter the UI. Mitigation: bodies move verbatim, and only the listed receivers change (`self` becomes `controller` for New and Open). Reviewers can diff the moved blocks line for line against `FinaleAppDelegate.mm` at the baseline `182e661`.
- **Object lifetime.** `NSControl` and `NSMenuItem` targets are weak, and `NSApp.delegate` is not retained. Mitigation: `main` keeps its local strong delegate, as today. The delegate holds the controller and dialog strongly for the app's lifetime, and the controller holds its window controllers, as the delegate did.
- **Static-library dead stripping of Objective-C classes.** Mitigation: there are no categories, and each class is referenced directly by symbol. The `nm` check verifies that all five classes are in the executable.
- **Header exposure.** `MusicWindowController.h` exposes `std::shared_ptr<const finalerev::MusicDocument>`. Mitigation: the PUBLIC `finalerev-document` link makes that legitimate. Upstream libraries stay PRIVATE to `finalerev-document`, so no musx, Denigma or reader header becomes visible.
- **Validator self-tests.** `check_regressions` selects an existing target folder with proposed files (still `app/document`, and now also `app/macos`), an existing file without `currentPath`, and a proposed `CMakeLists.txt` (`app/editing`). All still exist after the update. The full run confirms that every corruption still fails with its own message.
- **Generator drift.** `--write` needs the provisioned pinned sources under `$FINALEREV_TOOLS/app-dependencies`. Mitigation: any regenerated change outside the macOS status and text rows stops the commit for investigation.
- **Windows CI.** `app/macos` is added only under `APPLE`, and the MSVC job builds only the document targets and `document-core`. Neither changes.

## Conclusion

Split `app/macos/FinaleAppDelegate.mm` into the six catalogued components:

- `main.mm`
- `FinaleAppDelegate`
- `FCMacDocumentController` (NSObject)
- `MusicWindowController` (renamed from `ScoreWindow`)
- `FinaleLaunchDialog`
- `ApplicationMenus`

Then:

1. Declare `finalerev-macos-ui` as a static library in `app/macos/CMakeLists.txt`. Link it PUBLIC with `finalerev-document` and AppKit, and PRIVATE with UniformTypeIdentifiers.
2. Reduce `Fluidic` to `main.mm` linked to that library.
3. Mark the Stage 2 targets and files as existing in `design.json`, with accurate responsibilities and `currentFiles`.
4. Regenerate the source-tree tables and page with `python3 scripts/source_tree.py --write`.
5. Update ROADMAP, SOURCE-TREE prose and APP-STARTUP to record Stage 2 as implemented.

Behaviour, strings, the bundle, CTest names and CI scope stay unchanged. `source_tree.py`, the native build and CTest, the focused `nm` / `--inspect` / `plutil` checks, and `sh scripts/check.sh` verify the change.
