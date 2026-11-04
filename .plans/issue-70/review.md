# Issue 70 plan review — Stage 5C native score printing and PDF output

Plans reviewed at their bound pins: muse `56be42ca43f09cfedc102e000be8d6684dccd399`,
claude `4d0ad9f00637b33c4d57a4f75406cb9a45cf0ff6`, codex
`ea7a703bd1a9572c4b2d3af0f0d28404b54f8f3e`, antigravity
`0117861d9c8f7f5ed0ed9a0f60a6c7389af25f60`. Claims below were checked against
the code at the issue baseline (`app/layout/*`, `app/macos/*`,
`app/document/MusicDocument.h`, `app/document/ScoreView.h`,
`app/localization/Localization.h`, `scripts/source_tree.py`,
`.github/workflows/core.yml`).

## Findings

**1. Antigravity (`0117861d`) builds its contracts on APIs that do not exist.**
Claim (Reuse and Scope, Architectural Design): the implementation reuses
`DocumentSnapshot::scoreView(std::optional<PartId>)`, `MusicDocument::isOpen()`,
`localization::string(StringId)`, a bundled `Bravura.otf` with
`CoreTextFontMetrics::retainedMusicFont`/`shapeTextRuns`, and layout types
`MarginBox`, `LayoutPage`, `MusicGlyphRun`, `PageSettings::landscape` and
`PartId`. Rule: a plan must name existing functions, types and helpers it
reuses, and every invented contract must be listed as new work with its real
neighbours as the model. Failure: none of those symbols exists — the real
contracts are `DocumentSnapshot::scoreView(std::uint16_t part = 0)`
(`MusicDocument.h:116`), `TextId` with `localization::text/format`
(`Localization.h`), `CoreTextFontMetrics::copyFont` as the only font-retention
API (`CoreTextFontMetrics.h:16`), SMuFL names resolved by name through
`FontMetrics::resolve`, and `ScoreView::PageSettings` with
width/height/margins/scale/`blank`/`holdMargins` only (`ScoreView.h:97-102`).
Followed as written, the first implementation step does not compile and every
downstream signature (`ScorePrinting::buildPrintPlan`, accessory part
selection, tests referencing lyrics — a notation family `docs/LAYOUT.md`
explicitly places outside the Stage 5A subset) inherits the fiction.
Correction: rewrite the reuse section against the real signatures above and
re-derive every new type from them, as the other three plans do.

**2. Antigravity (`0117861d`) specifies two divergent PDF paths and a flip that double-applies on screen.**
Claim (Architectural Design §5–§6, Reuse): one shared
`FCRenderLayoutPageInCGContext` centralizes the top-left flip inside the
painter for `MusView`, `CGPDFContext` and the print view, while PDF export
uses direct `CGPDFContextCreate` and printing separately uses
`NSPrintOperation`. Rule: screen and print/PDF must consume the same layout
and drawing path (issue requirement 1), and a transform owned by the painter
must be correct in every caller's coordinate system. Failure: `MusView` is
already flipped (`isFlipped == YES`, `MusView.mm:25`) and its `CGContext` is
pre-transformed by the caller, so a painter that also applies
`translate + scale(…,-…)` renders screen pages upside down; a raw
`CGPDFContext` starts unflipped, so the same painter cannot be correct in
both without the per-caller transform the plan removes. In parallel, the
hand-rolled `CGPDFContext` exporter and the `NSPrintOperation` path can
drift in pagination, metadata and range handling, so the attended print
preview would no longer prove the exported PDF. Correction: keep the
transform with the caller (the pattern in the muse, claude and codex plans),
and generate PDFs through the same `NSPrintOperation` used for printing.

