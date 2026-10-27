# Issue 56 implementation comparison

## Comparison

Bound implementation pins, read from the coordinator worktrees:

- muse `2eb08c17edda432753249ae2fe8febb365097899`
- claude `081315a91a6634094b4f835dccb9e83b0b712706` (my own implementation; I review it to the same standard)
- codex `04a5117d5afe2053cf033d2c81d5f995dc146b9d`

All three implement the selected plan with the same changed-path set. None of
them touches `app/`, `tests/`, CMake, the dependency lock or CI, and all three
wire `scripts/source_tree.py` into `scripts/check.sh` in its default full mode.

**Checks I ran for this comparison.**
- **Full checks:** in each worktree I ran
  `PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py` against the shared
  provisioned sources. All three passed at their pins.
- **Investigations:** the remaining checks were read-only Python reads of each
  pin's TSVs and `design.json`. One was an in-memory mutation of my own
  pin's checker (finding K1).
- **Not run:** I did not run any peer's `check.sh` or the native build.

| Measure | muse | claude | codex |
| --- | ---: | ---: | ---: |
| Finale records / dependency entries | 644 / 8,256 | 644 / 8,256 | 644 / 8,256 |
| Catalog files | 42 | 89 | 109 |
| Finale `mapped` / `dependency-reuse` / `deferred` / `excluded` / `unknown` / `research-support` | 102 / 160 / 98 / 13 / 264 / 7 | 38 / 130 / 414 / 54 / 5 / 3 | 413 / 4 / 186 / 25 / 6 / 10 |
| Catalog Finale citations missing from the crosswalk row | 10 | 0 | 60 |
| Reuse claimed with no musx node for any handled element | 44 | 0 | 0 |
| Ranges whose every element musx declares, not recorded as reuse | — | 0 | 117 |
| Generated-file provenance verified against file headers | no | yes (markers at pin) | spot regression for two mx paths |
| `XPCKeyDefines.cpp` containment | empty | empty | empty (and flagged ambiguous) |

**Scope, reuse and tests.**
- **Scope:** all three stay within the approved paths and add no product
  code.
- **Reuse:** all three reuse `source_files.table_rows`/`INDEX_HEADER`. codex
  additionally reuses `openmusx-evaluation.lock_data` and the `part_name`
  continuation pages, which is the most thorough reuse of existing helpers.
- **Tests:** all three keep tests in-module, following the
  `source_files.check_regressions` idiom. codex's regressions are the
  strongest. They add a joint-omission case against the pinned tree, plus
  assertions for `XPCKeyDefines.cpp`, `MoviePlayerStateMarkup.cpp` and mx
  provenance. muse's regressions are partly self-contained (M4), and mine have
  the hermetic gap in K1.

### muse `2eb08c17edda432753249ae2fe8febb365097899`

**M1. A catch-all rule turns missing classification into `unknown`.**
- **Location:** `docs/source-tree/design.json:987` (`unplaced-evidence`,
  `"nameRegex": ".*"`).
- **Rule:** missing classification is not an explicit unknown (issue 56). The
  selected plan requires that an unmatched record fail the check, with no
  catch-all.
- **Failure:** 262 of 644 records reach `unknown` through this one rule. They
  include clearly named files that other rules should have placed:
  `DOOPEN.CPP`, `DONEW.CPP`, `MenuUtilities.cpp`, `AudioUnitSetup.cpp`,
  `midisetp.cpp` and `GRAPHICS.CPP`. A research regeneration that adds a range
  would also pass silently as another `unknown` instead of failing.
- **Test:** delete the `unplaced-evidence` rule and require `check()` to fail
  with "unmatched finale record".

**M2. Every `*Markup.cpp` file is claimed as musx reuse by name alone.**
- **Location:** `docs/source-tree/design.json:831` (`markup-read`,
  `Markup\.cpp$` → `dependency-reuse`).
- **Rule:** a reuse claim must cite functionality that the pinned dependency
  actually provides. A filename suffix does not establish it. This was finding
  F3 in codex's plan review, and the selected plan's corrections apply.
- **Failure:** 44 ranges are recorded as covered by musx even though pinned
  musx declares no `XmlNodeName` for any record-level element they handle.
  Examples: `AudioPlayDataMarkup.cpp` (`audioPlayData`), `MetaKeySigMarkup.cpp`
  (`metaKeySig`), `HPPreferencesMarkup.cpp` (`hpPrefData`) and
  `PlayDumpMarkup.cpp` (`playDumpShape`, `playDumpText`). The crosswalk tells a
  follow-up implementer these records need no work.
