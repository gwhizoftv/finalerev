# Issue 62 — Internationalization from the beginning

Goal: give Fluidic one localization system for every Fluidic-owned user-visible
string (menus, launch dialog, alerts, open panel, document-window summary, and
the portable core's error/default strings), ship complete Spanish (`es`) and
Italian (`it`) translations, prove the pipeline carries non-Western text
(Chinese/Japanese) without code changes, and make the system a standing
requirement for new strings. English (`en`) remains the source locale.

Current state found by inspection (baseline `c2e67f9`): there is no
localization infrastructure at all — no `NSLocalizedString`, no `.strings`,
`.xcstrings`, or `.lproj`, no locale type. Every user-visible string is a
hardcoded English literal: about 28 `@"…"` literals in
[ApplicationMenus.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/ApplicationMenus.mm),
[FinaleLaunchDialog.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/FinaleLaunchDialog.mm),
[FCMacDocumentController.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/FCMacDocumentController.mm), and
[MusicWindowController.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/MusicWindowController.mm); English
`std::runtime_error` messages in
[MusicDocument.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/MusicDocument.cpp) and
[MusxImport.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/import/MusxImport.cpp); the `"Untitled"` fallback title in
`MusicDocument::create`; and the summary text assembled with
`std::ostringstream` in `MusicWindowController`. The whole app is only these
few files (5 macOS `.mm` units, 3 core units), so converting all of them in
one issue is the smallest complete change — a partial conversion would leave
two string systems in place.

Design in one paragraph: a portable string catalog lives in the C++ document
core (`finalerev-document`, C++23, already UTF-8 end to end). UI code asks the
catalog for UTF-8 text by stable key for an explicit locale and converts with
the existing `FCStringWithUTF8`. The macOS adapter resolves the current locale
from `NSLocale` preferred languages; the core never includes AppKit/Foundation
headers, preserving the portable-core contract in
[docs/SETUP.md](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/docs/SETUP.md). Adding a language later means adding one
translation table (plus one `.lproj` marker on macOS) — no call-site changes.

## Exact File List to be changed or deleted

No files are deleted. The following existing files change:

- [app/document/CMakeLists.txt](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/CMakeLists.txt) — add `Strings.cpp` to the `finalerev-document` library sources.
- [app/document/MusicDocument.h](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/MusicDocument.h) — `MusicDocument::open` and `MusicDocument::create` gain a trailing `std::string_view locale = "en"` parameter; no other API change.
- [app/document/MusicDocument.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/MusicDocument.cpp) — pass the locale to `integration::import`/`integration::create`; throw the catalog text for the two read-failure keys instead of literals; the empty-title fallback becomes the catalog `Untitled` string for the requested locale instead of the literal `"Untitled"`.
- [app/document/import/MusxImport.h](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/import/MusxImport.h) — `integration::import` and `integration::create` gain a trailing `std::string_view locale = "en"` parameter.
- [app/document/import/MusxImport.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/import/MusxImport.cpp) — every Fluidic-owned `std::runtime_error` literal and the read-only import diagnostic are replaced by catalog lookups for the passed locale. Messages that originate upstream (musx logger capture via `LogCapture`, denigma diagnostics, `finale_mus_reader` recognition detail) are still appended verbatim; see Reuse and Scope for that boundary.
- [app/macos/CMakeLists.txt](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/CMakeLists.txt) — add `LocalizedStrings.mm` to `finalerev-macos-ui`; attach the three `.lproj/InfoPlist.strings` resources to the `Fluidic` bundle target with `MACOSX_PACKAGE_LOCATION` under `Resources/<locale>.lproj` so `cmake --build --preset debug` (Ninja) produces `Fluidic.app/Contents/Resources/{en,es,it}.lproj/`.
- [app/macos/Info.plist.in](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/Info.plist.in) — add `CFBundleDevelopmentRegion` = `en` and `CFBundleLocalizations` = `(en, es, it)` so macOS reports the app as localized and `preferredLocalizations` can return `es`/`it`.
- [app/macos/ApplicationMenus.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/ApplicationMenus.mm) — every menu and menu-item title goes through `FCLocalized(...)`; selectors, key equivalents (`q`, `n`, `o`, `w`, `x`, `c`, `v`, `a`), targets, and menu structure are unchanged. The brand title `Fluidic` also goes through the catalog (key `AppName`, identical in all locales) so no literal remains.
- [app/macos/FinaleLaunchDialog.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/FinaleLaunchDialog.mm) — window title, heading, subtitle, and both button titles go through `FCLocalized(...)`; layout and actions unchanged.
- [app/macos/FCMacDocumentController.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/FCMacDocumentController.mm) — alert message/button, open-panel title/prompt, new-score dialog texts, placeholder, and accessibility label go through `FCLocalized(...)`; `openPath:`/`MusicDocument::open` and `newDocument:`/`MusicDocument::create` pass `FCCurrentLocale()`; the `musx`/`ftmx`/`mus` extension literals stay literal (file-format identifiers, not display text).
- [app/macos/MusicWindowController.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/MusicWindowController.mm) — the `Invalid text encoding` fallback and every summary line go through the catalog; counts are inserted with the catalog formatter (see `Summary*` keys) instead of hardcoded `std::ostringstream` label literals; window title still comes from the document (user/file text, never translated).
- [app/macos/main.mm](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/main.mm) — the `--inspect` path resolves its locale with `finalerev::localeFromEnvironment()`, passes it to `MusicDocument::open`, and prints the title/count line through the catalog formatter, so the direct-binary smoke check exercises the same localized core as UI Open.
- [tests/MusicDocumentTests.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/tests/MusicDocumentTests.cpp) — add the catalog/locale cases listed under Tests to the existing `document-core` executable; existing assertions are unchanged except none (the `create()` title assertions still hold because the default locale is `en`).
- [scripts/check.sh](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/scripts/check.sh) — add one line with the existing python-check pattern: `PYTHONDONTWRITEBYTECODE=1 python3 scripts/check-i18n.py || fail "i18n catalog/literal checks"`, placed before the CMake configure step like the other script checks.
- [README.md](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/README.md) — add one link to `docs/LOCALIZATION.md` in the native-development text and one sentence stating that new user-visible strings must be added through the catalog.

## Exact file list to be created

- `app/document/Strings.h` — the portable catalog API in namespace `finalerev`: `enum class StringKey` (inventory below), `std::string normalizeLocale(std::string_view)`, `const std::string& translate(StringKey, std::string_view locale)`, `std::string format(StringKey, std::string_view locale, std::span<const std::string> args)` implemented with `std::vformat`, `std::span<const std::string_view> supportedLocales()`, and `std::string localeFromEnvironment()`. Justification: every layer (core, CLI, tests, future Windows UI) needs the same keys; the header is the single contract.
- `app/document/Strings.cpp` — the `en` source table plus complete `es` and `it` tables for every key, the fallback chain (exact locale → language-only → `en`), BCP 47 normalization (case/underscore folding, region dropped, script kept, e.g. `zh-Hans-CN` → `zh-Hans`, `ES_mx` → `es`), and the environment lookup (`LC_ALL`, then `LC_MESSAGES`, then `LANG`, cut at `.`/`@`). Justification: embedded tables keep the headless core testable on macOS and Windows CI with no bundle-path or resource-loading plumbing and no new dependency.
- `app/macos/LocalizedStrings.h` — declares `NSString *FCLocalized(finalerev::StringKey)` and `std::string FCCurrentLocale()` for the macOS adapter. Justification: one conversion point from catalog UTF-8 to `NSString`, parallel to the existing `FCStringWithUTF8` declared in [MusicWindowController.h](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/MusicWindowController.h).
- `app/macos/LocalizedStrings.mm` — implements the adapter: current locale is `[[NSBundle mainBundle] preferredLocalizations].firstObject` when supported, else the first `NSLocale` preferred language normalized by the core, else `localeFromEnvironment()`, else `en`; `FCLocalized` returns `FCStringWithUTF8(finalerev::translate(key, FCCurrentLocale()))`. Justification: AppKit locale objects must not leak into the portable core, so the bridge needs its own unit.
- `app/macos/Resources/en.lproj/InfoPlist.strings`, `app/macos/Resources/es.lproj/InfoPlist.strings`, `app/macos/Resources/it.lproj/InfoPlist.strings` — each contains only `"CFBundleDisplayName" = "Fluidic";` (brand name, untranslated). Justification: their presence in the bundle is what makes macOS offer `es`/`it` as app localizations; display strings themselves live in the portable catalog, not in per-locale files.
- `scripts/check-i18n.py` — stdlib-only guard (see Tests). Justification: the "no new hardcoded strings" requirement needs a mechanical check; existing checks in `scripts/check.sh` follow this exact script-plus-`fail` pattern.
- `docs/LOCALIZATION.md` — the standing requirements doc: how to add a string (add key + `en`/`es`/`it` entries, call `translate`/`FCLocalized`), how to add a language (one table + one `.lproj` + `CFBundleLocalizations` entry), UTF-8-only rule, placeholder rules, the upstream-diagnostics limitation, and the translation-review expectation. Justification: the issue explicitly asks that i18n become part of the requirements going forward; `README.md` links here.

`StringKey` inventory (names are the contract; `en` text is today's literal):
menus — `AppName`, `QuitApp`, `FileMenu`, `NewItem`, `OpenItem`, `CloseItem`,
`EditMenu`, `CutItem`, `CopyItem`, `PasteItem`, `SelectAllItem`;
launch dialog — `WelcomeTitle`, `WelcomeSubtitle`, `OpenExistingScore`,
`NewScoreEllipsis`;
document controller — `CouldNotOpen`, `OKButton`, `OpenPanelTitle`,
`OpenPrompt`, `NewScoreTitle`, `NewScoreInfo`, `CreateButton`, `CancelButton`,
`TitlePlaceholder`, `ScoreTitleLabel`;
window/CLI summary — `InvalidEncoding`, `StavesCount` (`Score staves: {0}`),
`MeasuresCount`, `EntriesCount`, `NewSummary` (the untitled/new-document
block), `LoadedSummary` (`Loaded in memory… {0} bytes`), `ImportNotesHeading`;
core — `Untitled`, `CannotReadScore`, `ReadingFailed`, `NoScoreContent`,
`InvalidEnigmaXML`, `ArchiveExtractionFailed`, `UnsupportedOrDamaged`
(prefix; upstream detail appended), `ReadOnlyImportNote`.
That is 40 keys; `Strings.cpp` carries all 40 in each of `en`, `es`, `it`.

## Reuse and Scope

Reused as-is, with the evidence that each already exists:

- `FCStringWithUTF8(const std::string&)` ([MusicWindowController.h](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/macos/MusicWindowController.h), implemented in `MusicWindowController.mm`) is already the UTF-8 → `NSString` bridge, including its invalid-encoding fallback; `FCLocalized` composes with it instead of adding a second converter.
- `MusicDocument::open`/`MusicDocument::create` and `integration::import`/`integration::create` keep their names, return types, and ownership semantics; the locale is a defaulted trailing parameter, so existing callers (`main.mm --inspect`, `FCMacDocumentController`, tests) compile unchanged until each is deliberately switched to pass a real locale.
- The `require(...)` helper and `Scratch` fixture in [tests/MusicDocumentTests.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/tests/MusicDocumentTests.cpp); new catalog cases join the same `main()` and therefore the existing `document-core` CTest registration in [app/document/CMakeLists.txt](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/app/document/CMakeLists.txt) — no new test target.
- The `scripts/check.sh` pattern of stdlib python checks ending in `|| fail "…"` (e.g. `test_app_dependencies.py`, `test_score_structure.py`); `check-i18n.py` copies that shape and needs no new tooling.
- C++23 `std::vformat` (project already sets `CMAKE_CXX_STANDARD 23` in `cmake/AppDependencies.cmake`, and `/utf-8` for MSVC in the document target) for `{0}`-style placeholders; no gettext, ICU, or JSON library is added, and the pinned offline dependency set is untouched.
- AppKit's own Unicode behaviour: `NSTextField`/`NSTextView`/`NSMenu` render CJK through system font fallback, and `NSLocale`/`NSBundle preferredLocalizations` supply the user's language order — no font code is written.

In scope: all Fluidic-owned static display text in the files listed above;
locale resolution and fallback; `es`/`it` completeness; non-Western readiness
of the text path (normalization keeps script subtags such as `zh-Hans`,
catalog and title handling is byte-transparent UTF-8, fallback returns the
`en` string for a not-yet-translated locale such as `ja`).

Out of scope, explicitly: translating score content (document titles, future
lyrics/text expressions are user data and pass through unchanged); translating
upstream musx/denigma/finale_mus_reader diagnostic text (their messages stay
English and are documented as a limitation in `docs/LOCALIZATION.md`); a
language-picker UI or live in-app language switching (the app follows the
system/app language at launch, and a document keeps the locale it was opened
with); right-to-left layout work (no RTL locale ships; AppKit menus follow the
system direction); Windows UI (the catalog is portable so a later Windows
adapter can call `translate` directly, but no Windows code is written now);
plural/gender rule engines (count strings use full-sentence `{0}` templates,
which is sufficient for the current three count labels); `.musx` file-format
or persistence changes (none).

## Tests

All new assertions join [tests/MusicDocumentTests.cpp](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/tests/MusicDocumentTests.cpp) (`document-core`), using its
`require(...)` helper. Each fails on today's code (the API does not exist, or
`create()` returns the English literal) and passes after the change:

- Normalization: `normalizeLocale("ES_mx") == "es"`,
  `normalizeLocale("es-ES") == "es"`,
  `normalizeLocale("zh-Hans-CN") == "zh-Hans"`,
  `normalizeLocale("") == "en"`.
- Fallback: `translate(StringKey::FileMenu, "es-MX")` equals the `es` entry;
  `translate(StringKey::FileMenu, "fr")` and `(..., "ja")` equal the `en`
  entry (this is the non-Western readiness contract: an untranslated locale
  degrades to English, adding the locale later is data-only).
- Pinned translations (subset; the guard below enforces the rest):
  `FileMenu` → `Archivo` (`es`) / `File` (`it`); `NewItem` → `Nuevo…` /
  `Nuovo…`; `QuitApp` → `Salir de Fluidic` / `Esci da Fluidic`; `Untitled` →
  `Sin título` / `Senza titolo`.
- Formatting: `format(StringKey::StavesCount, "es", {"3"})` returns the
  Spanish template with `3` substituted, and the `{0}` placeholder set of
  every `es`/`it` entry matches its `en` entry.
- Document behaviour: `MusicDocument::create("", "es")` has title `Sin
  título`; opening a missing path with locale `es` throws whose `what()`
  equals the `es` `CannotReadScore` text; `MusicDocument::create` with a
  Japanese UTF-8 title (e.g. `u8"テスト スコア"` converted to `std::string`)
  returns those exact bytes from `title()` in every locale.

Guard script `scripts/check-i18n.py` (stdlib only, wired into
`scripts/check.sh`) fails when: any `StringKey` lacks a non-empty `en`, `es`,
or `it` entry; any entry's `{n}` placeholder set differs from `en`; any
catalog literal is not valid UTF-8; or any display call site still passes a
literal — concretely it rejects `addItemWithTitle:@"`, `initWithTitle:@"`,
`labelWithString:@"`, `buttonWithTitle:@"`, `messageText = @"`,
`informativeText = @"`, `window.title = @"` in `app/macos/*.mm` and
`std::runtime_error("` in `app/document/**/*.cpp`. It runs today and fails
(the literals exist), and passes after the conversion.

Commands, in order (configure needs the provisioned dependencies described in
[README.md](/Volumes/4TB-SOURCE/REPOS/finale/finalerev-muse/README.md); run from the repo root):

1. `python3 scripts/check-i18n.py`
2. `cmake --preset debug && cmake --build --preset debug`
3. `ctest --preset debug --no-tests=error` (covers `document-core` and, on macOS, `native-toolchain`; the same `document-core` test runs on Windows CI per `.github/workflows/core.yml`)
4. `sh scripts/check.sh` (full project gate, includes step 1–3 equivalents plus the other script checks)
5. Manual UI verification (AppKit strings have no headless harness): `open build/debug/Fluidic.app` normally (English), then relaunch with the app language forced to Spanish and Italian (`defaults write com.gwhizoftv.finalerev AppleLanguages -array es`, run the app, check menus/launch dialog/New/Open dialogs, then repeat with `it`, then `defaults delete com.gwhizoftv.finalerev AppleLanguages`); confirm `ls build/debug/Fluidic.app/Contents/Resources/` shows `en.lproj`, `es.lproj`, `it.lproj`; create a score with a Japanese title and confirm the window title renders it unchanged.

## Alternatives Rejected

- Apple-only `.lproj`/`Localizable.strings` with `NSLocalizedString` for everything: idiomatic on macOS, but the portable-core contract requires the same strings on a later Windows UI, core error text would stay English or need a second system, and headless core tests could not verify translations. The chosen design still uses `.lproj` presence and `preferredLocalizations` for locale choice, keeping the OS integration without trapping the text in a macOS-only store.
- String Catalog (`.xcstrings`) with Xcode compilation: the project builds with CMake + Ninja (Xcode is only an optional preset), so catalog compilation would add an Xcode-only build step for the primary workflow.
- gettext or ICU message catalogs: a new external dependency and runtime file lookup, against the pinned, offline, verify-first dependency policy in `cmake/AppDependencies.cmake`; oversized for 40 keys.
- Runtime JSON catalog files loaded from the bundle: adding a language without recompiling is attractive, but the portable core would need resource-path plumbing and a failure mode for missing files in the headless test binary; embedded tables keep `document-core` deterministic on both CI platforms. Revisit if the key count grows by an order of magnitude.
- Shipping full Chinese/Japanese translations now: the issue asks that such languages *be includable*; unreviewed machine translations would ship unverified quality. The fallback and UTF-8 tests prove the path instead.
- Carrying a `StringKey` exception type so the UI re-translates core errors at display time: more faithful to "locale at display", but it changes the exception contract for every caller and test for three error headlines; passing the locale into `open`/`create` (defaulted to `en`) achieves the same visible result with a smaller diff. Revisit if live language switching is ever required.

## Risks and Mitigations

- Draft `es`/`it` translations are written by the implementer without a native-speaker reviewer. Mitigation: translations cover only short menu/dialog phrases, `docs/LOCALIZATION.md` marks them as initial and records native review as the follow-up before any release claim; the pinned test subset keeps the most visible strings stable.
- Locale is fixed when menus are built (launch) and when a document is opened; changing the system language mid-session does not retitle open windows. Mitigation: accepted for this scope (matches the launch-built menu structure in `FinaleAppDelegate`), stated in `docs/LOCALIZATION.md`; the key-based catalog leaves live switching possible later.
- A translator breaks a `{0}` placeholder and `std::vformat` throws at runtime. Mitigation: `check-i18n.py` enforces placeholder parity for every key/locale, and the formatting test exercises substitution in all three locales.
- Bundle resources silently missing under the Ninja generator would make macOS never offer `es`/`it`. Mitigation: the manual verification step lists `Fluidic.app/Contents/Resources/` contents as an explicit pass/fail check.
- Future code reintroduces hardcoded literals. Mitigation: the guard script's call-site patterns run in `scripts/check.sh`, and `docs/LOCALIZATION.md` states the rule for contributors.
- Byte-oriented mistakes (truncating UTF-8, assuming one byte per character) in future string code. Mitigation: the doc requires UTF-8 `std::string` end to end, the Japanese-title round-trip test pins byte transparency, and no length-based logic is introduced by this change.
- Upstream importer diagnostics remain English, so a Spanish user's error alert can mix a localized headline with English detail. Mitigation: documented limitation; localizing upstream libraries is a separate issue.

## Conclusion

This is the smallest complete design: one portable catalog
(`Strings.h`/`Strings.cpp`, 40 keys × `en`/`es`/`it`), one thin macOS adapter
(`LocalizedStrings.h`/`.mm`), conversion of the five existing UI units and the
core throw sites, bundle localization markers (`Info.plist.in` + three
`InfoPlist.strings`), and standing enforcement (`check-i18n.py` in
`scripts/check.sh`, `docs/LOCALIZATION.md`, README link). No new dependency, no
new test target, no file-format change. Spanish and Italian ship complete;
Chinese, Japanese, and other non-Western locales are provably addable as
data-only changes, with UTF-8 and fallback behaviour pinned by tests that fail
before the change and pass after it. Recommended to proceed as a single
implementation change on the issue branch, verified by the five steps under
Tests.
