## Comparison

Recommend **Codex as the revision base, not acceptance of the current pin**.
Its actual attended Finale saves, independent decoder, complete corpus rows,
bounded lexical edits, and source/container preservation checks provide the
strongest evidence for the selected evaluation. Findings F2 and F9 below still
require revision. Claude is the closest alternative, with useful CTest coverage
and model analysis, but its Finale gate remains unexecuted and it has additional
preservation and source-verification defects. Muse is an incomplete evaluation.
Antigravity's native-save acceptance is unsound and cannot support its adoption
recommendation. None of these four pins should be accepted unchanged.

This comparison binds exactly these product commits, read directly from the
coordinator's complete worktrees:

| Agent | Bound implementation pin |
| --- | --- |
| Muse | `f639723ef2e75ef46d06fe83f8a813497e929e33` |
| Claude | `7e8cdd610df4abe1db0cd1cbea98bb237ed56895` |
| Codex | `db535127402c323584d822a17049d5bb7e655d8b` |
| Antigravity | `02094efcaf867453ff43cf2b0e6e8f3fac71593d` |

Paths and line numbers below refer to the named agent's bound worktree. The
selected plan's requirements include actual source-byte verification, all 641
corpus rows, QName/record identities, verbatim untouched ZIP records, the existing
3:2-to-3:3 tuplet experiment, and observed native saves with complete differences.
Successful loading alone does not establish editing or preservation.

### Evidence and scope comparison

| Area | Muse | Claude | Codex | Antigravity |
| --- | --- | --- | --- | --- |
| Changed product scope | Same nine approved evaluator/report/notice paths | Same nine paths | Same nine paths | Same nine paths |
| Existing build evidence | Reports fresh sandboxed build and CTest; CTest registration is only probe help, with separate legacy smoke reported | Recorded build and eight substantive CTests; direct and child TCP denial with positive controls | Recorded build and three substantive CTests; direct and child TCP denial with positive controls | Recorded build and three CTests; direct-IP EPERM canary, without the plan's paired positive/child controls in the recorded proof |
| Corpus | 641 indexed rows, 378 hashes; direct extraction/parse/load/MSS/MusicXML pass; current CLI comparison on historical eight | 641 indexed rows, 378 hashes; direct stages and current CLI MSS pass | 641 indexed rows, 378 hashes; direct stages and current CLI pass, output identities checked, original/copy hashes before and after | Reports 641 successes per in-memory stage, but committed index omits the 641 individual rows |
| Model/edit experiment | Source edits and fresh loads; detailed model/library audit incomplete; overbroad immutability conclusion | Actual nested Note mutation, const barrier, source edits and reconstructed timing | Actual nested Note mutation, negative const compile, identity checks, reconstructed timing/inverse, real opaque-preset audit | Actual nested Note exception and const barrier; timing experiment differs from selected plan |
| Finale evidence | Explicitly blocked/not run | Explicitly blocked/not run | Five attended saves with screenshots/AX and two decoders; raw differences retained, separately reviewed against unchanged/viewed controls | Reuses another run's native files without binding observations to its own generated inputs; all XML mismatches accepted |

All four avoid production integration, hook changes, and unrelated product
refactors. The new driver, probe, CMake consumer, lock, sandbox profile, focused
test module, report and index have roles already justified by the approved map;
none needs an additional product file. Each also updates the existing notices.
No new general-purpose framework or runtime service is needed.

Claude and Codex reuse `finale-fixtures.py` comparison/validation helpers and
Denigma's `ScoreFileEncoder` through the probe. Codex additionally executes the
archived Swift decoder independently. Muse and Antigravity duplicate the codec
in Python despite the plan's explicit upstream-code reuse requirement. Muse
also leaves an unused whole-tree `apply_scalar_change` serializer alongside its
actual lexical path. Antigravity adds broader score/part-2 mutations and rebuilds
an existing historical tuplet fixture instead of completing the selected timing
experiment. Its driver/probe/CMake total is 2,979 lines, versus Codex's 1,199,
Claude's 1,481 and Muse's 927; size alone is not a defect, but the extra code has
not delivered the missing preservation evidence.

The existing test modules contain 10/15/8/7 test methods respectively. They are
confined to the evaluation, but miss the negative cases below. Extend these
modules rather than add another test framework. Claude's eight CTests cover
codec, legacy import, extraction/load/export and const controls particularly
well. Codex's 1.1 MB index is less compact than Claude's 322 KB index because it
includes thousands of command receipts; that is a reviewability tradeoff, not a
reason to remove corpus rows or provenance.

### Findings