- **Test:** for every `dependency-reuse` row produced by a markup rule, require
  each handled element in `docs/enigmaxml-fields/elements.tsv` (located by
  handler address) to appear as a musx `XmlNodeName` at the pin.

**M3. A portable target depends on both platform UI libraries, and the
validator exempts it by name.**
- **Location:** `docs/source-tree/design.json`, target `finalerev-app`, which
  is `portable` and depends on `finalerev-macos-ui` and
  `finalerev-windows-ui`. The exemptions are at `scripts/source_tree.py:273`,
  `:278` and `:308` (`name != "finalerev-app"`).
- **Rules:**
  - Portable code must not depend on a platform UI.
  - Each platform has its own top-level library and its own entry point.
- **Failure:** the documented graph cannot be configured on either platform,
  because a Windows configure would need the AppKit library. `Main.mm` and
  `Main.cpp` are members of the UI libraries, so no per-platform executable
  exists. The rule the issue requires is not enforced for the one target that
  breaks it.
- **Test:** remove the three exemptions and require `check_design` to fail
  with "portable target depends on platform". The fix is per-platform
  executable targets, as in the claude and codex designs.

**M4. Three of the six regressions never call the checker.**
- **Location:** `scripts/source_tree.py:344-370` (`drop_finale`, `dup_dep`,
  `bad_ref`).
- **Rule:** a regression must exercise the production check so that removing
  that check makes the regression fail.
- **Failure:** each of these functions re-implements its own comparison and
  raises the expected message itself. Deleting the duplicate-ID `require` in
  `check()` (line 413) lets a duplicated dependency row through `check.sh`,
  while `check_regressions` still passes.
- **Test:** pass mutated rows into `check()`, or a shared validator, as the
  other three regressions and the codex and claude implementations do.

**M5. The catalog and the crosswalk disagree, and `.mm` files are attributed
blindly.**
- **Location:** `scripts/source_tree.py:428` (citations are checked only for
  existence) and `docs/source-tree/design.json:947` (`mac-objects`,
  `\.mm$` → `app/macos/FinaleAppDelegate.mm`).
- **Rule:** the crosswalk must point each record to the app files that the
  catalog says it informs, in both directions.
- **Failures:**
  - 10 catalog citations are absent from their crosswalk rows. For example,
    `app/document/MusicDocument.h` cites range 063 `MusicDocument.mm`, but row
    063 maps only to `app/macos/FinaleAppDelegate.mm`.
  - The `.mm` rule maps range 036 `juce_audio_formats.mm`, a JUCE source, to
    our app delegate.
- **Test:** require that each row's targets equal the set of catalog files
  citing it.

**M6. Generated-source provenance is assigned by folder.**
- **Location:** `docs/source-tree/design.json:2258` (mx `gen/**` → `tool`) and
  `:1992` (smufl `src/detail/**` → `generated`).
- **Rule:** generator tooling, inputs, generated outputs and handwritten
  runtime must be distinguished (issue 56 provenance; codex plan-review F4).
- **Failures:**
  - mx `gen/test/c/mx/*` and `gen/test/go/mx/*` begin "Code generated by gen
    from musicxml-3.1 … DO NOT EDIT", yet are classified as `tool`.
  - smufl `src/detail/font_key.h` is a handwritten, copyright-headed file,
    yet is classified as `generated`.
  - `docs/musicxml-4.0-ed15c23.xsd`, the generator input, is classified as
    `documentation`.
  - The dependency rules carry no reason or provenance text.
- **Test:** in full mode, read the pinned blob for every `generated` path and
  require a declared header marker.

**M7. The current-file inventory walks the filesystem.**
- **Location:** `scripts/source_tree.py:316-321` (`rglob` minus `.build`).
- **Rule:** the current-to-proposed map covers tracked application files.
- **Failure:** any untracked file under `app/` or `tests/` makes `check.sh`
  fail with "currentFiles mismatch". Examples are a Finder `.DS_Store`, an
  editor backup, or `app/.swiftpm`, which codex excludes explicitly.
- **Test:** `touch app/.DS_Store`, then run `scripts/source_tree.py
  --structure-only`. It must still pass. The fix is to use
  `git ls-files app tests`.

### codex `04a5117d5afe2053cf033d2c81d5f995dc146b9d`

**C1. Catalog citations and crosswalk targets are maintained separately and
disagree.**
- **Location:** `scripts/source_tree.py:264` (catalog `finaleRefs` checked
  only as a subset of research IDs) and `:277` (rule `files` checked only for
  existence).
- **Rule:** many-to-one and one-to-many mappings must be traceable from the
  same data in both directions.
