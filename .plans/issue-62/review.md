# Issue 62 plan review

This review covers three bound plans:

- muse `2baef85eaa63323a1538674116ae0747dc897340`
- codex `8937b26b27cb33bbc04ca9fbaed665c84d0af9ce`
- claude `3dc1f39891f3abd8f1fb0bbe39d02899104cd5d5`

I read each from its bound input file. I checked the claims against the
baseline `c2e67f9` sources: `scripts/check.sh`, `scripts/source_tree.py`,
`app/document/CMakeLists.txt` and the five `app/macos/*.mm` units. Only
artifact and format checks were run for this review; no product tests.

## Findings

### muse `2baef85e`

**M1 — blocking. File map omits the source-tree catalog.**
- **Plan claim (both file-list sections):** the plan adds seven tracked files
  under `app/`: `Strings.h`, `Strings.cpp`, `LocalizedStrings.h`,
  `LocalizedStrings.mm` and three `Resources/*.lproj/InfoPlist.strings`.
  Neither list includes `docs/source-tree/design.json` or
  `docs/SOURCE-TREE.md`.
- **Rule:** `scripts/source_tree.py` `check_design` requires `currentFiles`
  to equal `git ls-files app tests` exactly, and every existing catalog file
  to have a `files` entry. `scripts/check.sh:85` runs that check. The plan's
  own Tests step 4 runs `sh scripts/check.sh`.
- **Failure:** once the new files are staged, the check stops with
  `currentFiles differ from the tracked app/ and tests/ files:
  ['app/document/Strings.cpp', …]`. So `check.sh` fails, and the implementer
  cannot fix it without editing two files outside the approved map. That
  forces a plan-amendment round before any product commit can pass.
- **Correction:** add `docs/source-tree/design.json` and `docs/SOURCE-TREE.md`
  to the changed-file list: catalog plus `currentFiles` rows for all seven
  files, then regenerate with `python3 scripts/source_tree.py --write`. State
  that `CROSSWALK.md` and both TSVs stay byte-identical.

**M2 — `check-i18n.py` misses the setters this code base actually uses.**
- **Plan claim (Tests, "Guard script"):** the guard rejects only these
  patterns: `addItemWithTitle:@"`, `initWithTitle:@"`, `labelWithString:@"`,
  `buttonWithTitle:@"`, `messageText = @"`, `informativeText = @"` and
  `window.title = @"`. Risks presents it as the mitigation for "future code
  reintroduces hardcoded literals".
- **Rule:** a guard offered as enforcement of "no literal display text" must
  match the display setters the code uses.
- **Failure:** the baseline already uses `addButtonWithTitle:@"OK"`,
  `@"Create"` and `@"Cancel"` (`FCMacDocumentController.mm:23,55,56`),
  `panel.title = @"…"` (:42), `panel.prompt = @"Open"` (:43),
  `placeholderString = @"…"` (:58) and `accessibilityLabel = @"…"` (:59).
  None of them matches a listed pattern. A later
  `[alert addButtonWithTitle:@"Delete"]` passes the guard and `check.sh`
  while staying English in every locale. The parity tests cannot see it
  either, because it never enters the catalog.
- **Correction:** either cover the setters in use (at least
  `addButtonWithTitle:@"`, `.title = @"`, `.prompt = @"`,
  `placeholderString = @"`, `accessibilityLabel = @"`), or drop the
  enforcement claim and rely on documented review.

**M3 — `main.mm` call site has no key in the declared inventory.**
- **Plan claim (file map, `app/macos/main.mm`):** "prints the title/count
  line through the catalog formatter". Separately, the plan says "That is 40
  keys", and the inventory "names are the contract".
- **Rule:** every converted call site needs a key in the contract inventory,
  and the guard requires every key to be complete.
- **Failure:** the `--inspect` line (`{title}: {n} staves, {n} measures, {n}
  entries; {n} original bytes retained in memory`) matches none of the 40
  keys. `StavesCount` and the others are `Label: value` forms with different
  wording. The implementer must either invent an unlisted key or keep the
  literal; either way the "40 keys" claim no longer holds.
  `localeFromEnvironment()` also makes the developer smoke output depend on
  `LANG`/`LC_*`. The issue-60 byte-for-byte `--inspect` evidence
  (`docs/APP-STARTUP.md`) then becomes environment-dependent.
