# Issue 62 plan: internationalization from the start

Issue 62 asks for internationalization of Fluidic's menus, dialogs and help,
starting with Spanish and Italian, with room for Chinese, Japanese and other
non-Western scripts. It also asks that localization become a requirement for
all strings from now on, and that the files already written be converted.

Today every user-visible string is an English literal. There are 39 of them:
31 in the five AppKit components and 8 in the portable document core. The core
strings are thrown errors, the default "Untitled" title and an import notice;
they reach the UI as `std::exception::what()`, `title()` and `diagnostics()`.
The portability contract in `docs/SETUP.md` puts this behavior in portable C++.
So the plan adds one small portable C++ text catalog. The document core and
the macOS UI both use it, and the later Windows UI will reuse it unchanged.
The macOS adapter only detects the user's language and converts UTF-8 text
to `NSString`.

## Exact File List to be changed or deleted

No file is deleted.

- `app/CMakeLists.txt`: add `add_subdirectory(localization)` before
  `add_subdirectory(document)`.
- `app/document/CMakeLists.txt`:
  - link `finalerev-localization` PRIVATE to `finalerev-document`;
  - link `finalerev-localization` to `finalerev-document-tests`, which calls
    the catalog directly;
  - under `if(MSVC)`, add `/utf-8` to `finalerev-document-tests`, because the
    test now contains UTF-8 literals (accented Italian text and `楽譜`).
- `app/document/MusicDocument.cpp`: replace the two `std::runtime_error`
  literals and the `"Untitled"` default with `localization::text(...)`:
  `ErrorCannotRead`, `ErrorReadFailed` and `UntitledTitle`.
- `app/document/import/MusxImport.cpp`: replace the five user-visible literals:
  - `ErrorNoStavesOrMeasures`, `ErrorInvalidEnigmaXml` and
    `ErrorArchiveExtraction` use `text(...)`;
  - `ErrorUnsupportedScore` uses `format(..., {recognition.detail})`. `detail`
    is a `std::string_view`, and the English output stays byte-identical;
  - the `ImportReadOnlyNotice` diagnostic uses `text(...)`.

  Upstream musxdom, Denigma and reader diagnostics are still passed through
  verbatim.
- `app/macos/CMakeLists.txt`:
  - link `finalerev-localization` PUBLIC to `finalerev-macos-ui`, because
    `MusicWindowController.h` will include `Localization.h`;
  - add `es.lproj/InfoPlist.strings` and `it.lproj/InfoPlist.strings` to the
    `Fluidic` sources, with `MACOSX_PACKAGE_LOCATION Resources/es.lproj` and
    `Resources/it.lproj`.
- `app/macos/Info.plist.in`: add `CFBundleDevelopmentRegion` = `en` and
  `CFBundleLocalizations` = `en`, `es`, `it`. Without these, AppKit does not
  offer the languages and does not localize its own panel or alert buttons.
- `app/macos/MusicWindowController.h`:
  - include `Localization.h`;
  - declare `NSString *FCText(finalerev::localization::TextId id,
    std::initializer_list<std::string_view> args = {})` next to the existing
    shared `FCStringWithUTF8`.
- `app/macos/MusicWindowController.mm`:
  - define `FCText` as `FCStringWithUTF8(localization::format(id, args))`;
  - make the `FCStringWithUTF8` fallback `InvalidTextEncoding`. It converts
    the catalog text with `initWithBytes` directly, so it does not recurse;
  - build the summary from `SummaryStaves`, `SummaryMeasures` and
    `SummaryEntries`, plus `SummaryNewDocument`, `SummaryLoaded` and
    `SummaryImportNotes`. Counts are passed as `std::to_string` arguments;
  - keep the line structure (`"\n\n"` separators) in code.
- `app/macos/ApplicationMenus.mm`:
  - give all titles the `Menu*` IDs. `Quit` is `format(MenuQuitApp, {"Fluidic"})`;
  - leave the app-menu title `Fluidic`, the selectors and the key equivalents
    unchanged.
