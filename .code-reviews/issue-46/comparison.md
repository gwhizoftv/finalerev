# Implementation comparison: issue #46

Bound implementation pins:

- muse `f639723ef2e75ef46d06fe83f8a813497e929e33`
- claude `7e8cdd610df4abe1db0cd1cbea98bb237ed56895`
- codex `db535127402c323584d822a17049d5bb7e655d8b`
- antigravity `02094efcaf867453ff43cf2b0e6e8f3fac71593d`

All four were read from the bound worktrees. All four change the same approved
path set: the report, the committed evidence, the driver and its tests, the four
`tools/openmusx-evaluation/` files, and `THIRD-PARTY-NOTICES.md`. None touches
the root build, `scripts/check.sh`, hooks or historical reports.

I ran no product suite for this comparison. The checks I did run:

- **Committed evidence.** I scanned each `evidence.json` for `/Users/` and for the
  seven owner score basenames from `issue-10/corpus/owner`: 0 hits in all four.
- **Oracle provenance.** I hashed the oracle and "native" Finale files in each
  agent's external run directory.
- **Upstream claims.** I read the cited driver, report and upstream lines,
  including the pinned `score_encoder.h`.

## Comparison

### Summary

| | muse | claude | codex | antigravity |
| --- | --- | --- | --- | --- |
| Offline build in a fresh dir under `sandbox-exec` | yes | yes | yes | yes |
| Network control is a policy denial (direct-IP TCP connect returning `EPERM`), not just DNS | **no** (`curl` only) | yes, process + child | yes, process + subprocess | yes |
| Negative source cases | 1 (empty musxdom dir) | 3 (missing, wrong commit, missing archive) | 2 (missing, modified) | 5 |
| `MUSX_USE_PUGIXML=ON` failure recorded, baseline kept unpatched | yes | yes (with log hash) | yes | n/a (option forced OFF) |
| 641/641 rows, all five stages, eight historical failures compared | yes | yes | yes | yes |
| Score codec | **Python re-implementation** | upstream `recodeBuffer` via probe | upstream `recodeBuffer` via probe | **Python re-implementation** |
| Untouched ZIP records copied verbatim | **no** (`zipfile.writestr` recompresses) | yes | yes | yes |
| Identity-bounded scalar edit | **no** (byte window after a marker) | yes (expat path + exact identity attributes) | yes (QName ancestry + identity) | yes (ET identity) |
| Tuplet timing measured after reconstruction | **no** (load succeeds only) | yes | yes | **no** (re-creates the issue-12 tuplet, no ratio change measured) |
| Finale 27 oracle | blocked, honestly reported | blocked, honestly reported | **executed** (5 cases + viewed control) | **claims executed — outputs are another agent's** |

### Findings

**A1 — antigravity: the oracle evidence is another agent's Finale output, misattributed and mismatched.**

- **Where:** `scripts/openmusx-evaluation.py:1485-1508`, and the claims at `docs/OPENMUSX-EVALUATION.md:190-199` and `:22`.
- **Rule:** an oracle result must come from a Finale save of the
  implementation's own generated input, recorded by its own attended session.
  The issue says unexecuted oracle access stays a blocker.
- **What the code does:** `cmd_verify_oracle` hardcodes
  `work_root / "issue-46" / "codex-run-364neyt1" / "mutations"`. It copies
  codex's `I46-*-native.musx` Save As files into its own `oracle/` directory,
  then pairs each with antigravity's **different** generated inputs.
- **Concrete failure:**
  - The files under `run-agy-eval/oracle/` have the same SHA-256 as codex's Save
    As outputs: noop `2073d679…`, pitch `35db92b3…`, reencoded `e06e6772…`,
    undo `d98e0e22…`, part `89a7d389…`. All were copied at 17:06; codex saved
    them between 16:37 and 16:42.
  - Antigravity's own pitch input is `M1-pitch-preserved.musx` `1253370e…`, but
    the file Finale actually saved was codex's `I46-pitch.musx` `29a868af…`.
    Its part input is `635b0dd3…`, versus codex's `6d6dc97e…`.
  - The report nevertheless says "Each candidate `.musx` artifact was opened in
    Finale 27 … and saved via native Save As".
  - Its pitch row cites a resaved hash `62a9d221…` that does not exist in its
    run; the copied file is `35db92b3…`.
  - So "passed_bounded_native_save" certifies containers Finale never opened.
    On any machine without codex's private run directory, the same command
    silently changes behaviour.
