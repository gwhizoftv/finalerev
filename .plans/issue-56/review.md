# Review of issue-56 plans

Plans reviewed at their bound pins: muse
`0bd431bcab360a5f0963e0a32e4f127c721385b3`, claude
`8570810d9d5c1b07f45c37472c5c72c71e56fbed`, codex
`1e177a30d7fb943f60dfc56b89c090a35c2a5c38`. Issue baseline for all three:
`5c427ff9723f53d405ea332565aab15b18a03656`. Each finding below states the plan
claim or section, the rule that must hold, the concrete failure if the plan is
followed as written, and the smallest correction. Findings are ordered by
severity, not by author.

## Findings

### F1 — Muse plan: wrong Finale denominator (643 pages vs 635 records)

- Claim/section: Muse, "Baseline facts" and Tests case 1/5 — "`docs/SOURCE-FILES.md`
  with 643 pages under `docs/source-files/`" is treated as the inventory to cover
  exactly once.
- Rule: The crosswalk denominator is the research record set, defined by
  `source_files.table_rows(..., source_files.INDEX_HEADER)` plus separately
  accounted debug-map units, unnamed tail, and `unplaced-data` evidence.
  Continuation pages are evidence for a record, not additional records.
- Failure: At the baseline, `docs/source-files/` holds 643 files while the
  `SOURCE-FILES.md` index holds 635 rows (634 named plus the unnamed tail;
  verified by running `table_rows` at plan-review time). A validator built to
  "643 exactly once" either invents 8 phantom records or fails the shipped
  artifacts forever; a validator built to file count silently merges
  continuations and can still pass with a missing index row. Coverage totals
  in the map then disagree with the index, violating the acceptance criterion
  that every recovered named record is accounted for.
- Smallest correction: Adopt the claude/codex denominator — 635 index ranges
  (with the tail explicit) plus the 9 debug-map units — and name the
  `table_rows`/`INDEX_HEADER` source in the plan; count on-disk pages only as
  evidence files.

### F2 — Muse plan: the proposed application tree itself is never selected

- Claim/section: Muse, "Exact file list to be created" items 1–3 and
  "Implementation order" — the catalog's fields are specified, but no proposed
  `app/` file, subsystem, or target is enumerated; portable subsystems are
  "`document/` … plus evidence-backed `score/`, `layout/`, `render/`,
  `editing/`, `playback/` only where research justifies them".
- Rule: Issue step 3 requires planning to "select an architecture and exact
  deliverable file list", and the plan must be decision-complete enough that
  an implementer does not invent scope, interfaces, or verification. A path
  cited only in Reuse and Scope does not expand the file map.
- Failure: Two implementers following this plan produce different trees (one
  with `score/`+`render/`, one without), different target graphs, and
  different current-to-proposed maps, yet both "follow the plan". Review then
  has no agreed tree to check the catalog against, and the platform-boundary
  acceptance criteria (entry points, file assignment, dependency direction)
  cannot be verified. This is the same under-specification the issue rejects
  in "a short naming-policy document … does not satisfy this issue", one level
  down.
- Smallest correction: Enumerate the proposed tree and target graph in the
  plan (files may still be marked proposed/deferred), as claude §"Design to be
  recorded" and codex §"Selected architecture" do; defer only genuinely
  evidence-blocked leaves, each with a named disposition.

### F3 — Muse plan: single-file inventory cannot detect joint omission; dependency trees have no capture method

- Claim/section: Muse, items 3–4 — one `crosswalk.json` holds inventory and
  mapping, and the validator "checks: every Finale record and every
  pinned-repo tracked path appears exactly once" while running standalone,
  read-only, with "no network".
- Rule: Coverage validation must detect missing inventory entries against an
  independent denominator (issue acceptance criteria; codex states it
  directly: self-consistency of inventory vs crosswalk passes when both omit
  the same source). Dependency denominators come from `git ls-tree` at the
  lock commit in provisioned clones, not from the lock file.
- Failure: Delete one musx path from both the inventory and the crosswalk in
  the same edit: every muse check still passes, because `app-dependencies.py`
  lock reading proves pins, not tree membership, and no `ls-tree` capture,
  provisioned-root convention, hermetic-vs-full mode split, or Gitlink
  handling is specified. The validator as specified cannot obtain "every
  tracked path" offline, so implementers will either re-invent capture
  (unreviewed scope) or ship a self-consistency check that reports false
  completeness over ~8,256 paths.
- Smallest correction: Split inventory from crosswalk (or add an independent
  expected-ID derivation), specify `git ls-tree -r -z <lock commit>` capture
  with the `$FINALEREV_TOOLS/app-dependencies` root, and define hermetic
  (committed-text) vs full (pinned-tree) modes as in the claude and codex
  plans.

### F4 — Muse plan: banned-name check as written flags the existing tree; Tests cite a gate that never runs

- Claim/section: Muse, item 4 and Tests case 4 — "a portable file under a
  banned high-level bucket name fails", with `core/` listed as banned; Tests
  then list `sh scripts/check.sh` as a validation command while "Exact File
  List to be changed" keeps `scripts/check.sh` byte-identical and the
  validator standalone.