- `app/macos/FCMacDocumentController.mm`: the error alert, OK button, Open
  panel title and prompt, New Score dialog text, Create/Cancel buttons,
  placeholder and accessibility label all use `FCText`.
- `app/macos/FinaleLaunchDialog.mm`:
  - the window title is `FCText(WelcomeWindowTitle, {"Fluidic"})`;
  - the subtitle and both buttons use `FCText`;
  - the heading stays the product name `Fluidic`.
- `app/macos/FinaleAppDelegate.mm`: as the first step in
  `applicationWillFinishLaunching:`, before the menus are built:
  - copy `NSBundle.mainBundle.preferredLocalizations` into a
    `std::vector<std::string>`;
  - call `localization::setLanguage(localization::matchLanguage(tags))`.

  `preferredLocalizations` already follows the user's per-app language
  setting and the bundle's localizations, and returns `en` for an unsupported
  preference.
- `tests/MusicDocumentTests.cpp`: add one `static void localization(const
  fs::path& missing)` function, call it in `main` just before the final PASS
  line, and add "localization" to the PASS text. See Tests.
- `docs/source-tree/design.json`:
  - add the `finalerev-localization` target (folder `app/localization`,
    static-library, portable, existing, no external dependencies);
  - add `finalerev-localization` to `dependsOn` of `finalerev-document`,
    `finalerev-macos-ui`, `finalerev-windows-ui` and `finalerev-document-tests`;
  - add `files` and `currentFiles` entries for the eight new `app/` files;
  - update the responsibility text of the changed `app/macos` entries.
- `docs/SOURCE-TREE.md`:
  - prose above the generated marker: add an "Observed after issue 62"
    paragraph, add the `app/localization/` row to the folder table and change
    "four portable libraries" to five;
  - regenerate the generated section with `python3 scripts/source_tree.py
    --write`.

  `CROSSWALK.md` and both TSVs depend only on Finale and dependency rows, so
  they must stay byte-identical.
- `docs/SETUP.md`: in "Portable C++ core", add one responsibility row:
  - portable side: user-visible text catalog, language matching and
    placeholder formatting;
  - platform side: detect preferred languages, convert UTF-8 to platform
    strings, localize OS bundle metadata.

  Link `LOCALIZATION.md` from this section.
- `docs/APP-STARTUP.md`: add an `app/localization` bullet and the
  `Info.plist`/`.lproj` note to "Source boundaries". Add a "Localization
  validation (issue 62)" section that records only the checks actually run.
- `README.md`: one sentence under "Native development" stating that
  user-visible strings must go through the catalog, linking
  `docs/LOCALIZATION.md`.

`app/macos/main.mm` does not change. `--inspect` is developer output: it
never sets a language, so it stays English and byte-identical to the issue 60
evidence.

## Exact file list to be created

- `app/localization/CMakeLists.txt`: declares the static library
  `finalerev-localization` (the four `.cpp` files below) with PUBLIC include
  directory `app/localization`. Under MSVC it uses `/W4 /utf-8`; elsewhere
  `-Wall -Wextra -Wpedantic`, matching `finalerev-document`.
- `app/localization/Localization.h`: public API in
  `namespace finalerev::localization`, C++ standard library only:
  - `enum class Language { English, Spanish, Italian }`. English is the
    development and fallback language;
  - `enum class TextId { …39 IDs below…, Count }`;
  - `struct Translation { TextId id; std::string_view text; }`;
  - `std::span<const Language> languages()`, English first;
  - `std::string_view languageTag(Language)`, which returns `en`, `es` or `it`;
  - `Language matchLanguage(std::span<const std::string> preferredTags)`;
  - `void setLanguage(Language)` and `Language currentLanguage()`;
  - `std::span<const Translation> translations(Language)`;
  - `std::string_view text(TextId, Language = currentLanguage())`;
  - `std::string format(TextId, std::initializer_list<std::string_view> args
    = {}, Language = currentLanguage())`;
  - one declaration per language table: `englishText()`, `spanishText()`,
    `italianText()`.
