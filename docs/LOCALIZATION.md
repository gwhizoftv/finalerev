# Localization requirements

Fluidic ships in English, Spanish and Italian. It is built so that Chinese,
Japanese and other scripts need only new resource files, not code changes.
These rules were set by
[issue 62](https://github.com/gwhizoftv/finalerev/issues/62) and apply to every
new or changed string in `app/`.

## Where text lives

`app/localization/` (`finalerev-localization`) is a portable C++ library built
on ICU4C. The document core, the macOS UI and the later Windows UI all use the
same catalog. ICU types stay inside `Localization.cpp`; callers see UTF-8.

- `Localization.h` declares the `Language` enum, the `FINALEREV_TEXT_IDS` list
  that defines both the `TextId` enum and the ICU resource keys, and the lookup
  functions: `text`, `format`, `matchLanguage` and `setLanguage`.
- `resources/root.txt` (English), `resources/es.txt` and `resources/it.txt` are
  UTF-8 ICU resource bundles, one key per `TextId`. English is the development
  language and the runtime fallback.
- The build compiles them with `genrb --strict`, packages them with `pkgdata`
  and embeds them with `genccode`, so no resource path is needed at run time.
- On macOS, `FCText(TextId, {args})` in `app/macos/MusicWindowController.h`
  returns the current language's text as an `NSString`.
- `app/macos/<lang>.lproj/InfoPlist.strings` translates bundle metadata that
  only macOS can display, such as the Finder document kind.

## Rules for strings

1. **Catalog only.** Every user-visible string our code produces must be a
   `TextId` with a non-empty entry in every shipped resource file. This covers
   menus, dialogs, alerts, window and help text, accessibility labels, error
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
3. **UTF-8 throughout.** Source files and resources are UTF-8, and MSVC
   targets that contain non-ASCII literals use `/utf-8`. Never assume one byte
   or one `char` per character, and never truncate text by byte count.
   Catalog patterns convert strictly; invalid bytes in an argument become
   U+FFFD instead of failing the message. A Windows UI converts to UTF-16 only
   at the Windows API boundary.
4. **Whole ICU messages.** Messages are
   [ICU MessageFormat](https://unicode-org.github.io/icu/userguide/format_parse/messages/)
   patterns with numbered arguments (`{0}`, `{1}`, …). Never join sentence
   fragments, so translators can reorder words. Every translation uses the
   same argument numbers as English. Pass counts and sizes as `std::int64_t`
   or `double`, not preformatted strings, so ICU applies the language's digit
   grouping, and write `{0, plural, …}` instead of testing whether a count
   is 1.
5. **ICU quoting.** An apostrophe before `{`, `}` or `#` starts ICU quoting;
   ordinary apostrophes, as in Italian `dell'archivio`, are kept. Do not put
   literal braces in catalog text. A message without arguments must read the
   same with or without ICU formatting, because `text()` returns it unparsed.
6. **Text-sized layout.** Use Auto Layout or stack views and system fonts,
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

`matchLanguage` uses ICU's `LocaleMatcher`, which canonicalizes case and `_`
versus `-` and matches region and script variants: `es-MX` selects Spanish,
and a future `zh-Hans` matches `zh_hans_CN` but not `zh-Hant-TW`. Fluidic
accepts a match only for the same language, so an unsupported language such
as Portuguese falls through to the next preference instead of selecting
Spanish. A later Windows UI passes `GetUserPreferredUILanguages` to the same
`matchLanguage`.

## Adding a language

1. Add a `Language` value, its tag and its bundle name in `Localization.h` and
   `Localization.cpp`.
2. Add `resources/<tag>.txt` with every key, and list it in
   `app/localization/CMakeLists.txt` (both the sources and `list.txt`).
3. Add the tag to `CFBundleLocalizations` in `app/macos/Info.plist.in`, and add
   `app/macos/<tag>.lproj/InfoPlist.strings` with its CMake resource entry.
4. Register the new files in `docs/source-tree/design.json` and run
   `python3 scripts/source_tree.py --write`.

The existing `document-core` test checks the new resources on macOS and
Windows CI. It reads raw bundle entries (the English fallback does not count)
and requires every key with non-empty, valid UTF-8 text, a valid ICU pattern
with the English argument numbers, no stray braces and no quoting in plain
messages. Add Chinese as `zh-Hans` and/or `zh-Hant`.

## Dependency

`cmake/dependencies.json` pins the ICU4C 79.1 source release and its SHA-256.
The existing provisioning downloads it, configure verifies it, and
`scripts/build_icu.py` builds it outside the verified source tree. macOS links
ICU and its data statically and ships ICU's `LICENSE` in the app's
Resources. Windows x64 builds the matching DLLs with MSBuild and copies them
beside the executable. ICU's full data adds about 32 MB to the executable;
trimming it with an ICU data filter is later work.

## Checking a language and review

To see a language locally without changing any saved preference, launch the
app with a process-only argument:

```sh
open -n build/debug/Fluidic.app --args -AppleLanguages '(es)'
```

Standard menu and button terms follow Apple's macOS terms for each language.
The other Spanish and Italian text is a first translation and needs
native-speaker review before a release.

## Score-interaction strings

Stage 5B adds catalog IDs for the Notes menu, the inspector controls and their
accessibility labels, pitch, accidental, duration and dot names, the score's
context/selection description and help text, and every interaction rejection
reason. Pitch names use an ICU `select`: C–B in English, Do–Si in Spanish and
Italian. Duration names follow each language's tradition (for example *Negra*,
*Semiminima*). The `document-core` catalog test checks completeness, UTF-8, ICU
validity and placeholder parity. The opt-in AppKit test checks the localized
Notes menu wiring and context text in all three languages. The
`--interaction-evidence` mode captures the window in English, Spanish and
Italian; these captures were inspected for clipped or overlapping controls (see
[interaction evidence](editing/interaction-evidence.json)). The new Spanish and
Italian text is a first translation awaiting native-speaker review.

## Score-view strings

Stage 5A adds catalog IDs for part/zoom/fit controls, page status, accessibility,
busy/partial/failed states and bounded notation/font diagnostics. `LayoutDiagnostic`
keeps typed IDs, counts and musical context; technical source-record names may be
shown in brackets. All three shipped catalogs cover these IDs. Portable catalog
validation still checks UTF-8, ICU patterns and placeholder parity.
