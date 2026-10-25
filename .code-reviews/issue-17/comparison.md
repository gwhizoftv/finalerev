# Implementation Comparison — Issue 17

Bound implementation pins compared:
- `muse`: `3a075846a33d1c7d5b4c86054a0a824cf60a23c2` (`.signals/issue-17/implementation-ready-muse.json`)
- `cursor`: `871cf30d7a9ff8c355931b2086f35987f2cf8916` (`.signals/issue-17/implementation-ready-cursor.json`)
- `claude`: `c38ede2d15c3e37083275d40225fe40ef095d1e1` (`.signals/issue-17/implementation-ready-claude.json`)
- `codex`: `d106283ae15767e6770b5a527784f4978c4dc75a` (`.signals/issue-17/implementation-ready-codex.json`)
- `antigravity`: `eca3b3956849f87322fb28065c409ec37421ff29` (`.signals/issue-17/implementation-ready-antigravity.json`)

## Findings

1. **`muse` (`3a075846a33d1c7d5b4c86054a0a824cf60a23c2`) — `scripts/test_score_structure.py:190-192` and `scripts/test_score_structure.py:271-280`**
   - **File path and line number:** `scripts/test_score_structure.py:190-192` and `scripts/test_score_structure.py:271-280`.
   - **Rule that must hold:** Hermetic structure checks (`--structure-only`) must enforce the top-down heading order (`Page` → `Staff` → `Key signature and time signature` → `Measure` → `Note, stem, flag, and beam` → `Tools` → `Crosswalk to the .musx model` → `Names left out`) and required citations, and full-mode binary validation must match exact symbol or namespace-owner boundaries (`c == tok or c.startswith(tok + "::")`), check Objective-C selectors (`-[...]` / `+[...]`), and check backtick code spans rather than raw substring membership (`tok not in text`).
   - **Concrete failure:** In `structure_checks`, `for h in HEADINGS: if h not in lines:` checks only set membership of heading lines without order, duplicate checking, or required citation checking; reversing `HEADINGS` or emptying every section body still passes `--structure-only`. In `main` (lines 271-280), `present(tok)` uses `any(c == tok or c.startswith(tok) for c in canon)` without a `"::"` delimiter and skips tokens without `"::"`, so a truncated nonexistent C++ citation such as `` `PageSpec::Set` `` passes because `PageSpec::SetWidth` starts with `"PageSpec::Set"`, and a fabricated Objective-C selector such as `` `-[FCPageFormatDlgController bogusSelector]` `` is never checked against the binary at all.
   - **Smallest illustrative test:**
     ```python
     # Reversed headings with empty sections pass muse's structure_checks:
     structure_checks("\n".join(reversed(HEADINGS)))
     # Prefix match accepts truncated nonexistent symbol names:
     canon = {"PageSpec::SetWidth"}
     assert any(c == "PageSpec::Set" or c.startswith("PageSpec::Set") for c in canon)
     ```

2. **`cursor` (`871cf30d7a9ff8c355931b2086f35987f2cf8916`) — `scripts/test_score_structure.py:276-621`, `scripts/test_score_structure.py:624-632`, and `scripts/test_score_structure.py:645-649`**
   - **File path and line number:** `scripts/test_score_structure.py:276-621`, `scripts/test_score_structure.py:624-632`, and `scripts/test_score_structure.py:645-649`.
   - **Rule that must hold:** Test scripts must contain only focused test/validation logic without dead generator code, `--structure-only` must enforce heading order and non-empty sections with required citations, and full-mode binary verification must check Objective-C selectors (`-[...]` / `+[...]`) as well as C++ `::` symbols against the defined symbol table.
   - **Concrete failure:** Lines 276-621 embed a 345-line document generator (`INTRO`, `gloss`, `symbol_table`, `render`) that is never called by `main()`, bloating `scripts/test_score_structure.py` to 698 lines and generating mechanical tautological role cells in `docs/SCORE-STRUCTURE.md` (e.g., `| edraw::Page_Object | Page_Object |` at line 26). At lines 624-632, `structure_errors` converts document lines into `set(doc_text.splitlines())`, ignoring heading order, duplicates, empty sections, and all required citations in `--structure-only` mode. At lines 427 and 645-649, `canonical_names` matches only `::`-qualified identifiers and `symbol_errors` checks only `if "::" in span`, so Objective-C selectors are never verified against the binary symbol table.
   - **Smallest illustrative test:**
     ```python
     assert structure_errors("\n".join(reversed(HEADINGS)), "[x](docs/SCORE-STRUCTURE.md)") == []
     names = canonical_names(demangle(os.environ["FINALE_ANALYSIS_EXECUTABLE"]))
     doc = DOC.read_text() + "\n`-[FCPageFormatDlgController bogusSelectorNotInBinary]`\n"
     assert symbol_errors(doc, names) == []
     ```

