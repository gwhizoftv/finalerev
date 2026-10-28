# Issue 62: internationalize Fluidic's startup application

Action: `e11103d5-84c4-4edd-b81d-20a94300ee80`. Protocol version: 1.
Baseline: `c2e67f9a2a79879239e1ab02e6bf99dd2f89f006`.

The issue requests internationalization now, Spanish and Italian as the first
translations, support for non-Western writing systems, and an ongoing requirement
for application strings. Deliver English, Spanish and Italian for every current
app-owned GUI message, using native AppKit/Foundation localization. Preserve the
portable document boundary and user/imported content. There is no help screen in
the current application; the same requirements will apply when one is added.

## Exact File List to be changed or deleted

No files will be deleted. Change only these existing product files:

| Path | Required change |
| --- | --- |
| `app/macos/ApplicationMenus.mm` | Localize menu titles and commands; retain action selectors, targets and keyboard equivalents. |
| `app/macos/FinaleLaunchDialog.mm` | Localize welcome text and buttons; constrain wrapping and minimum window/content size so translated text fits. |
| `app/macos/FCMacDocumentController.mm` | Localize panel titles, prompts, New instructions, buttons, placeholder, accessibility label, untitled default and error presentation. Map typed document errors to localized messages. |
| `app/macos/MusicWindowController.mm` | Replace English stream-built summaries with localized NSString formats, localize the invalid-encoding fallback and import notice, and preserve user titles and raw diagnostics. |
| `app/macos/main.mm` | Keep the developer `--inspect` output in English and preserve its existing read-only import notice when that presentation text moves out of the portable diagnostics collection. |
| `app/macos/Info.plist.in` | Declare English as the development language and the three shipped localizations. Retain bundle identity, document type identity and file associations. |
| `app/macos/CMakeLists.txt` | Package each locale's resources in the Fluidic bundle, extract source strings into the build directory, and register the Apple-only localization test executable and focused CTests. |
| `app/document/MusicDocument.h` | Declare portable typed document error codes and a runtime_error-derived error carrying its code and untranslated technical details; document UTF-8 string contracts. |
| `app/document/MusicDocument.cpp` | Implement the typed error's English diagnostic fallback and use typed errors for application-owned file-read failures. Keep core default-title behavior and document data independent of locale. |
| `app/document/import/MusxImport.cpp` | Preserve typed error identity across import catches, wrap upstream failures with a generic import code and raw details, and remove the app-owned read-only notice from raw importer diagnostics. |
| `app/document/CMakeLists.txt` | Apply MSVC `/utf-8` to the document test target as well as the existing document library so non-ASCII test literals are portable. |
| `tests/MusicDocumentTests.cpp` | Extend existing error, Unicode title/path and diagnostic-preservation checks using its existing synthetic containers. |
| `.github/workflows/core.yml` | Include only the new small localization smoke CTests in the existing test selector; keep the existing two-platform Debug matrix. |
| `docs/APP-STARTUP.md` | Document the localization boundary, mandatory string-authoring/review requirements, adding a language, fallback, validation commands and the focused CI addition. |
| `README.md` | Link the localization requirements from the native-development instructions and state the initial languages. |
| `docs/source-tree/design.json` | Register the seven new app/test files, their current-file mappings and the Apple-only test target; update descriptions of the affected existing components. |
| `docs/SOURCE-TREE.md` | Regenerate the source-tree catalog and describe localization ownership in the existing architecture prose. |

## Exact file list to be created

| Path | Why a new file is necessary |
| --- | --- |
| `app/macos/Resources/en.lproj/Localizable.strings` | English source catalog for all current GUI messages and translator context. |
| `app/macos/Resources/es.lproj/Localizable.strings` | Complete Spanish translations of the same GUI message keys. |
| `app/macos/Resources/it.lproj/Localizable.strings` | Complete Italian translations of the same GUI message keys. |
| `app/macos/Resources/en.lproj/InfoPlist.strings` | English display name for the existing Finale document type. |
| `app/macos/Resources/es.lproj/InfoPlist.strings` | Spanish display name for that document type. |
| `app/macos/Resources/it.lproj/InfoPlist.strings` | Italian display name for that document type. |
| `tests/LocalizationTests.mm` | Native bundle/resource tests need Foundation and cannot join the portable C++ test executable. One new file covers all supported locales and fallback. |

The current submission creates only this coordination plan. The product file map
above is for the subsequent authorized implementation action. No new runtime
dependency, translation framework, generic localization service or product module
is needed.

## Reuse and Scope