- `app/localization/Localization.cpp`:
  - the language/tag table;
  - `matchLanguage`: it lowercases ASCII and maps `_` to `-`. The first
    preferred tag that equals a supported tag, or starts with it plus `-`,
    wins; if none matches, English. So `es-MX` matches `es`, `est` matches
    nothing, and a later `zh-Hans` entry would match `zh-Hans-CN`;
  - process-wide `std::atomic<Language>`, default English;
  - `text`: linear lookup in the language's table, falling back to English
    for an absent or empty entry;
  - `format`: replaces each `{0}`–`{9}` that has an argument and copies every
    other byte unchanged, so multibyte UTF-8 is never split.
- `app/localization/EnglishText.cpp`, `SpanishText.cpp`, `ItalianText.cpp`:
  one `static constexpr Translation` array per language, returned as a span.
  There is one file per language so each translation has its own review diff
  and owner. A new language, such as `JapaneseText.cpp`, then adds a file and
  edits no existing table.
- `app/macos/es.lproj/InfoPlist.strings` and
  `app/macos/it.lproj/InfoPlist.strings`, UTF-8, one line each:
  - `"Finale Score" = "Partitura de Finale";`
  - `"Finale Score" = "Partitura di Finale";`

  Finder reads the document kind (`CFBundleTypeName`) only from bundle
  `.lproj` resources, so the portable catalog cannot localize it. The folders
  also give the bundle the standard localization signal.
- `docs/LOCALIZATION.md`: the standing requirements for strings in the app
  (see Reuse and Scope). It is linked from README, SETUP and APP-STARTUP;
  `scripts/check.sh` already checks relative links in `docs/*.md`.

Catalog content. English matches today's text exactly. The Spanish and
Italian standard menu and button terms follow Apple's macOS terminology; the
others are first translations that need native review (Risks).