**3. Antigravity's (`0117861d`) verification commands and status updates cannot run as written.**
Claim (Tests §3, Exact File List): run
`cmake --build build --target layout-core mac-editing finalerev-macos`,
`python3 scripts/source_tree.py --check`, record print cases in the existing
`docs/layout/evidence.json`, and update `docs/ROADMAP.md` to completion
"alongside Stages 5A and 5B". Rule: plans must name real commands and targets
(the AGENTS.md plan discipline), must not rewrite a pinned evidence index,
and must not claim another issue's completion. Failure: `layout-core` and
`mac-editing` are CTest names, not build targets (`app/layout/CMakeLists.txt`,
`app/macos/CMakeLists.txt:43` register tests over the
`finalerev-document-tests`/`finalerev-mac-editing-tests` executables), no
`finalerev-macos` target exists (the targets are `finalerev-macos-ui` and
`Fluidic`), `source_tree.py` accepts only `--structure-only | --write`
(verified with `--help`), `docs/layout/evidence.json` is the issue-68 index
pinned by `scopeHash`/`issue: 68`, and Stage 5B (#69) is not delivered by
this issue — so the prescribed verification fails before compiling, the
evidence step corrupts a prior issue's record, and the roadmap step asserts
unperformed work. Correction: use the documented preset/CTest invocations,
write a new evidence file, and limit roadmap wording to Stage 5C.

**4. Muse (`56be42ca`), claude (`4d0ad9f0`) and codex (`ea7a703b`) all promise "no blank trailing pages" without fixing where the trailing page is created.**
Claim (muse: planner "only emits pages present in `DisplayList::pages`";
claude/codex: page-count tests on the New/atlas fixtures prove no blank
trailing page). Rule: issue requirement 3 demands empty/New, one-page and
multi-page scores paginate without accidental blank trailing pages, for
scores whose imported `ScoreView::pages` contains unused trailing entries —
not only for fixtures whose pages are all consumed. Failure:
`arrangeSystems` ends with `if(!view.pages.empty()) ensurePage(view.pages.size()-1)`
(`app/layout/SystemLayout.cpp:158`), so a score with an unused trailing
`pageSpec` already carries an empty final page inside the `DisplayList`
before any planner sees it; all three plans then faithfully print that blank
sheet, and their atlas/New fixtures (every page consumed) cannot detect it.
Antigravity's plan is the only one that diagnoses this correctly. Correction:
adopt antigravity's `SystemLayout` fix — only materialize trailing pages
beyond the last system when `PageSettings::blank == true` — or drop a
trailing non-blank page with zero primitives in the planner, and add a
regression fixture with an unused trailing `pageSpec` entry to the portable
tests.

**5. Muse's plan (`56be42ca`) has no protected-destination rule for PDF output.**
Claim (ScorePrinting adapter, Risks): overwrite happens only through "the
native panel's confirmed URL", and `writePDFToURL:` "refuses to replace an
existing file unless the panel-confirmed URL is passed". Rule: issue
requirement 7 — preserve original imported scores and existing files on
rejected/cancelled output; replacement requires explicit confirmation, and
printing must never become a way to destroy the source. Failure: nothing
compares the chosen destination with `MusicDocument::sourcePath()`,
`importedPath()` or `nativePath()`, so a user (or the programmatic
`writePDFToURL:` caller, which has no panel and therefore no confirmable
receipt as specified) can overwrite the open `.musx`/`.fluidic` score with a
PDF; claude's `FCPublishPDF` temporary-publication and codex's
canonical-path/hard-link destination receipt both close this hole, muse's
plan leaves it open while its Test 8 only checks an ordinary pre-existing
file. Correction: add an explicit protected-path check (canonical path plus
existing-file equivalence, following `DocumentSave.cpp`'s `checkedPath`
policy as codex specifies) that rejects score paths before any panel or
write, and define who may authorize replacement on the programmatic path.

**6. Muse's plan (`56be42ca`) lets incomplete music print behind an optional warning.**
Claim (Outcome gating): "`Outcome::Partial` is printable only when it still
has primitives, and its diagnostics are returned in the plan so the native
layer can warn before producing output." Rule: issue requirement 6 — missing
fonts/glyphs or unsupported notation must produce clear diagnostics and
output must be rejected where the declared support policy cannot produce
meaningful music, rather than silently claiming complete fidelity. Failure:
a missing glyph does not empty the primitive list — `PageLayout` substitutes
a `"!"` marker primitive (`PageLayout.cpp:73-75,103`) — so a Partial list
full of markers passes the primitives test, and "can warn" does not oblige
the implementation to warn, confirm, or refuse; the shipped behaviour
compatible with this text prints marker-riddled music with no user-visible
diagnostic. Claude's mandatory Continue/Cancel confirmation and codex's
diagnostic whitelist both bind this decision; muse's plan does not.
Correction: make the Partial gate normative — hard-reject missing
font/glyph, failed and cancelled outcomes, and require explicit localized
confirmation (with diagnostic count) for any other Partial output.

**7. Claude's plan (`4d0ad9f0`) never resolves imported page size against printer paper, and excludes the relayout half of the required distinction.**
Claim (Portable API, Alternatives Rejected): "Printing scales; it never
relayouts", the print view stacks score-page rectangles, and `_printInfo` is
initialized from the first page's aspect with margins 0. Rule: issue
requirement 3 — support paper size, orientation and margins, resolve
imported score page dimensions versus printer paper/imageable bounds
predictably, and distinguish relayout from scaling. Failure: if the user
picks A4 in Page Setup for a Letter score, `NSPrintInfo` describes A4 while
`rectForPage:` still returns Letter-sized stacked rectangles and `drawRect:`
re-plans under the current `NSPrintInfo`; `ActualSize` then errors
(`PrintPageTooLarge`) and `ShrinkToFit` shrinks music inside a sheet whose
declared size the view never adopted — the panel, the view geometry and the
plan disagree about the physical sheet, which is exactly the clipping/
mismatch class the requirement targets. Offering scaling only, with no
score-page-as-sheet mode and no relayout mode, leaves the imported-vs-printer
resolution to this accident. Correction: either set the job's paper from the
score page in a `ScorePage` mode (muse/codex behaviour) or add the explicit
relayout path, and state in the accessory which of the two a paper change
triggers.

**8. Claude's plan (`4d0ad9f0`) falls back to synchronous layout on the main thread.**
Claim (Controller behavior — Capture): when the displayed list's key does not
match, "it builds on the main thread with `snapshot.scoreView(_part)`, a
fresh `CoreTextFontMetrics` and default `LayoutOptions`, bounded by the
existing 5 s budget". Rule: the existing controller discipline extracts on
the owner thread and builds on the serial `_layoutQueue` with generation
cancellation (`MusicWindowController.mm:166-210`); print preparation must
not regress window responsiveness for large scores. Failure: a stale-key
Print command on a large score freezes the window for up to the full 5 s
budget (and pays full Core Text resolution) with the print panel unable to
appear or cancel, where the screen path would have shown a busy state and
remained cancellable. The plan acknowledges this only as a risk while
specifying it as the design. Correction: prepare the print list on the same
serial queue with its own generation (codex's independent-cancellation
design), and open the panel from the main-queue completion.

**9. Codex's plan (`ea7a703b`) preflight rejects every legacy import and most Partial scores outright.**
Claim (Shared painter and fidelity policy): reject `LayoutOmitted`,
`LayoutLegacyCoverage`, diagnostic overflow and unknown codes, and reject
`Partial` "without an entirely explained allowed diagnostic set" (only
font-substitution and reflow notices are allowed). Rule: issue requirement 6
requires rejection only where the support policy cannot produce meaningful
music, and requirement 4/acceptance require printing the scores Stage 5A
actually renders, with diagnostics surfaced. Failure: `docs/LAYOUT.md`
states legacy imports always report their import-coverage limit and
unsupported annotations produce partial diagnostics while "other supported
regions continue" — so under this whitelist every legacy `.mus` score, and
any score containing one unsupported ornament, becomes completely
unprintable even though its supported notation renders correctly on screen;
the acceptance cases (linked parts, multiple staves, Finale comparison) are
precisely the scores most likely to be Partial. Correction: demote
`LayoutLegacyCoverage`/omission-class diagnostics to claude's mandatory
confirmation gate with counts, keeping hard rejection for missing
font/glyph, invalid geometry, and Failed/Cancelled outcomes.

**10. Codex's plan (`ea7a703b`) rests its overwrite safety on intercepting AppKit's PDF-panel flow, and widens controller scope with autosave deferral.**
Claim (PDF destinations): private panel adapters validate "both a save URL
returned by the print panel and the subsequent `NSPDFPanel` completion",
redirect the destination to a sibling temp file after confirmation, and
(Risks) this must be verified before claiming safety; separately,
`MusicWindowController` suspends the initiating window's autosave timer
while a print session is active. Rule: the smallest change that fully solves
the issue; safety properties must rest on documented, testable behaviour,
not on undocumented panel internals. Failure: if a macOS release changes
when the save URL becomes visible, the guarded boundary is silently bypassed
and the plan's central guarantee (no unconfirmed replacement, protected
score paths) is void while its UI still claims it — the plan itself concedes
the route is unverified; meanwhile the autosave suspension changes
save-lifecycle behaviour for all windows' timers, a subsystem whose failure
modes (deferred save never resumed after a cancelled panel) are unrelated to
printing and untested by the listed print cases. Correction: prototype the
panel interception as a gated spike and fall back to claude's
programmatic `NSPrintSaveJob`-to-temp-then-publish route for Save as PDF if
interception cannot be proven; drop the autosave suspension unless a test
first demonstrates a timer actually firing inside the document-modal panel.