- Rule: Existing paths (`app/core/MusicDocument.*` today) and proposed paths
  obey different rules: the issue bans *proposing* high-level catch-alls, and
  requires a current-to-proposed map. A check must distinguish `existing`
  from `proposed` catalog rows, and a listed validation command must actually
  exercise the new artifacts.
- Failure: Followed literally, the validator fails the correct catalog on day
  one (existing `app/core/` rows trip the ban) or is weakened ad hoc during
  implementation; and `sh scripts/check.sh` passes even if `crosswalk.json`
  is deleted, so the "happy path" evidence does not cover the deliverable.
  The plan also leaves artifacts undiscoverable (no `README.md`/`docs` link
  in the change list), weakening the "navigable" requirement.
- Smallest correction: Scope the name/platform checks to `proposed` rows and
  check `existing` rows for on-disk existence instead; either wire the
  validator into `check.sh` (one hermetic step, as claude/codex propose) or
  drop `check.sh` from the validation commands, and add the one-line
  navigation link to the change list.

### F5 — Codex plan: `finalerev-score` hides the musx DOM it must reuse, and the target graph cycles through document lifetime

- Claim/section: Codex, §"Selected architecture" target graph —
  "`finalerev-score`: portable model operations, private musxdom
  implementation dependency; public access contracts expose no upstream DOM
  or platform headers", while "`finalerev-document` … consumes score, editing
  and playback contracts where it owns their lifetime" and "Undo/configuration
  share document lifetime".
- Rule: The issue's musx guidance is to reuse existing Staff/Measure/Entry
  concepts and types "instead of building redundant wrappers for naming
  alone", dependency direction must be explicit and acyclic, and document/
  model lifetime ownership must be clear. `finalerev::MusicDocument` holds
  the `musx::dom::Document` privately today (`app/core/MusicDocument.h`).
- Failure: If score's public contracts expose no musx types, editing, layout,
  and playback cannot use `musx::dom` Staff/Measure/Entry without either
  leaking the private dependency (validator failure) or growing a parallel
  app score model — exactly the duplicated model the issue forbids. And if
  document consumes editing/playback while undo history lives and dies with
  the document session that editing operates on, the "acyclic" graph has a
  lifetime cycle: implementers must break an edge the plan declares, so the
  validated graph is not the built graph.
- Smallest correction: Let score/layout/editing contracts use `musx::dom`
  types directly (musx as a normal dependency of consumers, as claude's
  "Editing and layout use musx Staff/Measure/Entry types directly" does), and
  restate ownership one-way: document owns session and undo storage;
  editing/playback/layout consume document/score read contracts and never
  the reverse.

### F6 — Codex plan: ~50 proposed files outrun their evidence; `render/` repeats the wrapper risk

- Claim/section: Codex, proposed-files table — `score/ScoreAccess`,
  `score/PartSelection`, `score/InstrumentAssignments`, seven `editing/`
  files, seven `layout/` files, `render/{DisplayList.h,FontMetrics.h,
  MusicGlyphs.*}` and symmetric 15-file macOS/Windows maps, described as
  "selected design candidates to substantiate in the implementation's
  evidence review".
- Rule: Keep the work within the issue and make the smallest change that
  fully solves it: justify every new file, and "provisioning a dependency
  does not justify creating an app subsystem for it". The deliverable is a
  map of evidenced responsibilities, with unsupported capabilities deferred,
  not a maximal symmetric decomposition.
- Failure: Files such as `PartSelection` and `InstrumentAssignments` have no
  named consumer, Finale record, or dependency entry point in the plan, so
  the catalog must invent responsibilities to fill their required fields;
  `render/` as a separate library also reopens the question claude's plan
  answers from `SETUP.md` (positioned-glyph/geometry contract in layout,
  drawing in platform adapters). The result reads as completeness but is
  partly speculation, and reviewers cannot separate evidenced rows from
  invented ones — the failure mode behind the `ScoreCanvas.cpp` warning
  (range 306 is `humanplayback::ScoreCanvas`, not a drawing canvas).
- Smallest correction: Keep the file *rows* but downgrade unevidenced leaves
  to explicit `deferred` dispositions with the missing evidence named (the
  plan already has that mechanism), and either merge `render/` contracts
  into `layout/` or cite the distinct consumer that requires a separate
  target.

### F7 — Codex plan: hermetic-test section hardcodes a machine-local path

- Claim/section: Codex, Tests commands —
  `python3 scripts/source_tree.py check --dependencies /Users/MGW/.local/share/finalerev/tools/app-dependencies`,
  followed two paragraphs later by "do not hardcode the local path above".
- Rule: Plan commands must be executable as written by any implementer
  (mechanical completeness); environment-specific roots go through the
  existing `FINALEREV_TOOLS`/default convention from
  `scripts/app-dependencies.py`.
- Failure: Copied verbatim, the full-check command fails on every other
  machine and in CI-like environments, and an implementer must guess whether
  the literal path or the convention is authoritative — a small but real
  fork in a plan whose value is exact reproducibility. The same paragraph
  correctly notes only README/SETUP are documentation-allowlisted, so new
  script/data files "must not be presumed exempt from product-classified
  checks"; the plan should state which hook profile the eight files trigger
  rather than leaving implementers to discover a blocked commit.