| TextId | English | Spanish | Italian |
| --- | --- | --- | --- |
| UntitledTitle | Untitled | Sin título | Senza titolo |
| ErrorCannotRead | Cannot read this score. Check that it exists and you have read permission. | No se puede leer esta partitura. Comprueba que existe y que tienes permiso de lectura. | Impossibile leggere questa partitura. Verifica che esista e di avere il permesso di lettura. |
| ErrorReadFailed | Reading the score failed. Try a local, readable copy. | No se ha podido leer la partitura. Prueba con una copia local legible. | Lettura della partitura non riuscita. Prova con una copia locale leggibile. |
| ErrorNoStavesOrMeasures | This file does not contain a score with staves and measures. | Este archivo no contiene una partitura con pentagramas y compases. | Questo file non contiene una partitura con pentagrammi e battute. |
| ErrorInvalidEnigmaXml | The score does not contain valid Finale EnigmaXML. | La partitura no contiene EnigmaXML de Finale válido. | La partitura non contiene EnigmaXML di Finale valido. |
| ErrorArchiveExtraction | MUSX/FTMX archive extraction failed. | No se ha podido extraer el archivo MUSX/FTMX. | Estrazione dell'archivio MUSX/FTMX non riuscita. |
| ErrorUnsupportedScore | Not a supported Finale score, or the file is damaged. {0} | No es una partitura de Finale compatible o el archivo está dañado. {0} | Non è una partitura di Finale supportata oppure il file è danneggiato. {0} |
| ImportReadOnlyNotice | Import is read-only and may not interpret every Finale feature. Original bytes are retained; saving is not available. | La importación es de solo lectura y puede no interpretar todas las funciones de Finale. Se conservan los bytes originales; no se puede guardar. | L'importazione è di sola lettura e potrebbe non interpretare tutte le funzioni di Finale. I byte originali vengono conservati; il salvataggio non è disponibile. |
| MenuQuitApp | Quit {0} | Salir de {0} | Esci da {0} |
| MenuFile | File | Archivo | Archivio |
| MenuNew | New… | Nuevo… | Nuovo… |
| MenuOpen | Open… | Abrir… | Apri… |
| MenuClose | Close | Cerrar | Chiudi |
| MenuEdit | Edit | Edición | Composizione |
| MenuCut | Cut | Cortar | Taglia |
| MenuCopy | Copy | Copiar | Copia |
| MenuPaste | Paste | Pegar | Incolla |
| MenuSelectAll | Select All | Seleccionar todo | Seleziona tutto |
| OpenErrorTitle | Could not open the score | No se ha podido abrir la partitura | Impossibile aprire la partitura |
| ButtonOK | OK | Aceptar | OK |
| OpenPanelTitle | Open Existing Score | Abrir partitura existente | Apri partitura esistente |
| OpenPanelPrompt | Open | Abrir | Apri |
| NewScoreTitle | New Score | Nueva partitura | Nuova partitura |
| NewScoreDetails | One staff, treble clef, C major, 4/4, and one empty measure.⏎Created in memory; saving is not available yet. | Un pentagrama, clave de sol, do mayor, 4/4 y un compás vacío.⏎Se crea en memoria; todavía no se puede guardar. | Un pentagramma, chiave di violino, do maggiore, 4/4 e una battuta vuota.⏎Creata in memoria; il salvataggio non è ancora disponibile. |
| ButtonCreate | Create | Crear | Crea |
| ButtonCancel | Cancel | Cancelar | Annulla |
| NewScoreTitlePlaceholder | Title (optional) | Título (opcional) | Titolo (facoltativo) |
| NewScoreTitleAccessibility | Score title | Título de la partitura | Titolo della partitura |
| WelcomeWindowTitle | Welcome to {0} | Te damos la bienvenida a {0} | Ti diamo il benvenuto in {0} |
| WelcomePrompt | Open a Finale score or start a new one. | Abre una partitura de Finale o empieza una nueva. | Apri una partitura di Finale o iniziane una nuova. |
| WelcomeOpenButton | Open Existing Score… | Abrir partitura existente… | Apri partitura esistente… |
| WelcomeNewButton | New Score… | Nueva partitura… | Nuova partitura… |
| SummaryStaves | Score staves: {0} | Pentagramas de la partitura: {0} | Pentagrammi della partitura: {0} |
| SummaryMeasures | Measures: {0} | Compases: {0} | Battute: {0} |
| SummaryEntries | Entries: {0} | Elementos: {0} | Elementi: {0} |
| SummaryNewDocument | Untitled in-memory document⏎One staff · Treble clef · C major · 4/4⏎One empty measure⏎⏎Saving is not available in this version. | Documento sin título en memoria⏎Un pentagrama · Clave de sol · Do mayor · 4/4⏎Un compás vacío⏎⏎Esta versión no permite guardar. | Documento senza titolo in memoria⏎Un pentagramma · Chiave di violino · Do maggiore · 4/4⏎Una battuta vuota⏎⏎Il salvataggio non è disponibile in questa versione. |
| SummaryLoaded | Loaded in memory⏎Original source retained: {0} bytes | Cargado en memoria⏎Fuente original conservada: {0} bytes | Caricato in memoria⏎Sorgente originale conservata: {0} byte |
| SummaryImportNotes | Import notes | Notas de importación | Note di importazione |
| InvalidTextEncoding | Invalid text encoding | Codificación de texto no válida | Codifica del testo non valida |

`⏎` marks a `\n` in the literal.

## Reuse and Scope

Reused without change:

- **API and tests:** the `MusicDocument::open`/`create` API and its call sites
  are unchanged. The existing `Scratch` and `rejects` helpers and the
  `require` assertion style are reused in `tests/MusicDocumentTests.cpp`. The
  catalog tests join the existing `finalerev-document-tests` executable and
  its `document-core` CTest. `.github/workflows/core.yml` already runs that
  CTest on both Apple Clang and MSVC, so the UTF-8 and catalog checks run on
  Windows with no workflow change.
