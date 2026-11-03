# Issue 70: native score printing and PDF output

Protocol version: 1. Planning action: `54d046fa-a090-4877-afe4-7ee7ed7ddb5c`.
Issue baseline: `0d60c9136cfe3c29e9e636a345be65e5b06cbf66`.
Authority: the coordinator's `github-issue.json` for issue 70 and the repository's
Stage 5A layout, Stage 4 editing, localization and source-tree contracts.
This submission publishes only this plan; product changes follow plan approval.

Implement document-specific Print with native preview and Save as PDF. Capture
the active score/part's current immutable projection, paginate through
`PageLayout`, and use one Core Graphics painter for both screen and output.
Preserve imported score pagination; paper, output margins and fit settings change
the placement of those pages on physical sheets, not the music's layout.

## Exact File List to be changed or deleted

No files will be deleted. The implementation may change only these existing files:

| Exact path | Change |
| --- | --- |
| `app/layout/CMakeLists.txt` | Compile the portable print geometry/preflight implementation into `finalerev-layout`; retain `layout-core` as its test group. |
| `app/macos/CMakeLists.txt` | Compile the shared painter and printing adapter into `finalerev-macos-ui`; keep native acceptance behind the existing AppKit test option. |
| `app/macos/MusView.mm` | Replace its inline primitive visitor with the shared page painter; keep screen background, gutters, culling and view transforms in MusView. |
| `app/macos/MusicWindowController.h` | Declare document-specific Print and Page Setup actions and the narrow production print-job preparation interface used by native acceptance. |
| `app/macos/MusicWindowController.mm` | Capture active part/current projection, coordinate asynchronous job preparation, own ephemeral settings, route panels, defer this window's autosave while a job is active, and release jobs safely. |
| `app/macos/ApplicationMenus.mm` | Add localized File > Page Setup and File > Print (Cmd-P) with document-specific routing. |
| `app/localization/Localization.h` | Add typed print settings, status, accessibility, warnings and failure message IDs. |
| `app/localization/resources/root.txt` | English entries for every new ID. |
| `app/localization/resources/es.txt` | Spanish entries with matching ICU arguments. |
| `app/localization/resources/it.txt` | Italian entries with matching ICU arguments. |
| `tests/MusicDocumentTests.cpp` | Extend `layoutTests`, its controlled metrics and existing production fixtures with portable printing cases. |
| `tests/MacEditingTests.mm` | Extend the existing native executable with print/PDF, responder, lifecycle and publication regressions and an explicit print-evidence mode. |
| `README.md` | Link the printing workflow and correct the affected feature description. |
| `docs/LAYOUT.md` | Document the shared painter and print consumer; retain the Stage 5A support boundary and existing evidence limitations. |
| `docs/APP-STARTUP.md` | Document menu/lifecycle ownership and native acceptance commands; correct its stale CI-filter description to the actual existing filter. |
| `docs/ROADMAP.md` | Update the Stage 5C row and distinguish score PDF from Stage 3 format exports, without claiming unperformed acceptance. |
| `THIRD-PARTY-NOTICES.md` | Document output-font provenance and observed embedding/outlining behavior without adding font software to the repository or bundle. |
| `docs/source-tree/design.json` | Mark macOS ScorePrinting implemented, register the new print geometry/painter files and current mappings, and update target responsibilities. |
| `docs/SOURCE-TREE.md` | Update the affected authored printing/ownership prose and regenerate the generated section. |
| `docs/source-tree/CROSSWALK.md` | Regenerate through the existing source-tree workflow. |
| `docs/source-tree/finale-crosswalk.tsv` | Regenerate through the same workflow; retain unchanged bytes if its records do not change. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerate through the same workflow; retain unchanged bytes if its records do not change. |

The four generated outputs are listed because `source_tree.py --write` writes
all four. No independent inventory cleanup or dependency-pin change is proposed.
The existing CI workflow already selects `layout-core`, so no new CTest group or
workflow edit is necessary. Changes outside this map require a plan amendment.

