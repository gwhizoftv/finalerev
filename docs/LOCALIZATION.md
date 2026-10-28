# Localization requirements

Fluidic's user-visible text lives in one portable C++ catalog,
`finalerev-localization` (`app/localization/`). The document core and the
macOS UI both use it, and the later Windows UI will reuse it unchanged.
English is the development and fallback language; Spanish (`es`) and Italian
(`it`) ship complete. This page is the standing requirement for strings in
the app; the [portable-core contract](SETUP.md) assigns the catalog to the
portable side.

## Rules for new strings

1. **Catalog only.** Every user-visible string our code produces must be a
   `TextId` in `app/localization/Localization.h` with an entry in every
   shipped language. This covers menus, dialogs, alerts, window and help
   text, accessibility labels, error messages and diagnostics. No new
   literal user-visible text may appear in `app/` code. A change that adds
   an ID adds all of its translations, or marks the language in the change
   as needing review.
2. **Exempt strings**, kept verbatim: the product name `Fluidic`; format
   names (MUSX, FTMX, MUS, EnigmaXML) and file extensions; key equivalents;
   `--inspect` and other developer or log output; upstream library
   diagnostics; score content (document titles and other user data are
   never translated).
3. **UTF-8 throughout.** Source files and catalog text are UTF-8; MSVC
   targets use `/utf-8`. Never assume one byte or one `char` per character,
   and never truncate by byte count. Convert to UTF-16 only at a Windows
   API boundary.
4. **Whole sentences with positional placeholders** (`{0}`, `{1}`, …),
   never concatenated fragments, so translators can reorder them. Callers
   format numbers. Use "Label: value" wording instead of plural-dependent
   sentences until CLDR plural rules are added.
5. **Text-sized layout.** Use Auto Layout or stack views and system fonts,
   which provide CJK fallback. No widths sized to English text.
6. **Adding a language:** add a `Language` value and its tag; add one
   table file (for example `JapaneseText.cpp`) and its CMake source; add
   its `CFBundleLocalizations` entry and its `.lproj/InfoPlist.strings`.
   The existing catalog test covers the new language automatically.
   Chinese is added as `zh-Hans` and/or `zh-Hant`; prefix matching handles
   region tags such as `zh-Hans-CN`.
7. **Language selection.** macOS selects the language at launch from
   `NSBundle` preferred localizations, matched by
   `localization::matchLanguage`. A Windows UI will pass
   `GetUserPreferredUILanguages` to the same function. There is no in-app
   language picker and no live switching; relaunch to change language.
8. **Review.** Translations need native-speaker review before a release.
   The initial Spanish and Italian entries are first translations that use
   Apple's standard menu and button terms where they exist; they are not
   yet native-reviewed. To check a language locally, launch the app with
   `-AppleLanguages '(es)'` (or `'(it)'`).

## How the pieces fit

- `Localization.h` declares the `TextId` inventory, language matching and
  `{N}` formatting. `Localization.cpp` holds the current-language state
  (set once at launch) and the fallback to English for an absent or empty
  entry.
- `EnglishText.cpp`, `SpanishText.cpp` and `ItalianText.cpp` hold one
  table per language, so each translation has its own review diff.
- The macOS UI calls `FCText(TextId)` (declared in
  `MusicWindowController.h`), which formats through the catalog and
  converts UTF-8 to `NSString` with the shared `FCStringWithUTF8`.
- Finder-visible bundle metadata is the one exception to the catalog: the
  document kind (`CFBundleTypeName`, "Finale Score") is localized through
  `app/macos/es.lproj/InfoPlist.strings` and
  `app/macos/it.lproj/InfoPlist.strings`, and `Info.plist` declares
  `CFBundleLocalizations` for `en`, `es` and `it`.
- Upstream musxdom, Denigma and reader diagnostics pass through verbatim
  in English; translating third-party messages is out of scope.