**F1 — Antigravity, P1.** `scripts/openmusx-evaluation.py:1485` and
`scripts/openmusx-evaluation.py:1527`. A native-save verdict must bind an attended
observation and saved output to the exact generated input, and reject unexplained
complete-document differences. This code copies outputs from the hard-coded
Codex run, pairs them with its own generated archives without proving input
identity, and calls every non-equal XML output
`passed_with_native_part_layout_materialization`, including pitch and undo.
The part-control explanation at line 1543 is a fixed string, not a computed
comparison. The targeted test supplied five outputs containing an unrelated
`lostMusic` element; all five passed as layout materialization. No screenshot or
AX evidence was needed. Reused artifacts may be reference evidence, but cannot
prove these generated inputs were opened and saved. The report's five native
passes must be withdrawn until their provenance and differences are checked.

**F2 — Codex and Claude, P1.** Codex
`scripts/openmusx-evaluation.py:589`; Claude
`scripts/openmusx-evaluation.py:946`. Native-save acceptance must account for
non-score payload and container differences as well as decoded XML. Both
verdicts ignore the container comparison they just recorded. With identical XML
and a changed `opaque.bin`, each verifier returned five passes; Codex's artifact
recorded different payload hashes and Claude's artifact explicitly contained
`untouched_entries_byte_identical: false`. Decoder calls were stubbed to isolate
verdict logic; real ZIP inspection/comparison ran. Add a negative opaque-payload
case and require exact preservation or explicitly reviewed, input-bound native
changes before passing. This is a validator defect, not a claim that the current
Codex native saves actually lost opaque data. Codex correctly leaves its raw
XML-changing cases `not-proven` and reports a separate bounded manual review.

**F3 — Muse and Antigravity, P1.** Muse
`scripts/openmusx-evaluation.py:247`; Antigravity
`scripts/openmusx-evaluation.py:107`. The bounded writer must copy untouched ZIP
local records/compressed bytes and metadata verbatim, replacing only `score.dat`
and necessary directory offsets. Both writers decompress and recompress all
entries and discard the archive comment; Muse also discards entry comments and
extra fields. In the synthetic archive, the untouched opaque entry's compressed
size changed from 218 to 60 bytes in both outputs, while the archive comment
disappeared. Equal decoded payloads do not satisfy the promised preservation.
Test raw entry records, central metadata and archive comments, and reject layouts
the bounded writer cannot preserve.

**F4 — Muse and Antigravity, P1.** Muse
`scripts/openmusx-evaluation.py:219`; Antigravity
`scripts/openmusx-evaluation.py:1141`. An edit must resolve exactly one complete
record/note identity and reject a missing target before changing bytes. The
string/regex search can cross the closing entry tag. In a fixture where entry
129 has only note 2 and entry 130 has note 1, both implementations changed entry
130's `harmLev` to -2 for the requested entry-129 edit. Neither rejects duplicate
target identities; Antigravity also lacks an expected-old-value precondition.
The existing happy-path test with both notes present misses this concrete
wrong-record edit. Apply the same negative identity coverage to part widths.

**F5 — Claude, P2.** `scripts/openmusx-evaluation.py:694`. Lexical target identity
must preserve namespace-qualified names. `locate` discards each namespace and
compares only local names. Under a real Finale root, the targeted test replaced
`<alien:width>116</alien:width>` in `urn:alien` with 132 even though no Finale
`width` existed. An extension element can therefore be edited as known notation
instead of causing a missing-target rejection. Include the namespace and root
identity in the existing span matcher and regression test.

**F6 — Muse and Claude, P2.** Muse
`scripts/openmusx-evaluation.py:87`; Claude
`scripts/openmusx-evaluation.py:118` and
`scripts/openmusx-evaluation.py:190`. Offline verification must establish the
actual source inventory/bytes, not merely the current commit. Muse accepts
modified tracked source at the same HEAD and modified extracted archives while
the download's hash remains unchanged. Claude checks tracked changes but
explicitly excludes untracked files, so added source/build inputs are accepted
as the locked checkout. Claude's Git `tree` comparison identifies the committed
tree, not those extra worktree bytes. Negative missing/wrong-commit tests do not
cover either condition. Verify the actual file inventory against provisioning
evidence, permitting only declared upstream-generated artifacts, and add dirty
tracked/extracted/untracked input negatives as applicable.

**F7 — Antigravity, P2.** `scripts/openmusx-evaluation.py:1174`. The selected
timing experiment must change the accepted tuplet fixture's existing ratio from
3:2 to 3:3 while preserving entry IDs/raw durations and checking actual rational
durations/offsets plus inverse reconstruction. This function instead copies a
tuplet definition and four entry blocks from the historical 3:2 fixture into
the baseline. Its evidence checker at line 1787 requires the historical raw
durations `[512, 512, 512, 2048]`. Reproducing that fixture does not exercise the
required ratio edit or establish invalidation/reconstruction behavior. Complete
the selected experiment; retain this older-fixture comparison only as a control.

**F8 — Antigravity, P2.** `scripts/openmusx-evaluation.py:1689`. The committed
evidence must include each of the 641 manifest rows with stage outcomes and
resolvable provenance. `build_evidence_json` copies aggregate totals and the
historical eight but omits `corpus["rows"]`; the bound index contains no complete
row set. A reviewer cannot identify which inputs were actually evaluated or
reconcile the claimed totals, and the checker only tests aggregate sums.
Publish compact rows and validate unique coverage and aggregates against them.