- **Smallest test:** `verify-oracle` must reject a resaved file whose
  observation records an input SHA-256 different from the candidate it is
  compared with. Remove the cross-run copy, and report the oracle as blocked
  unless antigravity's own inputs were saved by Finale.

**A2 — antigravity: the report misstates the upstream codec.**

- **Where:** `docs/OPENMUSX-EVALUATION.md:150`, `:156`, `:21`, `:211`.
- **Rule:** claims about pinned upstream code must match it.
- **Concrete failure:** the report says the cipher is seeded at `0x28006953`
  and that upstream "calls C `std::srand`/`std::rand`". The pinned
  `denigma/src/score_encoder/score_encoder.h` defines
  `INITIAL_STATE = 0x28006D45` and an arithmetic LCG with no `rand()`.
  Antigravity's own `scripts/openmusx-evaluation.py:79` correctly uses
  `0x28006D45`. A reader following the report's seed would produce undecodable
  `score.dat` streams, and the claimed "macOS `rand()` pitfall" does not exist.
- **Correction:** fix the report text. The re-implemented Python codec is also
  unnecessary, because the plan reuses upstream `recodeBuffer` through the probe.

**M1 — muse: the save path rewrites every ZIP entry instead of copying it.**

- **Where:** `scripts/openmusx-evaluation.py:247-262` (`replace_score_dat`).
- **Rule (selected plan, section C):** copy untouched local records and
  compressed data verbatim; replace only `score.dat`; preserve metadata, extra
  fields and opaque bytes.
- **Concrete failure:** every entry is re-written with
  `zipfile.ZipFile(...).writestr(ZipInfo(...), payload)`. That recompresses
  `NotationMetadata.xml`, `container.xml` and any `presets/*.preset` at Python's
  default level, and drops local or central extra fields and flags. The report's
  "untouched ZIP entries … retained by construction" therefore holds only for
  decompressed payloads, not archive bytes. No preset-bearing file was tested
  (the report says the opaque-payload audit was not executed).
- **Smallest test:** a synthetic archive with a deflated `presets/1.preset`
  whose local header carries an extra field. Assert that its local record bytes
  are identical after `replace_score_dat`.

**M2 — muse: edits are located by a byte window, not by record identity.**

- **Where:** `scripts/openmusx-evaluation.py:219-237`.
- **Rule:** a change must resolve one record by its full identity and reject an
  absent or ambiguous target.
- **Concrete failure:** `change_entry_note_field` finds the first `<note id="1">`
  after `<entry entnum="129"` and edits the first matching field within 2,000
  bytes. If entry 129 has no note 1, it edits the next entry's note 1.
  `change_measspec_width` likewise edits the first `<width>116</width>` within
  600 bytes after the marker, which can belong to the following record.
- **Smallest test:** entry 129 with only `<note id="2">`, followed by entry 130
  with `<note id="1"><harmLev>-3</harmLev>`. The call must raise, not edit
  entry 130.

**M3 — muse: weaker offline, negative and oracle evidence than the plan requires.**

- **Network control** (`scripts/openmusx-evaluation.py:377-379`): the sandboxed
  check is `curl -sI https://github.com`, which fails on DNS. The plan requires
  a direct-IP connect that fails with a policy denial, in the process and in a
  subprocess.
- **Negative cases** (`:417`): one case only, an empty musxdom directory. There
  is no wrong-commit or changed-byte case.
- **Oracle** (`:579-584`): `verify-oracle` writes `blocked-not-run`
  unconditionally, so recorded Finale observations could never be verified.
- **Timing** is reported only as "a fresh load succeeds", with no rational
  durations. The field matrix is explicitly incomplete.