- **Correction:** leave `main.mm` unchanged and treat `--inspect` as exempt
  developer output, or add the key(s) to the inventory explicitly.

**M4 — `/utf-8` is missing for the MSVC test target, so the Japanese title
check passes without testing anything.**
- **Plan claim (Tests, document behaviour):** a `u8"テスト スコア"` title must
  "return those exact bytes from `title()`". The Reuse section cites
  `/utf-8` only "in the document target".
- **Rule:** MSVC decodes a BOM-less source file in the active code page
  unless `/utf-8` is set. `finalerev-document-tests`
  (`app/document/CMakeLists.txt:12-14`) has no such option.
- **Failure:** on the `windows-2025-vs2026` runner, the `u8` literal in
  `MusicDocumentTests.cpp` is decoded as CP-1252 and re-encoded as UTF-8, so
  the bytes are double-encoded. The assertion compares that same mojibake
  with itself and passes. Windows CI therefore never checks the byte
  transparency this test claims to prove.
- **Correction:** add `if(MSVC) target_compile_options(finalerev-document-tests
  PRIVATE /utf-8)` to `app/document/CMakeLists.txt`, and list that file for
  the change.

**M5 — the Finder document kind stays English.**
- **Plan claim (created files):** each `InfoPlist.strings` holds only
  `"CFBundleDisplayName" = "Fluidic";`. The Goal covers "every Fluidic-owned
  user-visible string".
- **Rule:** `CFBundleTypeName` (`"Finale Score"`, `Info.plist.in`) is
  user-visible as the document kind, and only `InfoPlist.strings` localizes
  it.
- **Failure:** a Spanish or Italian user sees "Finale Score" in Finder and
  Get Info, contrary to the stated scope. `Info.plist` also has no
  `CFBundleDisplayName`, so the only key in those files changes nothing.
- **Correction:** use `"Finale Score" = "Partitura de Finale";` and
  `"Finale Score" = "Partitura di Finale";` as the entries.

**M6 — minor. `format` cannot be built on `std::vformat` as declared.**
- **Plan claim:** `format(StringKey, locale, std::span<const std::string>
  args)` is "implemented with `std::vformat`".
- **Rule:** `std::make_format_args` takes a fixed pack of lvalues. The
  standard has no constructor of `std::format_args` from a runtime-sized
  span.
- **Failure:** the stated implementation does not compile. The implementer
  has to substitute an arity switch or a hand-written replacer that the plan
  does not describe. Separately, a stray `{` or `}` in a future translation
  makes `vformat` throw `std::format_error` at the call site, for example
  inside the menu builder at launch.
- **Correction:** specify a small positional `{N}` replacer.

Scope and reuse otherwise hold up:

- reusing `FCStringWithUTF8` and the existing test executable is good;
- the new adapter files are justified;
- threading a `locale` parameter through the public `MusicDocument` and
  `integration` API is a real public-API change, but it is defensible.

### codex `8937b26b`

**C1 — non-blocking. Translations are not shared with the planned Windows
UI.**
- **Plan claim (Alternatives, first bullet):** native bundle resources leave
  "a later Windows adapter room to choose its own native resources".
- **Rule:** `docs/SETUP.md` "Portable C++ core" directs that as much as
  possible lives in portable C++, so a Windows port reuses behavior rather
  than re-deriving it.
- **Failure:** every Spanish and Italian menu, dialog and error translation
  exists only in `app/macos/Resources/*.lproj`. When `finalerev-windows-ui`
  (proposed in `design.json`) is built, all ~35 translations must be
  re-authored in Windows resources. The only parity test
  (`LocalizationTests.mm`) is Apple-only, so cross-platform drift cannot be
  detected.
- **Assessment:** this is a design trade-off rather than a defect today. The
  typed `DocumentErrorCode` boundary is a sound mitigation for core errors.
  The owner should choose consciously between this and a portable catalog.

