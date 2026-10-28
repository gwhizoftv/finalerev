# Issue 62 plan review — muse

Plans reviewed at the bound pins: muse `2baef85eaa63323a1538674116ae0747dc897340`,
codex `8937b26b27cb33bbc04ca9fbaed665c84d0af9ce`, claude
`3dc1f39891f3abd8f1fb0bbe39d02899104cd5d5`. All three stay within the issue
(Spanish/Italian now, non-Western readiness, standing string requirements,
convert the existing files), reuse the existing test executable or a justified
addition, and name focused tests. The findings below are ordered per plan as:
plan claim; rule that must hold; concrete failure if followed as written;
smallest correction.

## Findings

### Muse plan (`2baef85e`)

1. **Claim:** The changed-file list (Strings.h/.cpp, LocalizedStrings.h/.mm,
   three `Resources/*.lproj/InfoPlist.strings`, plus edits) is complete, and
   Tests step 4, `sh scripts/check.sh`, passes.
   **Rule:** `scripts/source_tree.py`, run by `scripts/check.sh`, requires
   `design["currentFiles"]` in `docs/source-tree/design.json` to equal
   `git ls-files app tests` exactly.
   **Failure:** The plan adds at least seven tracked files under `app/` and
   never lists `docs/source-tree/design.json` or `docs/SOURCE-TREE.md`.
   Followed as written, the implementation commits unregistered files and
   `check.sh` fails at the source-tree map check, so the plan's own final
   gate cannot pass.
   **Correction:** Add `docs/source-tree/design.json` (register the new files
   and their proposed paths) and regeneration of `docs/SOURCE-TREE.md` via
   `python3 scripts/source_tree.py --write` to the changed-file list, as both
   peer plans do.

2. **Claim:** `Strings.h` offers
   `format(StringKey, locale, std::span<const std::string>)` "implemented with
   `std::vformat`".
   **Rule:** The project is C++23 (`CMAKE_CXX_STANDARD 23` in
   `cmake/AppDependencies.cmake`); the formatting mechanism must be
   implementable in C++23 as specified.
   **Failure:** `std::vformat` needs a `std::format_args` built from a
   compile-time-known argument pack; building one from a runtime `span`
   needs `std::dynamic_format_arg_store`, which is C++26. The implementer
   must invent an unspecified arity dispatch or substitution routine, so the
   central formatting entry point is not mechanical as written.
   **Correction:** Specify the mechanism: either a hand-rolled `{n}`
   substitution over the span (byte-preserving, as the claude plan defines),
   or overloads for 0–3 arguments built on `std::make_format_args`.

3. **Claim:** The 40-key inventory plus three `InfoPlist.strings` files
   (each containing only `CFBundleDisplayName`) localize every Fluidic-owned
   user-visible string.
   **Rule:** By the plan's own goal, every Fluidic-owned user-visible string
   is localized, including bundle metadata the OS renders.
   **Failure:** `CFBundleTypeName` = "Finale Score" in
   `app/macos/Info.plist.in` is shown by Finder as the document kind. Finder
   reads it from `InfoPlist.strings`, and the planned files carry no
   `"Finale Score"` entry, so Spanish/Italian Finder windows still show the
   English kind name.
   **Correction:** Add a localized `"Finale Score"` entry to each
   `InfoPlist.strings`, as both peer plans do.

