# Plan review — issue 46

Plans reviewed at their bound pins: muse `1b0b957608a3ed69c0c776c728f9986edac55bbb`,
cursor `64371c838cdf9da3d6c225aed897aa88eff1bd9f`,
claude `46c74f3e5a3a7e61caa9813b2d0ea459707f3b64`,
antigravity `e74834d1f82620f627b6e91f498d034dce991d18`,
codex `03444e53909ffa22582a2b968544abb8d8f1b577`.

## Findings

1. **Cursor, Claude, and Antigravity — changing `scripts/check.sh` to run the new
   evaluation tests (cursor §Exact File List, claude §Exact File List,
   antigravity §Exact File List / Tests §1).**
   Rule: issue 46 keeps the evaluation harness "out of the default application
   build and normal offline checks," and the implementation must make the
   smallest change that fully solves the issue.
   Failure: once `scripts/check.sh` invokes `scripts/test_openmusx_eval.py`,
   every ordinary offline check depends on the evaluation harness's manifest,
   pin, corpus-accounting, and save logic. A harness-only breakage then fails
   the default product gate for unrelated work, and the approved file map no
   longer proves the root build stayed independent of the evaluation.
   Smallest correction: run the new test file directly in the evaluation
   command list and leave `scripts/check.sh` unchanged, as muse and codex do.

2. **Cursor — pugixml hash is recorded only after first provision
   (§Pins and transitive sources, §Exact file list for `pins.json`).**
   Rule: all additional sources must be inventoried and pinned, with checksums
   recorded, before they are trusted for the offline build.
   Failure: denigma declares pugixml 1.15 with no `URL_HASH`. Computing SHA-256
   from the first downloaded archive and committing that value makes a possibly
   compromised or corrupted first download the trusted pin; every later
   "mismatch" check then validates against the unverified bytes.
   Smallest correction: verify the first download against an independent
   declaration at the same era (claude and codex cite the reader's hashed
   pugixml declaration) and record that hash in the committed manifest before
   provisioning trusts the archive.

3. **Cursor — the part-only and tuplet experiments are not mechanically named
   (§Preservation save path).**
   Rule: a plan must be mechanically complete enough that the implementer does
   not invent the bounded mutation the proof depends on.
   Failure: "change one linked-part `measSpec`" on the Tutorial 2a baseline
   names no `cmper`/`part` record, field, old value, or new value, and the
   tuplet step asks a `mutate-probe` whether a mutator exists without naming
   the ratio change. If that baseline lacks the assumed shared/part record, or
   the chosen field is layout-derived and Finale recalculates it, the central
   part-only proof fails at execution time with no approved fallback.
   Smallest correction: name the exact record, field, and old/new values
   verified from the baseline (codex names `measSpec[@cmper='1'][@part='1']`
   width `116 -> 132` with score/part-2 controls), and name the exact tuplet
   ratio change.

4. **Antigravity — editing historical and process documents that the deliverables
   do not require (§Exact File List: `docs/PROCESS-RESULTS.md`, `docs/SETUP.md`,
   `README.md`).**
   Rule: historical denigma 3.1.0 outcomes must retain their original pins and
   evidence, existing evidence is reused before new files are created, and
   unrelated cleanup is avoided.
   Failure: appending cross-references to `docs/PROCESS-RESULTS.md` and
   `docs/SETUP.md` expands the change surface into the historical record and
   the #44 portable-core statement. A mistaken edit there is
   indistinguishable in review from rewriting the historical baseline, and
   none of the required deliverables (harness, manifest, report, evidence
   index, notices) needs those files changed.
   Smallest correction: confine cross-references to the new
   `docs/OPENMUSX-EVALUATION.md` itself and leave `PROCESS-RESULTS.md`,
   `SETUP.md`, and `README.md` byte-identical.

5. **Antigravity — evaluated-only components are written into
   `THIRD-PARTY-NOTICES.md`, and no evidence-index artifact is created
   (§Exact File List, §Exact file list to be created).**
   Rule: `THIRD-PARTY-NOTICES.md` is updated for source actually reused or
   distributed by the evaluation, clearly distinguishing evaluated external
   components from adopted application dependencies; the deliverables also
   require per-file results and an evidence index.
   Failure: listing all six pins plus pugixml, nlohmann/json, zlib/minizip,
   blast, json-schema-validator, and FreeType in the notices file presents
   evaluation-only builds as noticed application dependencies, while the
   created-file list contains no per-file evidence index at all — only prose
   report sections. Reviewers then cannot trace a corpus row to its command,
   hashes, exit status, and retained log from any committed artifact.
   Smallest correction: keep evaluated-only components in the manifest and
   report, touch notices only for actually reused/distributed source, and add
   one named evidence-index file (committed compact form or a named
   outside-Git path recorded in the report).

