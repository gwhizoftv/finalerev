# Issue 70 implementation comparison — Stage 5C native score printing and PDF output

## Comparison

Implementations compared at their bound pins: muse
`64055a4b0318368ffe9941fb98675ba9bbc8422f`, claude
`48f846efca69175c32aca758083b7005f58583d1`, antigravity
`05f9f08e0bc47614b294bf66040fab59bea3bcd0`, codex
`9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`. Each worktree was read directly;
line numbers below refer to the named worktree's files.

All four stay within the approved file map (their changed-path lists are
identical and match the amended scope, including
`app/layout/SystemLayout.cpp`), reuse the same production contracts
(`DocumentSnapshot::scoreView` → `PageLayout::build` → immutable
`DisplayList`, retained `CoreTextFontMetrics` faces, one shared
`ScoreDrawing` painter extracted from `MusView`), add no dependency, persist
nothing in the version-1 `.fluidic` schema, and keep tests inside the
existing `finalerev-document-tests`/`finalerev-mac-editing-tests`
executables. All four implement the trailing-page correction in
`arrangeSystems` (muse `SystemLayout.cpp:158-166`, claude `:157-159`,
antigravity and codex equivalent loops), differing only in whether a blank
record separated by an unused non-blank record is materialized (muse and
claude require contiguity; antigravity and codex call `ensurePage` on the
later blank index, which also creates the intermediate page — an acceptable
documented tradeoff codex comments explicitly). The findings below are the
material differences.

**Finding 1 — muse: the interactive print plan is frozen before the panel, so panel paper/orientation changes do not control output.**
`app/macos/ScorePrinting.mm:108-112` (muse) builds the plan once from the
captured `PrintSettings` and hands a fixed-plan view to the operation; the
accessory's replan at `ScorePrinting.mm:68-76` also recomputes from
`_job.settings`, never from the operation's current `NSPrintInfo`. The rule
(issue requirements 2–3) is that the native panel's current paper,
orientation and scaling choices control both preview and output, with music
frozen but placement recomputed. Concretely: capture a Letter plan, choose
A4 in the panel, and the view still paginates and draws Letter placements
under a Clip pagination mode, so sheets are misplaced or clipped while the
preview claims otherwise. Claude (`ScorePrinting.mm:209-215,358`) and codex
(`ScorePrinting.mm:134-146`) both derive the sheet from the current
`NSPrintInfo` at draw time and replan there; antigravity's accessory does
the same via `currentSettingsForPrintInfo:`. Smallest illustrative test: in
the native suite, set the operation's `NSPrintInfo` paper to A4 after job
creation, draw page 1, and require every placed ink rect to lie inside the
A4 usable area. Fix sketch: store list/fonts/settings in the print view and
compute `planPrint(*list, FCPrintSheet(currentInfo))` in
`knowsPageRange:`/`rectForPage:`/`drawRect:`, as the peer implementations
do.

**Finding 2 — muse: allowed print warnings are computed and then silently dropped.**
`app/layout/PrintLayout.cpp:50` (muse) collects allowed diagnostics
(font substitution, text substitution, reflow) into `PrintPlan::warnings`,
but neither job preparation in `app/macos/MusicWindowController.mm:321-360`
nor `ScorePrinting`'s `printOperation` ever surfaces them. The rule (issue
requirement 6, and the selected plan's fidelity policy) is that documented
normalization may proceed only after the user is told, so output never
silently claims complete fidelity. Concretely: a score whose text face was
substituted prints with no indication anywhere in the print flow (the
diagnostics window is a separate manual action). Claude gates on
`acknowledgeNotices:` (`MusicWindowController.mm:365-376`, Continue/Cancel
alert listing every notice) and codex does the same inline
(`ScorePrinting.mm:269-273`); antigravity carries warnings on the prepared
job for its controller to present. Smallest test: build a list with a
`LayoutTextFontSubstitution` diagnostic under controlled metrics, invoke the
controller's job preparation, and require a presented acknowledgement (or a
recorded warning in the programmatic result) before any PDF is written.

**Finding 3 — muse: the portable planner accepts output with no musical glyphs and non-contiguous page slices.**
`app/layout/PrintLayout.cpp:25-110` (muse) validates outcome, diagnostics,
markers, zero glyphs and per-page slice bounds, but never requires a
`MusicGlyph` to exist and never checks that page slices are contiguous
(`page.first` equals the running primitive count). The rule (issue
requirement 6) is to reject output where the support policy cannot produce
meaningful music. Concretely: a display list containing only staff lines and
page text — or one whose slices silently skip primitives — plans
successfully and yields a confident, empty-of-music PDF. Codex's planner
rejects both (`PrintLayout.cpp`: `page.first != next` is unsupported, and
`!music` at the end is unsupported, alongside per-drawing validity and
clip-contains-ink checks); claude and antigravity check slice/primitive
consistency in `checkPages`/`preflightDisplayList`. Smallest test: in
`layoutTests`, hand-build a `DisplayList` from the New-score list with all
`MusicGlyph` primitives removed and require `planPrint` to fail; repeat with
`pages[0].count` reduced by one.

