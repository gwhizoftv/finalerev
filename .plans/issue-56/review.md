# Issue 56 plan review

Reviewed the coordinator-exported plans at these exact pins:

- Muse: `0bd431bcab360a5f0963e0a32e4f127c721385b3`.
- Claude: `8570810d9d5c1b07f45c37472c5c72c71e56fbed`.
- Codex: `1e177a30d7fb943f60dfc56b89c090a35c2a5c38`.

All three exported artifact hashes match the input manifest. Findings below
refer to `.plans/issue-56/plan.md` at the named pin. Evidence was checked
against the baseline research and the locally provisioned dependency pins;
no product suite was run for this evidence-only review.

## Findings

### F1 — P1 — Codex and Muse: the inventory population omits independently named debug-map units

**Plan claim/section:** Codex's “Evidence inspected and inventory boundaries”
sets the denominator to 635 range records, and its artifact contract/test
population derives the named records from `source_files.INDEX_HEADER`.
Muse's baseline/alternatives/risks refer to 643 pages or “643 Finale records,”
and its identifier example assigns Finale records numbered per-file pages;
it does not specify a separate debug-map population.

**Rule:** Issue 56 requires every recovered named source-file record to have
a stable reference and an explicit disposition. A page count or an
initializer-range count is not the complete named-source inventory.

**Concrete failure:** `docs/SOURCE-FILES.md:258` has nine debug-map units.
Eight names do not name an initializer range: `XPCEvent.cpp`,
`EventTrackingSuppressor.cpp`, `UsageTrackingException.cpp`,
`XPCKeyDefines.cpp`, `XPCServiceInterface.cpp`, `MacXPCEventPublisher.cpp`,
`EventManager.cpp` and `Event.cpp`. Following the range-only population can
report 100% coverage while omitting those named files entirely. In particular,
the zero-function `XPCKeyDefines.cpp` cannot be recovered by iterating the
range function tables. The 643 Markdown pages also include continuation and
supporting pages, so treating that count as a record denominator is incorrect.

Add nine separately identified debug-map evidence records, associating them
with range records where established, and distinguish record counts from
unique filenames. `UsageTrackingPref.cpp` occurs in both evidence sets and
must be related rather than counted as two distinct recovered filenames.
Retain a regression that removing a debug-map-only record fails coverage.
Claude's separate 635-range/9-unit population is the appropriate starting
point, subject to F2.

### F2 — P2 — Claude: unconditional debug-map containment fabricates evidence or makes generation fail

**Plan claim/section:** “Identifier and enumeration contract” requires every
debug-map row's `containedIn` range ID to be resolved through the “Next static
initializer” column.

**Rule:** Unknown ownership must remain explicit; a source unit with no
recorded function/address cannot be assigned to an initializer range without
additional evidence.

**Concrete failure:** The `XPCKeyDefines.cpp` row at
`docs/SOURCE-FILES.md:264` has zero functions, empty address fields, and
“no function recorded” as its next initializer. There is no range ID to
resolve. An implementation of the required field must either fail on the
valid baseline or invent containment to get all 644 rows through validation.

Allow an absent/null containment link with the explicit reason that no
function or range is recorded, while keeping the named unit inventoried and
disposed. Test this baseline case as a valid unknown containment, and reject
invented/nonexistent range links.

### F3 — P1 — Claude: the blanket Markup rule asserts unsupported library reuse

**Plan claim/section:** “Finale classification” maps `*Markup.cpp` to
`dependency-reuse`, stating that the read path is musx `factory/` and `dom/`,
while deferring the writer. The disposition definition says an existing
dependency covers the responsibility.

**Rule:** Reuse claims must identify actual corresponding functionality at
the pinned dependency revision; matching filename suffixes do not establish
supported fields or behavior. Missing support must have an explicit
deferred/unknown disposition, even when other records in the family are
implemented upstream.

**Concrete failure:** Range 510, `MoviePlayerStateMarkup.cpp`, records
`MoviePlayerState` and `MovieSizeChoicesMarkup` responsibilities. The pinned
musxdom source and legacy reader import source contain no matching movie
model/parser definitions. The default rule would still classify this as
implemented dependency reuse solely because the file ends in `Markup.cpp`.
Range 575, `BypassFxValueMarkup.cpp`, also mixes `NAMEPOS` and `BypassFxValue`
owners; one parser-family label does not account for those distinct
responsibilities. An ambiguity flag alone does not correct the positive
support claim, and citing the whole `factory/` directory does not prove it.

Make reuse conditional on cited model/parser evidence and use explicit
overrides for unsupported and mixed cases. Preserve separate read/write or
owner-level relationship edges where only part of a record is covered. A
focused fixture for the unsupported movie record should remain
deferred/unknown unless concrete implementation evidence is added.