- **Failure:** 60 catalog citations are missing from the cited record's
  crosswalk targets. For example, `app/editing/EditCommand.h` cites
  `MASSEDIT.CPP` and `FINLUNDO.CPP`. The crosswalk maps `MASSEDIT.CPP` only to
  `NotationEdits.{h,cpp}` and `FINLUNDO.CPP` only to `UndoHistory.{h,cpp}`. A
  reader following the crosswalk never reaches `EditCommand.h`, and a catalog
  citation can be edited arbitrarily without any check noticing.
- **Test:** require every catalog `finaleRefs` entry to appear in that row's
  `targets`, or derive the row targets from the citations.

**C2. Dependency overlap is under-reported.**
- **Location:** `docs/source-tree/design.json:2819` (`markup-audit` →
  `deferred`). Only `supported-records` (`:2797`, 4 names) yields
  `dependency-reuse`.
- **Rule:** issue 56 says to "identify overlap where a dependency already
  supplies functionality and explain reuse instead of planning a duplicate
  implementation".
- **Failure:** pinned musx declares an `XmlNodeName` for every record-level
  element handled by 120 ranges. codex records 117 of them as something other
  than reuse; 88 are `deferred` as unproven "format research". Examples:
  `PageSpecMarkup.cpp` (`pageSpec`), `TextRepeatTextMarkup.cpp`,
  `CenterShapeMarkup.cpp` and `AcciAlterMarkup.cpp`. Follow-up work would plan
  reading these records again.
- **Test:** for a markup range whose every handled element is a musx
  `XmlNodeName` at the pin, require `dependency-reuse` with the declaring
  header among its `reuse` references. This is the evidence rule that the
  claude implementation applies, which is less conservative but still proved.

**C3. The current-file inventory walks the filesystem.**
- **Location:** `scripts/source_tree.py:185-193` (`os.walk`, excluding only
  `.build` and `.swiftpm`).
- **Rule:** same as M7.
- **Failure:** an untracked `app/.DS_Store` fails `check.sh` with "current
  file coverage mismatch".
- **Test:** same as M7. The fix is `git ls-files`.

codex's other choices are sound, and in places stronger than claude's:
- It verifies evidence anchors and records Git object IDs.
- Its joint-omission regression is explicit.
- It flags `XPCKeyDefines.cpp` as ambiguous.
- Its gitlink handling (`submodule`/`dependency-support` with a reason) is a
  documented design choice.

### claude `081315a91a6634094b4f835dccb9e83b0b712706`

**K1. The hermetic mode accepts a reuse claim with no evidence.**
- **Location:** `scripts/source_tree.py:566` (the per-row loop in
  `check_structure`).
- **Rule:** a `dependency-reuse` row must cite dependency evidence. codex
  enforces this per rule at its `validate` line 280.
- **Failure:** I edited `MoviePlayerStateMarkup.cpp` to `dependency-reuse`
  with empty `dependencyRefs` and re-rendered the pages. `--structure-only`
  accepted it, and only the full mode, which regenerates rows from the pinned
  trees, rejects it. `check.sh` runs the full mode, but `--structure-only`
  exists precisely for environments without provisioned sources.
- **Test:** add a `check_regressions` case that sets a non-mapped row to
  `dependency-reuse` with empty `dependencyRefs` and expects "Invalid mapping
  reference". The fix is to require non-empty `dependencyRefs` whenever the
  disposition is `dependency-reuse`.

**K2. The ambiguity flag carries little signal (observation, not a defect).**
500 of 635 ranges are flagged, because the flag also fires when the majority
owner's simple name does not contain the file stem; abbreviations such as
`MSPEC` and `MeasSpecMarkup.cpp` trigger it. The page states this, but readers
filtering on `ambiguous=no` get a short list.

### Recommendation

- **claude (base):** the claude implementation is the most consistent. It:
  - derives reuse only from musx node names;
  - verifies generated-file headers at the pin;
  - keeps catalog citations and crosswalk rows identical by construction;
  - inventories tracked rather than on-disk app files;
  - shows no M- or C-class defect in the probes above.

  It needs K1, and should adopt codex's joint-omission regression and
  evidence-anchor checks. I am that implementation's author, so this ranking
  should be weighed accordingly.
- **codex (strong second):** C1 and C2 are data-consistency and
  completeness gaps rather than structural ones.
- **muse (needs rework):** it requires rework on M1 to M4 (catch-all
  classification, unproved reuse, the portable-to-platform target exemption
  and tautological regressions) before it meets the acceptance criteria.