### Native strings, resources and language selection

Use the existing `ApplicationMenus`, `FinaleLaunchDialog`,
`FCMacDocumentController`, `MusicWindowController` and their existing AppKit
controls. At each app-owned GUI string use the standard
`NSLocalizedStringWithDefaultValue` macro with a literal semantic key, the main
bundle, an English default and a meaningful translator comment. This makes the
default readable even if an individual translation is missing; the resource
test still rejects incomplete shipped catalogs. English resource values must
match the source defaults. Keys are independent of English wording; different
contexts get distinct keys. Keep Fluidic as the product name, and do not translate
selectors, shortcuts, filename extensions, file-format identifiers or data.

Use UTF-8 `.strings` files and the existing `Fluidic` MACOSX_BUNDLE target.
List the six resource files explicitly and set each source file's
`MACOSX_PACKAGE_LOCATION` to `Resources/<locale>.lproj`. Do not flatten resource
names or attach them only to the static UI library. This uses the existing CMake
minimum and works with Ninja and Xcode; do not use the newer directory-copy
property behavior that requires CMake 4.1. Use the existing `Finale Score` type
name as the localization entry in `InfoPlist.strings`, without changing the
association identity.

Let NSBundle select a supported language from the user's preferences, including
regional Spanish/Italian preferences, with English as development fallback.
Changing the macOS per-app language takes effect on relaunch. Do not add a
language picker, persist a separate language preference, or mutate system
preferences. Chinese and Japanese are not claimed as translated yet: Unicode
data must work now, and adding their resource directories must not require a
different runtime or encoding path.

### User-facing summaries, errors and Unicode

Reuse `FCStringWithUTF8` for length-aware conversion from the portable strings.
Localize its failure message and keep NSString/NSTextField/NSTextView and system
fonts for Unicode display/input. Store entered titles as UTF-8; use the existing
`path.filename().u8string()` logic for imported titles and the native filesystem
path conversion for Open. Do not translate, ASCII-fold, byte-truncate or
normalize user titles, paths, source XML or dependency messages.

For New, when the field is empty, pass the localized Untitled value into
`MusicDocument::create`; a user-supplied title, including the literal word
"Untitled", is passed unchanged. Keep the headless core's existing English
default so no AppKit dependency or process locale enters the document model.
This distinction must be made from the empty input, not by comparing a stored
title against an English sentinel.

Build summary text with complete localized format strings and formatted numeric
arguments instead of C++ streams containing English prose. Use Foundation's
locale-aware number formatting for counts and sizes. Prefer count labels such
as "Measures: %@" and "Original source size (bytes): %@", which do not need
singular/plural sentence branches. Document that future count-dependent prose
requires native plural resources rather than an English `count == 1` rule.
Allow positional arguments for languages that reorder a sentence. The read-only
import limitation remains visible for every opened document, independently of
whether upstream diagnostics were emitted.

Introduce only a small `DocumentErrorCode` enum and `DocumentError` type alongside
the existing portable document declarations. Cover the application-owned cases:
unreadable path, failed read, missing staves/measures, invalid EnigmaXML, archive
extraction failure, unsupported/damaged input, and generic upstream import
failure. Keep `what()` useful in English for headless diagnostics and existing
exception callers; expose the code and raw technical details separately.
`FCMacDocumentController` selects translated text by code, never by comparing
`what()` to an English sentence. Catch typed errors before `std::exception` in
the importer, preserve the original code, and append captured raw logs to the
details without duplicating the application's English fallback message. Unknown
exceptions get a localized generic explanation with their raw details retained.
Use a correct localized Open/New error heading for each operation.

Reuse `integration::Loaded::diagnostics`, `LogCapture`, the importer mutex and
logger restoration. Keep that string vector for dependency-origin messages;
do not invent a diagnostic framework or translate upstream prose heuristically.
Move the app-owned read-only notice to `MusicWindowController` and preserve it
explicitly in `main.mm`'s technical inspection output. Display external details
under a localized technical-details/import-notes heading, documenting that these
upstream messages can remain in their original language.

For text expansion, retain the welcome window's stack view but give wrapped
labels a bounded width and the window a minimum size derived from fitting its
content. Keep buttons at their intrinsic widths. Reuse the document window's
existing scrolling/wrapping text view and NSAlert's native layout; verify Spanish
and Italian at the default window sizes. No custom fonts or text renderer are
needed for CJK input/display.

### Future requirements and catalog ownership