- **Shared string helper:** `FCStringWithUTF8` is the existing shared
  UTF-8→`NSString` helper declared in `MusicWindowController.h`. Its catalog
  entry already reads "shared UTF-8 string conversion". `FCText` sits next to
  it, so the menus, launch dialog and controller need no new macOS file.
  `FCMacDocumentController.mm` already imports that header;
  `ApplicationMenus.mm` and `FinaleLaunchDialog.mm` will import it too.
- **Build settings:** `CMAKE_CXX_STANDARD 23` from
  `cmake/AppDependencies.cmake` applies; the warning and `/utf-8` flags
  repeat the `finalerev-document` pattern. The CMake bundle-resource property
  `MACOSX_PACKAGE_LOCATION` is used instead of a copy step.
- **Source-tree tooling:** `scripts/source_tree.py --write` and its existing
  guard regenerate and verify the source tree. The guard requires every
  tracked `app/` and `tests/` file to have a catalog entry and a
  `currentFiles` entry.
- **Language matching:** AppKit's `NSBundle.preferredLocalizations` matches
  the bundle's localizations against the user's language list. Fluidic does
  not reimplement that matching for macOS.

Each new file is needed for a reason:

- **The portable library:** a separate portable target is needed because
  the text is used by the document library, the macOS UI library and the
  proposed Windows UI library. Putting UI menu text inside
  `finalerev-document` would make the document library own UI wording. The
  target has no external dependencies and passes the design check's
  portable-dependency rule.
- **Per-language tables:** these are the translators' files, one per language
  as described above.
- **`.lproj` strings:** these are the only way to localize the Finder document
  kind. They hold one key each.
- **`docs/LOCALIZATION.md`:** this is the issue's "requirements for strings
  going forward". It is a single page, linked from README, SETUP and
  APP-STARTUP.

The requirements recorded in `docs/LOCALIZATION.md`:

1. **Catalog only.** Every user-visible string our code produces must be a
   `TextId` with an entry in every shipped language. This covers menus,
   dialogs, alerts, window and help text, accessibility labels, error
   messages and diagnostics. No new literal user-visible text may appear in
   `app/` code. A change that adds an ID adds all of its translations, or
   marks the language in the change as needing review.
2. **Exempt strings**, kept verbatim:
   - the product name `Fluidic`;
   - format names (MUSX, FTMX, MUS, EnigmaXML) and file extensions;
   - key equivalents;
   - `--inspect` and other developer or log output;
   - upstream library diagnostics;
   - score content.
3. **UTF-8 throughout.** Source files and catalog text are UTF-8; MSVC
   targets use `/utf-8`. Never assume one byte or one `char` per character,
   and never truncate by byte count. Convert to UTF-16 only at a Windows API
   boundary.
4. **Whole sentences with positional placeholders** (`{0}`), never
   concatenated fragments, so translators can reorder them. Callers format
   numbers. Use "Label: value" wording instead of plural-dependent sentences
   until CLDR plural rules are added.
5. **Text-sized layout.** Use Auto Layout or stack views and system fonts,
   which provide CJK fallback. No widths sized to English text.
6. **Adding a language:**
   - add a `Language` value and its tag;
   - add one table file and its CMake source;
   - add its `CFBundleLocalizations` entry and its `.lproj/InfoPlist.strings`.

   The existing test covers the new language automatically. Chinese is added
   as `zh-Hans` and/or `zh-Hant`; prefix matching handles region tags.
7. **Language selection.** macOS selects the language at launch from
   `preferredLocalizations`. A Windows UI will pass
   `GetUserPreferredUILanguages` to `matchLanguage`.
8. **Review.** Translations need native-speaker review before a release. To
   check a language locally, launch with `-AppleLanguages '(es)'`.

Out of scope:

- help content (none exists yet);
- shipping a CJK language;
- plural rules and locale-aware number formatting;
- automated detection of literal UI strings;
- the archived Swift prototype;
- translating upstream library diagnostics;
- score-text and font handling.

## Tests

All new cases join `tests/MusicDocumentTests.cpp`, in one `localization(...)`
function called from the existing `main`. They fail before the change: the
header, IDs and localized core behavior do not exist, so the test does not
compile. They pass after it.

