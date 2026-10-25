# Issue 17 implementation comparison

Bound implementation pins, read from the coordinator worktrees:

- muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`
- cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`
- claude `c38ede2d15c3e37083275d40225fe40ef095d1e1`
- codex `d106283ae15767e6770b5a527784f4978c4dc75a`
- antigravity `eca3b3956849f87322fb28065c409ec37421ff29`

The selected plan is cursor's (`45b76ac9`).

## Comparison

### Scope

All five pins change the same four product paths: `README.md` (one link
sentence), `scripts/check.sh` (one `--structure-only` line after the
`docs/PROCESS.md` link check), and the two new files
`docs/SCORE-STRUCTURE.md` and `scripts/test_score_structure.py`. None
touches `app/` or the toolchain scripts, and none commits a symbol dump.

| Pin | Document lines | Checker lines | Extra behavior beyond the plan |
| --- | ---: | ---: | --- |
| muse | 778 | 296 | none |
| cursor | 1,098 | 698 | an unreachable document renderer (finding 3) |
| claude | 807 | 254 | none |
| codex | 1,189 | 281 | `--inventory` TSV mode; owner-coverage table; `HENTRY` placed (finding 5) |
| antigravity | 1,649 | 457 | built-in negative controls; extra required citations (finding 6) |

### Checks I ran (investigation only; not coordinator checks)

All the checks below ran each pin's checker through `scripts/finale-env.sh`
against the pinned analysis copy. I did not run `sh scripts/check.sh` on any
pin.

1. **Each checker on its own document.** All five pass `--structure-only`
   and full mode.
2. **Each checker on every other pin's document** (25 runs, in writable
   scratch copies).
   - All five documents pass the cursor and claude checkers, so every
     document meets the plan's shared contract as those two encode it.
   - The codex and antigravity checkers reject the other four documents only
     for requirements they added themselves (findings 5 and 6).
   - Muse's checker rejects codex's document because of finding 1.
3. **Five mutations of each pin's own document, run through its own
   checker.**

| Mutation | muse | cursor | claude | codex | antigravity |
| --- | --- | --- | --- | --- | --- |
| M1: remove every `` `FloatKeyTime::SetKey` `` span (a derived verb method) | **passes** | caught | caught | caught | caught |
| M2: misspell a required Page Format selector | caught | caught | caught | caught | caught |
| M3: add a truncated citation `` `PageSpec::SetMarg` `` | **passes** | caught | caught | caught | caught |
| M4: remove `` `ftool::SimpleTieTool` `` from Simple Entry | caught | caught | caught | caught | caught |
| M5: add an invented selector `` `-[FCPageFormatDlgController bogusSelector]` `` | **passes** | **passes** | caught | caught | caught |

### Findings

