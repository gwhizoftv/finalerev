# Issue 60 implementation comparison

## Comparison

Reviewed the complete exported worktrees for these exact implementation pins:

| Agent | Implementation pin |
| --- | --- |
| Muse | `702c8f7d68555c444ab19562b02f135e43db41b0` |
| Claude | `f8a4900b12d7a94a5e0c82adc03a8674c1f51f4e` |
| Codex | `304c2bae9e1e7bf0385cac6528b7301d245afca7` |

No blocking code findings. All three implement the selected Stage 2 split
without introducing later-stage document management, editing, rendering or
playback. I recommend the Codex pin for its clearer documentation of current
interfaces and broader recorded interactive validation. Claude is a close
alternative; Muse also implements the required code structure.

### Structure, behavior and reuse

Each `app/macos/CMakeLists.txt` declares the static `finalerev-macos-ui` target
with exactly the five component implementations. `Fluidic` compiles only
`main.mm` and links the UI target. All preserve Objective-C++23, ARC, warning
settings, public document/AppKit dependencies and private
UniformTypeIdentifiers linkage. Public document linkage supplies the existing
headless inspection path and the session type exposed by the window interface.

All three move the existing `main` logic, including `--inspect`, rather than
inventing another startup path. The delegate composes the document controller,
launch window and menus, and forwards file-open callbacks. The document
controller reuses the Open/New panels, `MusicDocument` factories and exception
alerts. The renamed window controller preserves the title, read-only session
summary, shared session ownership and reset on close. Each shares the existing
UTF-8 conversion helper instead of duplicating it.

The menu actions and keyboard equivalents are retained, with New/Open routed
to the document controller. Each launch dialog correctly initializes its
NSWindowController superclass, centers only on creation and preserves
`releasedWhenClosed = NO`. Reopen makes the existing window visible without
re-centering it. These are source-review conclusions; they do not constitute an
independent interactive reopen-position test.

Muse additionally retains the document controller in the launch dialog. The
delegate already owns that controller, so this is redundant in the current
lifetime model, but I found no resulting cycle or behavior failure. Other
source differences are includes, guards and formatting, with no demonstrated
functional consequence.

### Scope and documentation

The supplied changed-path lists show the same sixteen product paths for each
candidate. Ten new files provide the requested headers, extracted
implementations and entry point; none adds an unrelated abstraction or
dependency. Existing portable code, tests, presets, CI and plist are unchanged.
Reusing `MusicDocumentTests.cpp` and the existing toolchain and inspection
checks is appropriate for this extraction; none adds broad or redundant tests.

All three update the thirteen current macOS catalog entries, mark the extracted
files and UI target existing, and retain the later-stage architecture as
proposed. Their roadmap records Stage 2 as implemented. Codex's authored
`docs/SOURCE-TREE.md:224` table most clearly separates the current summary
window from proposed MusView and identifies actual document/menu interfaces.
Claude's table at line 222 corrects the entry point and document controller but
still groups the current window controller with proposed MusView. Muse's table
at line 219 retains several future interfaces, including MusicDocumentManager,
alongside the implemented components. The surrounding design caveats make this
a nonblocking documentation distinction, not evidence that those interfaces
were implemented or are required for this issue.

### Existing validation evidence

These are the candidates' Stage 2 records in `docs/APP-STARTUP.md`, not results
from newly running their product suites during this comparison:

| Candidate | Recorded evidence |
| --- | --- |
| Muse, line 286 | Debug configure/build; 2/2 core/toolchain tests; legacy inspection output matches baseline; five linked classes; bundle identity; hermetic source-tree check. No attended GUI or optional MUSX result claimed. |
| Claude, line 284 | Debug configure/build without warnings; 2/2 tests; linked classes; valid and invalid inspection output/exit matches; bundle identity; short unattended launch; hermetic/full source-tree checks; unchanged generated inventories; dependency verification and guide links. No attended GUI or optional MUSX result claimed. |
| Codex, line 288 | Debug configure/build; target/ARC/C++23 compilation assignments; linked classes and plist; 3/3 configured tests including optional existing MUSX; exact legacy inspection exit/stdout/stderr match; hermetic/full source-tree checks and negative catalog cases; unchanged inventories; dependency verification and guide links; interactive Open/New/cancel, shortcuts, new score, malformed file and legacy import checks. |

Additionally, in this Codex session after creating the unchanged product pin,
`sh scripts/check.sh` completed successfully, including all three configured
CTests. Its local log is
`/tmp/issue-60-codex-a_188c5r/project-check.log`. This is local verification,
not coordinator acceptance. The commit/push hooks reported no configured check
commands, so hook success alone was not treated as product verification.

No new product tests were run for this comparison: source inspection did not
identify a finding requiring another run. Missing peer full-project or GUI
results remain unverified, rather than inferred passes or failures. No
candidate records a new Windows validation; Codex explicitly leaves independent
reopen-position verification unclaimed. Final acceptance checks remain the
coordinator's responsibility.