4. **Claim:** `app/macos/main.mm`'s `--inspect` line is printed "through the
   catalog formatter" using the listed keys.
   **Rule:** `--inspect` is the developer smoke output recorded in
   `docs/APP-STARTUP.md` validation; its English form should stay stable
   unless deliberately re-evidenced, and every printed fragment needs a key.
   **Failure:** The inventory's summary keys are window label lines
   (`Score staves: {0}`, …). No key carries the CLI sentence ("… staves, …
   measures, … entries; … original bytes retained in memory"), so the
   implementer must either invent an unlisted key (outside the approved file
   map's key contract) or change the CLI wording, invalidating the recorded
   `--inspect` evidence format.
   **Correction:** Exempt `--inspect` as developer output and leave
   `main.mm` unchanged (the choice both peer plans make), or add an explicit
   `InspectSummary` key whose `en` text is byte-identical to today's output.

### Codex plan (`8937b26b`)

5. **Claim:** `tests/LocalizationTests.mm` reads the built Fluidic bundle and
   asserts Spanish/Italian results "using the same NSBundle lookup/default
   contract as the source macros", in processes launched with
   `-AppleLanguages`.
   **Rule:** A test must exercise the bundle that ships; `NSLocalizedString*`
   macros resolve against the *test process's* main bundle, not Fluidic's.
   **Failure:** If the implementer calls the macros (or main-bundle lookup)
   inside the test executable, lookups hit the test bundle, which has no
   catalogs, and every locale returns the English default: the `es`/`it`
   CTests either fail spuriously or, if asserted loosely, pass while testing
   nothing. The plan never states that lookups must go through the
   explicitly loaded Fluidic bundle object.
   **Correction:** State that the test loads the Fluidic bundle by path
   (generator expression) and calls
   `[fluidicBundle localizedStringForKey:value:table:]` on it; use macros
   only in app code.

6. **Claim:** The native-catalog design is complete for the issue, with a
   later Windows adapter free to "choose its own native resources".
   **Rule:** `docs/SETUP.md`'s portable-core contract exists so a later
   Windows application reuses behavior instead of re-authoring it.
   **Failure:** All 40-ish strings would live only in macOS
   `Localizable.strings`. A Windows UI must re-create the Spanish/Italian
   catalogs in a second format with no shared source, so translations can
   silently diverge between platforms. This is a real, if deferred, cost the
   plan presents as cost-free.
   **Correction:** No change needed for this issue's scope, but record the
   duplication explicitly in Risks (keys are semantic and stable, so a future
   Windows catalog can reuse the key inventory and translation text).

7. **Claim:** Tests "assert representative menu/New/error/summary
   translations against expected text", while the plan pins no Spanish or
   Italian string anywhere.
   **Rule:** A focused test must be able to fail for a wrong translation,
   not only for a missing one.
   **Failure:** Expected values would be written at implementation time from
   the same catalogs they check, so a wrong-but-plausible translation (the
   highest-risk content in the change) passes by construction.
   **Correction:** Pin the representative expected `es`/`it` strings in the
   plan (as the claude plan's full table does) and have the test assert
   against those literals.

### Claude plan (`3dc1f398`)

8. **Claim:** "The Spanish and Italian standard menu and button terms follow
   Apple's macOS terminology", with `MenuFile` → Italian `Archivio` and
   `MenuEdit` → Italian `Composizione`.
   **Rule:** Standard menu titles must match the platform terminology the
   plan invokes, since users navigate by the same titles in every app.
   **Failure:** On Italian macOS the File menu is titled `File` and the Edit
   menu is `Modifica`; `Archivio` and `Composizione` are not Apple's titles
   (`Composizione` denotes musical composition). Italian users get
   nonstandard menus and the terminology claim is false for at least these
   two of the ten menu entries.
   **Correction:** Change the Italian entries to `File` and `Modifica` and
   re-check the remaining menu row against Apple's Italian menu glossary
   before implementation.

9. **Claim:** The catalog-only requirement going forward is enforced by the
   catalog-parity test, the documented rule, and code review; automated
   literal detection is explicitly out of scope.
   **Rule:** The issue asks that localization "become a requirement for
   strings in the app going forward"; a requirement with no mechanical check
   decays silently.
   **Failure:** A future change that adds a hardcoded `@"…"` title in
   `app/macos` compiles and passes every planned test — parity only checks
   that catalog entries exist for known IDs, not that call sites use them.
   The regression is invisible until a user reports an English menu.
   **Correction:** Either accept review-only enforcement explicitly in the
   Conclusion (the codex plan discloses the same limit), or add the small
   literal-pattern guard in `scripts/check.sh` that the muse plan specifies.
   This is non-blocking because the plan discloses the tradeoff in
   Alternatives Rejected.

## Conclusion

The claude plan is the only one that is implementable exactly as written:
full 39-ID table with pinned translations, source-tree registration handled,
existing `document-core` CTest reused on both CI platforms, `--inspect`
byte-stability protected. It needs finding 8's two Italian corrections (and
ideally finding 9's disclosure) but no structural change.

The codex plan is sound in architecture (native catalogs, typed core errors)
and also handles source-tree registration, but it is the largest scope — a
new test target, a workflow selector change, `genstrings` machinery, and
layout changes — and findings 5 and 7 must be fixed before its tests prove
what they claim.

The muse plan's portable-catalog direction is the smallest diff, but as
written it cannot pass the repository's own `check.sh` (finding 1), its
formatter is not implementable as specified in C++23 (finding 2), and it
misses the Finder document-kind string and the `--inspect` sentence
(findings 3–4). Those four corrections are prerequisites, not polish.

Recommendation: select the claude plan, apply finding 8, and carry findings
1–4's corrections (source-tree registration, a C++23 formatter specification,
Finder kind localization, `--inspect` exemption) as requirements whichever
catalog design is chosen, since they bind any implementation of this issue.