## Exact file list to be created

| Exact path | Purpose and justification |
| --- | --- |
| `app/layout/PrintLayout.h` | Small portable value/API contract for paper geometry, page ranges, placement and output eligibility. Physical output policy needs headless Apple Clang/MSVC tests and must not reside in AppKit. |
| `app/layout/PrintLayout.cpp` | Implements that contract over an existing immutable `DisplayList`; it does not project or engrave music. |
| `app/macos/ScoreDrawing.h` | Declares one page painter taking a CGContext, display list, page index and retained CoreTextFontMetrics. Both consumers need the same callable drawing boundary. |
| `app/macos/ScoreDrawing.mm` | Extracts the existing MusView glyph/text/line/polygon/curve visitor and glyph coordinate conversion. This eliminates duplicated drawing code. |
| `app/macos/ScorePrinting.h` | The already-planned native adapter's job preparation/operation boundary and owned job result types. |
| `app/macos/ScorePrinting.mm` | Native paginated print view, settings accessory, guarded PDF destination panels and checked PDF publication, private to this adapter. |
| `docs/PRINTING.md` | User workflow plus explicit support, settings, geometry, lifetime, file safety and reproducible acceptance contracts. A separate document keeps printing policy out of the engraving reference. |
| `docs/printing/evidence.json` | Machine-readable source/fixture/font pins, commands, PDF checks, attended results and unperformed acceptance. Actual scores, PDFs, screenshots and logs stay outside Git. |

No new dependency, test executable, fixture file, persistence format or general
rendering/export framework is needed.

## Reuse and Scope

### Existing production boundaries

Reuse `MusicDocument::snapshot`, `DocumentSnapshot::scoreView(part)`,
`ScoreView::parts`, effective staff/system/page settings and written pitches.
Reuse `PageLayout::build`, `LayoutOptions`, `LayoutKey`, `DisplayList::pages`
and primitive slices, `Outcome`, `LayoutDiagnostic`, `SourceKind`, `Rect`,
`FontId`, `GlyphMapping` and `CoreTextFontMetrics::copyFont`. The job's captured
projection is a disposable query value; `MusicDocument` remains authoritative.
Neither retained original bytes nor Stage 3 Shape Designer SVG is an output source.

Reuse `MusicWindowController`'s owner-thread extraction, serial `_layoutQueue`,
weak completion pattern, `FCText`, `FCStringWithUTF8`, selected `_part` and
responder/menu validation. A print job gets its own cancellation state; it must
not share the screen generation whose purpose is to cancel obsolete view layouts.
Reuse `NoteEntry`, `UndoHistory`, `saving::saveDocument` and native reopening in
tests, never as side effects of printing.

Reuse `TestMetrics`, `Scratch`, `take`, `require`, `container`, `glyphs`,
`goodLayout`, `layoutTests`' New/atlas/part/transposition fixtures, the existing
`layoutEvidence`/`nativeLayoutEvidence` reporting patterns, `pumpEvents` and
`waitLayout`. Extend these tests in place rather than constructing another score
model or committing score contents. The existing catalog test iterates all
`TextId` values and validates all three resource bundles.

### Portable output contract

`PrintLayout` takes a const display list and plain values: oriented paper width
and height, imageable rectangle, four user output margins, scale policy and an
optional inclusive page range. Paper values and placements use typographic
points; source geometry remains physical EVPU. Name units in fields/API comments.
Return an owned plan of source-page indices, sheet bounds, clipping rectangle,
uniform points-per-EVPU scale and translation, plus typed warnings or an error.
Use a small print-specific error enum/result carrying `TextId` and detail; do not
add printing errors to musical edit transactions. No AppKit types cross this API.

