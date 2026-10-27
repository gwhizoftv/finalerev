# Issue 56 — Complete source-tree map: implementation plan

Goal: deliver the architecture, inventories, and traceable mapping required by
issue 56 — a complete proposed folder/file map for FinaleRev derived from the
Finale research and all six imported repositories, with separate top-level
macOS and Windows UI libraries/targets. This issue delivers design artifacts
only. No application source moves, no new platform UIs, and no dependency
changes are performed here. Proposed future files appear only inside the
design artifacts; no empty source files or speculative directories are created
in the working tree.

Baseline facts verified at plan time (frozen baseline
`5c427ff9723f53d405ea332565aab15b18a03656`):

- Current app is four sources plus build file: `app/core/MusicDocument.h`,
  `app/core/MusicDocument.cpp`, `app/integration/MusxImport.h`,
  `app/integration/MusxImport.cpp`, `app/macos/FinaleAppDelegate.mm`,
  `app/macos/Info.plist.in`, `app/CMakeLists.txt`. Targets today:
  `finalerev-core` (portable library) and macOS-only `FinaleRev` bundle.
  Session type is `finalerev::MusicDocument`; import entry points are
  `finalerev::integration::import` / `create`.
- Finale evidence: `docs/SOURCE-FILES.md` with 643 pages under
  `docs/source-files/`, plus `docs/CLASSES.md`, `docs/SCORE-STRUCTURE.md`,
  `docs/classes/`, and `docs/call-graphs/`. The research recovers filenames,
  symbols, and inferred ranges; it does not establish Finale's original
  directory hierarchy.
- Six pinned repos in `cmake/dependencies.json` (schemaVersion 1):
  denigma `d76250e7`, musx/musxdom `cfbc896e`, finale_mus_reader `f4b1a33c`,
  mnxdom `e21521f6`, smufl_mapping `0d40955a`, mx `0d3dba28`. Transitive
  archives (pugixml 1.15, nlohmann/json 3.12.0, zlib 1.3.1, FreeType 2.14.1,
  json_schema_validator) stay dependencies of their consumers; no recursive
  mapping of transitive third-party trees.
- Existing test entry points: `tests/MusicDocumentTests.cpp` (CTest
  `document-core`), `scripts/check.sh` (hermetic toolchain checks), and
  `unittest` suites beside their scripts, e.g.
  `scripts/test_app_dependencies.py`.

## Exact File List to be changed or deleted

Changed: none. No existing product, build, test, or documentation file is
modified, and no file is deleted. In particular `app/CMakeLists.txt`,
`app/core/`, `app/integration/`, `app/macos/`, `cmake/dependencies.json`,
`tests/MusicDocumentTests.cpp`, and `scripts/check.sh` remain byte-identical,
which preserves application behavior and the lean CI scope as the issue
requires. The only staged paths in the implementation commit(s) are the five
created files listed in the next section. If implementation finds that a
navigation link is needed, the smallest addition is one link line in
`docs/PROCESS.md`; that edit is out of scope unless a reviewer requires it,
and it must be called out in the implementation summary rather than folded in
silently.

Deleted: none.

## Exact file list to be created

Exactly five new files, all documentation, data, or read-only validation. No
new `app/` source, header, target, or directory is created in this issue.

1. `docs/architecture/SOURCE-TREE-MAP.md` — the complete proposed tree plus the
   file-level catalog. For every proposed app source/header: full proposed
   path, owning subsystem or platform, responsibility, exists-vs-proposed
   status, recovered Finale references and/or third-party source paths,
   reuse/adapter/new-implementation classification, dependencies and public
   entry points, platform constraints, and confidence plus unresolved
   questions. Retains the issue's firm naming rules: `app/` root, no new
   high-level `private/`, `public/`, `internal/`, `detail/`, `core/`,
   `shared/`, `utils/`, and no generic `src/` wrapper for our code; literal
   upstream `src/` paths stay attributed to their repository.
2. `docs/architecture/PLATFORM-BOUNDARIES.md` — separate top-level macOS and
   Windows UI libraries/targets: each platform's entry point, lifecycle,
   windows, document controllers, menus, dialogs, and platform services; the
   files assigned to each library; the portable interfaces consumed; proposed
   build-target boundaries and dependency direction (macOS UI may use
   AppKit/Objective-C++; portable code and the Windows UI must not); Windows
   framework choices recorded as evaluated proposals or explicit open
   decisions, never as recovered fact; and a dependency table/diagram covering
   documents, score operations, layout/rendering, playback, and external
   libraries.