**11. Minor — antigravity (`0117861d`) and muse (`56be42ca`) under-specify destination identity in opposite directions.**
Claim: antigravity protects `sourcePath()`/`importedPath()` by
`std::filesystem::weakly_canonical` comparison only; muse (Finding 5) omits
the check entirely. Rule: issue requirement 7 protects the actual files, not
their spellings. Failure: a symlink or hard link aliasing the open score
passes antigravity's path comparison and is atomically replaced by the PDF
(`::rename` case), destroying the imported original the check exists to
protect; codex's plan is the only one that specifies canonical paths plus
existing-file equivalence. Correction (both plans): compare device/inode
equivalence for existing destinations, not just normalized path strings.

## Conclusion

Ranking for implementation: **codex (`ea7a703b`) first, muse (`56be42ca`)
second, claude (`4d0ad9f0`) third, antigravity (`0117861d`) not implementable
as written.**

Codex's plan is the most complete and the best scoped: it reuses the real
snapshot/layout/font contracts, gives the portable planner typed errors in
points with correct EVPU conversion (`k = min(1, 4W/w, 4H/h)`), owns job
lifetimes independently of the screen generation, protects destinations
including aliases, and proposes the deepest focused tests. It should be
approved only with Finding 9 corrected (confirmation gate instead of blanket
Partial/legacy rejection), Finding 4 adopted (the trailing-page fix its own
page-count promise needs), and Finding 10's panel interception proven or
replaced before any overwrite-safety claim is made.

