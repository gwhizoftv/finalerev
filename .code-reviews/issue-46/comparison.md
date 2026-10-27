# Implementation comparison — issue 46

## Comparison

Implementations compared at their exact bound pins:
muse `f639723ef2e75ef46d06fe83f8a813497e929e33`,
claude `7e8cdd610df4abe1db0cd1cbea98bb237ed56895`,
codex `db535127402c323584d822a17049d5bb7e655d8b`,
antigravity `02094efcaf867453ff43cf2b0e6e8f3fac71593d`.

All four stay inside the approved path map (the only non-product paths are
their own `.plans/` and `.signals/` coordination artifacts), leave the root
CMake project, `scripts/check.sh`, product hooks, archived Swift sources, and
historical denigma 3.1.0 records untouched, and reach the same headline
executed result: 641/641 corpus extraction, XML parse, direct musxdom load,
MSS, and MusicXML, with all eight historical failures passing. All four
recommend the (b) import/interpretation direction (codex and antigravity in
component-matrix wording). I re-ran each bound worktree's focused test file
in this session: muse 10 tests OK, claude 15 OK, codex 8 OK, antigravity 7
OK. The differences are in oracle execution, evidence shape, and code
hygiene, below. Each finding states file and line, the rule, and a concrete
failure, in that order.

1. **muse — `scripts/openmusx-evaluation.py:181` (`apply_scalar_change`,
   with `find_unique` at :168).**
   Rule: the retained-source save path must never reserialize the whole XML
   tree (issue-10 W3 showed reserialization can lose notation), and dead
   code that does so must not ship as an available helper.
   Failure: `apply_scalar_change` parses the document and returns
   `ET.tostring(...)` — a whole-tree reserialization with ElementTree's
   attribute/whitespace choices. It is unused by the executed lexical-span
   path today, but any later caller (or a reviewer copying the obvious
   helper) silently replaces the span-edit guarantee with exactly the
   failure mode the evaluation was built to avoid, and no test would fail
   because the synthetic cases pass under either implementation.
   Fix sketch: delete `find_unique`/`apply_scalar_change` so the lexical
   functions are the only edit path.

2. **muse — `scripts/openmusx-evaluation.py:579` (`cmd_verify_oracle`) and
   `docs/OPENMUSX-EVALUATION.md` (Finale 27 oracle section).**
   Rule: the unchanged, pitch, undo, and part-only saves must be run on new
   copies through Finale 27 with complete decoded comparisons, or recorded
   as an outstanding blocker that gates adoption.
   Failure: muse's oracle is a hard-coded `blocked-not-run` record; it does
   not even prepare the oracle input copies or validate recorded
   observations. Claude (prepared inputs plus an observation-validating
   `verify-oracle`), codex, and antigravity (both executed native Save As)
   all leave this gate in a stronger state. Muse's (b) recommendation is
   therefore conditional on a gate its own harness cannot yet execute,
   while its CLI MSS comparison was also run only on the eight historical
   copies rather than all 641 (claude and codex ran the CLI on all 641).
   Smallest test: after preparing oracle inputs, a `verify-oracle` run with
   no observations must report each case `blocked` by name (claude's
   behavior), not a single blanket status.

3. **claude — `docs/OPENMUSX-EVALUATION.md:291` (Finale 27 oracle, blocked)
   and `scripts/openmusx-evaluation.py:925`.**
   Rule: as in finding 2, the oracle gate must be executed or remain an
   explicit blocker; missing results are not a pass.
   Failure: this is claude's only material gap, and it is honestly handled —
   `verify-oracle` validates actual recorded observations and re-saved
   outputs and reports every case `blocked` when they are absent, with the
   five input copies already prepared under the external run directory. The
   remaining failure is comparative, not deceptive: until an attended
   Finale session records those observations, claude's otherwise strongest
   evidence set (CLI on all 641, extraction byte-identical to the
   denigma 3.1.0 decoded XML, span-only edits at
   `scripts/openmusx-evaluation.py:718`, and central/local ZIP comparison at
   :737) cannot support a native-save claim. No code fix is proposed; the
   correction is executing the prepared oracle cases.

4. **codex — `tools/openmusx-evaluation/CMakeLists.txt:59` and
   `tools/openmusx-evaluation/probe.cpp:176`.**
   Rule: upstream behavior must be consumed through the targets and headers
   the pinned build exports; reaching into a source tree's private layout
   is not the demonstrated library path.
   Failure: the probe calls `musx::encoder::ScoreFileEncoder::recodeBuffer`
   by adding `${OPENMUSX_TOOLS}/src/denigma/src` to its include path (the
   CMake comment concedes this is "a private source-layout dependency").
   If denigma moves that header out of `src/score_encoder/` — an internal
   directory it is free to reorganize — the probe stops compiling even
   though every exported library API is unchanged, and the evaluation's
   codec evidence was never shown to be reachable by a real consumer.
   Smallest test: configure the consumer against a provisioned tree with
   `src/denigma/src/score_encoder` renamed; the build must either still
   succeed through an exported target or fail at the consumer's own source
   verification step naming the codec as unavailable, not mid-compile.