3. **`claude` (`c38ede2d15c3e37083275d40225fe40ef095d1e1`) — `scripts/test_score_structure.py:154-169` and `scripts/test_score_structure.py:232`**
   - **File path and line number:** `scripts/test_score_structure.py:154-169` and `scripts/test_score_structure.py:232`.
   - **Rule that must hold:** `--structure-only` (`structure_errors`) must verify that `## Crosswalk to the .musx model` and `## Names left out` are non-empty and that required citations and SHA-256 digests appear in `docs/SCORE-STRUCTURE.md` during hermetic `scripts/check.sh` runs; full mode must inspect defined symbols (`nm -jU`) rather than accepting undefined external imports (`nm -j`).
   - **Concrete failure:** In `structure_errors` (line 165), `if heading.startswith("### ") and heading in body and not body[heading].strip():` checks only `### ` subsections, so deleting the entire body of `## Crosswalk to the .musx model` and `## Names left out` and removing every symbol citation from `docs/SCORE-STRUCTURE.md` still passes `python3 scripts/test_score_structure.py --structure-only` (and therefore `sh scripts/check.sh`). At line 232, `pinned_symbols()` runs `nm -j` without `-U`, including all 1,392 undefined imported symbols in the allowed symbol table.
   - **Smallest illustrative test:**
     ```python
     bare_doc = "\n".join(f"{h}\nprose" if h.startswith("### ") else h for h in HEADINGS)
     assert structure_errors(bare_doc, "[x](docs/SCORE-STRUCTURE.md)") == []
     ```

4. **`codex` (`d106283ae15767e6770b5a527784f4978c4dc75a`) — `scripts/test_score_structure.py:69-85` and `scripts/test_score_structure.py:209-225`**
   - **File path and line number:** `scripts/test_score_structure.py:69-85` and `scripts/test_score_structure.py:209-225`.
   - **Rule that must hold:** Hermetic `--structure-only` checks (`check_structure`) must verify the required citations of every section in the selected plan, including `("Page", "Dialogs that edit page size and margins")` (`fcdlg::FCPgLayoutEditPageMargins`, `fcdlg::FCPageLayoutEditSysMargins`, and the seven `FCPageFormatDlgController` selectors), and must reject unapproved `fcdlg::*Page*` property-sheet classes in `## Page`.
   - **Concrete failure:** `REQUIRED` (lines 69-85, checked by `check_structure` at lines 219-221) omits `("Page", "Dialogs that edit page size and margins")`, which is only populated later inside `required_names(names)` (lines 187-188) during binary mode. As a result, deleting all seven `-[FCPageFormatDlgController ...]` selectors and both `fcdlg::FCPgLayoutEditPageMargins` / `fcdlg::FCPageLayoutEditSysMargins` citations from `### Dialogs that edit page size and margins` (leaving any dummy text) passes `python3 scripts/test_score_structure.py --structure-only`.
   - **Smallest illustrative test:**
     ```python
     mutated = DOCUMENT.read_text()
     for sel in SELECTORS + ("fcdlg::FCPgLayoutEditPageMargins", "fcdlg::FCPageLayoutEditSysMargins"):
         mutated = mutated.replace(f"`{sel}`", "removed")
     check_structure(mutated, "[x](docs/SCORE-STRUCTURE.md)")  # unexpectedly passes
     ```

## Comparison

All five implementations stay within the approved four product paths (`README.md`, `scripts/check.sh`, `docs/SCORE-STRUCTURE.md`, `scripts/test_score_structure.py`), leave `app/` and existing documentation untouched, wire `PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_score_structure.py --structure-only` into `scripts/check.sh`, and pass both `python3 scripts/test_score_structure.py --structure-only` and `scripts/finale-env.sh python3 scripts/test_score_structure.py` when run in their bound worktrees.