6. **Antigravity and Cursor — consumer binding relies on upstream option names
   that the plan does not prove exist at the pins (antigravity
   `scripts/openmusx-consumer/CMakeLists.txt` description; cursor §Consumer
   build step 5's "or the concrete target" alternative).**
   Rule: the consumer must demonstrably use one `musx` target, one musxdom
   revision, and compatible compile definitions; cache-variable or
   variable-name values alone are not proof.
   Failure: names such as `FINALE_MUS_READER_LOCAL_PATH`,
   `SMUFL_MAPPING_LOCAL_PATH`, and `MX_LOCAL_PATH`, and the unresolved
   `denigma::enigmaxml` "or" `denigma_format_enigmaxml` alternative, may be
   ignored by the pinned upstream CMake. An ignored binding silently falls
   back to FetchContent population or the reader's standalone `musxdom`
   fallback at a different revision, producing the second model library the
   plan exists to exclude — while its configure-time assertions, keyed to the
   assumed names, may not fire.
   Smallest correction: bind by the first `FetchContent_Declare(<name>
   SOURCE_DIR ...)` for every required name before denigma is added (claude's
   mechanism), name the exact link targets verified at the pins, and assert
   `musxdom` is never populated.

7. **Claude — reusing `validate_pair("pitch", ...)` and its `strip_layout`
   allowances for a harness-authored save (§Reuse and Scope).**
   Rule: fixture-specific normalization from the issue-12 recipes must not be
   applied to unrelated documents, and unfiltered differences are retained
   with each accepted normalization justified.
   Failure: `scripts/finale-fixtures.py`'s recipes are deliberately pinned to
   Finale-authored issue-12 pairs and their stock hashes. A pitch save
   authored by the evaluation harness is not that pair: `validate_pair` can
   reject a correct harness save for recipe reasons, or its spacing
   allowances can absorb a real layout difference the part-only/pitch proof
   is supposed to expose. Either way the oracle result stops being an
   independent comparison.
   Smallest correction: compare harness saves with `canonical`/`differences`
   only, retain the unfiltered diff, and justify any allowance individually
   in the report; keep `validate_pair` for the original issue-12 pairs.

8. **Claude — the timing mutation is a tuplet removal, and the part-only field
   is left unnamed (§Tests, Save and mutation).**
   Rule: the timing proof must be a bounded, controlled tuplet change that
   shows invalidation/recalculation of derived data or documents the API
   barrier, on an exactly identified target.
   Failure: removing `tupletDef (352,0)` and its `tupletStart` is a structural
   deletion, not a ratio change; stale `beatChart`/width evidence after a
   deletion does not distinguish "derived data not invalidated" from "the
   model correctly rebuilt without the tuplet." The part-only step likewise
   defers choosing "a non-spacing scalar" until execution, so the approved
   plan does not bound what will be edited.
   Smallest correction: change the named tuplet's ratio (e.g. codex's
   identified definition on entries 352–354) and name the exact part-only
   record/field/values in the plan.

9. **Codex — the committed evidence index omits the retained-evidence paths it
   must point to (§Exact file list `docs/openmusx-evaluation/evidence.json`,
   §D).**
   Rule: the evidence index contains input/output hashes, source revisions,
   commands, exit statuses, diagnostics, and paths to retained logs and
   oracle observations.
   Failure: codex commits all 641 stage rows in `evidence.json` but
   simultaneously instructs "omit score contents, owner titles and private
   source paths from Git." If the retained-log/oracle paths are private
   source paths and are omitted, the committed index cannot be followed to
   the evidence it indexes; if they are included, the plan contradicts its
   own omission rule. Reviewers get rows they cannot audit.
   Smallest correction: commit stable row IDs, hashes, commands, and statuses,
   and record the external evidence root once in the report so each row's
   relative retained path resolves outside Git — or state explicitly that
   per-file results stay outside Git and only the summary is committed.

