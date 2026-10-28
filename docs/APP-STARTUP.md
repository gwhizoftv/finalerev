# Native Open/New startup application (issue 49)

The macOS application, Fluidic, opens Finale MUSX, FTMX and legacy MUS into an immutable
in-memory document. Its summary comes from musxdom's loaded records: score
staff IDs (excluding the floating staff), score measure IDs and raw entry IDs.
Linked-part measure overrides are not counted as extra score measures. A new
document constructs one staff (ID 1), treble clef, C major, 4/4 and one empty
measure (ID 1), with an optional session title. No stock score is copied.

Original container bytes, extracted XML for MUSX/FTMX, the model and diagnostics
live with the session. Import uses retained memory, not a second filesystem
read. Legacy input keeps its original bytes and available reader diagnostics;
the reader does not provide original EnigmaXML for a legacy binary. Successful
import is not a claim that every feature is understood. The UI presents that
limit and the diagnostics. No save, editor, engraving or playback is provided.

## Localization validation (issue 62)

On 2026-10-28, the Debug configure/build and focused
`ctest --preset debug --no-tests=error -R '^document-core$'` passed. The existing
test now checks all 39 IDs in English, Spanish and Italian for completeness,
UTF-8 validity and placeholder parity, preferred-language matching/fallback,
Japanese/Chinese/supplementary-character argument preservation, and localized
core titles/errors. The initial sandboxed configure could not write mx's declared
generated `PathRoot.h`; the authorized configure retry succeeded, and
`python3 scripts/app-dependencies.py verify` passed after the build.

Source-tree regeneration preserved `CROSSWALK.md` and both TSV inventories byte
for byte, and `python3 scripts/source_tree.py --structure-only` passed. `plutil
-lint` accepted the built bundle plist and both localized document-kind tables;
the built bundle declares `en`, `es` and `it` with development region `en`.
The licensed `F2000-empty.mus` `--inspect` exit code, stdout and stderr exactly
matched the pre-change binary, including its English import notice.

Interactive Computer Use checks launched this build with process-only
`-AppleLanguages '(es)'`, `'(it)'` and `'(ja)'` arguments. Spanish and Italian
menus, welcome text, New instructions/buttons/accessibility labels and Open
panels were translated. The welcome windows fit their current text. Creating
the title `楽譜 中文 𝄞` in Spanish preserved and displayed it; creating an unnamed
score in Italian produced `Senza titolo` and an Italian summary. The Japanese
language preference displayed the English fallback. Disposable windows were
closed and the test instances quit; no persistent language preference was
changed. Pasted Unicode input was checked, not an IME composition sequence.

These are local macOS results, not new MSVC or coordinator acceptance results.
The existing Windows CI job includes the portable localization checks through
`document-core`. Initial translation review and the other limits are recorded in
[LOCALIZATION.md](LOCALIZATION.md).

## Source boundaries

Issue 58 names the app Fluidic and completes the Stage 1 document move.
Issue 60 completes the Stage 2 macOS UI extraction. The
repository, `FINALEREV_*` configuration and bundle identifier
`com.gwhizoftv.finalerev` keep their existing identities. The internal adapter
namespace remains `finalerev::integration`; this is a settled Stage 1 choice.

- `app/document/MusicDocument.{h,cpp}` owns session identity, title, read-only input and
  the public portable boundary. No platform types or upstream headers are public.
- `app/document/import/MusxImport.{h,cpp}` confines the pinned parser/reader APIs,
  starter construction and summary extraction. Global musxdom logger capture
  is serialized and restored after both success and failure.
- `app/localization/` owns the shared English, Spanish and Italian UTF-8 text
  catalogs, language matching and positional formatting. The macOS delegate
  selects the bundle's preferred language before creating menus. `FCText` uses
  the existing UTF-8 bridge, and `Info.plist.in` plus the `.lproj/InfoPlist.strings`
  resources declare the supported languages and localize document-kind metadata.
  The [localization requirements](LOCALIZATION.md) govern new user-visible text.
- `app/macos/main.mm` owns the application entry point and `--inspect` path.
  `FinaleAppDelegate` handles lifecycle callbacks; `FCMacDocumentController`
  owns native panels and score-window controllers; `MusicWindowController`
  displays the session summary; `FinaleLaunchDialog` builds the welcome
  window; and `ApplicationMenus` builds the menus. Cancel creates no session.
  The document controller is an NSObject over the existing portable session,
  and `Info.plist.in` retains the bundle identity and document types.