**Finding 4 — antigravity: a production fault-injection hook and the largest adapter surface for the same behaviour.**
`app/macos/ScorePrinting.h` (antigravity) exports `PdfWriteHook` — a
callback receiving the live `std::ofstream*` mid-write — and
`writePrintJobToPDF(..., const PdfWriteHook&)` as public API, inside a
1,183-line `ScorePrinting.mm` and a 605-line controller (peers: 184–442
lines and 443–499 lines respectively for the same feature set). The rule
(implementation discipline) is to justify every new abstraction and avoid
speculative flexibility: production headers carry the supported contract,
and tests use external seams (temp directories, unwritable paths). The
concrete failure is not hypothetical misuse but maintenance: any future
caller can interpose on the staged file between verification steps, so the
checked-publication guarantee now depends on auditing every hook user, and
the extra modes duplicate what `NSPrintOperation` staging already proves in
the other three implementations. Its test files are correspondingly the
broadest (93 print references in `MusicDocumentTests.cpp`, 99 in
`MacEditingTests.mm`, versus muse's 27/24) without covering a requirement
the smaller suites miss. Smallest fix: delete the hook parameter, keep the
create-only/protected-path cases that use plain filesystem setup, and let
the native suite assert cleanup from directory listings, as muse's and
codex's suites do.

**Finding 5 — claude and codex: panel-initiated PDF publication depends on intercepting the save disposition inside the print view/session.**
Claude stages panel PDFs from inside the print view
(`ScorePrinting.mm:220`, `if ([info.jobDisposition isEqualToString:NSPrintSaveJob]) [self stage:info];`)
and codex does the equivalent in its session (`ScorePrinting.mm:258,298-299`).
The rule (issue requirement 7) is that staged, verified, protected
publication must hold for every PDF route, not only the programmatic one.
This is not a demonstrated defect — both implementations verify with
`CGPDFDocument` before publishing and their native suites pass the
described cases — but it is the least inspectable mechanism of the four: if
a macOS release changes when `jobDisposition`/`NSPrintJobSavingURL` becomes
visible to the view, the interposition silently becomes a direct write
while the UI still advertises staged safety. Muse and antigravity avoid
the question differently (muse leaves the panel's own PDF action entirely
to AppKit and stages only its programmatic route, which is honest but
means panel PDFs get no protected-path check; antigravity stages its
explicit PDF path). Smallest test: an attended or UI-driven panel Save as
PDF on each supported macOS version asserting the destination is created
only after verification and that a protected score path is refused from the
panel route specifically; until that exists, the panel-route guarantee
should be recorded as not-run in evidence, as muse's evidence file does for
its own unattended checks.

On the remaining axes the implementations are close. Portable planners are
equivalent in units and policies (all: 4 EVPU = 1 pt, fit never enlarges,
actual size rejects out-of-usable ink rather than clipping, ranges rejected
not clamped), with codex's the strictest (Finding 3) and antigravity's the
most explicit about limits and Bravura identity. Native publication is
create-only with protected-path checks in all four programmatic paths;
claude additionally stages the interactive panel route (Finding 5). Job
lifetimes are sound throughout: every controller captures an immutable
projection, prepares on the layout queue with independent cancellation
(muse `_printGeneration`, claude/codex cancelled flags, antigravity's
`cancelled` atomic), and defers autosave while printing. Evidence quality
differs most in verbosity, not honesty: claude and antigravity record
per-file SHA-256 manifests and tool versions (665/662-line
`evidence.json`), codex a mid-size record (315 lines), muse the thinnest
(44 lines) — muse's file is accurate about what was and was not run
(including the owner-reported macOS permission popup during attended use)
but gives reviewers the least provenance to reproduce its PDF claims.

Verdict: **codex (`9b6e27416b6c568d8e9b312ed6c2d7a72dc00ec6`) and claude
(`48f846efca69175c32aca758083b7005f58583d1`) are the strongest
implementations** — codex for planner strictness and its warning gate,
claude for sheet-from-print-info replanning and the acknowledgement gate —
with no blocking findings against either beyond the shared Finding 5
evidence gap. **Muse (`64055a4b0318368ffe9941fb98675ba9bbc8422f`) is
correct on the core pipeline and publication safety but needs Findings 1–3
fixed** before its interactive path can be claimed equivalent. **Antigravity
(`05f9f08e0bc47614b294bf66040fab59bea3bcd0`) is functionally thorough but
the least minimal** (Finding 4); its extra surface should be trimmed rather
than adopted. Recommended base: codex, with claude's evidence-manifest
practice; whichever is chosen, Finding 1's A4-after-capture case and
Finding 3's glyph-less list case belong in the shared regression suite.