Validate finite positive dimensions, nonnegative finite margins, nonempty usable
area, bounded page counts, valid primitive/page slices and all arithmetic before
use. Convert native lower-left imageable coordinates to top-left once in the
adapter: `top = paperHeight - (imageableY + imageableHeight)`. Intersect hardware
bounds with the physical sheet and the user-margin rectangle; borderless bounds
outside the sheet do not enlarge the physical page. `NSPrintInfo.paperSize`
already accounts for orientation: do not swap its dimensions a second time.

Two explicit policies suffice:

* **Fit score page to printable area** (default): for each logical page of
  `w x h` EVPU and usable sheet area `W x H` points, use
  `k = min(1, 4*W/w, 4*H/h)`, then `pointsPerEvpu = k/4`. Center the full page
  in the usable rectangle. Never stretch, enlarge by default, or apply the
  imported page/system scale twice. Show the resulting percentage in the summary.
* **Actual size**: use `1/4` point per EVPU and center the logical page on the
  physical sheet. Require all printable ink to fit the usable rectangle; reject
  clipping with a localized message suggesting Fit or different paper/margins.
  Blank source margins need not fit inside the printer's imageable rectangle.

Both policies preserve the exact source-page list and musical positions. Paper
changes are sheet placement/scaling, not relayout; label this in the accessory
and documentation. Imported score/part margins remain part of source geometry;
the accessory's margins constrain physical output. Use the first logical page
as the initial paper-size preference, then use the printer's validated paper
settings and show the actual choice. Mixed imported page sizes each fit the
selected sheet size predictably. Preserve intentionally imported blank pages;
the adapter neither synthesizes a trailing page nor drops an existing page.

Ranges are one-based and inclusive at the API/UI boundary. Validate
`1 <= first <= last <= pageCount`; missing range means all pages. Invalid,
reversed and out-of-bounds ranges reject rather than becoming a successful blank
job. Selection highlights are unrelated to page-range selection. Do not renumber
printed page-number text after choosing a range. The native view reports the
full logical range and lets AppKit request selected source pages; avoid applying
the selected range a second time in `rectForPage:`. The portable selected-page
mapping is also used to validate expected PDF pages and evidence.

### Shared painter and fidelity policy

Move the visitor and `drawGlyph` from `MusView.mm` without changing the screen
coordinate rules. The painter draws one page in top-left EVPU coordinates,
balances graphics-state saves, honors each primitive's clip and retains the
exact measured font face. Callers supply the sheet/view transform. Optional ink
culling is expressed in source coordinates; printing visits the complete page
slice. MusView retains its view-only background/gutters/zoom/scroll/message code.
The print consumer has no selection, insertion caret, diagnostic-window, gutter
or debug-overlay drawing path and disables AppKit's default header/footer.

Preflight the complete job before presenting output as printable. Reject failed
or cancelled layout, zero pages, missing fonts/glyphs (including glyph zero in
shaped text), diagnostic-marker primitives, invalid geometry, and ink outside
its source page/clip. Reject `LayoutOmitted`, `LayoutLegacyCoverage`, diagnostic
overflow and unknown diagnostic codes. Also reject `Partial` without an entirely
explained allowed diagnostic set. This deliberately does not promise output for
unsupported notation or uncertain legacy import coverage.

Allow only the existing `LayoutFontSubstitution`, `LayoutTextFontSubstitution`
and `LayoutReflow` notices when all glyphs and geometry otherwise pass. Present
their localized descriptions and require acknowledgement before continuing.
This permits documented normalization to Bravura/Helvetica and supported-system
reflow without implying Finale engraving parity. Keep the whitelist explicit;
a new diagnostic is not automatically safe. Native preflight verifies every
retained face can still be copied before starting output.