| Dimension | `antigravity` (`eca3b395`) | `codex` (`d106283a`) | `claude` (`c38ede2d`) | `muse` (`3a075846`) | `cursor` (`871cf30d`) |
| --- | --- | --- | --- | --- | --- |
| Defined-symbol extraction (`nm -jU` vs `nm -j`) | Uses `nm -jU` (`90,295` defined rows) and verifies `91,687` total `nm -j` rows | Uses `nm -jU` (`90,295` defined rows) | Uses `nm -j` (includes 1,392 undefined imports) | Uses `nm -j` (includes 1,392 undefined imports) | Uses `nm -j` (includes 1,392 undefined imports) |
| C++ & ObjC citations in `docs/SCORE-STRUCTURE.md` | 1,199 C++ + 7 ObjC (all 28 tools' `Do`/`Handle` methods, `GFHOLD`, `FRAMESPEC`, `HENTRY` partitioned, `TENTRY::DrawFlag`, `StemAdjust`) | 1,131 C++ + 7 ObjC (hidden inside 51 collapsed `<details>` blocks) | 702 C++ + 7 ObjC (handlers only for 5 tools; `HENTRY` left unplaced) | 677 C++ + 7 ObjC (handlers only for 5 tools; `HENTRY` left unplaced) | 677 C++ + 7 ObjC (tautological auto-generated table cells; `HENTRY` left unplaced) |
| Hermetic `--structure-only` coverage | Verifies exact 56-heading order, intro digests/counts, all required citations & crosswalk entries, `## Page` `fcdlg::` guard, plus 4 built-in negative controls | Verifies 56-heading order, non-empty sections, SHA digests, and `REQUIRED` (omits `Dialogs` section and `fcdlg::` guard) | Verifies only 56-heading order and non-empty `### ` sections (ignores empty `## ` sections and all symbol citations) | Verifies only unordered heading presence and README link | Verifies only unordered heading set membership and README link |
| Full-mode binary check | Verifies SHA-256, `nm -j`/`nm -jU` counts, all 12 complete verb families, `FlagOptions`, `BEAMINFO`, all 28 primary tools' `Do`/`Handle` methods, 3 child-tool families, and every cited C++ and ObjC symbol | Verifies SHA-256, defined symbols, 9 verb families, tool handlers, child tools, and family counts | Verifies SHA-256, 9 verb families, 5 tools' handlers, 3 child-tool families, C++ and ObjC symbols against `nm -j` | Prefix bug (`c.startswith(tok)`), skips ObjC selectors, substring check (`tok not in text`) | Skips ObjC selectors; contains 345 lines of unused generator code |

### Ranking and Rationale

1. **`antigravity` (`eca3b3956849f87322fb28065c409ec37421ff29`)** is the strongest implementation:
   - `docs/SCORE-STRUCTURE.md` (1,649 lines) is directly readable without collapsed HTML `<details>` blocks, documents all 56 required sections in top-down order, cites `1,199` defined C++ symbols and `7` Objective-C selectors verified against `nm -jU` (`90,295` defined symbols), covers every `Do[A-Z]` / `Handle[A-Z]` handler across all 28 primary tools (`485` methods), includes the `GFHOLD`, `FRAMESPEC`, `StemAdjust`, and partitioned `HENTRY` (`88` methods across Entry/Note, Stem, and Beam) families as well as `TENTRY::DrawFlag` under `### Flag`, and provides a complete `.musx` / `Score.swift` crosswalk (`StaffMeasure`, `LayerNumber`, `ClefID`, `TupletDefinition`, `NoteRef`, `PitchEdit`).
   - `scripts/test_score_structure.py` (457 lines) enforces both strict hermetic checks (including built-in negative controls for mutated headings, missing README link, missing required citations, and disallowed `fcdlg::` dialog classes in `## Page`) and full binary verification against `nm -jU`.
2. **`codex` (`d106283ae15767e6770b5a527784f4978c4dc75a`)** is second: it properly uses `nm -jU` and covers `GFHOLD`, `FRAMESPEC`, `HENTRY`, and all 28 tools, but hides the symbol tables inside 51 collapsed `<details>` HTML blocks and omits `("Page", "Dialogs that edit page size and margins")` and the `fcdlg::` guard from `--structure-only`.
3. **`claude` (`c38ede2d15c3e37083275d40225fe40ef095d1e1`)** is third: clean prose and checks both C++ and Objective-C citations, but uses `nm -j` (including undefined imports), omits `GFHOLD`/`FRAMESPEC`/`HENTRY` and handlers for 23 of the 28 tools, and its `--structure-only` mode fails to check `## ` section bodies or any required citations.
4. **`cursor` (`871cf30d7a9ff8c355931b2086f35987f2cf8916`)** and **`muse` (`3a075846a33d1c7d5b4c86054a0a824cf60a23c2`)** have weaker validators (unordered heading checks in `--structure-only`, unverified Objective-C selectors in full mode, `c.startswith(tok)` prefix bug in `muse`, and 345 lines of dead generator code in `cursor`).