3. `docs/architecture/crosswalk.json` — the single machine-readable
   inventory/crosswalk. Top-level keys: `schemaVersion`, `baselineSha`,
   `finale`, `repositories`, `appFiles`, `coverage`. Every Finale record keeps
   its stable research reference (e.g. `docs/source-files/NNN-<Name>.md`) and
   every repository path keeps a stable ID `repo@revision:path`, so identically
   named files stay distinguishable. Each entry carries an explicit
   disposition: proposed app location, retained dependency location,
   research/tooling role, or deferred/excluded/unknown with a reason.
   Many-to-one and one-to-many links are first-class. Coverage totals count
   named records, unnamed ranges, ambiguous ownership, exclusions, and
   unknowns separately; missing classification never counts as unknown.
4. `scripts/validate_source_tree_map.py` — read-only validator for the
   artifacts above. Reuses the inventory helpers named in Reuse and Scope. It
   checks: every Finale record and every pinned-repo tracked path appears
   exactly once; no duplicate source identifiers; every crosswalk target
   resolves to a catalog entry, a retained repo path, or an explicit
   disposition; proposed app paths obey the naming rules and platform
   separation; and coverage totals equal the counted entries. Exit 0 means
   valid; any failure prints the offending ID and exits non-zero. No network,
   no writes outside an optional temp directory.
5. `scripts/test_validate_source_tree_map.py` — focused `unittest` suite for
   the validator, following the `scripts/test_app_dependencies.py` pattern
   (`importlib.util` load, `unittest.TestCase`, temp fixtures, no network).

Implementation order: inventory extraction and `crosswalk.json` first, then
`SOURCE-TREE-MAP.md` generated/checked from that data, then
`PLATFORM-BOUNDARIES.md`, then validator and tests, then the coverage and
migration sections of the map. Within the map, work in this order: current
app and dependency boundaries; Finale inventory grouping by responsibility;
portable subsystems (`document/` including the evaluated `document/import/`
placement, plus evidence-backed `score/`, `layout/`, `render/`, `editing/`,
`playback/` only where research justifies them); platform maps; rationale,
coverage report, and staged migration outline with a current-to-proposed path
table marking each future step as move, extraction, new implementation, or
dependency reuse.

## Reuse and Scope

Reuse, do not reimplement:

- Finale inventory: `docs/SOURCE-FILES.md` and `docs/source-files/` as the
  authoritative named-record list; `docs/CLASSES.md`, `docs/classes/`,
  `docs/SCORE-STRUCTURE.md`, and `docs/call-graphs/` for responsibility
  grouping. Generator/checker `scripts/source_files.py` (with
  `scripts/source_classes.py`, `scripts/source_origins.py`) is the existing
  helper for enumerating records; the validator imports or shells to its
  structure-only mode instead of parsing Markdown ad hoc.
- Dependency pins and provisioning: `cmake/dependencies.json` is the sole pin
  authority; `scripts/app-dependencies.py` (tested by
  `scripts/test_app_dependencies.py`) is the existing lock reader to reuse for
  revisions, licences, vendored paths, and the six-repo closure. Upstream
  conventions cited in the issue (musx `musx::dom`/`musx::factory`, Denigma
  `denigma::formats`, `finale_mus_reader::Reader`, `mnx::Document`,
  `smufl_mapping`, `mx::api`) are recorded as observed facts; the map keeps
  `finalerev::MusicDocument` distinct from `musx::dom::Document` and
  `mnx::Document`, and keeps format/container access behind the document
  adapter.
- Current app: `finalerev::MusicDocument` and
  `finalerev::integration::import`/`create` are the existing portable seams;
  the proposed tree extends them rather than wrapping them. Existing fixture
  `tests/MusicDocumentTests.cpp` and the F2000 evidence path in
  `cmake/dependencies.json` (`legacyFixture`) anchor the migration outline's
  "existing" claims.
- Validation harness: `scripts/check.sh` stays the CI entry point; the new
  validator runs standalone so CI scope does not grow. No CMake, CTest, Swift,
  or GUI automation is added for a mapping task.

Scope limits: architecture and mapping only. Out of scope: moving or renaming
any existing file, implementing future subsystems or either platform UI beyond
today's macOS delegate, changing pins or vendored content, mirroring
transitive libraries under `app/`, and claiming Finale's original directories
or Windows filenames/APIs without evidence. Every new file above is justified:
two human-readable design docs (deliverables 1, 3, and 4), one
machine-readable crosswalk (deliverable 2), and one validator plus its test
(the acceptance criterion that coverage validation detects missing entries,
invalid references, duplicate IDs, and inconsistent targets). No other new
file, abstraction, or dependency is introduced; the validator uses only the
Python standard library already used by neighbouring scripts.

## Tests

Fewest focused tests, all in the new
`scripts/test_validate_source_tree_map.py`, each failing before the validator
exists and passing after. Cases join no existing test file because no
validator test file exists today; the nearest sibling,
`scripts/test_app_dependencies.py`, supplies the style and harness.

1. Missing inventory entry: a fixture crosswalk omitting one Finale record
   fails validation and names that record's stable ID.
2. Invalid mapping reference: a crosswalk entry pointing at a non-existent
   catalog path fails and names the dangling target.
