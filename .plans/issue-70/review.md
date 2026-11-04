# Issue 70 plan review

Protocol version: 1. Action: `9555999a-f293-4259-9fd9-0fdce991e121`.
Reviewed the exported files directly and verified their hashes against the bound
manifest. The reviewed `.plans/issue-70/plan.md` pins are:

| Agent | Plan commit |
| --- | --- |
| muse | `56be42ca43f09cfedc102e000be8d6684dccd399` |
| claude | `4d0ad9f00637b33c4d57a4f75406cb9a45cf0ff6` |
| codex | `ea7a703bd1a9572c4b2d3af0f0d28404b54f8f3e` |
| antigravity | `0117861d9c8f7f5ed0ed9a0f60a6c7389af25f60` |

Line references below identify those bound plan files. Issue requirements refer
to the coordinator's issue-70 `github-issue.json`; implementation references are
to the existing baseline code, not to an unsubmitted implementation.

## Findings

### F1 — P1 — Muse and Claude permit output with no meaningful musical glyphs

**Plan claim:** Muse's “Outcome gating” (line 116) permits any `Partial` list
with primitives. Claude's controller “Gate” (line 204) permits any `Partial`
result after Continue and deliberately prints missing-glyph markers.

**Rule:** Required behavior 6 requires rejection when the declared support
policy cannot produce meaningful music. A warning/confirmation is not a
substitute for that rejection; a nonempty primitive list is not evidence of
musical content.

**Failure:** `PageLayout.cpp:43–45,70–74,103` changes missing glyphs into
diagnostics and `!` text primitives while retaining staff lines. A focused probe
using the existing `TestMetrics::missingGlyph` produced `Partial`, 10 primitives,
zero music glyphs and four diagnostic markers for New. Both gates accept this
score even though its clef, meter and rest cannot be printed. Similarly, withheld
unsupported staff/entry regions can leave lines and labels behind. The proposed
tests explicitly accept Partial and would bless this failure.

Require a defined rejection boundary for missing glyphs and unsafe/withheld
music, independently of harmless font-substitution/reflow warnings. Add the
existing missing-glyph case to the output eligibility regression.

### F2 — P1 — Muse, Claude and Codex preserve an existing accidental trailing-page defect

**Plan claim:** Muse's range/pagination rules and tests assume that copying
`DisplayList::pages` prevents trailing blanks. Claude's portable contract and
pagination tests make the same assumption. Codex's “Portable output contract”
(lines 122–129) preserves the exact page list, and defers any shared-layout fix
to a later amendment (line 464).

**Rule:** Required behavior 3 requires no accidental blank trailing pages, and
behavior 1 requires any necessary pagination correction in the shared layout.
The approved file map must include files already known to need correction.

**Failure:** `app/layout/SystemLayout.cpp:158` unconditionally calls
`ensurePage(view.pages.size()-1)`. A one-measure projection with three ordinary,
nonblank page-setting records yields three pages with primitive counts
`10,0,0` and `CompleteForSubset`. This was reproduced against the existing local
layout build. The three plans will faithfully print two accidental blank pages;
neither failed-layout gating nor range validation detects them. Their maps omit
`app/layout/SystemLayout.cpp`, so the known fix cannot be delivered within those
maps. Antigravity identifies this defect and includes the correct file, although
the actual function is `detail::arrangeSystems`, not `SystemLayout::paginate`.

Add the shared pagination correction and focused stale-nonblank versus explicit
blank-page regression to the affected maps now. Preserve pages genuinely used
by systems and explicitly intentional blank pages; do not trim pages only in
the print adapter.

### F3 — P1 — Muse, Claude and Antigravity do not protect the current native destination

**Plan claim:** Muse's job/PDF API (lines 135–159) carries list/fonts/plan/title
and relies on a panel-confirmed destination. Claude's `FCPrintSource` and
`FCPublishPDF` (lines 155–190) likewise have no protected source-path state and
replace an existing destination after validating the PDF. Antigravity's direct
writer (lines 87–91) protects only `sourcePath()` and `importedPath()`.

**Rule:** Required behavior 7 and the acceptance checklist prohibit overwriting
source scores or changing the native destination through printing. This applies
to every PDF route, including programmatic output, and is stronger than asking
the user to confirm replacement of an arbitrary existing file.