1. **Catalog completeness and parity.** The test iterates every language in
   `languages()` and every `TextId` below `Count`, and requires that:
   - the table holds exactly one entry for the ID, with no out-of-range
     entries;
   - the text is non-empty and valid UTF-8 (a small validator in the test
     rejects overlong, surrogate and truncated sequences);
   - the set of `{N}` placeholders equals the English one.

   For each language it also requires that its tag is unique and that
   `matchLanguage({languageTag(lang)}) == lang`. This one case enforces the
   new requirement for every future ID and language.
2. **Language matching.**
   - `{"es-MX"}` gives Spanish;
   - `{"it_IT"}` and `{"IT-ch"}` give Italian;
   - `{"ja-JP", "it"}` gives Italian (order is respected and an unsupported
     language is skipped);
   - `{"zh-Hans-CN"}`, `{"est"}` and `{}` give English. `est` checks the
     prefix boundary.
3. **Formatting with non-Western text.**
   - `format(MenuQuitApp, {"楽譜"}, Spanish) == "Salir de 楽譜"`;
   - `format(MenuQuitApp, {"楽譜"}, Italian) == "Esci da 楽譜"`;
   - `format(SummaryMeasures, {"7"}, English) == "Measures: 7"`.

   This shows a multibyte argument passes through untouched and that ASCII
   output is unchanged.
4. **Localized core strings.** After `setLanguage(Italian)`:
   - `MusicDocument::create()->title() == "Senza titolo"`;
   - opening the missing scratch path throws, and `what()` equals
     `text(ErrorCannotRead, Italian)`.

   After `setLanguage(English)`, `create()->title() == "Untitled"`. That
   restores the default for the rest of the run and confirms the existing
   English expectations still hold.

The existing assertions are unchanged and still pass under the default
language, including `second->title() == "Untitled"`.

Checks the implementer will run and report:

- **Build and CTests:** `cmake --preset debug`, then `cmake --build --preset
  debug`, then `ctest --preset debug --no-tests=error`. This runs
  `document-core` with the new cases, plus `native-toolchain` and the
  optional configured `document-existing-musx`.
- **Source tree:** `python3 scripts/source_tree.py --write`, then
  `python3 scripts/source_tree.py --structure-only` and `python3
  scripts/source_tree.py`. Confirm with a hash comparison that
  `CROSSWALK.md` and both TSVs are byte-identical.
- **Dependencies:** `python3 scripts/app-dependencies.py verify`.
- **Bundle:** run `plutil -lint` on the built `Info.plist` and both
  `InfoPlist.strings`. Confirm that `Resources/es.lproj` and
  `Resources/it.lproj` are present in `build/debug/Fluidic.app`.
- **`--inspect`:** run `build/debug/Fluidic.app/Contents/MacOS/Fluidic
  --inspect` on `F2000-empty.mus`. Its exit code, stdout and stderr must
  match the issue 60 result byte for byte.
- **Attended smoke check:** launch with `-AppleLanguages '(es)'`, then
  `'(it)'`, then `'(ja)'`. The first two show translated menus, welcome
  window, New dialog and Open panel; Japanese falls back to English.

The commit hook owns `sh scripts/check.sh`; it is not repeated by hand right
before committing.

## Alternatives Rejected

- **Only `NSLocalizedString` and `Localizable.strings` (or `.xcstrings`).**
  The 8 core strings come from portable C++ that must build without Apple
  SDKs, and Windows would need a second, separately maintained translation
  set. `.xcstrings` also needs Xcode's compiler, which the CMake/Ninja build
  does not use.
- **gettext or ICU.** A new dependency, a runtime catalog loader and bundle
  and installer packaging, all for 39 strings. `cmake/dependencies.json`
  pins every dependency, and adding one needs its own evaluation. These can
  be adopted later behind the same `TextId` API if plural or number
  formatting requires them.
- **Runtime data files (JSON or `.po`) loaded from the bundle.** These need a
  parser, file lookup on both platforms and error handling for missing
  files. Compiled tables cannot be missing at run time, and the tests check
  them directly.
