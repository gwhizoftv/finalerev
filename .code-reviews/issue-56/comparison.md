# Implementation comparison: issue 56

Bound implementation pins compared (product commits; each worktree is a
complete checkout at its pin):

- muse: `2eb08c17edda432753249ae2fe8febb365097899`
- claude: `081315a91a6634094b4f835dccb9e83b0b712706`
- codex: `04a5117d5afe2053cf033d2c81d5f995dc146b9d`

All three change the same ten product paths (`.gitattributes`, `README.md`,
`docs/APP-STARTUP.md`, `docs/SOURCE-TREE.md`, `docs/source-tree/CROSSWALK.md`,
`docs/source-tree/dependency-inventory.tsv`, `docs/source-tree/design.json`,
`docs/source-tree/finale-crosswalk.tsv`, `scripts/check.sh`,
`scripts/source_tree.py`) on top of their own plan/review/signal history. No
pin touches `app/`, `tests/`, `cmake/`, or `.github/`; no proposed source file
or directory is created; pins and CI matrices are unchanged. Verification
observed in this review (all run, none claimed from hooks): every pin passes
`python3 scripts/source_tree.py --structure-only` and the full
`python3 scripts/source_tree.py` against the provisioned pinned trees —
644 Finale records (635 ranges + 9 debug-map units) and 8,256 dependency
paths in each case.

## Comparison

### Shared ground

All three implement the selected claude plan's shape: responsibility-named
portable libraries (`document/` with `import/`/`export/`/`save/`, plus
`editing/`, `layout/`, `playback/`), separate top-level `macos/` and
`windows/` UI libraries, no `score/`/`render/` portable library in the
*selected* architecture text, ordered classification rules with per-ID
overrides, generated TSV + Markdown crosswalks, and an in-module
`check_regressions` mutation suite wired into `scripts/check.sh` as a single
full-mode step (`python3 scripts/source_tree.py`). Key evidence rows agree:
range 306 maps to playback (never a drawing canvas), range 362 stays
layout with ambiguity noted, `XPCKeyDefines.cpp` is inventoried with no
fabricated containment, mx `gen/` is generator tooling while
`src/private/mx/core/generated/` is generated output, and gitlinks remain
boundary records. Focused coverage only: no product test matrix, corpus,
benchmark, or GUI automation was added by any pin.

### Findings

**F1 — muse `2eb08c17edda432753249ae2fe8febb365097899`: 41% of Finale records land in the fallback `unknown` bucket.**
File/line: `docs/source-tree/design.json:987` (`finaleRules` id
`unplaced-evidence`, pattern `.*` → `disposition: unknown`) in the muse
worktree; distribution in `docs/source-tree/finale-crosswalk.tsv`:
`unknown 264, dependency-reuse 160, mapped 102, deferred 98, excluded 13,
research-support 7` (262 rows via `unplaced-evidence` alone). Rule: every
record needs an explicit disposition, and `unknown` is reserved for records
no rule can place *with evidence* — it must not become the default outcome
of a thin rule set (20 `finaleRules`, 4 overrides, vs claude 48/6 and codex
62/4). Failure: the crosswalk is formally complete but analytically thin —
a reviewer learns nothing about 264 records beyond "unplaced", so the
responsibility grouping, dependency-reuse analysis, and migration value the
issue asks for are missing for two-fifths of the inventory, and future rule
improvements have no baseline to regress against. The catalog is likewise
the thinnest (42 files, 7 targets) with `layout`/`editing`/`playback`
contracts barely enumerated. Smallest test: assert in
`check_regressions`/hermetic mode that the `unknown` count stays at or below
an agreed ceiling (peers achieve 5–6) so rule erosion fails loudly. Fix
sketch if a test cannot carry it: port the peer family rules
(dialog/tools/application families) before accepting this pin's crosswalk.

**F2 — codex `04a5117d5afe2053cf033d2c81d5f995dc146b9d`: aggressive `mapped` classification with almost no dependency reuse.**
File/line: `docs/source-tree/finale-crosswalk.tsv` distribution in the codex
worktree: `mapped 413, deferred 186, excluded 25, research-support 10,
unknown 6, dependency-reuse 4`; catalog 109 files in
`docs/source-tree/design.json`. Rule: where a dependency already supplies
the responsibility, the record must point at reuse instead of proposing an
app file — name-only app files duplicate upstream models (issue: reuse
`musx::dom`/Denigma instead of parallel wrappers). Failure: with only 4
reuse rows, hundreds of records (e.g. the 146-row `markup-audit` family)
imply future app implementations for behaviour musx/Denigma already
provide, inflating the follow-up backlog and inviting a second score model;
range 362 alone maps to six proposed files across editing and layout, which
reads as coverage but multiplies unproven interfaces. Illustrative test:
for each `Markup` family row, require either a cited dependency path in the
row's reuse/evidence column or an explicit `deferred`/`unknown` reason —
the movie-record fixture (range 510, correctly deferred here) must stay
deferred. Fix sketch: reclassify parser/record families to
`dependency-reuse` with pinned `musx`/`denigma` citations, as the claude
(130 reuse) and muse (160 reuse) pins do.

