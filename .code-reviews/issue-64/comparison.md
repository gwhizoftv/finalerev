# Issue 64 implementation comparison

Bound implementation pins compared:

- claude `b6ac5aec0ce96c8ef4cdb4e5b85cd34c6ed46052` (worktree `claude-b6ac5aec`)
- codex `716ca07ceb981a177e6dc7cba251bc14daee604c` (worktree `codex-716ca07c`)

Both pins change the same 17 product paths. Both stay within the approved map.

## Comparison

### Overall

The two implementations converge on the same design from the selected plan:

- The same public API in `app/document/export/ScoreExport.h`: `ExportFormat`,
  `ExportParts`, `ExportOptions` (including `mnxSchema`), the four-state
  `ExportStatus`, `exportDocument` and `writeExport`.
- The same routing:
  - `isNew()` uses the EnigmaXML converters.
  - A retained `sourceXml()` uses the `Musx*` converters on `originalBytes()`.
  - Otherwise the `Mus*` converters are used.
- The same option rules, including the 1–65535 shape-ID bound.
- Diagnostics are collected once, from `logCallback` only.
- The same `integration::musxLogMutex()` is shared with `MusxImport.cpp`.
- The same naming scheme (`<stem>[.<part>]<ext>`, `<stem>.shape-N.svg`, `-2`
  suffixes with ASCII case folding).
- `std::ios::noreplace` creation with a checked `close()`.
- The same CMake, `AppDependencies.cmake` and `core.yml` changes.
- `design.json` updates and regenerated source-tree outputs.

I ran `scripts/source_tree.py --structure-only` in both worktrees, and it
passed in both. I did not rerun either product suite. The results each
implementer reported are their own evidence.

Differences that matter:

| Aspect | claude `b6ac5aec` | codex `716ca07c` |
| --- | --- | --- |
| Writer input validation | Trusts `fileName` and `status` (finding 1) | Rejects unsafe or Windows-reserved names, empty data, duplicates and non-success results |
| Writer failure tests | Preflight collision and missing folder only | Plus a race after preflight, close failure, rollback with cleanup failure, unsafe names, a directory or dangling symlink at the target, and a failed-result guard, through a private hook |
| Test-only code in the library | None | `FINALEREV_EXPORT_TESTING` hook in `finalerev-document` (finding 2) |
| Extra catalog entry | none (4 IDs) | `ExportEmptyOutput` (5 IDs) rejects a zero-byte output |
| Legacy and starter coverage | Legacy MusicXML and SVG; starter in all four formats | Legacy and starter in all four formats; misleading-suffix and deleted-source cases |
| Corpus mode | `.musx`, `.ftmx` and `.mus`, case-insensitive; reports per format | `.musx` only, case-sensitive; also checks the written bytes |
| Docs | Short ROADMAP and SOURCE-TREE updates | Adds a long ROADMAP "Portable file exports" section with machine-specific results (finding 3) |

### Findings

#### 1. claude: `app/document/export/ScoreExport.cpp:225`

`targets.push_back(directory / fs::path(...fileName...))`, together with
line 220, which only short-circuits on empty outputs.

- **Rule.** `writeExport` is a public API whose contract is "creates every
  output in an existing directory". It must not create files outside that
  directory, and it must not publish a result that is not a completed
  conversion, whatever `ExportResult` it is given.
- **Failure.**
  - `ExportResult` and `ExportOutput` are public, mutable structs. The planned
    UI follow-up will let the user rename the single output in a save panel.
  - A caller that sets `outputs[0].fileName = "../escape.musicxml"` makes the
    writer create `directory/../escape.musicxml`, outside the chosen folder.
  - A name with a separator (`"sub/x.musicxml"`) fails open as
    `ExportWriteFailed`, but `"a\\b"` on POSIX creates a backslash-named
    file.
  - A hand-built result with `status == Failed` and outputs is published
    as-is.
  - Windows reserved stems (`CON`, `NUL`, `COM1` …) are not escaped. Today
    that is unreachable, because a new document titled `NUL` cannot export
    content, but it becomes reachable once new documents export.
- **Smallest illustrative test.** This joins the existing
  `tests/MusicDocumentTests.cpp` writer block:

  ```cpp
  auto unsafe = musicXml;
  unsafe.outputs[1].fileName = "../escape.musicxml";
  bool rejected = false;
  try { finalerev::writeExport(unsafe, target2); } catch (const std::exception&) { rejected = true; }
  require(rejected && !fs::exists(target2.parent_path() / "escape.musicxml") && fs::is_empty(target2), "Writer escaped its folder");
  ```

  Codex's `write()` (`app/document/export/ScoreExport.cpp:131-142` at
  `716ca07c`) already enforces this: `component(name) == name`, a non-empty
  name, and a completed status.

