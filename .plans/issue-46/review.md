## Findings

Action: `d3d4baca-8afb-42a3-ab13-f7e45359cce7`.

Reviewed the exact exported plans from the action's bound input manifest
`35dcb41ed81b763a82aa2274929ad1551cb7f24e28c4793cad899381372ac181`:

| Agent | Plan commit |
| --- | --- |
| muse | `1b0b957608a3ed69c0c776c728f9986edac55bbb` |
| claude | `46c74f3e5a3a7e61caa9813b2d0ea459707f3b64` |
| antigravity | `e74834d1f82620f627b6e91f498d034dce991d18` |
| codex | `03444e53909ffa22582a2b968544abb8d8f1b577` |

Each reference below is to that agent's `.plans/issue-46/plan.md` at the pin
above. All four exported files matched their manifest SHA-256s. This is a plan
review; no product suite, dependency build or Finale acceptance run was executed.

### F1 — P2: Muse's conditional file map leaves patches and fixtures unbounded

**Plan claim/section:** Muse's creation list, lines 116–123, permits
`evaluation/openmusx/patches/<name>.patch`, `patches/README.md` and an unnamed
legacy fixture under `evaluation/openmusx/fixtures/` if later experiments need
them. `provision.sh` is already tasked with applying manifest-listed patches.

**Rule:** The approved plan must identify exact created paths and bounded
experimental changes. Newly necessary files require the published amendment
workflow; a placeholder or directory is not advance approval for arbitrary
patches or fixtures.

**Concrete failure:** An implementer could select a new patch path, modify any
upstream subsystem and add an unspecified score fixture while believing these
conditional entries authorize the work. Reviewers cannot approve the actual
patch's scope or fixture license from this map, and the resulting paths cannot
be checked against an exact approved file set.

Keep the baseline unpatched and the identified licensed fixture external;
require an amendment with exact paths and bounded changes if a patch or
committed fixture becomes necessary. Alternatively identify the concrete
file and experiment now, including its provenance and scope.

### F2 — P2: Two plans add the evaluation harness to normal offline checks

**Plan claim/section:** Claude's change list at lines 27–29 and
Antigravity's change list at line 9 each add
`scripts/test_openmusx_eval.py` to `scripts/check.sh` unconditionally.

**Rule:** Issue #46 work package A explicitly requires keeping this evaluation
harness out of the default application build **and normal offline checks**.
Making the new tests hermetic satisfies offline operation, but does not make
their unconditional inclusion opt-in.

**Concrete failure:** The ordinary repository check and any hook invoking it
now execute and depend on the issue-specific harness module/manifest/tests.
The new evaluation becomes part of the normal gate even though the plans only
exclude its external configure/corpus/GUI operations. That is broader integration
than the issue authorizes.

Leave `scripts/check.sh` unchanged and run the focused synthetic tests with
the explicit evaluation validation command already listed in each plan.

### F3 — P2: Claude's part-only experiment has no eligible source field

**Plan claim/section:** Claude's retained-source path at lines 130–134 refuses
absent/non-scalar targets; the save case at lines 252–253 chooses a part-1
`measSpec` scalar; the risk mitigation at lines 324–327 commits to choosing a
**non-spacing** scalar before the edit. No concrete field or alternative
fixture is named for this case; the identified controlled linked-part reference
is `issue-12/run-thki2svz/I12-tutorial-baseline.musx`.

**Rule:** The bounded save experiment must identify an existing target allowed
by its own edit mechanism, or explicitly plan the required field-insertion
experiment and its preservation tests. An avoidable target-selection failure
does not establish an upstream part-edit limitation.

**Concrete failure:** Inspection of that run's retained
`verification-y4t92y1e/tutorial-baseline.xml` found 32 part-1 `measSpec` records;
their child field sets are empty or contain only `width`. There is no existing
non-spacing scalar to select on this input. Applying the specified constraints
to the named controlled fixture therefore rejects the part-only case; completing
it requires another demonstrated fixture/target, relaxing the non-spacing
condition, or expanding the scalar-replacement mechanism. The source archive SHA-256 is
`6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b`.
The inspected XML hash is
`1bac0ca580fc4f93f91d9d808b8f352f801deb5c6a76580b76c3929b4c906072`,
matching that run's published evidence manifest.

