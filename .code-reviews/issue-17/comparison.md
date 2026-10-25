## Comparison

Pins compared, each from its implementation-ready signal:

- muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`
- cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`
- claude `c38ede2d15c3e37083275d40225fe40ef095d1e1`
- codex `d106283ae15767e6770b5a527784f4978c4dc75a`
- antigravity `eca3b3956849f87322fb28065c409ec37421ff29`

Product edits on every pin are `README.md`, `docs/SCORE-STRUCTURE.md`, `scripts/check.sh`, and `scripts/test_score_structure.py`. The plan, review, and participation files on those pins are coordination records. Each implementation reuses `scripts/check.sh` and the analysis path from `scripts/finale-env.sh`, and adds one focused checker plus the score-structure document the issue asks for. In every pin, `scripts/check.sh` calls `python3 scripts/test_score_structure.py --structure-only` after the existing `docs/PROCESS.md` link check, so the hermetic suite still does not open the Finale binary.

I ran `python3 scripts/test_score_structure.py` in full mode, with `FINALE_ANALYSIS_EXECUTABLE` set to the thin arm64 copy, in all five worktrees. Muse, claude, codex, and cursor printed a pass line and exited 0. Antigravity exited 0 and printed nothing (`scripts/test_score_structure.py` returns at line 452). Each pass shows that the document satisfies that pin's own checker.

### Citation and outline checks

`scripts/test_score_structure.py` line 272 in muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`. A backtick citation that contains `::` must name a demangled symbol. `present` accepts the citation when any canonical string starts with it, with no `::` boundary after the token. Against a one-name set `{PageSpec::SetMargTop}`, `present("PageSpec::Set")` is true, so the citation loop at lines 274-276 accepts `` `PageSpec::Set` ``. The smallest test is to reject `PageSpec::Set` when the table contains only `PageSpec::SetMargTop`.

`scripts/test_score_structure.py` lines 645-649 in cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`. Every backtick citation must be a name in the pinned table. The membership branches run only when the citation contains `::`. The Objective-C selectors in `PLACED` (lines 126-132) must appear as text, and a selector that is absent from `nm` is never compared to the table. Appending `` `-[FCPageFormatDlgController notARealSelector]` `` to the dialog section produced an empty `symbol_errors` result. The same function rejected `PageSpec::Set`. The smallest test is to require every `-[` citation to equal one demangled `nm` line, which claude does at lines 193-195 of its `scripts/test_score_structure.py`.

`scripts/test_score_structure.py` lines 625-628 in cursor `871cf30d7a9ff8c355931b2086f35987f2cf8916`, and lines 188-194 in muse `3a075846a33d1c7d5b4c86054a0a824cf60a23c2`. The outline must keep the published heading order. Both checks only ask whether each heading line occurs somewhere. Swapping the first and last heading lines of the cursor document made `structure_errors` return `[]`. The smallest test is to compare heading lines in document order with the required list. Claude does that at lines 157-162, codex at lines 209-213, and antigravity at line 285.

`scripts/test_score_structure.py` lines 351 and 355 in antigravity `eca3b3956849f87322fb28065c409ec37421ff29`. Symbol membership has to be computed from the pinned binary. This checker also requires `len(nm -j)` to be 91687 and `len(nm -jU)` to be 90295 before it reads any musical name. Those two counts match the pinned analysis copy, which is why the full run exited 0. A document whose citations are still complete is rejected when either count changes, and the symbol checks below those lines do not run. The smallest test is to drop the two length literals and keep the SHA-256 pin plus the derived-name checks.

### What each document groups

The issue asks for items at a point in the measure, and for the note together with its stem, flag, and beam. The defined table on the pinned copy has 42 direct `GFHOLD` names, 15 direct `FRAMESPEC` names, and 105 direct `HENTRY` names, including `HENTRY::SetStemDetail`, `HENTRY::SetFreezeStem`, `HENTRY::SetDoubleStem`, `HENTRY::SetBeamExt`, and `HENTRY::SetSecBeam`.

Cursor `docs/SCORE-STRUCTURE.md` line 552 names `MeasExprAssign`, `MeasTextAssign`, and `MeasOssiaAssign` as the measure-point group. Line 1098 leaves `HENTRY` unresolved. Muse `docs/SCORE-STRUCTURE.md` line 444 does the same for the measure point, and line 778 leaves `HENTRY` unresolved. Claude `docs/SCORE-STRUCTURE.md` lines 412-413 do the same, and line 806 says `HENTRY` is not placed. Those three match the selected plan's omission. Cursor, muse, and claude also require every `Do`/`Handle` method only for Simple Entry, Speedy Entry, Note Mover, Staff, and Measure.

Codex `scripts/test_score_structure.py` lines 66-67 put `GFHOLD`, `FRAMESPEC`, and `HENTRY` in the family table, and lines 79-82 require them in the measure and note sections. Antigravity adds those three owners to `COMPLETE_VERB_TYPES` at lines 85-88 and writes their verb methods into the document, including `docs/SCORE-STRUCTURE.md` lines 541-552. Both also require handler methods in every tool section. Codex line 177 reads `nm -jU`. Cursor line 664, muse line 262, and claude line 232 read `nm -j`. On the pinned copy the `nm -j` listing has 1392 undefined rows, and none of those rows contain `::`.

Cursor `scripts/test_score_structure.py` lines 562-564 and `docs/SCORE-STRUCTURE.md` line 434. A role cell restates the symbol name. `gloss` splits every capital run, so `COMPTIMESIG::countTUgroups` is rendered as "count T Ugroups" and `countTLgroups` as "count T Lgroups". The role cell does not restate `TU` or `TL`. The smallest test is to require the role text for `countTUgroups` to contain `TUgroups`.

Claude's checker is the strictest reading of the selected plan: heading order, non-empty sections, fence-stripped backticks, exact selector lines, and family completeness. Codex's checker also keeps the measure frame, the `HENTRY` entry methods, and a count row recomputed from the defined table (`docs/SCORE-STRUCTURE.md` lines 1149-1157; `PageSpec` is 35 at line 91, matching 35 direct names). Antigravity covers those same families and then stops on the two frozen row counts. Muse and cursor cover the selected plan's families; their outline checks accept a reordered document, and muse's citation check accepts a proper prefix of a real symbol.