5. **codex — `docs/openmusx-evaluation/evidence.json` (`oracle` section).**
   Rule: a Finale oracle case is proven only when the complete decoded
   comparison is explained; unexplained differences remain visible failures.
   Failure: codex did execute native Save As (its resaved hashes match
   antigravity's noop resave, corroborating that both ran the same oracle),
   but its own index marks `noop`, `pitch`, `reencoded`, and `part` as
   `not-proven` — the part case with 344 raw differences. Its report's
   decision section correctly defers (a) and prefers (b) as a "next
   experiment," so the labeling is honest; comparatively, though, codex
   leaves the part-only case unproven where antigravity at least isolates
   the 344 differences to lazy part-layout materialization against a viewed
   control. Neither is a clean pass; codex's is the more conservative
   reading of identical evidence.

6. **antigravity — `docs/openmusx-evaluation/evidence.json`
   (`work_package_b_corpus_evaluation`).**
   Rule: the deliverable evidence index contains per-file results — every
   one of the 641 rows with its stage outcomes — so a reviewer can trace a
   row without rerunning the corpus.
   Failure: antigravity's committed index contains only stage summaries,
   counts, and the eight historical comparisons; there are no per-file
   rows at all (its 641 individual results exist, if anywhere, only in the
   external run directory). Muse, claude, and codex each commit all 641
   rows. A failed or warning row among antigravity's 33 warning rows
   cannot be identified from the committed artifact.
   Fix sketch: emit the same one-row-per-manifest-entry array the other
   three implementations commit (row id, source hash, stage statuses).

7. **antigravity — `tools/openmusx-evaluation/probe.cpp:415` and `:421`,
   and the file's overall size (797 lines; driver 1878 lines, the largest
   of the four by roughly 2–3x).**
   Rule: keep the work within the issue with the smallest change that fully
   solves it; an evaluation probe must not depend on a shell and a compiler
   being present at probe runtime.
   Failure: the probe generates C++ source files and compiles them at
   runtime via `std::system(shellQuote(cxxCompiler) + " -std=c++20
   -fsyntax-only …")`. Under the offline sandbox, a restricted PATH, or any
   environment where the compiler differs from the build compiler, the
   mutation-barrier result is produced (or lost) by a different toolchain
   than the one that built the probe — and the shell command construction
   is an injection surface if a path ever contains a quote the local
   `shellQuote` does not handle. Claude and codex express the same barrier
   as compile-time/static checks in the built probe or CTest, with no
   runtime compiler.
   Smallest test: run the antigravity probe with `PATH` pointing at an
   empty directory; the barrier verdict must be identical to the normal
   run.

8. **antigravity — `docs/OPENMUSX-EVALUATION.md:211` (decision matrix,
   "Container-Preserving `.musx` Writer — Adopt FinaleRev native
   implementation — Production `.musx` save path") and `:150`.**
   Rule: this issue authorizes an evaluation and a recommendation, not
   permanent integration or a production writer; the report must not claim
   production readiness, and its stated facts must match the code.
   Failure: antigravity labels its span-edit repackager a *production* save
   path and several components flatly "Adopt," which overstates a bounded
   evaluation whose own part-only oracle case needed a layout-
   materialization allowance. Its report also states the codec seed as
   `0x28006953` twice, while its code
   (`scripts/openmusx-evaluation.py:79`) and every other implementation
   use `0x28006D45`; a reader reimplementing from the report produces a
   codec that decodes nothing. (Its executed oracle results themselves —
   noop/pitch/undo resaves differing only in `<modified><day>` — are the
   strongest native-save evidence of the four and are not in dispute.)
   Fix sketch: relabel the matrix entries as the (b) recommendation with
   the same unresolved gates the other reports list, and correct the seed
   to `0x28006D45`.

9. **muse, claude, and codex — blanket const-model claim (muse
   `tools/openmusx-evaluation/probe.cpp` barrier mode; claude and codex
   equivalent static assertions) versus antigravity
   `docs/openmusx-evaluation/evidence.json`
   (`work_package_c_mutations_and_round_trip.path_1_musxdom_in_memory`).**
   Rule: the mutation verdict must state exactly which public handles block
   which edits, because the (a)-versus-(b) decision turns on it.
   Failure: antigravity's compile probes found the nuance the other three
   missed — `MusxInstance<T>` is `shared_ptr<const T>` for Entry, Measure,
   and TupletDef, but `Entry::notes` holds `std::shared_ptr<Note>`
   (non-const pointee), so a pitch-level note mutation through a finalized
   model's notes is not blocked by constness in the same way a tuplet or
   measure edit is. Muse/claude/codex's unqualified "no in-place mutation"
   framing overstates the barrier for the pitch case specifically. This
   does not rescue option (a) — there is still no serializer, and derived
   data invalidation is unproven — but a follow-up issue scoped from the
   blanket claim could wrongly exclude a supported note-edit path.
   Smallest test: a compile-and-run probe that mutates `harmLev` through
   `entry->notes[0]` on a finalized document and reports whether model
   state changed, alongside the rejected Entry/TupletDef mutations.

Comparative summary: claude is the most complete and most careful
implementation — full CLI and library coverage of all 641, byte-identical
extraction comparison against the 3.1.0 record, span-only edits with
ZIP-structure comparison, the largest focused test set (15, re-run OK), and
an oracle gate that is blocked but fully prepared and honestly validated.
Codex is close behind, with executed native saves that it conservatively
labels not-proven. Antigravity executed the most (including the only
`passed_bounded` oracle verdicts and the Note-mutability discovery) but
overclaims production adoption, omits per-file evidence rows, and carries
the largest, runtime-compiler-dependent probe. Muse is the smallest and
scope-tightest, but leaves the oracle unimplemented rather than merely
unexecuted, runs the CLI comparison only on the historical eight, and
ships a dead whole-tree-reserialization helper that contradicts its own
save-path rule. No implementation changes files outside the approved map,
adds permanent integration, or alters the historical record.