- **Returning message IDs from the core instead of localized text.** This
  would change the `MusicDocument` exception and diagnostics contract for
  all callers. Formatting at throw time with the process language gives the
  same result with no API change.
- **Placing the catalog in `finalerev-document`.** Fewer CMake lines, but the
  document library would own UI menu wording, and the Windows UI would
  depend on the document library for text.
- **Naming the catalog after Finale's `resourcestring::ResourceStringHolder`
  (range 519).** The evidence shows TinyXML-backed holders for specific
  subsystems (HP, ScoreMerger, TextSearchReplace), not the app's UI
  localization. The crosswalk marks the range excluded, and citing it would
  mean remapping it. A descriptive name is used instead.
- **A separate test executable or a new CTest.** CI selects tests by name
  (`^(document-core|native-toolchain)$`), so a new test would need a workflow
  change to run on MSVC. Extending the existing executable runs it on both
  platforms.
- **A grep lint for literals in `app/macos`.** Selectors, UTType extensions
  and key equivalents (`@"q"`, `@"musx"`) are legitimate literals, so a lint
  needs an allowlist that is easy to get wrong. The catalog-parity test, the
  documented rule and code review enforce the requirement instead.
- **Shipping Chinese or Japanese now.** The issue asks for Spanish and
  Italian first. The plan proves CJK readiness with UTF-8 handling, the
  `/utf-8` MSVC build and prefix tag matching instead.

## Risks and Mitigations

- **MSVC reading UTF-8 literals in the wrong code page.** This would garble
  catalog or test text on Windows. Mitigation: `/utf-8` on
  `finalerev-localization` and the test target; `finalerev-document`
  already has it. The UTF-8 validity and exact-equality tests run in Windows
  CI and would fail on garbled text.
- **AppKit not offering Spanish or Italian.** Then system panels and buttons
  stay English while ours are translated. Mitigation: both
  `CFBundleLocalizations` and real `.lproj` folders. The attended
  `-AppleLanguages` check confirms what `preferredLocalizations` selects and
  that the Open panel's own buttons are translated.
- **Translation quality.** Mitigation: standard items use Apple's macOS
  terms. The rest are marked in `docs/LOCALIZATION.md` as needing native
  review before release. This is a known limitation, not something
  verification can close.
- **Longer Spanish and Italian text clipping in the fixed 460×260 welcome
  window or the 300-pt title field.** Mitigation: the welcome content is a
  centered stack view, and the attended check covers both languages. Fixed
  English-sized widths are banned in the requirements.
- **Global language state.** It is set once at launch, before any window is
  created, and stored atomically. Tests restore English, so later
  assertions are unaffected.
- **Mixed-language error text.** Upstream diagnostics appended to a
  translated error stay English. This is documented as exempt; translating
  third-party messages is out of scope.
- **Source-tree drift.** Mitigation: `design.json` is updated, then
  `--write` regenerates the tree. Both the hermetic and full
  `source_tree.py` checks must pass, and `CROSSWALK.md` and the TSVs are
  confirmed unchanged.
- **A changed `--inspect` or English output.** Mitigation: English entries
  are copied exactly, `format` keeps the original concatenation result,
  `main.mm` is untouched, and stdout is compared byte for byte with the
  issue 60 run.

## Conclusion

This adds a small, dependency-free portable C++ catalog
(`finalerev-localization`) for both the document core and the macOS UI. All
39 existing user-visible strings move into English, Spanish and Italian
tables. macOS selects the language from the bundle's preferred localizations
and declares `en`/`es`/`it` in `Info.plist` and `.lproj` folders.
`docs/LOCALIZATION.md` makes catalog-only, UTF-8 strings with positional
placeholders a requirement. Focused tests run on both Apple Clang and MSVC
CI. They enforce completeness and placeholder parity for every language,
correct language matching and intact multibyte text, which keeps Chinese,
Japanese and other scripts to a one-table addition.