Name a concrete existing field and test its persistence honestly (including a
reported layout-recalculation failure), or identify another hash-bound fixture
and actual eligible scalar before approving the plan.

### F4 — P2: Claude treats one const handle as a general mutation verdict

**Plan claim/section:** Claude's upstream-facts table at line 22 concludes
“No supported mutation API” from `MusxInstance<T> = shared_ptr<const T>`;
the `musx-instance-const` test at lines 202–203 is its mutation API reproducer.

**Rule:** The evaluation must distinguish what cannot be assigned through a
particular handle, what public object graph remains mutable, and what mutations
maintain derived-data invariants. The adoption recommendation must follow
executed evidence rather than a blanket constness inference.

**Concrete failure:** At pinned musxdom
`cfbc896e3375dda487266a43001b9a0a2c370bde`, `Entry::notes` is public
`std::vector<std::shared_ptr<Note>>` (`Entries.h:448`), and `Note::harmLev` and
`harmAlt` are public mutable fields (`Entries.h:303–304`). Constness of an
`Entry` handle does not make the pointed-to notes const: an expression such as
`entry->notes.at(0)->harmLev = value` is not prohibited by the const entry
type. The proposed test can pass while the report incorrectly describes even
pitch mutation as an established API impossibility. This observation does
**not** establish that raw field writes safely maintain caches or are an
upstream-supported editing contract.

Probe the concrete pitch and tuplet paths separately, compare derived values
and fresh reconstruction, and report the narrow barrier actually demonstrated.
Source evidence:
[pinned Entries.h](https://github.com/openmusx/musxdom/blob/cfbc896e3375dda487266a43001b9a0a2c370bde/src/musx/dom/Entries.h)
and [pinned MusxInstance.h](https://github.com/openmusx/musxdom/blob/cfbc896e3375dda487266a43001b9a0a2c370bde/src/musx/dom/MusxInstance.h).

### Scope, reuse and focused-test assessment

All four plans keep permanent dependency adoption, forks/submodules, production
UI/playback and a general serializer outside this issue. All preserve the
historical denigma 3.1.0 results and the macOS-first/portable-core direction.
They reuse the existing corpus, fixture comparison/decoder support and Finale
ownership procedure. Separate consumer/driver/manifest/report files are
justified because the repository has no current-pin evaluator; a new focused
test module is reasonable instead of broadening the issue-12 fixture validator.

Muse's conditional patch/fixture paths are the unjustified scope expansion in
F1. Its text-search CMake test is weaker evidence than a real configure, but
the plan also requires executed consumer/negative tests, so it is not a separate
blocker. Claude and Antigravity should keep their focused tests opt-in
as in F2. Documentation cross-links are small, related edits. The Codex plan's
exact file map, source closure audit, concrete scalar cases and negative controls
stay within the issue; no blocking finding was identified in its bound text.
Implementation review must still verify its archive-copy boundaries, real
network enforcement and mutation results; planning detail is not passing evidence.

## Conclusion

**Request changes to the peer plans as published:**

| Plan | Disposition | Blocking findings |
| --- | --- | --- |
| muse `1b0b957608a3ed69c0c776c728f9986edac55bbb` | Revise | F1 |
| claude `46c74f3e5a3a7e61caa9813b2d0ea459707f3b64` | Revise | F2, F3, F4 |
| antigravity `e74834d1f82620f627b6e91f498d034dce991d18` | Revise | F2 |
| codex `03444e53909ffa22582a2b968544abb8d8f1b577` | No blocking finding in self-check | None |

Validation performed for this review: bound-file SHA-256 verification,
read-only inspection of the plans and existing helpers/evidence, focused reads
of the exact pinned upstream APIs/build definitions, and inspection of the
controlled fixture's part-1 field sets. No unexecuted build, corpus or Finale
gate is claimed as passing. Publish the corrected plan before implementation;
these findings do not authorize product edits or upstream patches.