**Failure:** Create New and save it to `score.fluidic`. Its current
`nativePath()` is populated by `SaveAccess::save`/`acknowledge`, while the source
and imported paths remain empty. A valid PDF request targeting that native path
is not rejected by any of these contracts. Claude's replacement and
Antigravity's overwrite rename then replace the saved score with PDF bytes;
Muse supplies no source identity with which its adapter could refuse it. Save As
also makes the current native path differ from the original opening path.
Claude additionally exposes the print panel's own PDF action, which bypasses
the separately described `FCPublishPDF` publication path entirely.

Capture `nativePath`, `sourcePath` and `importedPath` with the job and protect
them at all destination/publication boundaries. Carry explicit overwrite
authorization rather than treating an arbitrary URL as confirmation. Test New
after Save, imported music after Save As, and both PDF entry routes.

### F4 — P1 — Antigravity's exact temporary-file algorithm overwrites unowned files

**Plan claim:** “Direct Vector PDF Output & Atomic File Lifecycle,” line 89,
uses `<outputPath>.fluidic-pdf-<counter>.tmp` with
`CGPDFContextCreateWithURL`, then verifies and renames/links it. The prose says
this reuses protected native-save lifecycle patterns.

**Rule:** Required behavior 7 expressly requires protected temporary publication,
checked errors and cleanup for a custom writer. A temporary pathname must be
exclusively acquired before writing; cleanup must remove only a file the job owns.

**Failure:** A previous run or another file can already occupy the counter-based
temporary pathname. `CGPDFContextCreateWithURL` does not acquire that path with
the existing native writer's `std::ios::noreplace` protection. A local SDK probe
precreated a sentinel at such a path and observed its contents replaced with
`%PDF-` by this exact API. Later validation, cancellation or cleanup cannot
restore the overwritten file, even when `overwrite == false` for the final PDF.
The named algorithm also lacks a checked write-error channel before publication;
successful parsing and page count alone do not establish that every content
write succeeded.

Specify exclusive temporary ownership and a checked output sink (for example a
CGDataConsumer backed by an exclusively opened descriptor), then flush/close,
validate and publish. Test a pre-existing temporary candidate and a write failure,
not only a collision at the final destination.

### F5 — P1 — Muse and Antigravity accept scales that can clip output; Antigravity omits printer bounds

**Plan claim:** Muse's scaling rules (line 98) accept `ExplicitPercent` up to
10 and place the page inside `paper.imageable`, without rejecting transformed
ink that exceeds it. Antigravity's setup/scaling and validation rules (lines
61–86) accept ActualSize or CustomScale from user paper/margins; its portable
setup has no hardware imageable rectangle.

**Rule:** Required behavior 3 requires predictable handling of printer
imageable bounds and no accidental clipping. Validation of the numeric scale
alone does not establish that the chosen music fits the physical output area.

**Failure:** A page whose music fits at 100% can extend beyond Letter paper at
200%, while both specified validators accept the request. The output then
loses notes/systems at the physical/page clip. In Antigravity's plan, zero user
margins also means the full paper is treated as printable even when the printer
has an unimageable border, so even a Fit request can lose edge ink. Its direct
PDF tests cannot establish safety for the different printer bounds.

