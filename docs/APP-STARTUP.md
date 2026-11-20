# Native Open/New startup application (issue 49)

The macOS application, Fluidic, opens Finale MUSX, FTMX, native `.fluidic` and legacy
MUS documents. Its published musical snapshots are immutable; Stage 4 commands
replace them through validated transactions. Its inspection summary comes from musxdom's loaded records: score
staff IDs (excluding the floating staff), score measure IDs and raw entry IDs.
Linked-part measure overrides are not counted as extra score measures. A new
document constructs one staff (ID 1), treble clef, C major, 4/4 and one empty
measure (ID 1), with an optional session title. No stock score is copied.

Original container bytes, extracted XML for MUSX/FTMX, the model and diagnostics
live with the session. Import uses retained memory, not a second filesystem
read. Legacy input keeps its original bytes and available reader diagnostics;
the reader does not provide original EnigmaXML for a legacy binary. Successful
import is not a claim that every feature is understood. The UI presents that
limit and the diagnostics. [Stage 4](EDITING.md) supplies the editing API, per-window
Undo/Redo, native Save/Save As, automatic saving and recovery. [Stage 5A](LAYOUT.md)
adds the current-model score/part view, scrolling, zoom, fit and persistent
coverage diagnostics. Install Bravura in Font Book before viewing music; missing
notation fonts produce a visible failed view. No fonts are bundled. Interactive
note entry and playback remain future work. Native print/PDF uses the current
score/part snapshot; see [PRINTING](PRINTING.md).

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
- `app/document/DocumentEdit` owns the private candidate transaction; `document/save/`
  owns lexical preservation, bounded ZIP32 copying and atomic native publication.
  `app/editing/` owns commands, history and musical selection.
- `app/macos/main.mm` owns the application entry point and `--inspect` path.
  `FinaleAppDelegate` handles lifecycle callbacks; `FCMacDocumentController`
  owns native panels and score-window controllers; `MusicWindowController`
  publishes guarded asynchronous score layouts and owns history/save/recovery state; `FinaleLaunchDialog` builds the welcome
  window; and `ApplicationMenus` builds the menus. Cancel creates no session.
  The document controller is an NSObject over the existing portable session,
  and `Info.plist.in` retains the bundle identity and document types.
- `app/localization/` (`finalerev-localization`, issue 62) holds every
  user-visible string as a `TextId`, with English, Spanish and Italian UTF-8
  tables. Both the document core and the macOS UI use it; the macOS UI goes
  through `FCText`. `Info.plist.in` declares `en`, `es` and `it`, and
  `es.lproj`/`it.lproj` translate the Finder document kind. See the
  [localization requirements](LOCALIZATION.md).
- `app/CMakeLists.txt` adds localization, document, editing and Apple-only macOS directories.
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

`editing-core` is part of the ordinary headless CTest/CI filter. The local
`FINALEREV_APPKIT_EDITING_TESTS=ON` option adds `mac-editing`, which opens disposable
windows and exercises the real responder/save lifecycle; run it only during an
attended desktop session. Automatic saving uses the selected `.fluidic` path
after Save, or `~/Library/Application Support/Fluidic/Recovery/` beforehand.
Recovery copies preserve unsaved state and are offered on the next launch.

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
| `app/macos/MusicWindowController.{h,mm}` | [MusicWindowController.mm](source-files/013-MusicWindowController.mm.md) | Read-only score/part windows, guarded layout jobs and session lifetime. |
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
exist. For public reproduction without private repository access, pass
`--public-baseline` on a new tools directory; on a new directory it clones the
upstream URLs already recorded in [the application lock](../cmake/dependencies.json)
at `evaluatedCommit` and refuses any lock `commit` that differs from
`evaluatedCommit` (an existing tools directory is verified as-is and is not
re-fetched):

```sh
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
open build/debug/Fluidic.app
```

