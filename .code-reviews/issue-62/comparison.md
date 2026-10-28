# Issue 62 implementation comparison

This compares three bound implementation pins of the selected claude plan
(`3dc1f39891f3abd8f1fb0bbe39d02899104cd5d5`):

- muse `4ee8c8f7fdc24fe6f30c124764dde75eafe44feb`
- claude `5d146ebadc750731ce9baf0abd26ae04e5033fed`
- codex `dad29ffa5653d724ddb5925a3329de48913e5165`

I read them from the bound worktrees and compared each changed path with
plain `diff`/`cmp`. All three change exactly the same 27 product and
documentation paths, all inside the approved map. None adds a dependency, a
new CTest or an unplanned file.

Other checks I ran for this comparison:

- **AppKit menu terms:** `plutil` reads of AppKit's own localization tables
  in `/System/Library/Frameworks/AppKit.framework/Versions/C/Resources`
  (`MenuCommands.loctable`, `Document.loctable` and `InputManager.loctable`).
- **No product suite:** I ran no product build or test suite on the peer
  pins. Verification results quoted below are what each pin's
  `docs/APP-STARTUP.md` records.

## Comparison

### Where the three agree

- **Identical files:** `app/CMakeLists.txt`, `app/macos/Info.plist.in` and
  both `app/macos/{es,it}.lproj/InfoPlist.strings` are byte-identical
  across the three pins.
- **Same structure everywhere else:**
  - the same 39-ID `TextId` enum and per-language tables;
  - `FCText` next to `FCStringWithUTF8`;
  - language selection in `FinaleAppDelegate` from
    `NSBundle.mainBundle.preferredLocalizations`;
  - `finalerev-localization` linked PRIVATE to the document library and
    PUBLIC to `finalerev-macos-ui`;
  - `/utf-8` on `finalerev-document-tests`;
  - an untouched `main.mm`;
  - one `localization()` function in the existing `document-core` test.
- **Same matcher and formatter behavior:** prefix matching on a `-`
  boundary, English fallback, and a single-pass `{0}`–`{9}` substitution
  that preserves bytes. Differences are only local style (a `switch` versus
  a table, `find_if` versus a loop) and namespace qualification.
- **Same translation tables:** every pin's English, Spanish and Italian
  tables have all 39 entries. English and Spanish are identical across the
  pins. The only translation difference is two Italian menu titles (F1).
- **Source tree:** all three register 8 new `files` and `currentFiles`
  entries (87 and 28 totals) plus the `finalerev-localization` target and
  edges.

### Per-pin scope, reuse and coverage

- **muse `4ee8c8f7`.**
  - **Scope:** within the issue; reuses `FCStringWithUTF8`, `require`,
    `Scratch` and the `document-core` registration.
  - **Code differences:** `MusicWindowController.mm` swaps the existing
    `std::ostringstream` for `std::string` concatenation. This is harmless
    but touches more than conversion needed. `MusxImport.cpp:98` wraps
    `recognition.detail` in a temporary `std::string`. It is safe, because
    the temporary lives until the full expression ends, but the copy is
    unnecessary.
  - **Tests:** entry-level completeness, UTF-8 and placeholder checks.
    Hex-escaped CJK, so the test does not depend on `/utf-8`.
  - **Evidence:** build, CTest, `plutil`, the bundle resources and
    `--inspect`. The attended Spanish/Italian UI check was **not**
    performed.
- **claude `5d146eba`.**
  - **Scope:** within the issue; same reuse.
  - **Tests:** cover the planned cases. One gap: empty entries are checked
    through the fallback lookup (F2).
  - **Evidence:**
    - build, CTest, `plutil`, the bundle resources, the source-tree `--write`
      and full checks;
    - `--inspect` compared with output rebuilt from the baseline literals,
      not with a pre-change binary;
    - a mutation check that a removed `{0}` fails the test;
    - an attended `-AppleLanguages` launch (es, it, ja) that read the menu
      bar and welcome window through System Events.
  - **Not checked in translation:** the New dialog, Open panel, error alert
    and score window.
- **codex `dad29ffa`.**
  - **Scope:** within the issue; same reuse.
  - **Tests:** the strongest of the three. They check catalog entries
    directly and self-test the UTF-8 validator against six invalid
    sequences. They also reject a stray `{` or `}` in any entry, and prove
    that argument braces are not re-expanded and that a missing argument
    leaves the template intact.
  - **Evidence:** the most thorough:
    - `--inspect` byte-compared against the pre-change binary;
    - an attended check covering menus, welcome, the New dialog, the Open
      panel, an unnamed Italian score, a `楽譜 中文 𝄞` title and Japanese
      fallback.
  - **Minor churn:** `docs/source-tree/design.json` collapses the unrelated
    `MusxImport.cpp` `dependencyRefs` array onto one line. The issue-62
    validation section is placed at the top of `docs/APP-STARTUP.md`, ahead
    of "Source boundaries", rather than after the Stage 2 section.

## Findings

**F1 — muse and codex: Italian File and Edit menus use non-Apple terms.**
- **Location:** `app/localization/ItalianText.cpp`, line 16 (muse) and
  line 15 (codex): `{TextId::MenuFile, "Archivio"}`; line 20 (muse) and
  line 19 (codex): `{TextId::MenuEdit, "Composizione"}`.