- Smallest correction: Write the command as
  `check --dependencies "${FINALEREV_TOOLS:-$HOME/.local/share/finalerev/tools}/app-dependencies"`
  (or the helper's own default) and add one sentence naming the expected
  precommit classification for the new files.

### F8 — Claude plan: `export/…` and `save/…` leave proposed filenames undecided; rule-only classification needs an override budget

- Claim/section: Claude, §"Design to be recorded" tree —
  "`export/…` proposed adapters over `denigma::formats::{musicxml,mnx,mss,
  svg}`" and "`save/…` proposed EnigmaXML/MUSX writer"; Finale classification
  is "ordered `finaleRules`, then per-ID `finaleOverrides`; the first match
  wins".
- Rule: For every proposed app source/header the catalog needs a full path,
  responsibility, provenance, and status (issue deliverable 1); name-based
  rules must not silently misclassify mixed ranges (the plan's own Risks
  section states this).
- Failure: With `…`, the implementer chooses export/save filenames and
  granularity (one adapter per format? per direction?) without review, and
  `design.json` — the plan's single source — has no agreed rows for the
  validator's "catalog path exists / target folder" checks to bind to. The
  rule engine has the symmetric risk: nothing bounds or samples the override
  count, so a rule set that misplaces a whole family can be "fixed" by
  hundreds of unreviewed overrides while every structural check passes.
- Smallest correction: Enumerate the export/save rows now or record them as
  `deferred` with no files proposed (writer contract is already an open
  question per `SETUP §2.2`); add one reviewable invariant, e.g. overrides
  must stay exceptional and any rule needing more than a handful of overrides
  is redesigned, with the override count reported in coverage.
- Note: This is the only material gap found in the claude plan. Its scope
  discipline (no `app/`, `tests/`, `cmake/`, `.github/` changes), reuse
  (`source_files.table_rows`/`committed`, lock-driven pins, `ls-tree` at the
  pin, `--write`/full/`--structure-only` idiom with in-module
  `check_regressions`), new-file justifications, hermetic tests, target-graph
  direction, and open Windows-framework decision all satisfy the issue and
  the plan-format rules. The `.gitattributes` `linguist-generated` marking
  and the one-line `check.sh` step are proportionate and explicitly listed.

### Scope, reuse, new-file, and test assessment (all plans)

- Muse (5 files, no changes): Best scope containment, but under-decided
  (F2) and under-validated (F1, F3, F4). New files are individually justified
  yet insufficient: no inventory/crosswalk split, no capture tool contract.
  Tests name the right four failure classes but bind to the wrong
  denominator and to a `check.sh` gate that does not run them.
- Claude (4 changed, 6 created): Stays within the issue (design only, no
  product/CMake/CI-matrix change; the `check.sh` addition is a single
  hermetic step already idiomatic in this repo). Reuse is the strongest and
  most specific of the three. Every created file is justified, including why
  `source_tree.py` is new rather than an extension of `source_files.py`.
  Tests are focused, hermetic, mutation-based, and match the acceptance
  criteria verbatim. Counts (635+9 Finale; 8,256 dependency rows) agree with
  the independent codex inventory and with direct `table_rows` verification.
- Codex (2 changed, 8 created): Also in scope and strong on independent
  denominators, many-to-many edges, ambiguity handling (ranges 306/362,
  `EPageMgr`), and migration exhaustiveness. It creates the most surface and
  proposes the most future product structure on the thinnest per-file
  evidence (F6), with a target graph that cannot be built as drawn (F5).
  Its four unittest cases are well-formed and hermetic; only the documented
  full-check invocation is non-portable (F7).

No plan moves application code, changes pins, mirrors dependencies under
`app/`, claims Finale's original directories, or presents Windows filenames
as recovered fact. All three keep macOS and Windows as separate top-level UI
libraries over portable subsystems, preserve upstream namespaces
(`musx::dom`, `mnx::Document`, `mx::api`, `finale_mus_reader::Reader`), and
record transitive libraries at their consumers. Those shared commitments are
sound and need no re-litigation in revision.

## Conclusion

Adopt the claude plan (`8570810d9d5c1b07f45c37472c5c72c71e56fbed`) as the
implementation basis, with the F8 corrections applied during implementation
(enumerate or explicitly defer the `document/export/` and `document/save/`
rows, and report the override count as a coverage invariant). It is the only
plan that is simultaneously decision-complete on the proposed tree,
mechanically verifiable against independent denominators, and minimal in
changed surface.

Do not implement the muse plan as written: F1–F4 require rework of its
denominator, architecture selection, inventory capture, and test wiring
before it can satisfy the acceptance criteria. Do not implement the codex
plan as written: F5 requires redrawing the score/document dependency
direction, and F6 requires demoting unevidenced proposed files to deferred
dispositions; its inventory contract, ambiguity treatment, and migration
table should be folded into the claude-based implementation as review
checklists. Verdict: claude plan approved with minor revisions; muse and
codex plans returned for revision.