For the owner private path (or advancing a dependency past `evaluatedCommit`),
GitHub authentication must grant read access to all six private repos;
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
python scripts/app-dependencies.py provision --network --public-baseline --tools C:/finalerev-tools/app-dependencies
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error
```

For the authenticated owner private path on Windows, omit `--public-baseline`
from the `provision` command above (`python scripts/app-dependencies.py provision --network --tools C:/finalerev-tools/app-dependencies`).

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

## Localization validation (issue 62)

On 2026-10-28 these checks passed locally:

- **Build and tests:** `cmake --preset debug`, `cmake --build --preset debug`
  and `ctest --preset debug --no-tests=error` passed `native-toolchain` and
  `document-core` (2/2). The optional existing-MUSX test is not configured in
  this checkout.
- **Catalog tests:** `document-core` now checks:
  - every `TextId` appears exactly once per language, as valid UTF-8 with
    the English placeholders;
  - language matching, including `es-MX`, `it_IT`, `ja-JP`, `zh-Hans-CN` and
    the `est` prefix boundary;
  - `{0}` substitution of `楽譜`;
  - the Italian default title and Italian core error, then restoring English.

  Removing the `{0}` from the Italian `MenuQuitApp` entry made the test fail
  with "Catalog placeholders differ from English". The restored file passed
  again.
- **`--inspect`:** running it on `F2000-empty.mus` exited 0 with empty
  stderr. Its stdout was byte-identical to the output that the
  pre-localization literals produce: one staff, one measure, zero entries,
  8200 retained bytes and the English import notice.
- **Bundle:** `plutil -lint` passed for the built `Info.plist` and both
  `InfoPlist.strings`. The bundle contains `Resources/es.lproj` and
  `Resources/it.lproj`, and declares `CFBundleDevelopmentRegion` `en` and
  `CFBundleLocalizations` `en`, `es` and `it`.
- **Source tree:** `python3 scripts/source_tree.py --write`,
  `--structure-only` and the full check passed. `CROSSWALK.md` and both TSVs
  kept their committed blob hashes. `python3 scripts/app-dependencies.py
  verify` passed, and relative links in the edited guides resolve.

The app was launched with process-only `-AppleLanguages` arguments, and the
menu bar and welcome window were read through System Events:

- **Spanish:** Archivo, Edición, Salir de Fluidic, and AppKit's own "Salir y
  cerrar todas las ventanas". The window title is "Te damos la bienvenida a
  Fluidic".
- **Italian:** File, Modifica, Esci da Fluidic and "Esci e chiudi tutte le
  finestre". The window title is "Ti diamo il benvenuto in Fluidic".
- **Japanese** (unsupported): the English titles.
- **Welcome window:** in Spanish and Italian the widest element was 305 pt in
  the 460 pt window.

The New dialog, Open panel, error alert and score window were not checked
interactively in the translated languages in this first pass; revision round 1
below covers them. No MSVC or coordinator acceptance result is claimed.

Revision round 1 made three changes:

- **Language matching:** `tagMatches` normalizes the supported tag as well as
  the preferred one, so a future script-qualified tag such as `zh-Hans`
  matches `zh-Hans`, `zh-Hans-CN` and `ZH_hans_cn`.
- **Catalog checks:** the test reads each raw table entry, so the English
  fallback can no longer hide an empty translation. It also rejects stray or
  malformed braces and self-tests its UTF-8 validator against six invalid
  sequences.
- **More test cases:** preference order between two supported languages,
  that substituted `{0}` text is not expanded again, and that a missing
  argument leaves the template intact.

On 2026-10-28 these checks passed:

- **Build and tests:** the Debug build and both CTests (2/2).
- **Mutation checks:** each change below made `document-core` fail with the
  message shown; each file was restored and the tests passed again.
  - an empty Italian `MenuNew` entry: "Catalog text empty or invalid UTF-8";
  - a stray `}` in Italian `MenuQuitApp`: "Unmatched catalog brace";
  - the old matcher that normalized only the preferred tag: "Script tag
    matching".

The app was again launched with process-only `-AppleLanguages`, and its
windows were read through System Events:

- **Spanish:**
  - the New dialog ("Nueva partitura", its details, Cancelar/Crear,
    placeholder "Título (opcional)", accessibility label "Título de la
    partitura");
  - the new score window ("Sin título" with the Spanish summary);
  - the Open panel title "Abrir partitura existente";
  - opening a malformed file gave the alert "No se ha podido abrir la
    partitura" with Aceptar.

  A one-time screen capture showed the Open panel's Cancelar/Abrir buttons
  and Spanish sidebar. It was deleted right away, because it also captured
  unrelated windows.
- **Italian:**
  - the New dialog (Annulla/Crea, "Titolo (facoltativo)", "Titolo della
    partitura");
  - the score window ("Senza titolo" with the Italian summary);
  - the Open panel title "Apri partitura esistente";
  - the error alert "Impossibile aprire la partitura" with OK.

The Open panel's own buttons in Italian were not read, because AppKit draws
them out of process.

### ICU revision (owner request)

At the owner's request, the custom catalog was replaced with ICU4C 79.1,
building on codex's isolated prototype of the same change. The three C++
tables became UTF-8 ICU resource bundles, compiled and embedded at build
time. `LocaleMatcher` replaces `tagMatches`, and `MessageFormat` replaces
`{N}` substitution, with typed numeric arguments. The review of the prototype
added three changes:

- **One ID list:** `FINALEREV_TEXT_IDS` generates both the `TextId` enum and
  the resource keys, so a reordered key cannot attach a message to the wrong
  ID.
- **Invalid argument bytes:** argument values convert with U+FFFD
  substitution. Before, one invalid byte in an upstream diagnostic replaced
  the translated import error with "ICU localization: U_INVALID_CHAR_FOUND".
  Catalog patterns still convert strictly.
- **Catalog checks:** a stray top-level `}` is rejected (ICU parses it as
  text), and a message without arguments must format to itself, because
  `text()` returns it unparsed.

On 2026-10-28, in a fresh `build/icu-debug` configured against an
ICU-provisioned dependency area, these checks passed:

- **Build and tests:** the Debug build, both CTests (2/2) and the six
  `scripts/test_app_dependencies.py` tests.
- **Mutation checks:** each change below to `resources/it.txt` made
  `document-core` fail with the message shown, and restoring it restored the
  pass.
  - a stray `}` in `MenuQuitApp`: "Unmatched catalog brace";
  - `L''importazione` in `ImportReadOnlyNotice`: "Plain catalog text changes
    under ICU formatting";
  - an empty `MenuNew`: "Catalog text empty or invalid UTF-8".
- **Other checks:**
  - `source_tree.py`, both full and `--structure-only`;
  - `app-dependencies.py verify`;
  - `--inspect` on `F2000-empty.mus`, byte-identical to the pre-ICU build;
  - `otool -L`, which lists no ICU library (static linking), and
    `ICU-LICENSE.txt` in Resources.

The Debug executable is 112,084,376 bytes, about 32 MB of which is ICU
data.

Through System Events, the Spanish and Italian menus and welcome window are
translated, and Japanese falls back to English. In Italian, a new score's
New dialog and its "Senza titolo" summary window are also translated. The
Windows MSBuild path is in CI but was not run on this Mac.

## Stage 5A viewing validation

The production layout contracts, font prerequisites, focused `layout-core` group,
native test/evidence commands and measured acceptance gaps are recorded in
[LAYOUT.md](LAYOUT.md) and [the evidence index](layout/evidence.json). Historical
startup screenshots above describe their original revisions.

## Stage 5C print lifecycle

File > Print (`printDocument:`) routes to MusicWindowController even while a
text field owns focus. It captures one current projection and builds an owned
job on its existing queue, using cancellation independent of screen publication.
Page Setup and successful printing retain only per-window ephemeral preferences.
The shared ScoreDrawing painter serves MusView and the native print view.

[PRINTING](PRINTING.md) gives the focused layout-core/mac-editing commands and
`--print-evidence INPUT OUTPUT_DIRECTORY PART` acceptance mode. The headless CI
filter is `document-core|document-export|editing-core|layout-core|native-toolchain`;
native desktop and physical-printer acceptance are separate.

## Stage 5B interaction acceptance

The score window has a scrollable localized inspector and routes score events to
its own controller/history. [INTERACTION.md](INTERACTION.md) documents the actual
gestures and [the evidence index](editing/interaction-evidence.json) distinguishes
local, attended, Windows/CI and coordinator results.

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-document-tests finalerev-mac-editing-tests Fluidic --parallel 2
ctest --test-dir build/debug --output-on-failure --no-tests=error -R '^(document-core|document-export|editing-core|layout-core)$'
# Run from an interactive logged-in desktop; keyboard focus is required.
ctest --test-dir build/debug --output-on-failure --no-tests=error -R '^mac-editing$'
build/debug/app/macos/finalerev-mac-editing-tests --interaction-evidence INPUT.musx NEW_OUTPUT_DIRECTORY
```

The evidence command exercises production responder/control dispatch; its report
explicitly excludes global activation/menu focus. Run the attended CTest check
separately for those focus guarantees.

The existing CI filter already executes the portable groups on macOS/MSVC.
Desktop services and installed Bravura are prerequisites for attended acceptance.
A successful compile or portable test run is not evidence that native focus or
localized controls passed. Coordinator-owned `sh scripts/check.sh` suites remain
separate from these focused development checks.