**C2 — Unicode tests that already pass on the baseline.**
- **Plan claim (Tests 2):** add Chinese, Japanese and supplementary-plane
  filename and title cases. The plan states they "protect existing behavior;
  they are not claimed as failures in the baseline".
- **Rule:** the action asks for the fewest focused tests that fail before the
  change and pass after it.
- **Failure:** this test adds Windows-path and copy work to `document-core`
  without detecting any change made by this issue, which widens the change.
  The plan's honest labelling keeps this minor.
- **Correction:** drop Tests 2, or keep only the entered-title CJK case if it
  is wanted as a guard for the New dialog's localized Untitled path.

**C3 — minor. The genstrings extraction step needs explicit failure
semantics.**
- **Plan claim (Tests, CMake paragraph):** extraction runs from the UI
  target's sources into an ignored build-directory catalog, and the native
  test compares the result.
- **Rule:** a build-time generator the tests rely on must fail loudly when
  the tool is missing.
- **Failure:** `xcrun genstrings` writes UTF-16 output and needs the Xcode
  developer directory. If the custom command tolerates an absent tool or
  writes an empty catalog, `LocalizationTests` would compare shipped
  resources against an empty key set and pass vacuously.
- **Correction:** make the custom command fail when no output file exists,
  and have the test require a non-empty extracted set.

Otherwise the plan:

- lists every touched path, including `design.json`, `SOURCE-TREE.md`, the
  CI selector and `/utf-8` for the test target;
- justifies each new file;
- keeps `--inspect` English;
- localizes `CFBundleTypeName`;
- avoids English-string matching through typed error codes.

The `core.yml` selector addition is small and justified.

### claude `3dc1f398` (self-review)

**S1 — no check that `Info.plist` matches the catalog's languages.**
- **Plan claim (file map, `Info.plist.in`; Reuse and Scope, requirement 6):**
  `CFBundleLocalizations` is hand-listed as `en`, `es`, `it`, while
  `languages()` lives in `Localization.cpp`. Only the documented "adding a
  language" steps keep the two in step.
- **Rule:** a language present in the catalog must also be selectable on
  macOS.
- **Failure:** a future change adds `Language::Japanese` and
  `JapaneseText.cpp` but forgets `CFBundleLocalizations` and `ja.lproj`. All
  catalog tests pass, yet `NSBundle.preferredLocalizations` never returns
  `ja`, and a Japanese user always gets English.
- **Correction:** accept as documented, or add a bundle-plist check to the
  attended verification. It does not block the current three languages.

**S2 — minor. Fixed-size welcome window.**
- **Plan claim (Risks):** the stack view is "centered", and the attended
  check covers clipping.
- **Rule:** text-sized layout; the plan's own requirement 5 bans
  English-sized widths.
- **Failure:** the 460×260 window is unchanged, so a future longer language
  can clip. The attended check is the only guard. codex's
  bounded-width/minimum-size step is stronger.
- **Correction:** acceptable for es/it, whose longest welcome string fits.
  Optionally adopt codex's minimum-size rule.

No blocking defect was found in the claude plan:

- every new tracked file has a source-tree step;
- `/utf-8` is applied to the test target;
- `--inspect` stays unchanged;
- the parity test runs on MSVC through the existing `document-core` selector.

## Conclusion

- **muse `2baef85e`: changes required.** M1 blocks implementation: the file
  map omits `docs/source-tree/design.json` and `docs/SOURCE-TREE.md`, so the
  required `source_tree.py` check in `scripts/check.sh` fails as soon as the
  new files are staged. M2–M5 are concrete correctness gaps in the guard
  script, the key inventory, MSVC UTF-8 handling and Finder metadata.
- **codex `8937b26b`: acceptable.** C1 is an owner-level trade-off (Apple-only
  translations versus a shared portable catalog). C2 and C3 are small
  focus and robustness corrections.
- **claude `3dc1f398`: acceptable.** S1 and S2 are minor and documented.

Either codex or claude can be implemented within the issue as written. The
main choice between them is C1:

- codex keeps translations native to each platform;
- claude puts them in one portable C++ catalog that the core, macOS and the
  future Windows UI share, with parity enforced on both CI platforms.