### F4 — P2 — Claude: mx generator and generated-output provenance are reversed

**Plan claim/section:** “Dependency classification” identifies mx `gen/`
under “Generated sources,” while implementation folders receive ordinary
`dependency-implementation` classification.

**Rule:** The inventory must distinguish generator tooling, inputs, generated
outputs and handwritten runtime, retaining their actual upstream provenance.

**Concrete failure:** At mx pin
`0d3dba28a188c3273c24d52f1b15f7b63bcca765`, `gen/cpp/config.toml`
defines the generator input as `docs/musicxml-4.0-ed15c23.xsd` and the output
as `src/private/mx/core/generated/`. `gen/__main__.py` and the `gen/`
templates are generator tooling, while
`src/private/mx/core/generated/Mute.h` explicitly declares itself generated.
The planned prefix assignments mark the tooling as generated and miss the
generated provenance of the compiled output. The adjacent handwritten
`src/private/mx/core/` runtime must also remain distinguishable from it.

Correct the rules to preserve these roles, with explicit precedence for
generated outputs and any generated test/golden files inside otherwise
tooling/test trees. Check representative generator/input/output/runtime paths
against their provenance rather than relying on the directory name `gen`.

### F5 — P2 — Muse: architecture selection is postponed beyond the planning review

**Plan claim/section:** The “Implementation order” paragraph directs the
implementer to choose evidence-backed subsystems and evaluate
`document/import/` while writing the artifacts. The created-file list
describes what the future documents must contain, but the plan does not
select a target graph or define ownership between documents, score operations,
layout/rendering, editing and playback.

**Rule:** Issue 56's coordinator approach explicitly requires selecting an
architecture during planning and evaluating cohesive responsibility,
dependency direction and model lifetime. Windows framework details may
remain open, but the portable and platform ownership boundaries need a
reviewable proposal.

**Concrete failure:** Both a document-owned DOM used directly by higher
layers and a separate score-access target below documents could satisfy
Muse's current document checklist, despite requiring materially different
public interfaces and dependency graphs. Reviewers cannot evaluate that
decision from the bound plan, and an implementer can make it after approval
without changing any of the five artifact paths. The same gap leaves the
two required UI libraries without concrete planned target membership or
portable interface ownership.

Select the portable/UI target boundaries, their dependency direction and
document/model lifetime now, with a concrete representative file map and
explicit rationale. It is reasonable to refine the exhaustive catalog during
implementation; the governing architecture should already be reviewable.

### Scope, reuse and validation assessment

All three plans keep product code moves, new UIs and dependency changes out of
this issue. Their new documentation/catalog/validator files have clear roles,
and they reuse the existing research, dependency lock, Python standard
library and test idioms. No new dependency, product test matrix, corpus run or
GUI automation is justified or proposed. Claude's in-module mutation tests and
Muse/Codex's small unittest files are both reasonable existing patterns.

Claude and Codex explicitly compare inventory paths to pinned Git trees;
that is stronger than recounting generated artifacts alone. Muse requires
exact tracked-path coverage but should name the independent pinned-tree
enumeration and provisioned-source input in its validator contract, since
the lock reader itself supplies pins rather than tracked paths. Claude's
hermetic versus full modes appropriately distinguish structural checks from
independent dependency coverage; Codex does likewise. Keeping the new checks
standalone or adding a lightweight local `check.sh` step does not by itself
expand `.github/workflows/core.yml`.

Muse's suggestion that a reviewer-requested `docs/PROCESS.md` link could be
added and called out in the implementation summary must be read together
with its final amendment requirement: a review request or summary is not
authorization to expand the approved file map. Use a coordinator-approved
plan amendment if that unlisted file becomes necessary.

## Conclusion

Request revisions before accepting any of these plans as written:

- **Codex `1e177a30d7fb943f60dfc56b89c090a35c2a5c38`: revise F1.** Its
  detailed catalog, inventory contract and target graph are reviewable, but
  the stated source denominator misses named evidence.
- **Muse `0bd431bcab360a5f0963e0a32e4f127c721385b3`: revise F1 and F5.**
  Its five-file scope is focused; complete the evidence population and select
  the governing architecture before implementation.
- **Claude `8570810d9d5c1b07f45c37472c5c72c71e56fbed`: revise F2–F4.**
  Its separate debug-map inventory, compact generated crosswalk and reuse of
  existing validation patterns are useful. Preserve unknown containment and
  correct unsupported reuse and generated-source provenance claims.

Validation performed for this review: bound-artifact hash verification,
research-table enumeration and targeted reads/searches of pinned dependency
sources. These are evidence checks, not product test or implementation-pass
claims.