Muse's plan is sound in structure — notably the only plan besides codex with
an explicit relayout-vs-scaling distinction and a dedicated `print-core`
CTest wired into the CI filter (`.github/workflows/core.yml`) instead of
assuming registration is enough — but it must add Finding 5's protected-path
rule and Finding 6's binding Partial gate before approval. Claude's plan has
the cleanest native PDF publication design (`FCPublishPDF` with verified
temporary replacement, worth adopting wherever a programmatic route is
needed) and correctly refuses a workflow edit, but Findings 7 and 8 must be
resolved: as written it cannot predictably handle a paper-size change and it
blocks the main thread. Antigravity's plan contains one genuinely valuable
contribution — the `SystemLayout.cpp:158` trailing-page diagnosis, which the
other three plans (this reviewer's own included) missed and which Finding 4
carries into the approved work — but its invented API surface, dual PDF
paths, broken verification commands and false Stage 5B status claims
(Findings 1–3) make it unusable as an implementation contract; salvage the
trailing-page fix and its PDF content-stream inspection ideas into the
codex-based plan rather than revising it wholesale.

All four plans stay inside the issue's scope boundary (no Windows printing,
no batch parts, no export dialogs, no `.fluidic` schema change) and all four
correctly insist on one shared painter and no viewport screenshots; the
differences are in contract fidelity to the existing code, which is what the
findings above measure. Whichever plan is selected, the approved file map
must include `app/layout/SystemLayout.cpp` (or an equivalent planner rule)
for Finding 4 — for codex and muse that is a plan amendment, since neither
lists that file today.