**F3 — codex `04a5117d5afe2053cf033d2c81d5f995dc146b9d`: gitlinks recorded as ordinary support instead of retained boundaries.**
File/line: `docs/source-tree/design.json:3880` (dependency rule id
`gitlinks`) and `docs/source-tree/dependency-inventory.tsv` row
`docs/doxygen-awesome-css` → `category submodule, disposition
dependency-support, kind gitlink` in the codex worktree (musx and mnxdom).
Rule: gitlink submodules are `not-provisioned` retained boundaries — their
contents belong to another repository and must not read as parent-repo
support files. Failure: a coverage consumer summing `dependency-support`
counts two foreign repositories as reviewed support surface, and a future
pin bump that drops the submodule looks like a support-file deletion rather
than a boundary change. The muse and claude pins both use
`not-provisioned` here. Smallest fix: change the `gitlinks` rule disposition
to `not-provisioned` and regenerate; the existing freshness check then pins
it.

**F4 — claude `081315a91a6634094b4f835dccb9e83b0b712706` and codex: SMuFL pregenerated headers mis-categorised as handwritten library source.**
File/line: `docs/source-tree/dependency-inventory.tsv` row
`smufl_mapping … src/detail/font_key.h` → `category library-source, rule
implementation` in both the claude and codex worktrees. Rule (selected plan,
dependency classification): generated sources — explicitly `smufl_mapping`
`src/detail` — cite their generator and keep `generated` provenance distinct
from handwritten runtime, exactly as all three pins do for mx
`src/private/mx/core/generated/`. Failure: provenance is the point of the
inventory; labelling pregenerated glyph headers as handwritten source tells
a future maintainer to edit generated output and hides the
`SMUFL_MAPPING_USE_PREGENERATED_HEADERS` boundary recorded in
`cmake/dependencies.json`. The muse pin classifies this correctly
(`category generated, rule smufl-generated`). Smallest fix: add a
precedence rule `src/detail/** → generated/dependency-implementation` ahead
of the implementation rule in `design.json` for `smufl_mapping` and
regenerate; add one regression asserting a `src/detail/` row stays
`generated`.

**F5 — claude `081315a91a6634094b4f835dccb9e83b0b712706`: conservative to a fault — 414 deferred, only 38 mapped.**
File/line: `docs/source-tree/finale-crosswalk.tsv` distribution in the
claude worktree: `deferred 414, dependency-reuse 130, excluded 54, mapped
38, unknown 5, research-support 3`; ranges 306 and 362 are `deferred` via
explicit overrides rather than mapped. Rule: `deferred` requires a named
owning subsystem with no file proposed yet; it is a staging decision, not a
resting place for records whose target the design has already selected
(playback for 306, layout for 362 in this pin's own architecture). Failure:
the migration outline and follow-up issues inherit 414 undifferentiated
deferrals, so sequencing the actual work still requires the classification
pass this issue was meant to finish; the catalog (79 files) is otherwise
the best-balanced of the three. This is a completeness-of-analysis gap, not
a correctness defect — nothing deferred is mis-claimed as implemented.
Illustrative test: report `deferred` rows grouped by named target in
coverage and fail if a deferred row's target already owns a catalog file
for that responsibility (306/362 would then map, with ambiguity flags
kept).

### Per-pin summary

| Pin | Catalog | Unknown / deferred | Validator | Assessment |
| --- | --- | --- | --- | --- |
| muse `2eb08c1…` | 42 files, 7 targets | 264 / 98 | 492 lines, full + hermetic pass | In scope, correct on SMuFL/gitlink provenance; under-analysed (F1) |
| claude `081315a…` | 79 files, 10 targets | 5 / 414 | 676 lines, full + hermetic pass | In scope, strongest rules/regressions; over-deferred (F5), one provenance miss (F4) |
| codex `04a5117…` | 109 files, 9 targets | 6 / 186 | 448 lines, full + hermetic pass | In scope, broadest catalog; over-mapped (F2), gitlink disposition weak (F3), provenance miss (F4) |

Reuse and scope discipline are equal: all three reuse
`source_files.table_rows`/the dependency lock/`ls-tree` at the pin, add no
dependency, and keep tests to the focused in-module regressions the selected
plan prescribed. Differences are analytical depth and classification
judgement, not architecture or hygiene.

### Recommendation

Adopt the claude pin `081315a91a6634094b4f835dccb9e83b0b712706` as the base:
correct denominators, the deepest rule set, the strongest validator, and
only conservative (safe-direction) classification gaps. Before or during
follow-up, apply the F4 one-rule provenance fix and work down the F5
deferred backlog by target. Do not adopt the muse pin without closing F1
(its unknowns hide the missing analysis), and do not adopt the codex pin
without the F3 fix and an F2 reuse pass (its breadth currently overstates
future app work). No pin requires scope, file-list, or CI changes to merge.
