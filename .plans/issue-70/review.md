# Issue 70 plan review (claude)

Reviewed pins, read from the coordinator's bound input copies:

- muse `56be42ca43f09cfedc102e000be8d6684dccd399`
- claude `4d0ad9f00637b33c4d57a4f75406cb9a45cf0ff6` (my own; I review it too)
- codex `ea7a703bd1a9572c4b2d3af0f0d28404b54f8f3e`
- antigravity `0117861d9c8f7f5ed0ed9a0f60a6c7389af25f60`

I checked each claim against the baseline `0d60c9136cfe3c29e9e636a345be65e5b06cbf66`
working tree: `app/layout/*`, `app/document/import/ScoreView.cpp`,
`app/macos/*`, `app/localization/*`, `scripts/source_tree.py`,
`THIRD-PARTY-NOTICES.md` and `docs/LAYOUT.md`. I ran no product tests, because
this is a plan review.

## Findings

### F1 — all four plans: trailing system-less pages from imported page records

- **Plan claim.** These plans say there will be no blank trailing pages, but
  only for synthetic or New scores:
  - claude, Tests §5;
  - muse, Reuse "the planner never invents blank trailing pages because it only
    emits pages present in `DisplayList::pages`";
  - codex, Reuse "Preserve intentionally imported blank pages; the adapter
    neither synthesizes a trailing page nor drops an existing page".
- **Rule.** Issue requirement 3 says multi-page scores must paginate without
  accidental blank trailing pages. A page that has no systems and is not
  marked `blank` is accidental.
- **Failure.** `SystemLayout.cpp:158` runs `if(!view.pages.empty())
  ensurePage(view.pages.size()-1);` after the last system. `ScoreView.cpp:129-137`
  projects every `others::Page` record for the part. Two cases add extra
  pages:
  - The imported system ranges fail the partition check, so the layout reflows
    with the "system ranges" diagnostic and needs fewer pages.
  - The part has more page records than systems reach.

  In both cases the `DisplayList` gets trailing pages with `blank == false`
  and no music. The muse, claude and codex plans print every display-list page,
  so those PDFs end in empty sheets. Their portable tests use New, atlas or
  synthetic page breaks, which never hit line 158, so the defect passes.
- **Correction.** List `app/layout/SystemLayout.cpp` and keep trailing
  `view.pages` entries only when they are explicitly `blank`. Add one
  `layout-core` case: a copy of the `atlas` view with an extra non-blank
  `pages` entry gives 2 pages, and with `blank=true` it gives 3. Antigravity
  makes this change, but under a function name (`SystemLayout::paginate`) that
  does not exist; the code is in `arrangeSystems`.

### F2 — codex, "Shared painter and fidelity policy": the preflight whitelist blocks legacy and ordinary imported scores

- **Plan claim.** The preflight rejects `LayoutOmitted`, `LayoutLegacyCoverage`,
  any diagnostic-marker primitive and any `Partial` outside a three-code
  whitelist.
- **Rule.** Requirement 6 rejects output only "where the declared support
  policy cannot produce meaningful music". Requirement 4 says to print the
  active score or part. Partial output that is clearly identified is allowed.