Compute the intersection of the oriented sheet, user margins and actual native
imageable bounds. Check transformed ink for every accepted page, and reject an
unfitting actual/custom scale or offer the explicit fit policy. Define AppKit
scaling ownership once: Apple's pagination scale and user scaling can otherwise
compound. See [Apple's page-placement contract](https://developer.apple.com/library/archive/documentation/Cocoa/Conceptual/Printing/osxp_pagination/osxp_pagination.html).

### F6 — P2 — Muse and Claude do not provide the required adjustable output margins

**Plan claim:** Muse's `PrintPaper`/`PrintRequest` (line 64 onward) has paper
and imageable dimensions but no user-margin inputs, while its native workflow
adds no settings accessory. Claude's `PaperSettings` (line 119 onward) also has
no margin inputs, its accessory offers only scaling, and its per-window print
info explicitly sets margins to zero (line 218).

**Rule:** Required behavior 3 includes margin support. Printer imageable bounds,
imported score margins and the user's output margins are separate inputs; the
plan must define how the requested margins reach both preview and output.

**Failure:** A user cannot request, for example, a 72-point binding margin while
keeping the score's existing pagination. Neither proposed workflow exposes that
choice or carries its value into the placement calculation. Changing an
NSPrintInfo margin externally would also leave the documented portable formula
unchanged because it consumes only the imageable rectangle. Preserving imported
margins does not implement this page-setup requirement.

Add localized margin controls and an explicit usable-area calculation (or an
equally concrete native control path), including preview invalidation. Apple's
[accessory preview API](https://developer.apple.com/documentation/appkit/nsprintpanelaccessorizing/keypathsforvaluesaffectingpreview())
specifically supports observing margin changes. Test asymmetric margins through
the actual adapter as well as the portable formula.

### F7 — P1 — Muse freezes physical settings before the native panel can change them

**Plan claim:** The native job factory takes a completed `PrintPlan` by value
(line 135), and its print view draws/paginates “from the plan.” The interactive
panel subsequently exposes paper/orientation/range, while the risks section
promises an opt-in labelled relayout choice without an accessory or a settings
change/replanning contract.

**Rule:** Required behaviors 2–3 require the native panel's current choices to
control both preview and output. The snapshot of music can be frozen while its
physical output placement is recomputed from the accepted print settings.

**Failure:** Build the default portrait Letter plan, then choose landscape or
a smaller paper in the panel. Following the described ownership and view
algorithm leaves `paperPoints`, offsets and clips from the original plan;
AppKit's chosen sheet no longer matches them. Fit/relayout choices are also not
reachable through the standard controls described in this plan. The planned
unit tests only construct plans directly and do not catch this native mismatch.

Specify how the print view/accessory derives or invalidates its plan from the
operation's current NSPrintInfo, revalidates before output, and supplies the
custom policy controls. If relayout remains, bind every rebuild to the same
captured projection and retain page-range semantics after repagination.

### F8 — P1 — Antigravity's reuse contract depends on absent production APIs

**Plan claim:** “Existing Components Reused” (lines 37–48) calls
`scoreView(std::optional<PartId>)`, `MusicDocument::isOpen()`,
`CoreTextFontMetrics::retainedMusicFont`/`retainedTextFont`/`shapeTextRuns`, and
`localization::string(StringId)`. It describes a bundled Bravura font and reuses
types such as `CoverageSummary`; relayout also relies on `overridePageSettings`.

**Rule:** The issue requires reuse of real production APIs and a settled exact
file map, not a new document/font/localization architecture inferred from names.

**Failure:** The baseline instead exposes `scoreView(std::uint16_t part = 0)`,
no `MusicDocument::isOpen`, `CoreTextFontMetrics::resolve/glyph/shape/copyFont`,
`TextId` plus `text/format`, and no bundled font or `CoverageSummary`.
`LayoutOptions` has no page override. Implementing the stated call sites will
not compile; creating all the assumed APIs requires unlisted document/font
changes and may introduce a new font-distribution dependency. The shared
pagination function and MusView zoom setter are also named incorrectly in the
plan (`arrangeSystems` and `setZoom:` are the existing names).

Rewrite the contract around the actual types and ownership, and explicitly define
any genuinely new portable page-override value within the approved files. Keep
installed-font handling and `copyFont` retention from Stage 5A.

### F9 — P2 — Muse and Claude's native tests do not establish edited musical PDF content

**Plan claim:** Muse's native tests and screen/PDF comparison (line 262) check
PDF page size/count against planned glyph origins. Claude's native edit/undo/redo
test (line 287) compares PDF byte sizes/content differences and display-list
revision keys. Both have portable current-state tests.

**Rule:** The acceptance checklist requires the actual PDF to reflect edit,
undo, redo and native reopening, and requires screen/PDF geometry comparison.
Page geometry and metadata differences are insufficient evidence of a changed
pitch, duration, note or rest in the PDF stream.

**Failure:** A native painter can draw the old glyph positions (or omit the
changed note) while the new plan has the right revision, the PDF has the right
MediaBox/page count, and serialization metadata makes its bytes differ. Those
assertions pass without proving the musical output. Muse's comparison never
measures a PDF glyph position; Claude's native test does not identify an expected
edited musical position. Native-reopen-to-PDF equivalence is also not specified
as a native content check.

Use one controlled production pitch/rest edit and check the expected glyph/ink
anchor in independently rendered or inspected PDF output before/after edit,
undo, redo and native reopen. Reuse existing fixtures and evidence code; this
does not require a new broad visual-testing framework.

### F10 — P2 — Antigravity's verification commands and acceptance coverage cannot satisfy the issue

**Plan claim:** “Commands to Run” (line 128) names
`cmake --build build --target layout-core mac-editing finalerev-macos`,
`ctest --test-dir build`, and `python3 scripts/source_tree.py --check`.
The listed acceptance consists of headless and native construction/PDF tests.

**Rule:** The action requires real verification commands and focused tests, and
the issue explicitly requires current-state/native-reopen PDF checks, attended
panels/cancellation/overwrite/errors/multiple windows in Spanish and Italian,
independent-viewer/Finale comparison, and an explicit physical-printer limitation
when paper output is unavailable.

**Failure:** `layout-core` and `mac-editing` are CTest names, not build targets;
the real targets are `finalerev-document-tests` and
`finalerev-mac-editing-tests`, and no `finalerev-macos` target exists.
The documented build directory is `build/debug`, and `source_tree.py` accepts
`--write` or `--structure-only`/default checking, not `--check`. The commands fail
before their claimed validation. Even corrected commands do not perform the
omitted attended/independent/current-state scenarios; constructing an operation
and reading its settings is not an attended print/PDF workflow check.

Use the issue's documented configure/build/CTest/dependency verification paths,
the existing opt-in AppKit target, and generator `--write` followed by default
checking. Add the missing targeted acceptance matrix with source/font pins,
actual results and explicit not-run items, respecting hook/coordinator ownership.

### Scope, reuse and test assessment

All four plans stay centered on native score printing, keep version-1 persistence
unchanged, use the current projection/layout, and propose one shared primitive
painter. Their new native adapter files have an existing source-tree role.

Muse and Codex justify separate portable planner/painter units; Claude and
Antigravity instead extend the existing files. Both are reasonable ownership
choices, and neither choice alone warrants a finding. Muse explicitly adds its
new `print-core` group to the CI filter; the other three correctly keep portable
cases in existing `layout-core`. All reuse existing test executables; no new
dependency or broad CI suite is necessary.

Claude has the smallest file expansion and a sensible separate evidence index,
but its eligibility, margins, destination safety and native-content tests need
the corrections above. Muse's optional relayout, separate test mode and possible
CGPDFContext fallback add work; settle the native settings/publication contract
before retaining those branches. Codex's additional files and checks are tied
to issue requirements and its generated-output map is explicit, but the now-known
shared pagination defect makes its current map incomplete. Antigravity includes
that needed correction, but its additional relayout/policy/part-selection modes
are based on nonexistent API assumptions and its direct writer needs protected
I/O. Reduce that design to actual production contracts before implementation.

### Verification performed for this review

Verified the action SHA-256 and all four bound-file SHA-256 values. Read the
actual layout, projection, font, save, controller, CMake and source-tree generator
contracts. Ran only two focused standalone investigation programs:

* A C++ probe reusing `TestMetrics` from `tests/MusicDocumentTests.cpp`, linked
  against the existing local Debug libraries with the existing test link line.
  It reported the `10,0,0` trailing-page result and the Partial result with zero
  music glyphs/four markers described in F1–F2. Source/result are under
  `/var/folders/h_/19b941jn5x140n94lxr4flkc0000gn/T/issue70-plan-review-x9k5rc81/`.
  This is local diagnostic evidence, not a new build or verification of a
  submitted product pin; the inspected source implements the same behavior.
* A standalone Core Graphics SDK probe, compiled with `/usr/bin/c++` and
  `-framework CoreGraphics -framework CoreFoundation`, which precreated its own
  sentinel and called `CGPDFContextCreateWithURL` at that same temporary path.
  It reported `Pre-existing temporary-path sentinel replaced: header=%PDF-`.
  Source/result are under
  `/var/folders/h_/19b941jn5x140n94lxr4flkc0000gn/T/issue70-pdf-temp-review-ca_haeh8/`.

These probes changed only their own temporary files. No product source was
modified, no GUI/printer test was run, and no product/CI/coordinator suite is
claimed. Review artifact headings, pin citations and unchanged action binding
are checked before publication.

## Conclusion

**Revise all four plans before implementation.**

| Plan | Required corrections |
| --- | --- |
| muse | F1, F2, F3, F5, F6, F7, F9 |
| claude | F1, F2, F3, F6, F9 |
| codex | F2: include and test the already-demonstrated shared pagination correction. |
| antigravity | F3, F4, F5, F8, F10 |

Retain the common current-snapshot/shared-painter architecture. The revisions
must settle printable eligibility, physical settings, protected publication and
real acceptance evidence, with the exact shared pagination file included where
needed. The planning review is complete; this verdict does not authorize product
changes outside a subsequent approved map.