**F9 — Codex, P2.** `scripts/openmusx-evaluation.py:658`. Evidence validation must
require every prescribed stage for every manifest row, not just reconcile keys
that happen to be present. Deleting the MusicXML aggregate and all 641 MusicXML
row statuses from the bound index still passes `check_evidence`. Thus a partially
generated index can pass validation after losing a required conversion stage.
Require the exact stage/status sets before checking counts and retain the
existing row-ID, pin and harness checks. The published index currently has all
six stages; this finding concerns its false-acceptance guard.

**F10 — Claude, P2.** `scripts/openmusx-evaluation.py:846`. Undo that leaves an
empty change set must restore the original archive bytes, separately from the
explicit re-encode experiment. The inverse is fed through `save` again and only
XML equality is recorded. The retained `pitch-undo` artifact hashes to
`e147dee5b7c1b0b2aa946601aa500344b27e6d1fc88ee36774719e452db8d3ab`, whereas the
baseline/no-op copy is
`6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b`.
This is an observed failure of the selected exact-archive undo rule, even though
the restored XML is correct. Test archive equality for undo, keeping W2 as a
separate path.

**F11 — Muse, P2.** `docs/OPENMUSX-EVALUATION.md:142`. An API limitation must be
demonstrated for the operation being assessed; constness of the top-level handle
does not establish deep immutability. The report says the finalized model cannot
be mutated through the public handle, but the pinned public `Entry::notes`
pointers expose mutable `Note::harmLev`. Codex's probe at
`tools/openmusx-evaluation/probe.cpp:148` and Claude's retained raw-field
experiment execute this mutation without a cast. Muse therefore dismisses a
real public mutation path and omits its consistency assessment. State the
specific tuplet/const barrier and test the nested-note exception. Its separately
disclosed unrun library audit and Finale gate remain unfinished requirements,
not passing evidence.

### Additional gaps and reuse corrections

Muse's offline control at `scripts/openmusx-evaluation.py:377` records but does
not require positive reachability, and treats any sandboxed curl failure as
network denial. The required direct-IP/child EPERM controls distinguish policy
denial from DNS or remote failure. Antigravity records direct-IP EPERM but lacks
the paired positive/child results in its proof. Neither substitutes for the
selected complete canary procedure.

Antigravity's `docs/OPENMUSX-EVALUATION.md:156` claims upstream calls
`std::srand(0x28006953)` and `std::rand()`, using that claim to justify a Python
codec. The pinned `src/score_encoder/score_encoder.h` actually performs explicit
32-bit arithmetic with initial state `0x28006D45` and reset interval `0x20000`;
there are no such libc calls. Correct the report and reuse the existing codec.
The Python implementation's arithmetic is not itself shown wrong by this
finding; its stated platform-bug rationale is unsupported.

### Verification performed for this comparison

I read the bound sources, test definitions, reports, locks and committed evidence
directly. I checked SHA-256 matches for Claude's retained CTest log, offline build,
corpus and mutation results, and Codex's retained build, network, mutation,
semantics, observations, raw oracle and reviewed-oracle results against their
committed indexes. Claude's existing log records eight CTest passes; Codex's
existing result records successful configure/build/CTest. Antigravity's retained
offline result records its EPERM canary, build and three CTests. These are
existing implementation results, not newly run suites or coordinator-owned
verification.

Only targeted review experiments were run:

```sh
PYTHONDONTWRITEBYTECODE=1 python3 /private/tmp/issue46-comparison-365eeca1/repro.py
```

The script imports the exact bound Python modules and writes synthetic artifacts
only under `/private/tmp/issue46-comparison-365eeca1/`. It exited 0 after asserting
the observed failures in F1-F5 and F9. Its `results.json` records each outcome.
For F2 it stubs decoder outputs and keeps real ZIP comparisons; for F1 it uses
the actual Python codec and stubs only model inspection. It is not a Finale GUI
test or a product-suite rerun. A separate `cmake -P` path-resolution experiment
confirmed Muse's relative prefix includes the trailing slash; no path-join
defect is alleged. F10's two archive hashes were checked directly without
rerunning mutations. Product files were not changed during review.

### Recommended disposition

Revise Codex for F2 and F9 with focused tests in the existing test module, then
refresh affected evidence and review the exact native-save container/control
decisions. Preserve the distinction between raw `not-proven` comparisons and
the explicitly bounded manual review. Its importer/application-owned-model
recommendation remains appropriately cautious; this evaluation is not approval
to ship a general writer. Claude's additional CTest coverage is useful reference
material, but its unrun native gate must remain blocked. Do not treat
Antigravity's borrowed native saves or blanket mismatch acceptance as equivalent
oracle evidence.