Music, ordinary shaped text and lines stay in Core Text/Core Graphics drawing
calls. No viewport bitmap or raster fallback is introduced. Raster score assets
remain outside the Stage 5A supported subset and therefore block printing. Record
whether each actual PDF font is embedded/subset, outlined, or relies on a reader
font; do not assert that using Core Text alone proves self-contained output.
Verify readability in an independent renderer. Reuse the existing font/version/
file-hash provenance and identify the rights applicable to each installed face.
Bravura's OFL permits document embedding; that is distinct from bundling font
software, and it does not grant rights to other fonts. See the
[official OFL FAQ](https://openfontlicense.org/ofl-faq/). No font is bundled here.

### Native workflow, ownership and settings

`ScorePrinting` prepares an owned job from `shared_ptr<const ScoreView>`,
job-owned CoreTextFontMetrics and the resulting immutable display list. Capture
token, revision, part ID/name, document title and protected source/native paths
on the document owner thread when Print is invoked. Build layout on the existing
serial queue with independent cancellation and existing work limits. A stale
screen list must never substitute for this captured projection. Preparation
failure returns localized diagnostics and never starts a panel or writes a file.

The job/operation retains projection, display list, fonts and settings until
completion; it does not retain or query mutable music. Later edits, undo/redo or
part changes affect the next job. Show the selected score/part in the native job
title/accessory and explain that changes after opening Print are excluded. The
existing part selector chooses the output part; another all-parts picker is not
needed. Invalid part IDs reject through `scoreView(part)`.

Pending preparation is cancelled when its window closes. Once the operation has
started it owns sufficient data to complete or cancel even if the controller is
closed programmatically. Completion holds a weak owner and must not resurrect
its window, access closed history or publish a screen layout. Normal native
document-modal interaction prevents simultaneous editing in that window; tests
also exercise command-driven changes during a retained job. Prevent nested native
operations on the same thread and duplicate jobs from one window.

Use `NSPrintOperation` with a dedicated NSView, not `MusView.print:`. Implement
`knowsPageRange:`, `rectForPage:` and `locationOfPrintRect:` over real page slices,
using distinct per-page view rectangles without screen gutters. Return zero for
invalid page requests. Own the EVPU-to-points transform and page placement once;
disable automatic fit/pagination, header/footer and independent AppKit scaling.
Normalize stale scaling/pagination preset values before rendering. Test top-left
to Quartz placement in portrait and landscape with non-symmetric margins.
Apple documents the [pagination callbacks](https://developer.apple.com/documentation/appkit/nsview/knowspagerange(_:))
and advises against subclassing
[NSPrintOperation](https://developer.apple.com/documentation/appkit/nsprintoperation/).
Use its standard factory and composition with views/panels.

Present its native print sheet with page range, paper size, orientation and live
preview. A small `NSPrintPanelAccessorizing` controller supplies output margins,
Fit/Actual size, target summary and a localized hint for PDF > Save as PDF.
Use Auto Layout and KVO preview dependencies so changing geometry refreshes the
preview. Revalidate geometry when settings change and before actual drawing;
invalid settings must block output, not produce an empty successful document.
Validate the final accepted print settings before forwarding panel acceptance.
Route Cmd-P with the controller's `printDocument:` action rather than the generic
NSView `print:` selector, so a focused text field cannot intercept score output.
Page Setup uses `NSPageLayout` with the same per-window settings copy.

Settings are ephemeral per open document window. An accepted Page Setup stores
the settings copy; successful output may retain geometry preferences for the
next job. Cancellation/failure discards the job copy. Do not persist page range,
PDF destination, preview disposition or job state in the next job. Never mutate
`NSPrintInfo.sharedPrintInfo`, user defaults or version-1 `.fluidic` contents.

Print and Page Setup do not execute edits, call save/markSaved, or change native
destination/history. Suspend the initiating window's pending autosave timer while
its print/settings session is active and make `scheduleAutoSave`/`flushAutoSave`
respect that state. Remember deferred work and resume normal debounce afterward,
without an immediate save from the print-completion callback. Other windows keep
their existing lifecycle. This prevents a timer firing inside a panel from
making cancellation appear to acknowledge unsaved music.

### PDF destinations, cancellation and errors

The discoverable output route is the native print dialog's Save as PDF action;
do not add another engraving/PDF serializer. AppKit generates the PDF. Use private
panel adapters in `ScorePrinting.mm` to validate the final native destination
before forwarding panel acceptance to the operation: cover both a save URL
returned by the print panel and the subsequent `NSPDFPanel` completion used when
the save URL was initially absent. Do not subclass NSPrintOperation or depend on
private panel controls. Clear stale save URLs/dispositions when creating a job.

Keep a job-owned destination receipt. Compare the requested destination against
captured `sourcePath`, `importedPath` and `nativePath` using canonical paths and
existing-file equivalence, following the policy of `DocumentSave.cpp`'s private
`checkedPath`. Reject aliases/hard links to protected scores and non-file URLs.
An existing ordinary PDF requires the native panel's explicit replacement
confirmation. A programmatic evidence destination is always create-only.

After that confirmation, redirect AppKit's PDF destination to an exclusively
created sibling temporary file, retaining the real destination/overwrite receipt.
This bounds application publication without implementing PDF encoding. On native
success, validate the staged PDF with Core Graphics (readable, expected selected
page count and finite media boxes), check file flush/sync/close errors, recheck
protected paths and publish atomically. Use create-only publication for a new
destination, and replacement only with the receipt from the native panel; a file
that appeared after a create-only choice must survive. Follow the existing POSIX
link/unlink or rename discipline from native save, locally in the macOS adapter;
do not expand `SaveReceipt` or create a generic cross-platform file framework.

Cancel, preparation/drawing failure, invalid PDF, publication error and owner
disposal before the operation starts all discard the temporary file and leave
existing destinations and musical state unchanged. Check cleanup and report any
residual path. Native operation failure is never success; distinguish a known
panel cancellation from errors captured by the adapter, without presenting
cancellation as an error. Keep print/spool and preview operations on AppKit's
native path; only saved-PDF publication uses the receipt. Do not claim paper
delivery from spool success. Catch C++/Objective-C failures at the adapter
boundary and run completion/cleanup exactly once.

### Implementation order

First extract and verify the shared painter. Then implement portable placement,
range and strict preflight with the existing tests. Add native job/view/panels,
destination handling, localized controls and window lifecycle together. Finally
run targeted acceptance, update documentation/evidence and regenerate the source
tree. No persistent format, dependency, playback, Windows UI, batch-parts or
general export work is included. If a shared layout bug prevents the declared
print subset from meeting acceptance, request the exact additional shared files
through the coordinator's amendment process; do not hide a fix in the painter.

## Tests

This planning action runs only artifact/format/evidence validation. The commands
below are the implementation and acceptance plan, not claimed test results.

Extend the existing test files with these focused cases; printing assertions
must exercise the new production output path, not merely rerun existing layout
assertions that already pass on the baseline:

1. **Portable sheet/range table in `tests/MusicDocumentTests.cpp::layoutTests`.**
   Feed New's one-page layout and the existing two-page/multiple-staff atlas to
   PrintLayout. Assert exact page count/source indices, 288 EVPU = 72 points,
   Letter size, landscape dimensions, asymmetric margins/imageable bounds,
   actual-size and fit transforms, mixed source page sizes and no extra pages.
   Check all/first/last/middle ranges and reject reversed/zero/past-end ranges,
   nonfinite/degenerate values and actual-size ink clipping. Distinguish an
   intentional blank source page from an accidental extra output page.
2. **Production content and preflight in that same group.** Reuse the atlas's
   part order/membership and transposition fixture; compare output source
   primitives and transformed note/staff anchors, not just counts. Capture a
   job, edit/undo/redo through NoteEntry/UndoHistory, and prepare fresh jobs;
   old job geometry remains immutable and each new job reflects its revision.
   Reopen a native save and compare geometry excluding session identity.
   Assert music bytes, dirty/needsSave flags, revision, allocator and history
   availability are unchanged by output preparation. Table-test the diagnostic
   whitelist, missing glyph/text glyph zero, omissions, overflow, failed/cancelled
   layouts and out-of-page ink; rejection must yield no printable page plan.
3. **Native rendering/PDF in `tests/MacEditingTests.mm`.** Use the actual adapter
   and retained fonts to output New, one-page, multi-page/multiple-staff and linked
   part jobs into create-only temporary destinations. Verify PDF page counts and
   media boxes with CGPDFDocument, and compare rendered PDF anchors/content to the
   shared painter at a known transform. Changing screen zoom/scroll does not alter
   page geometry. Exercise first/last/range output, landscape, margins and fit.
   Check that highlights/markers/diagnostics/header/footer/gutters are absent.
4. **Native lifecycle/publication in that file.** Route Cmd-P to the correct of
   two windows, including when an editable field is first responder; ensure it
   prints music rather than the field. Exercise captured-job edit/undo/redo,
   deferred autosave, close during preparation and owner release after capture.
   Test cancel at print/PDF panels, create-only collisions, protected original
   and native paths including symlink/hard-link aliases, absent/unwritable output
   parents, failed/invalid staged output and cleanup. Existing-file sentinel
   bytes and all document saved/history/destination state must remain unchanged
   on failure/cancel; success replaces a PDF only with native confirmation.
   Keep panel/overwrite interaction checks attended where AppKit cannot be
   driven deterministically; do not fake them with a success Boolean.

Existing `document-core` tests cover completeness/UTF-8/ICU parity of added
catalog entries. Add only a targeted formatting assertion if a new numeric
percentage/count pattern needs it. Native attended checks inspect Spanish and
Italian labels, target summaries and errors for truncation and accessibility.

Focused development commands using existing targets:

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^(layout-core|document-core)$' --output-on-failure --no-tests=error
# Attended desktop acceptance, using the existing opt-in target:
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
```

Extend that native executable with the explicit, planned command
`--print-evidence INPUT OUTPUT_DIRECTORY PART`; this mode uses the same job
factory/view/publication service with panels suppressed and create-only output,
and records layouts, transforms, diagnostics, source/font hashes and PDFs.
Reuse `--layout-atlas INPUTS OUTPUT_DIRECTORY` to generate controlled fixtures
externally. Do not claim these synthetic fixtures are Finale-readable: the
existing Stage 5A evidence says its atlas was rejected by Finale's opener.
Independent Finale comparisons must use the already authorized, Finale-readable
controlled source and a declared supported subset, with source hashes unchanged.

For every accepted PDF inspect all pages, not only page 1. Record native/independent
page counts and media boxes, ink near each edge, included systems/staves/notes and
font resources; compare against the screen display list after its known sheet
transform. Use installed `pdfinfo -box`, `pdffonts` and
`pdftoppm -png -r 144` on external evidence files, recording actual versions and
results; they are acceptance tools, not new application dependencies. Open the
PDF in an independent viewer such as an installed browser, record its version,
and compare the controlled output with Finale PDF using matched font/settings.
Separate musical correctness and physical placement from existing spacing and
font differences. Check edits/undo/redo/native reopening in output as well as
in the portable geometry. If Stage 5B is available, add attended UI-edit-to-PDF
acceptance; command-driven production edits remain the independent baseline.

Attended native acceptance covers Print preview, page range, paper/orientation,
margins, PDF discovery, cancellation at each panel, explicit overwrite rejection
and confirmation, filesystem errors, multiple document windows and English/
Spanish/Italian. A missing physical printer is explicitly `not-run`, not a paper
printing pass. Evidence must distinguish product pin/source hashes, fixture and
font provenance, exact commands/results, local versus CI versus coordinator
verification, and all unavailable tests. No private score/PDF/screenshots enter Git.

Required full verification commands come from the issue and repository docs:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
sh scripts/check.sh
python3 scripts/source_tree.py --write
python3 scripts/source_tree.py
```

Run source-tree generation after updating the authored design and stage all new
application/test paths before its tracked-file check. Use provisioned pinned
dependencies, never alter their installed sources. Hook-owned mandatory checks
are not manually duplicated immediately before a product commit. In coordinator
verification mode, cite the coordinator's recorded full-suite results at each
product pin; run only additional focused tests needed during development or to
investigate a finding. The evidence-only planning commit needs no product suite.

Portable additions must also pass the documented Windows headless build:

```powershell
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies -DBUILD_TESTING=ON
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error
```

The current `.github/workflows/core.yml` already selects
`document-core|document-export|editing-core|layout-core|native-toolchain` on
macOS/MSVC. Keep that small filter unchanged because the portable additions join
`layout-core`. Native panel/PDF evidence remains targeted acceptance, not CI.
Local Apple Clang results cannot stand in for an actual MSVC run.

## Alternatives Rejected

* Printing the scrolling MusView or a screenshot would capture viewport scale,
  gutters/overlays and potentially stale music. A dedicated page view and shared
  painter give the native print system the immutable full pages.
* Reopening original bytes, using archived Swift code or exporting Shape Designer
  SVG would bypass current edits and the production score layout.
* A second engraving engine or printing-only page reflow would diverge from the
  screen. This slice keeps logical pagination and makes sheet scaling explicit.
* Rejecting every `Partial` result would also reject harmless documented font
  normalization/reflow; accepting every partial result would print omitted music.
  The explicit diagnostic whitelist and geometry/glyph preflight distinguish them.
* Mutating shared/global NSPrintInfo or storing settings in `.fluidic` would leak
  across windows or silently extend the strict schema. Per-window ephemeral copies
  meet this issue without a versioning project.
* Writing directly to a user-selected PDF before checking the job risks damaged
  existing files. Native generation to a protected temporary destination plus
  checked atomic publication preserves cancellation and failure semantics.
* A bespoke PDF encoder, new dependencies, a separate general export service,
  all-parts batching and new test binaries add scope without helping this slice.

## Risks and Mitigations

* AppKit can apply orientation, margin, scaling and pagination transforms itself.
  Normalize those settings and test the physical page/ink placement using
  asymmetric margins and landscape, including preview setting changes. A PDF with
  plausible page count alone is not sufficient evidence.
* Native print/PDF panels have multiple destination paths and asynchronous
  completions. Cover URL-already-present and delayed PDF-panel cases, retain one
  publication receipt, and reject any save operation that has not passed the
  guarded destination boundary. Verify the real native PDF route before claiming
  cancellation/overwrite safety; never depend on a private selector or subclass
  NSPrintOperation to intercept delivery.
* A timer or late callback could save music, use freed fonts or draw another
  revision. Own projection/fonts for the job, use separate cancellation, weak
  owner completion and deferred autosave, and exercise these transitions in the
  existing lifecycle test.
* Stage 5A evidence records unresolved Finale spacing differences, a rejected
  synthetic atlas and unavailable checks. Preserve those limitations and use
  valid independent sources for Finale comparison. Do not present printing as
  resolving engraving parity or silently widen the supported notation subset.
* Native PDF generators may embed, subset, outline or substitute text fonts.
  Inspect actual resources and independent rendering, record all installed faces
  and rights sources, and avoid promising searchable text or font portability
  without evidence. Missing face/glyph and unsupported bitmap cases reject.
* Printer/imageable bounds and mixed imported sizes differ by device. Define
  point/EVPU conversion and fit policy in portable code, show the chosen settings,
  and distinguish native preview/PDF verification from physical-printer testing.
* Broader shared-layout fixes may prove necessary. This plan does not authorize
  unlisted files; request an amendment with concrete failing evidence before
  changing the shared engraving implementation or dependency pins.

## Conclusion

Deliver native Print/preview/Save as PDF for the current supported score or
selected linked part through the existing immutable layout and one retained-font
painter. Keep page placement portable, settings ephemeral, document state
unchanged, and PDF publication checked. Extend existing tests and record genuine
native/independent evidence, leaving unavailable checks explicit. Implement only
the enumerated map after the coordinator approves the plan.
