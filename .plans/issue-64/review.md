# Issue 64 plan review

Review protocolVersion: 1.

Reviewed the coordinator-exported plans directly and verified their bytes against
the bound-input manifest:

- Codex: `811fd82d764d91941efa54475b3495ce5e8a2000`, `.plans/issue-64/plan.md`.
- Claude: `d83e6798574164bcf8dc4a9b0cd727c1c7307b8a`, `.plans/issue-64/plan.md`.

## Findings

### 1. [P1] Claude — “Fixed behaviour / Writer” checks existence before a truncating open

**Plan claim:** Lines 247–257 promise that `writeExport` never overwrites and is
all-or-nothing, using an existence preflight, another check just before writing,
and `std::ofstream(fs::path)`.

**Rule:** The no-overwrite guarantee must hold at file creation, including when
another export or process creates a destination after the last check. A previous
existence check must not authorize truncating an existing file.

**Concrete failure:** Two writers can both observe that `score.musicxml` is
absent. One writes its output before the other opens it. The second writer's
specified default `std::ofstream` mode truncates the first output despite both
checks. A stale check followed by opening a newly installed symlink can also
overwrite its target. This contradicts the preservation and collision contract;
repeating the same non-atomic check does not close that interval.

**Smallest correction:** Make destination creation exclusive, such as C++23
`std::ios::noreplace`, and treat a failed exclusive open as a collision/failure.
Reject existing symlink entries, including dangling links. Add one focused
regression proving a destination created between preflight and publication remains
byte-identical and is never removed by rollback.

### 2. [P2] Claude — “Fixed behaviour / Writer” checks open/write but omits checked completion

**Plan claim:** Lines 252–256 specify open/write failure handling, while the public
writer returns the written paths on success. No explicit flush/close check is
specified, and the writer failure tests at lines 382–386 cover only preflight.

**Rule:** A file must not be reported as written until buffered bytes have been
flushed and the stream has closed successfully. Destructor-driven closing is not
a checked completion result.

**Concrete failure:** With a disk/quota/file-size limit reached during the final
flush, `operator<<` or `write()` can leave the stream good because the data is
still buffered. Destruction then encounters the error without reporting it to
the caller. Following the specified checks returns a successful path list for a
truncated output instead of taking the failure path.

**Smallest correction:** Explicitly flush and close each stream and check the
result before recording completion. Include a deterministic buffered-write/close
failure test using a small private test seam if portable filesystem fault
injection is unavailable; successful open and collision tests do not exercise it.

### 3. [P2] Claude — public writer and localization promise “Nothing was exported” after rollback

**Plan claim:** The `writeExport` declaration and behavior item 8 promise
all-or-nothing removal on any failure. Both `ExportDestinationExists` and
`ExportWriteFailed` end with “Nothing was exported.” The risk section acknowledges
that the rollback path has no test but assumes removing created paths is enough.

**Rule:** A multi-file export failure must report any artifacts that remain when
cleanup fails. It must not claim that no output exists unless cleanup succeeded.
Rollback must preserve the original failure and separately account for cleanup
errors.

**Concrete failure:** File one is created, then a later write fails. If the output
directory becomes unwritable or its volume stops accepting removals, deleting
file one also fails. The specified error still says nothing was exported even
though a partial export remains. If removal instead throws immediately, the
primary write diagnostic and the remaining-path information can be lost.

**Smallest correction:** Define best-effort rollback explicitly, check every
removal, and return or include residual paths and cleanup errors in the failure
diagnostics. Add the necessary localized message(s) to the already listed catalog
files. Exercise a later-file failure with both successful and failed cleanup in
the existing test harness. Do not promise crash-atomic multi-file publication.

### 4. [P2] Claude — “Option validation” rejects nonpositive shape IDs but permits narrowing overflow

**Plan claim:** Behavior item 1, line 183, rejects only shape IDs less than or
equal to zero; item 3 maps the remaining values directly to Denigma options.

**Rule:** A requested shape ID must be representable in the pinned converter's
identifier type; it must not silently become another ID. Invalid option values
must fail before conversion.

**Concrete failure:** In the pinned Denigma
`src/formats/svg/svg_converter.cpp:61`, `applySvgOptions` casts each `int` shape
ID to `musx::dom::Cmper`. The pinned musx
`src/musx/dom/Fundamentals.h:57` defines `Cmper` as `uint16_t`. Thus the plan
accepts `{65539}`, which becomes `{3}` and exports the existing fixture's shape 3
instead of rejecting the invalid request. This is observable wrong output, not
merely a missing diagnostic.

**Smallest correction:** Reject IDs above 65535 as well as nonpositive IDs, and
extend the existing invalid-options table with 65536 and 65539. Keep upstream
types private to the implementation.

### Scope, reuse, and test assessment

Claude's plan stays within the portable export scope and explicitly defers the
macOS command and export-ready New content. The issue asks for that UI scope
decision rather than unconditionally requiring the UI, so these documented
choices are not blocking findings. The small default option subset is also
reasonable. It reuses the importer lock pattern, retained input, localization,
existing test harness and external fixtures; its two new adapter files are
justified. Direct typed callbacks are a reasonable alternative to using Denigma's
registry. Its tests check content and a genuinely complex score without copying
fixtures into Git. The required additions above target the writer's promised
failure behavior and option boundary, not a broader converter test suite.

Codex's plan explicitly chooses the usable macOS command and export-ready starter
case described by the issue. It maps the corresponding UI/catalog/import files,
uses existing AppKit/localization helpers, and justifies its one shared-lock header
and two adapter files. It reuses Denigma artifacts and the existing test executable;
the owner-corpus run remains opt-in. The source-tree generator outputs are mapped.
Its writer already requires exclusive creation, checked flush/close, and honest
residual reporting, and it requires range validation for shape IDs. I found no
blocking correctness issue in this plan. Starter records and native UI behavior
still need the implementation evidence promised there; plan approval is not an
implementation pass.

### Review verification

Verified both bound artifact digests. Read the relevant pinned converter/type code
and local libc++ file-stream implementation. Ran one temporary standalone C++23
I/O probe with Apple Clang 21.0.0, entirely under `/private/tmp` and removed after
execution. Its observed results were:

```text
precheck_absent=1 final_content=export
good_after_write=1 failure_after_close=1
Standalone I/O probe exit: 0
```

The first case inserted an existing file between the absence check and the planned
open, then observed its content replaced. The second used a process-local file-size
limit to demonstrate a good buffered write followed by a failed close. These
experiments substantiate findings 1 and 2; they are not product-suite results.
No application build, full project suite, Windows run, or consumer acceptance test
was performed for this review. Claude's plan reports exploratory converter probes;
those remain that plan's reported evidence, not tests independently rerun here.

## Conclusion

Request revisions to Claude's plan at
`d83e6798574164bcf8dc4a9b0cd727c1c7307b8a` for findings 1–4 before implementation.
The corrections fit its existing product file map. Codex's plan at
`811fd82d764d91941efa54475b3495ce5e8a2000` is acceptable as an implementation plan.
The coordinator should select the intended core-only or visible-command scope
explicitly; that scope choice does not remove the writer and option correctness
requirements.