- `app/CMakeLists.txt` adds the document and Apple-only macOS directories.
  `app/document/CMakeLists.txt` owns `finalerev-document` and
  `finalerev-document-tests`; `app/macos/CMakeLists.txt` owns the static
  `finalerev-macos-ui` library and the Fluidic bundle. The bundle directly
  links only that library, whose public document and AppKit dependencies
  supply its headers and the inspection path. UniformTypeIdentifiers stays
  private to the UI library.
- `tests/MusicDocumentTests.cpp` exercises the same layer headlessly with synthetic
  MUSX/FTMX, the licensed legacy fixture, source retention, invalid inputs and
  starter defaults/identities. An optional existing issue-12 fixture checks 341
  entries and entry 129 against the retained evaluation evidence.
- `cmake/AppDependencies.cmake`, `cmake/dependencies.json` and
  `scripts/app-dependencies.py` select, provision and verify dependency sources.
  `scripts/test_app_dependencies.py` checks ownership/provisioning safeguards.
- `.github/workflows/core.yml` builds and tests the same core on Apple Clang
  and MSVC. The historical issue-46 manifest, harness and evidence are unchanged.

### Finale source naming

Use recovered Finale component names when our source has corresponding
responsibilities, and keep its class name consistent with the filename. Use
`.cpp` for portable C++ and `.mm` for Objective-C++; the directory boundaries
remain ours. Keep descriptive names for integration adapters specific to our
chosen libraries. Extend this mapping as functionality is implemented.

| Our source | Recovered Finale reference | Current correspondence |
| --- | --- | --- |
| `app/document/MusicDocument.{h,cpp}` | [MusicDocument.mm](source-files/063-MusicDocument.mm.md) | Partial: owns the in-memory score session and Open/New operations. Our class is portable C++; Finale's Objective-C++ document also has window, save, undo and printing methods. |
| `app/macos/FinaleAppDelegate.{h,mm}` | [FinaleAppDelegate.mm](source-files/048-FinaleAppDelegate.mm.md) | Application launch, reopen and file-open callbacks. |
| `app/macos/FCMacDocumentController.{h,mm}` | [FCMacDocumentController.mm](source-files/020-FCMacDocumentController.mm.md) | Open/New panels, error alerts and score-window ownership; NSObject over the portable session. |
| `app/macos/MusicWindowController.{h,mm}` | [MusicWindowController.mm](source-files/013-MusicWindowController.mm.md) | Read-only summary windows and their session lifetime. |
| `app/macos/FinaleLaunchDialog.{h,mm}` | [FinaleLaunchDialog.cpp](source-files/471-FinaleLaunchDialog.cpp.md) | AppKit welcome window; our `.mm` replaces the corresponding role of Finale's portable dialog. |
| `app/macos/ApplicationMenus.{h,mm}` | [MenuUtilities.cpp](source-files/055-MenuUtilities.cpp.md), [DOMENUCOMMAND.CPP](source-files/019-DOMENUCOMMAND.CPP.md) | App, File and Edit menus with native target/action dispatch. |
| `app/macos/main.mm` | No direct counterpart | Bundle entry point and unchanged direct-binary inspection. |
| `app/document/import/MusxImport.{h,cpp}` | No direct counterpart | Adapter for Denigma, musxdom and the legacy reader; retains its integration-specific name. |

