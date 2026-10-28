# Application localization

Fluidic ships English (`en`), Spanish (`es`) and Italian (`it`) application text.
Every new app-owned user-visible string must use a `TextId` in the shared
`app/localization/` catalog. This includes menus, dialogs, window text, future
help, accessibility labels, default titles, errors and app-owned diagnostics.
Native-speaker review of the initial translations remains required before a
release; passing catalog tests does not establish translation quality.

## Adding and reviewing strings

1. Add a semantic `TextId` before `Count` in `Localization.h`, and an entry in
   each of `EnglishText.cpp`, `SpanishText.cpp` and `ItalianText.cpp`. Every
   shipped language must have one nonempty entry; mark unreviewed translations
   in the change description rather than omitting the entry.
2. Use `localization::text` for plain portable text or `localization::format`
   for positional arguments. AppKit code uses `FCText`, declared alongside
   `FCStringWithUTF8` in `MusicWindowController.h`.
3. Translate whole sentences. Arguments use `{0}` through `{9}` and may be
   reordered or repeated. Each translation must keep the same placeholder set
   as English. The formatter substitutes supplied arguments once and preserves
   all other bytes, including missing placeholders; provide every required
   argument. Argument text containing braces is never interpreted as a template.
4. Callers format numbers. Use count labels such as `Measures: {0}` until plural
   rules are implemented; do not build prose with an English-only singular test
   or concatenate translated sentence fragments. Locale-aware number formatting
   and CLDR plural rules are outside this initial implementation.
5. Use native text controls, system fonts and text-sized layout. Review translated
   labels and buttons at the minimum window size; a centered stack alone does not
   prove that text fits. Allow wrapping or fitting dimensions where necessary.
6. Run the existing `document-core` test after adding an ID or translation, and
   inspect every changed UI call site for hardcoded display text. Tests enforce
   catalog completeness, UTF-8 validity and placeholder parity, but do not detect
   a new UI literal that bypasses the catalog; code review enforces that boundary.

Keep these strings verbatim: the Fluidic product name, file-format identifiers
and extensions, keyboard equivalents, developer/log output such as `--inspect`,
upstream library diagnostics, and all score content. Document titles, lyrics and
other user text are data, never localization keys. Errors can contain translated
app explanations followed by untranslated upstream technical details.

## Unicode and platform boundaries

Source files, catalog entries and portable string arguments are UTF-8. The
localization library and document tests use MSVC `/utf-8`; the document library
already does. Do not assume a byte is a character, truncate strings by byte count
or normalize user data as part of translation. `FCStringWithUTF8` converts using
the string's byte length and supplies a localized fallback for invalid UTF-8.
Native AppKit controls provide Unicode input and system-font fallback. A later
Windows adapter converts UTF-8 to UTF-16 at Windows API boundaries.

Chinese/Japanese translation tables are not shipped yet. Current tests verify
valid multibyte catalog text and preserve Japanese, Chinese and supplementary
characters in formatting arguments. This is encoding readiness, not a claim of
CJK translation coverage or complete score-text rendering.

## Language selection and adding a language

At launch, `FinaleAppDelegate` reads `NSBundle.mainBundle.preferredLocalizations`
and sets the portable catalog language before constructing menus. The language
stays fixed for that process; changes to macOS per-app language preferences apply
on relaunch. No preference is written by Fluidic. The portable matcher respects
preference order, ignores unsupported tags, folds ASCII case and `_` separators,
and matches a supported language followed by a `-` subtag boundary. Thus `es-MX`
selects Spanish, `it_IT` selects Italian, and `est` does not match Spanish. English
is the fallback. The developer `--inspect` path never sets a language and stays
English. A future Windows UI can supply `GetUserPreferredUILanguages` results.

To add a language:

1. Add its `Language` value, tag, table function and dispatch to the shared API
   and implementation. Add its UTF-8 table file to the localization CMake target.
   Use script-aware tags such as `zh-Hans` and `zh-Hant` for Chinese; the matcher
   can match their region-qualified forms without changing call sites.
2. Add the tag to `CFBundleLocalizations` and a corresponding
   `app/macos/<tag>.lproj/InfoPlist.strings` resource, registered with the Fluidic
   bundle target. The `Finale Score` key supplies the localized document kind;
   application display text stays in the portable table.
3. Register new tracked application files in `docs/source-tree/design.json`,
   regenerate with `python3 scripts/source_tree.py --write`, and run its checker.
4. Run the existing catalog tests, which iterate every supported language and
   `TextId`. Check the built bundle's language list against the catalog's tags
   and launch it in the added language; C++ table tests alone cannot verify macOS
   metadata or layout.

Use process-only arguments for local checks, preserving existing preferences:

```sh
open -na build/debug/Fluidic.app --args -AppleLanguages '(es)'
open -na build/debug/Fluidic.app --args -AppleLanguages '(it)'
open -na build/debug/Fluidic.app --args -AppleLanguages '(ja)'
```

Check menus, the welcome window, New and Open, and quit each test instance before
the next. Japanese currently selects English fallback. The existing
`document-core` CTest runs the portable assertions on macOS and Windows CI;
attended UI checks and the [startup validation record](APP-STARTUP.md) supplement
them. The commit hook owns the full `sh scripts/check.sh` product check.