Add a normative section to `docs/APP-STARTUP.md`, linked from `README.md`:
every new app-owned menu, help paragraph, alert, placeholder, accessibility label
or default display name must use a literal localization key, English fallback
and translator comment, and ship matching English/Spanish/Italian entries.
Use whole sentences with typed/reorderable placeholders; keep data and technical
identifiers separate. Review UTF-8 conversions, text expansion, localized number
formatting and plural needs with each UI change. A new language adds its two
catalogs, CMake/bundle registration and the corresponding source-tree rows.

Reuse Xcode's `genstrings` to extract keys/defaults from the UI target's existing
source list into an ignored build-directory catalog. The new native test compares
those extracted keys/defaults against the shipped resources. This catches missing
or stale translations for localized call sites. It does not prove every literal
is user-facing or correctly wrapped: the documented source-review requirement
and initial complete string inventory cover that distinction. Do not claim a
regex lint is comprehensive enforcement.

Reuse `scripts/source_tree.py --write` and the existing design schema rather than
editing generated tables by hand. Add catalog/currentFiles rows for all seven
new files and an Apple-only test target with the existing platform boundaries.
The new resources and test have no recovered-Finale or dependency-source claims,
so the two inventory TSVs and CROSSWALK.md should remain byte-identical when
regenerated. If implementation actually needs another changed path, request a
scope amendment rather than silently extending this map.