Matching names indicate responsibility mappings, not recovered implementations or
complete feature coverage. The original directory tree is not established by
the [source-file analysis](SOURCE-FILES.md#limits). The
[proposed source tree](SOURCE-TREE.md) gives the complete planned map,
including where each of these files moves.

## Private repository inventory

All six are independent private copies, not GitHub-network forks. Each has
`finalerev` as its default/development branch at the evaluated commit below.
Original branches/tags and complete reachable upstream history are retained.
Source notices and vendored data remain in their upstream locations. Imported
upstream Actions are disabled so their release/documentation workflows do not
run as application workflows.

| Private repository | Upstream | Initial commit |
| --- | --- | --- |
| [finalerev-denigma](https://github.com/gwhizoftv/finalerev-denigma) | openmusx/denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| [finalerev-musxdom](https://github.com/gwhizoftv/finalerev-musxdom) | openmusx/musxdom | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| [finalerev-finale-mus-reader](https://github.com/gwhizoftv/finalerev-finale-mus-reader) | openmusx/finale-mus-reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| [finalerev-mnxdom](https://github.com/gwhizoftv/finalerev-mnxdom) | rpatters1/mnxdom | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| [finalerev-smufl-mapping](https://github.com/gwhizoftv/finalerev-smufl-mapping) | openmusx/smufl-mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| [finalerev-mx](https://github.com/gwhizoftv/finalerev-mx) | webern/mx | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |

`json-schema-validator` remains pinned to its evaluated public commit. Pugixml
1.15, nlohmann/json 3.12.0, zlib 1.3.1 and FreeType 2.14.1 retain the evaluated
archive URLs/checksums. The lock also inventories minizip, blast, legacy defaults,
W3C MNX schema data, alternate vendored XML/test support and optional disabled
dependencies. See [third-party notices](../THIRD-PARTY-NOTICES.md), especially
the project-code versus third-party-data distinctions for smufl-mapping.

## Provision and build

Requirements: CMake >= 3.25, Ninja, Python >= 3.12, Git, GitHub CLI, and Apple
Clang with the macOS SDK. Git LFS is needed for history copies if LFS objects
exist. GitHub authentication must grant read access to all six private repos;
repository creation additionally requires permission to create private repos
under `gwhizoftv`. Do not put credentials in a lock, URL or CMake cache.

```sh
brew install cmake ninja python gh git-lfs
gh auth login
gh auth setup-git
eval "$(scripts/finale-env.sh --exports)"
# Owner setup only; safely reuses verified matching private destinations.
python3 scripts/app-dependencies.py repositories --network
# Fresh application sources, separate from every issue-46 checkout/build.
python3 scripts/app-dependencies.py provision --network
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
open build/debug/Fluidic.app
```

The default sources are `$FINALEREV_TOOLS/app-dependencies`; absent that variable,
the base is `$HOME/.local/share/finalerev/tools`. Full-history copies and their
`repositories.json` evidence live in the adjacent `app-dependencies-histories`.
Application checkouts have private `origin`, public `upstream`, and detached
HEADs at the lock. Repository creation checks destination privacy and the exact
commit before reusing existing history, never changes visibility, and uses only
non-destructive pushes. Existing developed branches are retained; conflicting
upstream heads can be preserved under `upstream/`. Conflicting tags fail.
There is no recurring mirror push.

Provisioning downloads sources only when explicitly passed `--network`.
A completed provision is safely verified on rerun; a partial or mismatched area
fails and requires investigation or a new area, never an implicit reset. To use
a different area, pass `--tools PATH` when provisioning and
`-DFINALEREV_DEPENDENCIES=PATH` when configuring. CMake checks the lock, Git pins,
origins, archive checksums and full source-file receipts before configuring.
Missing or changed sources fail before FetchContent; there is no network fallback.
The only accepted configure writes are the evaluated mx generated test header
and zlib's byte-preserving `zconf.h` rename.

All eleven source overrides use `FETCHCONTENT_SOURCE_DIR_*`, including Denigma's
actual `MUSX` name. One `musx` target is required; the legacy `musxdom` fallback
must remain unpopulated. The pugixml adapter is selected locally, matching
Denigma. All six projects configure; the application links the actual import
closure through CMake targets. It does not invoke unused exporters merely to
pull every archive into the binary. `resolved-targets.txt` records the source
and link selections. No issue-46 static library is reused.

## CI scope

Owner direction: keep CI lean until the application is much further along.
Maintain the small Debug build and document smoke tests on macOS and Windows,
plus dependency source verification. Add focused regression cases when needed;
keep broad suites, corpus runs, GUI automation, sanitizers, benchmarks and
additional build matrices out of routine CI for now. Revisit that scope with
the owner when the application has matured.

CI explicitly selects `document-core` and the macOS `native-toolchain` test.
New CTest groups do not automatically expand CI. Pull requests, pushes to
`main`, and manual dispatch run the workflow; feature-branch pushes do not
duplicate PR runs. New runs cancel superseded runs for the same ref.
The commands below remain available for targeted local validation and do not
all run in CI.

## Validation commands

```sh
python3 -m unittest discover -s scripts -p 'test_app_dependencies.py'
sh scripts/check.sh
python3 scripts/app-dependencies.py verify
# Reuse the existing controlled fixture without copying it into Git:
cmake --preset debug -DFINALEREV_MUSX_FIXTURE="$FINALEREV_WORK/issue-12/run-thki2svz/I12-tutorial-baseline.musx"
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
build/debug/Fluidic.app/Contents/MacOS/Fluidic --inspect "$FINALEREV_WORK/issue-12/run-thki2svz/I12-tutorial-baseline.musx"
# Use a new external build directory each time:
python3 scripts/app-dependencies.py offline-build --build "$FINALEREV_WORK/issue-49/offline-build" --fixture "$FINALEREV_WORK/issue-12/run-thki2svz/I12-tutorial-baseline.musx"
```

The offline command reuses issue 46's network-denial profile and command receipt
helpers. Direct-IP TCP must work outside the profile and fail inside it, both
directly and in a child. Fresh configure/build/CTest then run with networking
denied. Separate source copies test missing/modified-source configure failures;
the provisioned originals are never damaged. Logs and command receipts stay in
the external build's `evidence/` directory.

On Windows, from a Visual Studio 2026 developer environment with Python 3.12+
and CMake >= 4.2 (the [VS 2026 generator](https://cmake.org/cmake/help/v4.2/generator/Visual%20Studio%2018%202026.html)):

```powershell
python scripts/app-dependencies.py provision --network --tools C:/finalerev-tools/app-dependencies
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error
```

CI uses `provision --network --public-baseline` because its repository-scoped
token cannot read the other private repositories. This explicitly fetches the
same public evaluated commits, records `provisionedFrom`, and configures private
origins. It refuses any private revision that differs from `evaluatedCommit`.
After a private dependency change, configure authenticated CI provisioning with
access to the six repositories; do not relabel private changes as public baseline.

## Deliberate dependency updates

Use a separate working clone of the private repo, with `origin` pointing to its
private URL and `upstream` to the original. Branch from `finalerev`; make and
test any required change, then push the private commit without force. Update
only that entry's `commit` in the application lock, recording `changeReason`
and `verification` metadata beside it, including any changed transitive
pins/checksums. Do not edit the historical
issue-46 lock. Provision a new application source area and repeat core/import,
offline and MSVC validation before adopting the new pin. Keep `patches` empty: all dependency changes
must be committed to private Git, never applied as unrecorded working-tree
patches. Keep `evaluatedCommit` as the historical baseline; the public CI
provisioning option will then refuse the private pin as intended. Update the
closure regression's expected changed pin/checksum as part of the reviewed update.

For upstream updates, explicitly fetch `upstream`, review the selected commit
and license/data changes, and merge or cherry-pick into a private development
branch. Test it and update the application lock in the same reviewed way.
Never track upstream HEAD implicitly or rewrite the private development branch.

## Executed evidence

Repository setup verified private visibility, independent-copy status, all
history refs and each exact evaluated commit. No dependency source changes
were needed. The first copies briefly ran inherited docs workflows on musxdom
and mnxdom; their `gh-pages` branches advanced by descendants of the copied
upstream branches. Those histories were preserved and upstream Actions are now
disabled in all six copies. mx's historical attributes mention LFS, but
`git lfs ls-files --all` found no referenced LFS objects. There are no submodules
at the evaluated pins. Complete source receipts include license/data hashes.

Apple Clang 21.0.0 on macOS arm64 completed the Debug configure/build and
all three CTests (native toolchain, controlled document core, existing MUSX).
The direct app binary and native File > Open both loaded
`I12-tutorial-baseline.musx`: **3 staves, 32 measures, 341 entries, 89,317 original
bytes retained**. Its SHA-256 remains
`6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b`.

Fresh authenticated provisioning populated `app-dependencies` from the private
URLs. A fresh external build at `$FINALEREV_WORK/issue-49/offline-build` passed
configure, all 133 build steps and all three tests with networking denied.
Direct/child canaries and missing/modified-source failures passed. All source
receipts still verify after building. Five focused provisioning tests passed.

Attended native UI checks passed: readable welcome buttons, New with an optional
title and the real 1-staff/1-measure/0-entry summary, New cancellation, Open
cancellation preserving the current window, File > Open, Cmd-O and Cmd-N,
existing-file import and a malformed `.musx` error. Dismissing that error left
the previously loaded document unchanged. The original score was not modified.
The full `sh scripts/check.sh` suite passed, including the Debug presets and
all three CTests. The first Windows CI attempt selected VS 2022 on a runner
that provides VS 2026; the workflow now explicitly selects that runner and
its matching generator. The [completed CI run](https://github.com/gwhizoftv/finalerev/actions/runs/40454544234)
passed on macOS and Windows. MSVC 19.51.36260.0 with the VS 2026 x64
generator configured without Objective-C, built the core and passed
`document-core` (the same creation/identity, controlled MUSX/FTMX, legacy MUS
and invalid-input cases). Both runners also passed post-build source verification.
These results cover application sources at `9ba3c06`; subsequent changes only
tighten repository-setup safety/tests and update documentation/comments.

## Stage 1 validation (issue 58)

On 2026-10-27, the macOS Debug configure and focused build of `Fluidic`,
`finalerev-document-tests` and `finalerev-toolchain-check` passed after the
document move. The unchanged `document-core` and `native-toolchain` CTests
passed (2/2). The generated bundle has `CFBundleName` and `CFBundleExecutable`
set to `Fluidic`, retains `com.gwhizoftv.finalerev` and the three score
extensions, and contains `Contents/MacOS/Fluidic`. All four visible name
strings were checked in the delegate source.

Both the hermetic and full source-tree checks passed, including the ten
corruption cases and comparison with the pinned dependency trees. Regeneration
left both TSV inventories and CROSSWALK byte-identical. Dependency source
verification passed after the build, and relative links in the five edited
Markdown guides resolved. These are focused local results; the full project
gate belongs to coordinator acceptance. No new Windows, attended GUI or
optional existing-MUSX result is claimed for this change.

## Stage 2 validation (issue 60)

On 2026-10-27, `cmake --preset debug` and `cmake --build --preset debug
--parallel 2` passed with the extracted `finalerev-macos-ui` static library and
the `main.mm`-only Fluidic bundle. The compile database assigns all five
component implementations to the library and only `main.mm` to Fluidic, with
ARC and C++23 on each. `nm -U` confirmed all five Objective-C class symbols in
the linked executable. The generated plist preserves the Fluidic name and
executable, `com.gwhizoftv.finalerev`, and MUSX/FTMX/MUS document extensions.

`ctest --preset debug --no-tests=error` passed all three configured cases:
`native-toolchain`, `document-core`, and the previously configured optional
`document-existing-musx`. Running the bundle's `--inspect` on the licensed
`F2000-empty.mus` fixture exactly matched the pre-extraction build's exit code,
stdout and stderr: one staff, one measure, zero entries, and 8,200 retained
bytes, with the same import diagnostic. The `main` body itself is unchanged.

The source-tree guard first rejected the new files still marked proposed,
then rejected the new current-file entries before their files were staged.
After updating and staging the thirteen macOS paths, both
`python3 scripts/source_tree.py --structure-only` and the full
`python3 scripts/source_tree.py` passed, including their corruption checks.
Regeneration left both TSV inventories and CROSSWALK byte-identical.
`python3 scripts/app-dependencies.py verify` passed after the build, and
relative links in the three edited guides resolve.

An interactive AppKit smoke check through Computer Use verified the welcome
Open/New buttons, cancellation of both dialogs, Command-N/Command-O/Command-W,
a titled new score with the starter summary, the malformed-file error alert,
and opening a disposable copy of the legacy fixture with its counts, retained
bytes and diagnostic displayed. Both disposable score windows were closed,
and the smoke-test app was quit. Reopen-position behavior was not independently
verified. These are local results; no new MSVC or coordinator acceptance
result is claimed, and no GUI automation was added to the test suite.

Revision round 1 adds the explicit `<exception>` include used by the document
controller and removes the stale Stage 1 delegate sentence from SOURCE-TREE.
The Debug preset build, all three configured CTests and the hermetic source-tree
check passed again on 2026-10-27. No runtime logic changed, and the interactive
checks above were not repeated for this revision.
