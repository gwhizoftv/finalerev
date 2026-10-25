# Comparison — Issue 17 implementations

## Comparison

Bound implementation pins compared, each at its product commit:
muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`,
cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`,
claude `c38ede2d15c3e37083275d40225fe40ef095d1e1`,
codex `d106283ae15767e6770b5a527784f4978c4dc75a`,
antigravity `eca3b3956849f87322fb28065c409ec37421ff29`.

All five stay within the issue and the approved file map: the same four
product files (`README.md`, `docs/SCORE-STRUCTURE.md`, `scripts/check.sh`,
`scripts/test_score_structure.py`), no Swift or app change, no committed
symbol dump, and an identical one-line hermetic `--structure-only` wiring
in `scripts/check.sh` (the failure-message wording differs only). All five
documents use the exact required heading outline. I ran each pin's full
test (`scripts/finale-env.sh python3 scripts/test_score_structure.py`)
in its bound worktree: all five pass. The differences are what each test
actually guarantees, how completely the document groups the table, and
how much machinery each adds.

### Findings

1. **muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2` —
   `scripts/test_score_structure.py:277`.**
   Rule: the selected plan assigns each symbol family to a named section,
   so the test must fail when a required symbol is cited in the wrong
   section, not merely somewhere in the document.
   Failure: the muse test checks every derived verb, flag, beam, and
   handler method with `if tok not in text` over the whole document; only
   child tools are section-checked (`scripts/test_score_structure.py:282`).
   Moving every `PageSpec` method into `### Null` still passes the full
   test, so the document's top-down grouping — the issue's deliverable —
   is unenforced for most families. Codex's per-section
   `required_names` check does not have this hole.
   Smallest test: cite `PageSpec::SetMargTop` only under `### Null` and
   require the full test to fail.

2. **cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916` —
   `scripts/test_score_structure.py:576`.**
   Rule: an implementation must not carry maintained code that nothing
   runs; dead code in the checker drifts from the contract it appears to
   define.
   Failure: `render()` (`scripts/test_score_structure.py:576`, with
   `gloss()` at :555 and `symbol_table()` at :567) generates a complete
   alternative document, but `main()` at :669 never calls it. A maintainer
   editing `INTRO` or the rendering tables changes nothing that is checked
   or shipped, while the actual document (1,098 lines) is maintained
   separately. At 698 lines this is also the largest test file of the five
   for the same contract muse checks in 296.
   Smallest fix: delete the render path, or wire it as an explicit
   `--render` mode the document is actually generated with.

3. **antigravity `eca3b3956849f87322fb28065c409ec37421ff29` —
   `scripts/test_score_structure.py:351`.**
   Rule: the pinned binary's identity is its SHA-256; a membership test
   should derive everything else from that identified binary, not
   hard-code one toolchain's row counts.
   Failure: the test requires exactly 91,687 `nm -j` rows (:351) and
   exactly 90,295 `nm -jU` rows (:355) in addition to the SHA check. An
   `nm`/demangler change that alters row accounting (deduplication,
   clone handling) fails the test on the correct, hash-identical binary
   with a correct document, and the failure message points at the count,
   not at any symbol.
   Smallest fix: drop both count assertions; keep the SHA check and the
   derived membership checks, which already fail on any real drift.

4. **muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`,
   cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`, and
   claude `c38ede2d15c3e37083275d40225fe40ef095d1e1` —
   `docs/SCORE-STRUCTURE.md:778` (muse), `:1098` (cursor), `:806`
   (claude).**
   Rule: the issue asks the document to group all related symbols into
   each structural unit; a family whose own methods name note operations
   belongs in the note unit, with the abbreviation's uncertainty noted
   rather than the family dropped.
   Failure: all three leave `HENTRY` "unresolved because its name does
   not say what it holds", so its note/rest, note-count, grace-note,
   stem, and beam methods appear in no unit and in no count. The reader
   cannot tell this is a grouping gap rather than an absence in the
   binary. Codex (`docs/SCORE-STRUCTURE.md:482`) and antigravity
   (`docs/SCORE-STRUCTURE.md:613`) both place those methods, which shows
   the gap is a choice, not a limit of the table. This follows the
   selected plan's letter; it is still the largest shared coverage hole
   in the three faithful implementations.
   Smallest test: require `HENTRY::NoteToRest` under `### Entry and note`
   (antigravity's test already lists it as a required citation).

5. **codex `d106283ae15767e6770b5a527784f4978c4dc75a` —
   `scripts/test_score_structure.py:62`.**
   Rule: the coordinator selected the cursor plan; an implementation that
   widens the contract beyond that plan's explicit placements must say it
   is doing so, because reviewers approve the selected plan, not a
   successor.
   Failure: codex's `FAMILIES` map (:62–:68) and document
   (`docs/SCORE-STRUCTURE.md:437`, `:482`) group `GFHOLD`, `FRAMESPEC`,
   `HENTRY`, `TieSpec`, and the `edb::` entry families, require per-owner
   family counts in each chapter, require regenerated inventory totals
   in `## Names left out`, and add an `--inventory` TSV mode — none of
   which the selected plan specifies, and two of which (placing
   `HENTRY`; measure-point families beyond the three assignment types)
   contradict its explicit placements. The result is the most complete
   document of the five, but a reviewer checking plan fidelity cannot
   pass it as written, and its extra contract is the part most likely to
   be silently dropped by a later editor who follows the plan instead.
   Smallest fix: keep the coverage, and record the widening as an
   explicit deviation from the selected plan in the document's method
   section, so the stronger contract is the approved one.

6. **claude `c38ede2d15c3e37083275d40225fe40ef095d1e1` —
   `scripts/test_score_structure.py:162`.**
   Rule: a heading contract must distinguish a missing heading from a
   reordered one only if order is part of the contract; the selected plan
   lists the outline in reading order.
   Failure: this is the one structural check none of the other four has:
   claude's test fails on out-of-order or repeated headings (:162) and
   on empty `###` sections, where muse and cursor check existence only.
   It is noted here as the strongest structure-only mode of the five;
   its full mode shares finding 1's whole-document citation check for
   verb and handler families (`scripts/test_score_structure.py:198`),
   so the ranking below does not turn on it.
   Smallest test: swap `## Staff` and `## Measure` and require every
   other pin's `--structure-only` mode to fail; today only claude's
   does.

### Ranking

| Pin | Document | Test guarantee | Machinery |
| --- | --- | --- | --- |
| codex `d106283a` | Most complete; counts and remainder | Per-section families and totals | Widest contract (finding 5) |
| cursor `871cf30d` | Complete per plan | Placement for handlers/children only | Dead render code (finding 2) |
| claude `c38ede2d` | Complete per plan | Order and emptiness, citations whole-document | Least |
| muse `3a075846` | Complete per plan | Headings exist; citations whole-document | Least |
| antigravity `eca3b395` | Most complete with codex | Section checks for flag/beam/tools | Brittle counts (finding 3), largest document |

### Verdict

Codex's implementation is the most useful document and the strongest
checker, but it is a widened contract, not the selected plan (finding
5). Among the plan-faithful three, cursor and claude are equivalent in
coverage; claude's test is stricter structurally and carries no dead
code, while cursor's canonical-name parsing is the most careful.
Antigravity matches codex's coverage at the cost of the brittle count
assertions (finding 3) and the largest document (1,649 lines). The muse
implementation is faithful and passing, with the weakest placement
guarantee (finding 1). Recommendation: adopt codex's implementation
with finding 5's deviation recorded, or claude's if strict plan
fidelity is required; in either case add finding 4's `HENTRY`
placement to whichever document is kept.