References checked for this plan: Apple's [String Resources](https://developer.apple.com/library/archive/documentation/Cocoa/Conceptual/LoadingResources/Strings/Strings.html)
documents standard macros, extraction and UTF-8 catalogs;
[Internationalizing Your Code](https://developer.apple.com/library/archive/documentation/MacOSX/Conceptual/BPInternational/InternationalizingYourCode/InternationalizingYourCode.html)
describes full phrases, Unicode controls and plural requirements;
[document type display names](https://developer.apple.com/documentation/appkit/nsdocumentcontroller/displayname%28fortype%3A%29)
describes the InfoPlist.strings mapping; CMake's
[MACOSX_PACKAGE_LOCATION](https://cmake.org/cmake/help/latest/prop_sf/MACOSX_PACKAGE_LOCATION.html)
documents placement of individual resources. No external source code is copied.

## Tests

Extend the existing portable test rather than creating another core harness.
Reuse its `require`, `rejects`, `Scratch`, `container`, `read`, controlled MUSX
XML, and licensed legacy fixture:

1. In `tests/MusicDocumentTests.cpp`, assert the typed error codes for the existing
   missing-path, damaged archive, unsupported input and wrong-root XML cases;
   add one valid-root/no-score case for the missing-staves/measures code. Check
   that raw recognition/import details survive and an existing session remains
   unchanged. These fail before the typed boundary exists. Update the diagnostic
   assertion to require retained upstream notes without counting the removed
   app-owned warning as a parser diagnostic.
2. In that same file, extend the existing accented-path case with Chinese,
   Japanese and a supplementary-plane character in a copied fixture filename,
   checking its UTF-8 title and retained source as well as counts. Add an entered
   title containing CJK and a combining sequence, requiring exact UTF-8 retention.
   Retain default-title/identity assertions. These Unicode cases protect existing
   behavior; they are not claimed as failures in the baseline. Copy the existing
   ASCII-named synthetic ZIP to the Unicode path, avoiding the test-only ZIP
   helper's narrow filename API on Windows.
3. In `tests/LocalizationTests.mm`, read the actual built Fluidic bundle, not a
   separately packaged copy of its catalogs. Require all six resource files,
   English development region, matching nonempty key sets/defaults, and compatible
   format-argument positions/types across locales. Compare Localizable keys with
   the `genstrings` output and verify localized document-type names. Missing
   resources and translations fail on the baseline. Test format validation with
   a small in-memory missing-key/mismatched-placeholder mutation, not fixture files.
4. Run that same native test in separate processes for English, Spanish with a
   regional preference, Italian with a regional preference, and unsupported
   French falling back to English. Set process-only `-AppleLanguages` and
   `-AppleLocale` arguments before Foundation loads bundle resources. Assert
   representative menu/New/error/summary translations against expected text and
   the English default for a missing key, using the same NSBundle lookup/default
   contract as the source macros. Exercise `FCStringWithUTF8` with CJK,
   supplementary-plane characters and invalid UTF-8. Do not initialize an app,
   open windows or run a GUI driver in CI.

`app/macos/CMakeLists.txt` will make extraction depend on the actual UI sources
and make the test executable depend on the Fluidic bundle and generated catalog.
Use generator expressions for the bundle path, including Xcode configurations.
Register `localization-en`, `localization-es`, `localization-it` and
`localization-fallback` only under `APPLE` and `BUILD_TESTING`. The existing CI
test selector will add `localization-.*`; Windows retains the portable test.
This is a small resource/encoding regression addition to the existing smoke
scope, not a new matrix or broad GUI suite.

Focused implementation commands, after updating/staging the planned source-tree
entries (the map checker uses `git ls-files`):

```sh
python3 scripts/source_tree.py --write
python3 scripts/source_tree.py --structure-only
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error -R '^(document-core|localization-.*)$'
```

The repository's full named check is `sh scripts/check.sh`; it already includes
the Debug configure/build and full CTest execution. For product submission, let
the installed commit/push hooks own mandatory checks and do not manually repeat
that suite immediately before committing. If the coordinator selects coordinator
verification mode, cite its recorded candidate/final results instead of rerunning
those suites. The existing Windows CI configure/build/CTest commands exercise
the modified core cases with MSVC; a local macOS result is not a Windows result.

Before declaring UI acceptance, launch separate copies with process-only
language arguments, for example:

```sh
open -na build/debug/Fluidic.app --args -AppleLanguages '(es)' -AppleLocale es_ES
open -na build/debug/Fluidic.app --args -AppleLanguages '(it)' -AppleLocale it_IT
```

Check menus, welcome window, Open, New, empty/default title, accessibility label,
an invalid Open alert, imported summary and raw-details labeling. Enter Chinese
and Japanese titles and check input, visible glyphs and wrapping; check translated
welcome buttons at the minimum size. Also check English/unsupported-language
fallback. Report visual/IME checks only when actually performed. No production
Chinese/Japanese catalog or complete CJK translation is claimed.

This planning action runs artifact/headings/file-map validation only; no product
test execution is needed or claimed for the plan commit.

## Alternatives Rejected

- A general cross-platform translation library or ICU/gettext dependency is
  unnecessary for the present AppKit UI. Native bundle resources keep Windows
  headless builds free of platform localization code; stable document error
  codes leave a later Windows adapter room to choose its own native resources.
- An Xcode-only string-catalog compilation pipeline would add build machinery to
  the existing CMake/Ninja path. Plain UTF-8 native catalogs work with both current
  generators and the existing toolchain.
- Translating `error.what()` or arbitrary importer log text by English string
  matching couples UI behavior to prose and can change user/source data. Typed
  app errors plus retained raw details give an explicit boundary.
- Localizing only menus, or deferring all errors, default titles and accessibility
  labels, leaves common app workflows partly English and does not satisfy this
  issue's current-file migration.
- A custom language selector, runtime language switching, a custom text renderer,
  broad literal-scanning framework and speculative help UI expand the task without
  being needed for the requested initial languages.

## Risks and Mitigations

- **Missing resources can look like successful English fallback.** Check the
  built bundle's resource paths, key parity and actual Spanish/Italian results,
  not just compilation or the existence of source catalogs.
- **Translations can break format strings or exceed current window sizes.** Check
  placeholder types/positions, use complete sentences and bounded wrapping, and
  perform the stated locale UI checks. Translation fluency remains reviewable
  content; passing a resource test is not a linguistic-quality certification.
- **Error wrapping can erase codes or lose useful diagnostics.** Catch typed errors
  first, retain separate raw details, preserve `what()` for existing technical
  callers, and extend existing negative-import tests. Keep logger restoration and
  source-retention behavior intact.
- **Changing the diagnostics vector can hide the import limitation.** Render the
  app-owned limitation unconditionally for imported documents and preserve it in
  `--inspect`; only upstream notes remain in the vector.
- **English fallback or default-title logic can corrupt user names.** Make the
  empty-input choice at New's presentation boundary and test exact Unicode
  retention; never infer a title's meaning by its text.
- **A source file can evade extraction by omitting the localization macro.**
  Mandatory UI-string review complements extraction/catalog parity; the test's
  coverage claim is limited to its actual mechanism.
- **Source-tree bookkeeping can fail otherwise correct product checks.** Include
  all new resources/tests and their target in design.json and regenerate only
  through the existing script. Do not alter hooks or weaken map validation.

## Conclusion

Implement native English/Spanish/Italian localization for the existing startup
application, including errors, summaries, defaults and accessibility text. Keep
Unicode user data and raw import details intact, require localization for future
UI work, and verify the shipped catalogs with a small native test plus the
existing portable document tests. The bounded file map adds only six native
resource files and one platform-specific test file, with no new runtime
dependency or cross-platform UI commitment.