1. **muse: `scripts/test_score_structure.py:278` and `:272`.**
   - **Rule.** Every derived method must appear in the document as its own
     citation, and every cited name must be an actual symbol, or a type or
     namespace that owns one.
   - **Failure.** Line 278 tests derived names with `tok not in text`, a
     substring check. Line 272 accepts any citation for which
     `c.startswith(tok)` holds, a raw prefix. In M1, the document no longer
     cites `FloatKeyTime::SetKey`, but the check still passes, because that
     name is a substring of `FloatKeyTime::SetKeySig`. The same blind spot
     covers `StaffSpecBase::SetStemDir` beside
     `StaffSpecBase::SetStemDirection`. In M3, the truncated
     `PageSpec::SetMarg` passes as a citation.
   - **Also.** Line 274 extracts spans with `` `([^`]+)` `` over the whole
     file, without removing fenced blocks and across line breaks. That is why
     the muse checker reports a multi-line paragraph of codex's document as
     one "cited symbol".
   - **Smallest test.** Run M1 and M3 above against the muse document; each
     should exit 1. A fix compares backtick spans exactly, and accepts a
     citation only when it equals a symbol or is followed by `::` in one.

2. **cursor: `scripts/test_score_structure.py:647–648`, plus `canonical_names`
   at `:425`.**
   - **Rule.** The plan's page-dialog citations are "exact demangled lines'
     selector text". Any selector the document cites must be a line of the
     `nm -j` table.
   - **Failure.** `canonical_names` keeps only `::`-qualified identifiers, and
     `symbol_errors` checks only spans that contain `::`. Objective-C
     selectors are therefore never checked against the binary. M5 adds an
     invented `-[FCPageFormatDlgController bogusSelector]`, and the cursor
     checker reports `score structure: ok`. M2 was caught only because that
     selector is on the hard-coded required list. The muse checker has the
     same gap (M5 passes).
   - **Smallest test.** Run M5 against the cursor document; it should exit 1.
     A fix checks each span starting `-[` or `+[` against the raw demangled
     lines.

3. **cursor: `scripts/test_score_structure.py:276` (`INTRO`) and `:555–622`
   (`gloss`, `symbol_table`, `render`).**
   - **Rule.** A test module should contain only what its checks use. The
     document should have one source of truth.
   - **Failure.** `render` is never called (`main` reaches only
     `structure_errors` and `symbol_errors`). About 200 lines of document
     prose and table generation sit in the test, duplicating
     `docs/SCORE-STRUCTURE.md`. The committed document's opening matches
     `render`'s output. An edit to either copy now drifts silently, and the
     cursor checker is 2.7 times the size of the smallest checker for the
     same contract.
   - **Smallest fix.** Delete `INTRO`, `gloss`, `symbol_table` and `render`.
     No test can express the dead code.

4. **claude (own pin): `scripts/test_score_structure.py:154`
   (`structure_errors`).**
   - **Rule.** Musical owners that are deliberately not cited should be
     accounted for, so the reader can tell an omission from an exclusion.
     This is my own plan-review finding F7, which applies equally to the
     selected plan.
   - **Failure.** As in cursor's pin, the claude document has no
     owner-coverage table. `TieSpec`, `MULTIMEASREST`, `GFHOLD` and
     `FRAMESPEC` are absent and not listed under "Names left out", and no
     check would notice. The selected plan does not require that table, so
     this is a plan gap rather than a deviation. Among the five pins, only
     codex's closes it.
   - **Also.** The structure-only mode does not check the opening
     paragraph's identities (SHA-256 values, command, `StaffCount`). The
     codex and antigravity checkers do.

5. **codex: `scripts/test_score_structure.py:80–83`, with
   `docs/SCORE-STRUCTURE.md:491, 508, 547`.**
   - **Rule.** The implementation must follow the selected plan. The plan
     says `HENTRY` "is left unresolved because its name does not say what it
     holds".
   - **Failure.** Codex places `HENTRY::SetGraceNote`,
     `HENTRY::SetStemDetail`, `HENTRY::SetFreezeStem`, `HENTRY::SetBeamExt`
     and others under Entry, Stem and Beam, and its checker *requires* them.
     It also requires `edraw::EPageMgr::DrawPageBasedTextBlocks`, `…Graphics`
     and `…Ossias` (line 71), despite the plan's "Do not transcribe the rest
     of `EPageMgr`". It also requires prose directly under each `##`
     heading. Its `--inventory` mode and its `nm -jU` extraction (instead of
     the plan's `nm -j`) go further still. Its document also deviates: it
     states the missing `StaffCount` symbol at `docs/SCORE-STRUCTURE.md:194`,
     under Staff, instead of in the opening paragraph that the plan
     specifies.
   - **Consequence.** Documents written to the selected plan fail the codex
     checker. muse, cursor and claude fail it on the `EPageMgr`
     requirement; antigravity fails it on the empty `## Page` lead.
   - **Credit.** Its family-count and coverage table (`check_binary`, "Names
     left out") is the only implementation of the omitted-owner accounting
     that the plan lacks.

6. **antigravity: `scripts/test_score_structure.py:133–135`, `:448–453`.**
   - **Rule.** The selected plan's contract must be followed, and the
     project check's log should show that this step ran.
   - **Failure.** The structure-only mode also requires
     `edraw::EPageMgr::DrawPageBased*`, `TENTRY::DrawFlag` and `90,295` in
     the opening paragraph. None of these is in the plan, so every other pin
     fails this checker before any binary check. On success `main` prints
     nothing (line 453 returns 0 silently), so the `check.sh` log gives no
     sign that the score-structure check ran.
   - **Smallest fix.** Drop the out-of-plan requirements and print one
     success line.

### Comparative judgment

- **Plan conformance.** claude, cursor and muse stay within the selected
  plan. codex and antigravity add requirements that contradict it (findings 5
  and 6).
- **Checker strength.** claude, codex and antigravity catch all five
  mutations. cursor misses invented selectors (finding 2). muse misses three
  of the five (findings 1 and 2).
- **Size and focus.** claude's checker is the smallest (254 lines). cursor's
  carries dead rendering code (finding 3). codex adds an inventory mode, and
  antigravity adds embedded negative controls.
- **Coverage of omitted owners.** Only codex (finding 4).

**Recommendation.** I am comparing my own pin, so treat this as a disclosed
preference. On the measured results, **claude
(`c38ede2d15c3e37083275d40225fe40ef095d1e1`)** is the closest to an
acceptable pin. It is plan-conformant and catches every mutation, and every
peer document passes its checker, so its contract is no stricter than the
plan. It is also the smallest. Its gap (finding 4) is the plan's own; if the
owners want it closed, port codex's family-count table into a revision.

Order of preference: **antigravity** next (all mutations caught, but finding
6), then **codex** (strongest coverage, but finding 5 contradicts the plan),
then **cursor** (findings 2 and 3), then **muse** (finding 1).