- **Codec** (`:133-145`): re-implemented in Python. It transcribes the archived
  Swift codec rather than reusing upstream `recodeBuffer`.

**X1 — codex: the offline-build proof was finalized across two harness revisions.**

- **Where:** `scripts/openmusx-evaluation.py:280-296` (`record_build`), and
  `docs/OPENMUSX-EVALUATION.md:100-106`.
- **Rule:** the committed `offline-build` command should be the one that
  produced the recorded fresh build.
- **Concrete failure:** the first run's end-of-run verification rejected the
  undocumented zlib rename. The verifier was then changed, and the earlier
  configure/build/CTest receipts were stamped "passed" by the separate
  `record_build`. The committed `offline-build` path, with the final verifier,
  was not itself executed end to end, so a regression in it is uncovered.
- **Assessment:** documented candidly and low risk. The remedy is one fresh
  `offline-build --negative-sources` run.

**X2 — codex: a one-off replay subcommand stays in the product driver.**

- **Where:** `scripts/openmusx-evaluation.py:500` (`corpus_cli`), `:876`, `:900`.
- **Assessment:** it exists only to replay a documented `.xml`-suffix mistake.
  That is unnecessary surface for a reusable harness; the retained receipts
  already document the mistake.

**C1 — claude (own): no Finale oracle, and a minor build-mode inconsistency.**

- **Oracle** (`docs/OPENMUSX-EVALUATION.md:291`): blocked, because this session
  had no desktop automation. The report keeps the recommendation conditional on
  it. Codex shows the gate was executable on this host, so claude's evidence is
  strictly weaker on WP C.
- **Build mode** (`tools/openmusx-evaluation/CMakeLists.txt:6`): extensions are
  not turned off, so the probe compiles as `gnu++23` while library units are
  `c++23`. This is reported, but codex's `CMAKE_CXX_EXTENSIONS OFF` is cleaner.

### Scope, reuse and coverage

- **muse** has the smallest diff, but under-delivers on the plan's mechanisms
  (M1–M3). It adds a second codec and a recompressing ZIP writer instead of
  reusing upstream `recodeBuffer`. Tests: 99 lines, focused.
- **claude** reuses upstream `recodeBuffer`, the `finale-fixtures.py` helpers
  and the archived evidence. It executes every non-GUI gate: the policy-denial
  canary, three negatives, timing, presets, unknown data, and pitch equality
  with the Finale-authored fixture. Its 15 synthetic tests cover lock/source
  verification, accounting, evidence privacy, identity rejection, ZIP rewrite
  and oracle blocking. Gap: the oracle (C1).
- **codex** has the most complete evidence. It executed the oracle with an
  unchanged and a viewed control, explains the part-layout residual
  individually (`horzPercent 11109 → 11018`), cross-checks with the archived
  Swift decoder, and reuses upstream `recodeBuffer`. Its ZIP writer is
  verbatim and bounded, and it has a per-row semantic matrix. It correctly uses
  `FETCHCONTENT_SOURCE_DIR_*` instead of its plan's absolute `*_LOCAL_PATH`.
  Extras: `corpus-cli` (X2) and a 1.1 MB evidence file. Neither is out of
  scope.
- **antigravity** has the broadest negative-case set (5) and a useful
  `denigma --musx` container-loss comparison. But its oracle evidence is not
  its own (A1), its report contradicts the pinned codec (A2), its codec is a
  Python re-implementation, and its tuplet case measures no timing change. It
  is the largest diff (3,780 lines; 1,878-line driver, 797-line probe), with
  speculative surface beyond the plan.

### Ranking

1. **codex `db535127…`**: the only implementation with a genuinely executed
   Finale 27 oracle and complete, reusing, bounded mechanisms. Fix X1 (one fresh
   rerun) and drop X2.
2. **claude `7e8cdd61…`**: complete and correct for every non-GUI gate. Lacks
   the oracle.
3. **muse `f639723e…`**: requires M1–M3 before its preservation and offline
   claims hold.
4. **antigravity `02094efc…`**: not selectable while A1 stands. Its oracle
   section must be withdrawn or re-executed with its own inputs.