- **Failure.**
  - `docs/LAYOUT.md` says "Legacy imports always report their import-coverage
    limit". `layout-core` shows `legacy-mus/F100-note.mus` drawing a real F♯4
    notehead. Under this plan every legacy `.mus` document can never be
    printed.
  - Any imported score with one active dynamic, lyric, slur or articulation gets
    `LayoutOmitted` (LAYOUT.md "active unsupported annotations produce partial
    diagnostics") and is also refused.
  - So are `beamovers.musx` and `multimeas_beam.musx`. The existing test
    requires them to "retain safe music and report omitted regions".
  - The Print command is unusable for most real imported scores, even though
    the screen view shows their supported music.
- **Correction.** Reject `Failed`/`Cancelled`, zero pages and invalid
  geometry. For `Partial`, require explicit acknowledgment that lists the
  diagnostics, and keep 5A's visible markers so the paper does not look
  complete.

### F3 — codex, "PDF destinations, cancellation and errors": the redirection mechanism is not settled

- **Plan claim.** Private panel adapters will "validate the final native
  destination before forwarding panel acceptance" for both the print panel's
  save URL and "the subsequent `NSPDFPanel` completion". After confirmation
  they redirect AppKit's PDF destination to a staged sibling file. The plan
  forbids subclassing `NSPrintOperation` and using private controls.
- **Rule.** The issue requires the plan to settle API ownership, lifetimes and
  error handling. The cancellation and overwrite guarantees in requirement 7
  must rest on a mechanism that exists.
- **Failure.** In the standard flow (`runOperationModalForWindow:` with the
  panel shown), the print panel's PDF ▸ Save as PDF hands the chosen URL to the
  running operation. No public delegate callback runs between panel acceptance
  and the write. Running `NSPrintPanel` separately and then a panel-less
  operation gives a hook, but loses the operation-backed live preview that
  requirement 2 needs. `NSPDFPanel` is a separate API the print panel does not
  use. Followed as written, the implementer either:
  - drops the preview;
  - relies on undocumented ordering; or
  - ships the receipt and staging logic for a path it never controls.

  In that last case, the tests for "replacement only with the receipt" exercise
  only the programmatic evidence path.
- **Correction.** Make the guarantee concrete with an app-owned File ▸ Save as
  PDF… command: `NSSavePanel`, then `NSPrintSaveJob` into a replacement
  directory, then `CGPDFDocument` verification, then publication. Document the
  print panel's own PDF menu as the operating system's native route.

### F4 — claude (my plan), Reuse "Portable API" rule for `ActualSize`: page-box check is too strict

- **Plan claim.** "`ActualSize` … fails with `PrintPageTooLarge` if the scaled
  page exceeds `imageable`."
- **Rule.** Requirement 3 asks for predictable resolution against printer
  imageable bounds without accidental clipping. Only clipped *ink* is
  harmful. Blank paper margins may fall outside the hardware printable area.
- **Failure.** A default Letter score (2448×3168 EVPU, 144-EVPU margins) on a
  Letter printer whose imageable rectangle is inset by 18 pt always fails at
  Actual Size, even though all ink lies 36 pt inside each edge. Actual Size
  becomes unusable on most physical printers. Tests §1 uses a full-sheet
  imageable rectangle, so it cannot see this.
- **Correction.** Compare the placed `paperInk` union with `imageable`, as codex
  does, and add an 18-pt-inset Letter case that must succeed at Actual Size.

### F5 — muse, Reuse "Settled semantics / Units": `ScorePage` default can clip at the bottom

- **Plan claim.** "`ScorePage` mode sets the `NSPrintInfo` paper to the score
  page itself … This is the default." In this mode `planPrint` does not check
  against `paper.imageable`.
- **Rule.** Requirement 3: resolve imported page dimensions against printer
  paper and imageable bounds predictably, without accidental clipping.
- **Failure.** Take an imported A4 score (595.28×841.89 pt) sent to a US Letter
  printer. The printer is handed a custom A4 sheet. The driver either refuses
  it or prints on the loaded Letter (792 pt tall), cutting about 50 pt off the
  bottom: the last system or page-number text. Nothing in the plan detects
  this, and no test models an imageable rectangle smaller than the score page
  in the default mode.
- **Correction.** Check placed ink against the selected paper's imageable area
  in every mode, and either fit or reject.

### F6 — muse, file lists and Localization: explicit scaling and relayout cannot be reached

- **Plan claim.** `PrintScaleMode {ScorePage, FitToPaper, ExplicitPercent}` and
  `relayout` exist, and "relayout is opt-in and labelled separately from
  scaling in the panel flow" (Risks).
- **Rule.** Requirements 2 and 3 call for an explicit scaling policy, relayout
  distinguished from scaling, and localized application-owned labels. A plan
  must list every path it changes.
- **Failure.** The plan has no print-panel accessory or other control. The new
  `TextId`s (`MenuPrint`, `PrintFailed`, `PrintNoPages`,
  `PrintIncompleteSupport`, `PrintTitleScore`, `PrintTitlePart`) contain no
  label for any mode. Users can only ever get `ScorePage`. FitToPaper,
  ExplicitPercent and relayout are reachable only from tests. The implementer
  must either leave requirement 3 unmet in the app, or add UI and strings the
  plan did not list. `savePDF:` is declared, but no menu item is added, so it
  is not discoverable.

### F7 — muse, Reuse "New native adapter / PDF path": overwrite safety is claimed but not guaranteed

- **Plan claim.** "Output goes through AppKit's job destination … a
  failed/cancelled job leaves any pre-existing file and the score untouched."
- **Rule.** Requirement 7: rejected or cancelled output must preserve existing
  files.
- **Failure.** After the panel confirms replacement, `NSPrintSaveJob` with
  `jobSavingURL` writes directly to that URL. A job that fails after the
  printing system opens the destination leaves it truncated or replaced. Test
  8 checks only the *unconfirmed* overwrite refusal, so this path ships
  unverified.
- **Correction.** Stage the output in a replacement directory, verify it with
  `CGPDFDocument`, then use `replaceItemAtURL`.

### F8 — muse, Reuse "Ranges": print errors show an editing message

- **Plan claim.** Range and scale errors are returned as
  `editError(EditErrorCode::Invalid, …)`.
- **Rule.** LOCALIZATION.md: every user-visible message must be the right
  catalog text for its situation.
- **Failure.** `editError(Invalid)` carries `TextId::EditInvalid`, which reads
  "The edit has an invalid value or musical position." A Print with pages 5–6
  of 2 would tell the user their *edit* is invalid.
- **Correction.** Use a print-specific `TextId`, as codex and claude do.

### F9 — muse, Reuse "Controller integration": a print rebuild can cancel, or be cancelled by, screen layout

- **Plan claim.** When the key is stale, print "requests one fresh
  `PageLayout::build` on the same queue". It reuses the `_generation` and
  `canPublish` discipline.
- **Rule.** A job must capture one consistent revision and finish or fail
  explicitly (requirement 5).
- **Failure.** `requestLayout` cancels through `cancel->load()!=generation` on
  the shared `_generation`, and the plan does not say whether print uses that
  counter.
  - If print bumps `_generation`, the window's own screen layout in flight is
    cancelled.
  - If print reads it, any `refreshDocument` caused by an edit or part change
    while the print is pending silently drops the print request.
- **Correction.** Give the print job its own cancellation state, as codex
  states.

### F10 — antigravity, Reuse and Architectural Design: the plan names APIs and assets that do not exist

- **Plan claim.** The plan reuses:
  - `StringId` and `localization::string`;
  - `DocumentSnapshot::scoreView(std::optional<PartId>)`;
  - `MusicDocument::isOpen()`;
  - `MarginBox`, `LayoutPage`, `MusicGlyphRun`, `CoverageSummary` and
    `PageSettings::landscape`;
  - `PageLayout::build(...overridePageSettings)` and `SystemLayout::paginate`;
  - `UndoManager`;
  - "the bundled `Bravura.otf`".
- **Rule.** The plan must name and reuse the existing contracts (AGENTS.md
  Reuse and Scope), and every change to the shared layout API must appear in
  the file map.
- **Failure.**
  - None of these names exists at baseline. The real names are `TextId`,
    `localization::text`/`format`, `scoreView(std::uint16_t)`, `Page` and
    `arrangeSystems`.
  - `RelayoutToPaper` depends on a new page-settings override parameter to
    `PageLayout::build`, a public 5A API change the plan never designs.
  - "Bundled Bravura.otf" contradicts `THIRD-PARTY-NOTICES.md` ("No Bravura …
    font bytes are copied into the repository or application bundle").
    Following it would change what the app redistributes.
- **Correction.** Rewrite the plan against the actual headers.

### F11 — antigravity, Tests "Commands to Run": the commands are not real

- **Plan claim.** It runs `cmake --build build --target layout-core mac-editing
  finalerev-macos`, `ctest --test-dir build …` and
  `python3 scripts/source_tree.py --check`.
- **Rule.** AGENTS.md says plans name real commands.
- **Failure.**
  - `layout-core` and `mac-editing` are CTest names, not build targets, and
    there is no `finalerev-macos` target, so the build stops with an unknown
    target.
  - The presets build into `build/debug`, not `build`.
  - `source_tree.py` defines only `--write` and `--structure-only`, so
    `--check` exits with an argparse error.
- **Correction.** Use the documented preset, ctest and `source_tree.py`
  commands.

### F12 — antigravity, Architectural Design §4/§6: diagnostic markers are removed from print

- **Plan claim.** Print and PDF render with `includeDiagnostics = false`, and
  "never render `!` markers onto printed or PDF pages", while `Partial` output
  is still printed.
- **Rule.** Requirement 6: do not silently claim complete fidelity.
  LAYOUT.md: withheld unsafe regions are shown with a bounded marker.
- **Failure.** For a `Partial` score with a withheld pitch region (which the
  plan's `LayoutMissingGlyph` rejection does not cover), the PDF shows clean
  empty space where music was withheld. Anyone reading the PDF never sees the
  app's diagnostics, so the page looks complete.
- **Correction.** Keep the markers, and gate Partial output on
  acknowledgment.

### F13 — codex, "Native workflow": suspending autosave widens the data-loss window

- **Plan claim.** "Suspend the initiating window's pending autosave timer while
  its print/settings session is active and make
  `scheduleAutoSave`/`flushAutoSave` respect that state."
- **Rule.** Make the smallest change (AGENTS.md). Requirement 7 forbids output
  from changing the saved marker; it does not ask to stop recovery writes.
- **Failure.** Suppose an edit is made less than 2 s before ⌘P. Printing,
  preview and driver code run in-process, and the session can stay open
  indefinitely. If that session crashes or hangs the app, the edit is lost.
  At baseline the 2-s autosave/recovery timer would have saved it. A timer
  firing during the panel already saves exactly the music the user sees, and
  the job does not depend on the save marker.
- **Correction.** Leave autosave untouched.

### F14 — antigravity, Tests and portable API: scope goes beyond the minimum

- **Plan claim.** The plan includes four scaling policies (including an
  upscaling `ScaleToPrintableArea`), three orientation modes, and inch
  conversion helpers. Its tests cover Letter, A4, Tabloid and custom sizes, and
  scan PDF content streams for `BT`/`Tj`/`m`/`l`/`c`/`Do` operators.
- **Rule.** Avoid speculative flexibility, and propose the fewest focused
  tests (AGENTS.md).
- **Failure.** Each extra policy and operator scan is code and test surface
  with no requirement behind it. Scanner assertions about Core Graphics
  operator choice break on macOS updates without any change in our output
  (for example, glyphs emitted as paths instead of `Tj`).
- **Correction.** Keep two policies plus range, margin and orientation cases.
  Verify PDFs by page count, MediaBox and independent viewing.

### Scope, reuse and file justification by plan

- **claude.**
  - It uses only the catalogued `ScorePrinting.{h,mm}` and one evidence index.
  - The portable API is added to the existing `PageLayout.{h,cpp}`, and the
    tests join `layout-core` with no CI change.
  - Defects: F1 and F4.
- **muse.**
  - Its new `PrintLayout.{h,cpp}`, `ScoreDrawing.{h,mm}` and `docs/PRINTING.md`
    are justified.
  - Its new `print-core` group plus CI edit is acceptable but not necessary,
    because `layout-core` already runs in CI.
  - It does not update README, ROADMAP, APP-STARTUP or THIRD-PARTY-NOTICES,
    which still describe printing as future work or say no font data is
    distributed. The issue says to update the affected documentation.
  - Defects: F1 and F5–F9.
- **codex.**
  - It reuses the code thoroughly. Its new files are justified, with two new
    docs where one section would do.
  - Defects: F1–F3 and F13.
- **antigravity.**
  - It is the only plan to address the trailing-page defect.
  - Defects: F10–F12 and F14.

## Conclusion

No plan can be implemented as written without at least one correction.

- **claude.** Closest to implementable. It needs F1, adding
  `SystemLayout.cpp` and the trailing-page test, and F4, an ink-based Actual
  Size check.
- **codex.** The most complete safety analysis. It needs F2, a support gate
  that still prints identified partial music; F3, a concrete app-owned PDF
  publication route; F13, dropping the autosave suspension; and F1.
- **muse.** Needs F5–F9, mainly reachable scaling/relayout UI and ink-vs-
  imageable checks, plus F1.
- **antigravity.** Needs a rewrite against the real APIs and commands (F10,
  F11), and F12 and F14. Its trailing-page fix should be kept.

I recommend proceeding from the claude plan, corrected for F1 and F4, and
borrowing codex's ink-based Actual Size rule and its separate print
cancellation state.