3. Duplicate source identifier: two entries with the same `repo@revision:path`
   (or Finale reference) fail.
4. Inconsistent target path: a proposed macOS-only file assigned to the
   Windows target (and vice versa), or a portable file under a banned
   high-level bucket name, fails.
5. Happy path: the shipped `docs/architecture/crosswalk.json` plus both design
   docs validate clean, and printed coverage totals match a recount of the
   JSON (named, unnamed, ambiguous, excluded, unknown).

Validation commands for implementation (report only what was actually run):
`python3 scripts/validate_source_tree_map.py`,
`python3 -m unittest scripts.test_validate_source_tree_map -v` (or
`python3 scripts/test_validate_source_tree_map.py`), and
`sh scripts/check.sh`. The coordinator owns final checks at the approved pin;
no product suite, corpus run, benchmark, or GUI automation is added. Before
the change, cases 1–4 fail because the validator and artifacts do not exist;
after, all five pass.

## Alternatives Rejected

- Implement the issue's example tree verbatim (`app/document/import/` plus
  empty `macos/`/`windows/` stubs): rejected. The issue states the example is
  a starting hypothesis, not the complete map, and forbids placeholder product
  code. The plan evaluates `document/import/` against actual consumers and
  records the decision with rationale instead of assuming it.
- Single naming-policy document or four-file move: rejected explicitly by the
  issue. It cannot cover 643 Finale records or six repository inventories.
- Copy or mirror dependency sources under `app/` to unify naming: rejected.
  It would break repository boundaries, pins, licences, and generated-source
  provenance, and duplicate implementations such as the score DOMs.
- One monolithic design document with no machine-readable crosswalk: rejected.
  Reviewers could not mechanically verify completeness, duplicates, or
  dangling references across thousands of entries.
- Per-repository inventory files (seven JSON files) plus a separate crosswalk:
  rejected as heavier than needed. One `crosswalk.json` with stable,
  revision-qualified IDs keeps identically named files distinguishable while
  staying reviewable; per-repo splits remain possible later if size demands.
- Extend `scripts/check.sh` or add a CTest/CMake target for validation:
  rejected. It would widen the lean CI scope for a documentation task. A
  standalone stdlib-only validator keeps the gate available without changing
  what CI runs by default.
- Propose a cross-platform UI toolkit or generic shared-UI bucket: rejected.
  The issue requires separate native platform libraries and allows reusable
  UI logic only where responsibilities justify it.

## Risks and Mitigations

- Inventory scale (643 Finale pages plus six full repo trees) invites silent
  omissions. Mitigation: generate counts from `scripts/source_files.py` and
  `scripts/app-dependencies.py` data, require exactly-once coverage in the
  validator, and publish coverage totals with explicit unknowns.
- Recovered ranges mix functions from several files and ownership is sometimes
  ambiguous. Mitigation: preserve each record's stable reference, support
  many-to-one and one-to-many mappings, and record ambiguous or unnamed
  ranges as their own disposition instead of forcing a single owner.
- Name similarity mistaken for behavioral equivalence (e.g. our
  `MusicDocument` vs `musx::dom::Document` vs `mnx::Document`). Mitigation:
  the catalog separates observed fact, proposal, inference, and unknown for
  every entry, and keeps upstream namespaces and types identifiable.
- Windows evidence is thin because the analyzed binary is macOS-only.
  Mitigation: Windows framework and file choices are labelled proposals or
  open decisions with placement implications; nothing Windows-specific is
  presented as recovered fact.
- Baseline drift from PR #55 naming changes and #51 import work. Mitigation:
  the plan pins every claim to the frozen baseline SHA and
  `cmake/dependencies.json`; implementation re-reads those two sources before
  writing and flags any mismatch as a blocker rather than guessing.
- Over-design: inventing subsystems for provisioned-but-unused dependencies
  (e.g. MNX, SMuFL) . Mitigation: a proposed subsystem needs research or
  consumer evidence; otherwise the dependency is mapped at its boundary with
  a deferred disposition and no app folder.
- Large JSON hurts reviewability. Mitigation: the human-readable map is the
  review surface, generated from or checked against the JSON; the validator
  guarantees the two agree on IDs, targets, and totals.

## Conclusion

Proceed with the five-file, docs-and-validation-only implementation above:
`crosswalk.json` as the traceable source of truth, `SOURCE-TREE-MAP.md` and
`PLATFORM-BOUNDARIES.md` as the reviewable design, and a stdlib-only validator
with five focused tests proving completeness. This satisfies every acceptance
criterion — full Finale and six-repo coverage, separate macOS/Windows UI
libraries over portable subsystems, explicit rationale for retaining or
adjusting the initial proposal, and a staged migration outline — without
moving code, changing behavior, or widening CI. Any file beyond the five
listed requires a plan-amendment request before implementation uses it.