10. **Codex — the probe depends on denigma-internal codec access that its own
    link list may not provide (§Reuse and Scope, §A step 6).**
    Rule: reused upstream behavior must be consumed through the targets and
    headers the pinned build actually exports; a consumer that only compiles
    by reaching into a source tree's private layout is not the demonstrated
    library path.
    Failure: the probe calls `musx::encoder::ScoreFileEncoder::recodeBuffer`
    "from the exact Denigma checkout" while linking only `musx`,
    `finale_mus_reader::finale_mus_reader`, `denigma::enigmaxml`,
    `denigma::musicxml`, and `denigma::mss`. If the encoder lives in denigma's
    CLI or an unexported target, the probe fails to compile/link, or is fixed
    by including private headers — after the plan is approved.
    Smallest correction: name the exact target that exports the encoder at
    the pin (or use denigma's built CLI for the re-encode step) and put that
    target in the link list.

11. **Muse — the transitive source set, the licensed `.mus` fixture, the corpus
    manifest identity, and the offline mechanism are deferred (§Exact file
    list, §Reuse and Scope).**
    Rule: the manifest must inventory and pin *all* additional sources needed
    to configure, build, and test; the reader smoke test needs an identified,
    licensed fixture; and the offline proof needs a documented, verifiable
    network-disable mechanism — none of which may be invented during
    implementation without expanding the approved map.
    Failure: muse's manifest covers transitive sources only by example
    ("e.g. the XML backend and archive/compression libraries"), never naming
    pugixml 1.15, nlohmann/json 3.12.0, zlib 1.3.1/minizip, FreeType 2.14.1, or
    mnxdom's `pboettch/json-schema-validator` pin that the other plans
    enumerate from the pinned trees. Its `.mus` fixture, the exact corpus
    manifest file/hash, and the sandbox mechanism are likewise left to be
    discovered. The first offline configure is therefore the moment a missing
    transitive source (json-schema-validator via mnxdom) triggers a download
    or a blocked gate that the approved plan cannot distinguish from a
    harness bug.
    Smallest correction: enumerate every transitive source with URL and
    checksum/commit in the plan's manifest table, name the reader's licensed
    fixture (verified against its `provenance.txt`/README at the pin), name
    `$FINALEREV_WORK/issue-10/corpus/manifest.tsv` with its SHA-256, and name
    `sandbox-exec` network denial plus a canary check as the offline
    mechanism.

12. **Muse — the synthetic save-probe test cannot exercise the C++ probe it
    claims to cover (§Tests, case 4; §Exact file list
    `save_probe_main.cpp`).**
    Rule: proposed tests must fail before the change and pass after it against
    the real implementation, and the fewest focused tests should join an
    existing test file whenever one exists.
    Failure: case 4 asserts unchanged-save byte identity, pitch-edit targeting,
    and undo restoration, but the save path is `save_probe_main.cpp` while the
    test file is Python (`scripts/test_openmusx_evaluation.py`) with no stated
    binding to that executable. As written it can only re-implement the byte
    logic in Python — passing while the C++ probe is broken — or remain
    unimplementable. No existing test file is evaluated for extension either,
    contrary to the plan's own stated preference.
    Smallest correction: make case 4 a CTest case in the consumer project
    driven on synthetic input (as claude's `save-path-synthetic` CTest does),
    and keep the Python file to manifest/declaration/accounting cases only.

13. **All plans except codex — the licensed legacy `.mus` fixture is asserted
    inconsistently (cursor §Pins: reader `tests/evidence/F100/F100-C4.mus`;
    claude §upstream facts: `F2012-baseline.mus` with a truncated hash;
    antigravity: `tests/evidence/F2012/` unnamed; muse: unidentified).**
    Rule: at least one *identified, licensed* legacy `.mus` fixture is
    required, with provenance and hash recorded; plan assertions about
    upstream trees are claims the implementation must re-verify, not inherit.
    Failure: the plans name different files (and codex a fourth,
    `F2000/F2000-empty.mus` with a full hash). At most the verified subset can
    be the intended licensed fixture; an implementer following any single
    plan may smoke-test a file whose license/provenance was never checked at
    the pinned reader revision, or block on a path that does not exist there.
    Smallest correction: whichever plan is selected, its first provisioning
    step verifies the fixture path, `provenance.txt`/README license text, and
    full SHA-256 at reader pin `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167`, and
    the report records that verification instead of the plan's assertion.

## Conclusion

No plan is selectable exactly as written. Claude and codex are the closest to
mechanically complete — both enumerate the transitive pins, bind `musx` by
first declaration, use `sandbox-exec` network denial with canary/trace
audits, keep stage results separate over the 641-copy denominator, and treat
musxdom's const/no-writer API as a reportable barrier rather than patching
it. Each still needs its findings above corrected before implementation:
claude must drop the `scripts/check.sh`, README, PROCESS, and SETUP edits,
stop reusing `validate_pair` allowances for harness saves, and name its
part-only field and a ratio (not removal) tuplet change; codex must resolve
the evidence-index path contradiction and name the target exporting the
score encoder. Cursor and antigravity additionally need the check.sh change
removed and, for cursor, an independently verified pugixml hash and exactly
named mutations; antigravity must stop editing the historical docs and add
the missing evidence index. Muse's plan has the tightest changed-file list
and correctly refuses to wire the harness into `check.sh` or the root build,
but it is not yet mechanically complete: it must enumerate the transitive
manifest, identify the licensed fixture, corpus manifest, and offline
mechanism, and move the save-probe test into the consumer's CTest. With
those corrections applied to one selected plan, the resulting scope stays
inside issue 46, reuses the issue-10/12 evidence and helpers, justifies each
new file, and keeps tests focused; without them, implementation would either
contaminate the default checks and historical record or discover its central
pins, fixtures, and mutations only after approval.