- **Rule:** both pins' `docs/LOCALIZATION.md`, and the selected plan, require
  standard menu terms to follow Apple's macOS terminology. AppKit's own
  Italian tables give `File` → `File` (`MenuCommands.loctable`) and `Edit` →
  `Modifica` (`Document.loctable` and `InputManager.loctable`). The Spanish
  `Archivo`/`Edición` that all three pins use match the same tables.
- **Failure:** on an Italian Mac, Fluidic's menu bar reads "Archivio" and
  "Composizione" where every other app shows "File" and "Modifica". In a
  music-notation app, "Composizione" reads as *musical composition*, not
  Edit. The codex attended check recorded the Italian menus as "translated",
  so this passed its visual review. The catalog tests cannot catch it,
  because they check completeness, not correctness. Muse's own plan review
  (finding 8) raised exactly this.
- **Smallest test:** in `localization()`, add
  `require(text(TextId::MenuFile, Language::Italian) == "File" &&
  text(TextId::MenuEdit, Language::Italian) == "Modifica", "Italian standard
  menu terms");`. It fails on muse and codex and passes on claude.

**F2 — claude: an empty translation is hidden by the English fallback.**
- **Location:** `tests/MusicDocumentTests.cpp`, line 75 in the claude
  worktree: `const auto text = l10n::text(static_cast<TextId>(id),
  language); require(!text.empty() && validUtf8(text), …)`.
- **Rule:** every shipped language must have one **non-empty** entry per
  `TextId` (claude's own `docs/LOCALIZATION.md`, rule 1). `text()` returns
  the English string when the language's entry is empty.
- **Failure:** set `{TextId::MenuFile, ""}` in `ItalianText.cpp`:
  - the count check still sees one entry;
  - `text()` returns "File", so the empty and UTF-8 checks pass;
  - the placeholder check compares English with English, so it passes.

  The test passes while the Italian catalog has a gap. The muse and codex
  tests iterate `translations(language)` and check `entry.text` directly,
  so they fail on this mutation.
- **Smallest fix:** validate the raw table entry instead of the looked-up
  text:
  ```cpp
  const auto entry = std::find_if(table.begin(), table.end(),
      [id](const auto& t) { return static_cast<int>(t.id) == id; });
  require(!entry->text.empty() && validUtf8(entry->text), "…");
  ```
  Apply the placeholder comparison to `entry->text` as well.

**F3 — muse and codex: docs still say the UI library and app CMake predate
localization.**
- **Locations:**
  - `docs/source-tree/design.json`, the `finalerev-macos-ui` target
    `responsibility` in both pins: "Currently links finalerev-document,
    AppKit and UniformTypeIdentifiers";
  - `docs/APP-STARTUP.md`, line 43 (muse) and line 76 (codex): "`app/CMakeLists.txt`
    adds the document and Apple-only macOS directories".
- **Rule:** the source-tree design and the source-boundary notes describe
  the current build. Both pins' `app/macos/CMakeLists.txt:11` links
  `finalerev-localization` PUBLIC, and their `app/CMakeLists.txt` adds
  `localization` first.
- **Failure:** the regenerated `docs/SOURCE-TREE.md` target table, and the
  APP-STARTUP boundary list, tell the next reader that the UI library does
  not link the catalog and that `app/` has no localization subdirectory.
  `source_tree.py` does not check prose, so this goes undetected. (The claude
  pin updates both texts.)
- **Fix sketch:** add `finalerev-localization` to the "Currently links" list
  and "localization," to the APP-STARTUP bullet.

**F4 — claude, minor: placeholder parity does not reject stray braces.**
- **Location:** `placeholders()` in the claude worktree's
  `tests/MusicDocumentTests.cpp` collects only `{digit}` triples.
- **Rule:** a translation must use the same placeholders as English and no
  malformed ones.
- **Failure:** an Italian `"Esci da {0}}"` keeps the set `{"{0}"}`, so the
  test passes, and the menu shows a stray `}`. The codex test rejects an
  unmatched brace.
- **Smallest test:** port codex's brace check, which requires `}` only as
  the third character of a `{N}` triple.

## Verdict

All three pins implement the selected plan within the approved map. Their
structure, API and reuse are equivalent, and the differences are small:

- **claude `5d146eba`:** the only pin whose user-visible text is fully
  correct (F1) and whose docs match the build (F3). Its defects are in test
  strength: F2, and minor F4. Its `--inspect` evidence is weaker than
  codex's: compared against reconstructed output, not a pre-change binary.
- **codex `dad29ffa`:** the strongest tests and attended evidence. It ships
  the two wrong Italian menu titles (F1), stale UI-library and CMake
  descriptions (F3), and minor design.json and section-order churn.
- **muse `4ee8c8f7`:** shares F1 and F3, and performed no attended
  translated-UI check.

Recommendation: the claude pin is the best base for acceptance. One revision
should fix F2, preferably adopting codex's stronger catalog assertions,
which also close F4, and add the F1 pinned-term test. If codex is selected
instead, it needs the two-word Italian fix in `ItalianText.cpp`, the F1 test
and the F3 doc corrections.
