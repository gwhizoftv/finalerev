# Score printing and PDF output (Stage 5C)

Use **File > Print…** (Command-P) in a score window. The target is the currently
selected score or linked part, named in the print accessory and job title. The
native dialog supplies preview, paper, orientation and inclusive page range.
Use its **PDF > Save as PDF** control to save a score PDF. File > Page Setup
(Shift-Command-P) changes the window's paper preferences.
The first Page Setup or Print starts with the active score/part's first page
size and orientation; accepting Page Setup retains that choice for Print.

The accessory offers four output margins in points (72 points per inch) and two
policies. **Fit** uniformly shrinks the complete logical score page into the
intersection of the printer's imageable area and the selected output margins;
it never enlarges. **Actual size** uses 1 point per 4 physical EVPU and rejects
settings that clip ink. Blank source margins may extend outside the imageable
area. Paper/orientation changes place existing logical pages on sheets; they do
not re-engrave or reflow music. Imported page and system scaling are already in
the layout. One logical page per sheet is supported; driver imposition and
selection-only jobs are rejected. Use All or a contiguous page range. Clipping
on an unselected page does not prevent printing a fitting selected page at
Actual size.

Settings belong to that open window. Cancellation/failure discards the working
copy. Success retains geometry preferences but resets ranges, destinations and
job disposition for the next operation. No version-1 `.fluidic` field, global
NSPrintInfo or application preference is written.

## Current music and ownership

`MusicWindowController::preparePrintJob` captures `snapshot().scoreView(_part)`
on the document owner thread. `FCPreparePrintJob` builds it on the existing
serial layout queue with its own cancellation flag and job-owned
`CoreTextFontMetrics`; screen-layout generation cannot cancel a print job.
The immutable `FCPrintJob` retains projection, DisplayList, fonts, title and
protected source/import/native paths. Edits, undo/redo and part changes after
capture affect the next job. A stale screen cache and original imported bytes
are never the output source.

Closing during preparation cancels it. A running operation retains everything
it needs independently of its window; its completion only reaches a live owner.
The initiating window defers its autosave timer while Print or Page Setup is
active and resumes the normal debounce afterward. Neither output nor completion
calls save, markSaved or an edit command. This intentionally also defers recovery
writes for that window during its modal session; other windows keep saving.
Do not leave a print session open indefinitely when relying on automatic saves.

## Shared drawing and support policy

`PrintLayout` is a portable geometry/preflight consumer of `DisplayList`, with
no document model or engraving code. `ScoreDrawing` extracts the original
MusView Core Graphics visitor. Screen and output call the same glyph, shaped
text, line, polygon and curve painter with the same retained measured faces.
The print view adds only sheet placement and clipping; screen zoom, scrolling,
gutters, selection and editing overlays have no route into it. Native AppKit
creates the PDF. No screenshot, SVG score approximation or custom PDF encoder
is used.

Printing has a deliberately narrower support gate than viewing. It rejects
failed/cancelled layouts, empty music, invalid slices/geometry, missing glyphs
(including shaped text glyph zero), diagnostic markers, omitted notation,
legacy import coverage, diagnostic overflow and unexplained Partial results.
Only font substitution and supported layout reflow notices may proceed, with
an explicit acknowledgment in the interactive flow. This gate does not claim
complete Finale support. See [LAYOUT](LAYOUT.md) for the actual notation subset.
In particular, a visible legacy score or an imported score with unsupported
annotations can still be refused for output. The existing Finale comparison
fixture has such omissions, so it is not a passing print fixture.

The shared `arrangeSystems` now discards unused nonblank trailing imported page
records. It preserves pages reached by systems and the original positions of
explicitly blank pages, including required preceding page slots. The print
adapter does not trim or synthesize pages independently of the screen.

## Native panels and destination safety

A standard NSPrintOperation owns the preview and print view. The adapter uses
public [NSPrintOperation.printPanel](https://developer.apple.com/documentation/appkit/nsprintoperation/printpanel)
and [NSPrintOperation.pdfPanel](https://developer.apple.com/documentation/appkit/nsprintoperation/pdfpanel)
properties, with panel subclasses that wrap the documented completion callbacks;
it does not subclass NSPrintOperation or inspect private controls. The print
panel adapter checks final geometry before forwarding acceptance and handles a
Save URL already returned by the panel. The PDF-panel adapter handles the
separate later destination callback when the operation did not yet have a URL.
Pagination and drawing also revalidate the selected range. Invalid plans cancel
output and report an error through the session; error prose is never drawn on a
score sheet. The accessory summary displays invalid settings during preview.

Both routes validate the destination against captured sourcePath, importedPath
and nativePath using canonical paths and existing-file equivalence. Symlink
destinations are rejected. An existing ordinary file can be replaced only after
native panel acceptance of its replacement confirmation. The programmatic
`FCWriteScorePDF` interface is always create-only.

AppKit writes into an exclusively created sibling temporary file, not the real
destination. On success the adapter opens the PDF, checks every MediaBox and the
selected page count, syncs/closes the staged file, rechecks protected paths and
publishes with create-only link or authorized replacement rename. Cancellation,
invalid settings and failed output clean up owned staging files; cleanup errors
include the residual path. An existing destination that appears during a
create-only job is preserved. Native spool success is not proof of paper delivery.

## Reproducible validation

The existing `layout-core` tests cover physical units, fit/actual placement,
asymmetric margins, landscape, page ranges, intentional blank pages, the shared
trailing-page regression, linked parts, edited musical anchors, and preflight
rejection of missing/omitted/invalid output. The existing `mac-editing` executable
exercises the actual print view and AppKit PDF path, compares rendered PDF ink
against the shared painter, checks edit/undo/redo/native reopening and immutable
capture, and verifies protected paths, collisions, invalid ranges, missing
parents, cleanup and owner closure. Its ordinary field-editor test verifies that
`printDocument:` routes to the correct music controller.
It also checks initial landscape Page Setup preferences, a fitting Actual-size
sub-range whose unselected page clips, and a direct invalid print-view operation
that must produce neither a PDF nor a successful result.

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^(layout-core|document-core)$' --output-on-failure --no-tests=error
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
# INPUT is a score, or '-' for New; output must not contain score.pdf already.
build/debug/app/macos/finalerev-mac-editing-tests --print-evidence INPUT OUTPUT_DIRECTORY PART
```

`--print-evidence` records production font identities/hashes, source page indices,
transforms and a create-only PDF, compares every page with the shared painter,
and tests last-page range output for multi-page inputs. It does not display
panels or grant overwrite permission. Native tests need desktop services;
sandbox denial of CoreText/printing services is not a product test pass.

[evidence.json](printing/evidence.json) distinguishes local checks, live panel
observations, independent Poppler inspection and unavailable acceptance. Raw
scores, PDFs, images and logs remain in external runtime evidence directories.
The controlled atlas is synthetic and was previously rejected by Finale's
opener; it is not a Finale compatibility fixture. The earlier Finale PDF's
staff geometry is still checked by the existing layout anchor regression,
but a direct current print-versus-Finale comparison remains unperformed.
Physical printing is unperformed because the configured printer is offline.
MSVC and coordinator-owned final checks must be read from their actual results,
not inferred from these local Apple Clang checks.

The small existing CI filter already includes layout-core; there is no new test
target or workflow. Full repository verification remains owned by the installed
hooks and coordinator as specified by the action.