#### 2. codex: `app/document/CMakeLists.txt:13`

`target_compile_definitions(finalerev-document PRIVATE FINALEREV_EXPORT_TESTING)`
inside `if(BUILD_TESTING)`.

- **Rule.** Test-only fault-injection entry points must not be compiled into
  the library that ships in the application.
- **Failure.**
  - `CMakePresets.json` sets `BUILD_TESTING: true` for `debug`, and `release`
    inherits it. The `xcode` preset also sets it.
  - Every preset that builds `Fluidic` therefore defines
    `FINALEREV_EXPORT_TESTING` on `finalerev-document`. The bundle links
    `finalerev::integration::writeExportForTest`
    (`ScoreExport.cpp:284-291`), an uncatalogued public symbol that runs the
    real writer with arbitrary hooks.
  - Nothing calls it today, so the impact is low. It does break the separation
    the plan relied on ("not part of the public API").
- **Smallest fix.** Compile the hook only into a test-specific object, for
  example a second `ScoreExport.cpp` compilation that only
  `finalerev-document-tests` links. Or keep the `const WriteHook*` parameter
  internal and expose the seam only through a header included by the test
  target. The value of the race, close and cleanup tests is not in question.

#### 3. codex: `docs/ROADMAP.md:149` and `docs/ROADMAP.md:166-177`

- **Rule.** Committed docs use the documented `$FINALEREV_WORK` root
  (`docs/TOOLING.md`), not one user's home path. They must not state
  environment-dependent conversion results as facts about the scores.
- **Failure.**
  - Line 149 hardcodes
    `--export-corpus /Users/MGW/.local/share/finalerev/work/issue-10/corpus/owner`,
    which fails for any other account or CI host.
  - Lines 172ff record "Hero SVG: JazzPerc was unavailable, so Denigma used
    heuristic text metrics" as a per-score warning. On the claude pin's run of
    the same seven copies, on the same machine through
    `finalerev-document-tests --export-corpus`, `Scene 1 The Hero.musx` SVG
    gave `ok: 123 outputs, 0 warnings`.
  - The warning depends on which fonts the running process can see, so the
    roadmap now claims a limitation that does not reproduce.
- **Smallest fix.** Use `"$FINALEREV_WORK/issue-10/corpus/owner"`, and either
  drop the per-score warning list or label it as one run's font environment.

#### 4. claude: writer failure paths have no regression test (`tests/MusicDocumentTests.cpp`, writer block of `exports()`)

- **Rule.** Each failure behaviour the writer promises needs a focused test.
  These are exclusive creation after preflight, a checked close, and rollback
  that reports what remains.
- **Failure.**
  - The claude pin tests only the preflight collision and a missing folder.
  - If `std::ios::noreplace` were dropped (`ScoreExport.cpp:243`), or the
    `close()`/`!file` check removed (`:251-252`), every claude test would
    still pass.
  - A truncated or replaced file would then be reported as written.
  - Codex's `writerFailures()` catches all three, through its private hook.
- **Smallest illustrative test.** It needs a seam. Adopt codex's hook pattern,
  but keep it out of the shipping library (finding 2). Then add its "another
  writer wins after preflight" and "close reports failure" cases to the
  existing writer block.

### Scope, reuse and focus

- **Scope.** Both stay within the selected plan: portable service only, no
  macOS UI, the starter unchanged. Both pins also carry the earlier
  coordination artifacts listed by the coordinator.
- **Reuse.**
  - Both reuse `MusicDocument` accessors, the importer's lock (now shared),
    `BufferRandomAccessReader`, the localization catalog and the existing
    `Scratch`, `read`, `require` and `container` helpers.
  - Both use Denigma's provisioned fixtures rather than committed scores.
  - Neither adds a file beyond `ScoreExport.{h,cpp}`.
- **Focus.**
  - claude is leaner: 4 catalog IDs, no hook, and string-based duplicate-part
    fixture construction.
  - codex has broader but still targeted coverage:
    - writer faults;
    - all four formats for legacy and starter documents;
    - extension-independent routing;
    - SVG geometry presence.
  - codex's `ExportEmptyOutput` guard and its full-path collision messages are
    defensible extras. The long ROADMAP section is more documentation than the
    issue needs.

### Assessment

Functionally, the two pins are close to interchangeable for every path that
`exportDocument` produces.

- **codex `716ca07c` has the more robust public writer and failure-path
  coverage.** Its issues (findings 2 and 3) are a build-hygiene concern and a
  documentation fix.
- **claude `b6ac5aec` has a real API-contract gap** in `writeExport` for
  caller-supplied names and statuses (finding 1), and it leaves the writer's
  failure behaviour untested (finding 4).

On correctness, I prefer codex's pin as the base. It needs one revision: move
the test hook out of the shipping library and fix the roadmap path and the
environment-dependent claim.
