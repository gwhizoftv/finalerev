# Localization requirements

Fluidic ships in English, Spanish and Italian. It is built so that Chinese,
Japanese and other scripts need only new tables, not code changes. These rules
were set by [issue 62](https://github.com/gwhizoftv/finalerev/issues/62) and
apply to every new or changed string in `app/`.

## Where text lives

`app/localization/` (`finalerev-localization`) is a portable C++ library with
no dependencies. The document core, the macOS UI and the later Windows UI all
use the same catalog:

- `Localization.h` declares the `Language` and `TextId` enums and the lookup
  functions: `text`, `format`, `matchLanguage` and `setLanguage`.
- `EnglishText.cpp`, `SpanishText.cpp` and `ItalianText.cpp` each hold one
  language's table. English is the development language and the fallback.
- On macOS, `FCText(TextId, {args})` in `app/macos/MusicWindowController.h`
  returns the current language's text as an `NSString`.
- `app/macos/<lang>.lproj/InfoPlist.strings` translates bundle metadata that
  only macOS can display, such as the Finder document kind.

## Rules for strings

1. **Catalog only.** Every user-visible string our code produces must be a
   `TextId` with an entry in every shipped language. This covers menus,
   dialogs, alerts, window and help text, accessibility labels, error
   messages and diagnostics. Do not add literal user-visible text to `app/`
   code. A change that adds an ID adds all of its translations.
2. **Exempt strings.** Keep these verbatim:
   - the product name `Fluidic`;
   - format names (MUSX, FTMX, MUS, EnigmaXML) and file extensions;
   - keyboard equivalents and selectors;
   - `--inspect` and other developer or log output;
   - diagnostics from upstream libraries (musxdom, Denigma,
     finale_mus_reader);
   - score content and user-entered titles.

   Upstream diagnostics stay English, so a translated error can include
   English details.
3. **UTF-8 throughout.** Source files and catalog text are UTF-8, and MSVC
   targets that contain non-ASCII literals use `/utf-8`. Never assume one byte
   or one `char` per character, and never truncate text by byte count. A
   Windows UI converts to UTF-16 only at the Windows API boundary.
4. **Whole sentences with positional placeholders.** Write `{0}`–`{9}`
   placeholders and never join sentence fragments, so translators can
   reorder words. Every translation must use the same placeholders as
   English. Callers format numbers. Until plural rules are added, write
   "Label: value" instead of sentences that change with a count.
5. **Text-sized layout.** Use Auto Layout or stack views and system fonts,
   which provide fallback glyphs for CJK and other scripts. Do not size
   widths to English text. Check new UI in Spanish and Italian, which are
   usually longer than English.

## Language selection

At launch, `FinaleAppDelegate` passes `NSBundle.mainBundle.preferredLocalizations`
to `matchLanguage` and calls `setLanguage` before any menu or window is built.
That list honors the per-app language setting in System Settings and returns
`en` when no supported language is preferred. The bundle declares
`CFBundleDevelopmentRegion` `en` and `CFBundleLocalizations` `en`, `es` and
`it`, so AppKit also translates its own panels and menu items. The language
is fixed for the session; changing it takes effect at the next launch.

`tagMatches` compares tags ignoring ASCII case and treating `_` as `-`, on
both sides. A supported tag matches itself or any longer tag it prefixes at a
subtag boundary: `es` matches `es-MX` but not `est`, and a future `zh-Hans`
matches `zh_hans_CN` but not `zh-Hant-TW`. A later Windows UI passes `GetUserPreferredUILanguages` to the same
`matchLanguage`.

## Adding a language

1. Add a `Language` value and its tag in `Localization.cpp`, and a table
   accessor in `Localization.h`.
2. Add a `<Language>Text.cpp` table with every `TextId`, and list it in
   `app/localization/CMakeLists.txt`.
3. Add the tag to `CFBundleLocalizations` in `app/macos/Info.plist.in`, and add
   `app/macos/<tag>.lproj/InfoPlist.strings` with its CMake resource entry.
4. Register the new files in `docs/source-tree/design.json` and run
   `python3 scripts/source_tree.py --write`.

The existing `document-core` test checks the new table on macOS and Windows
CI. It requires every ID exactly once, with a non-empty table entry (the
English fallback does not count), valid UTF-8, well-formed `{N}` braces and
the English placeholders. Add Chinese as `zh-Hans` and/or `zh-Hant`; prefix matching
handles region tags such as `zh-Hans-CN`.

## Checking a language and review

To see a language locally without changing any saved preference, launch the
app with a process-only argument:

```sh
open -n build/debug/Fluidic.app --args -AppleLanguages '(es)'
```

Standard menu and button terms follow Apple's macOS terms for each language.
The other Spanish and Italian text is a first translation and needs
native-speaker review before a release.
