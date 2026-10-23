# Plan: issue 6, a process for deciding whether the Finale app can be duplicated

Issue 6 asks for `docs/PROCESS.md`: the steps for deciding whether this repository
can produce a new app that imports, edits and creates Finale `.musx` files. Legacy
`.mus` is out of scope for now. It also asks for a clear decision on Hopper versus
Ghidra, for the `verify-tools.sh` WARN lines to be dealt with, and for the
existing documents to reflect the resulting decisions, environment changes and
next steps.

Evidence gathered while planning (read-only, or in the session scratchpad only;
nothing in the tool tree or the repository was changed):

- **The two WARN natives can be built on this host from the installed 12.1.4
  release.** The release contains source for both.
  - `make sleigh_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64` in a scratch copy
    of `Ghidra/Features/Decompiler/src/decompile/cpp` succeeded on the first
    attempt. The result is `Mach-O 64-bit executable arm64` and prints SLEIGH's
    usage text. This is the same Makefile `install-tools.sh` already uses for
    `ghidra_opt`. Its Darwin defaults already include `-w`.
  - `xcrun clang -O3 -arch arm64 -o lzfse Ghidra/Features/FileFormats/src/lzfse/c/*.c`
    built an arm64 executable in under a second. Its round trip
    `-encode -i … -o …` / `-decode -i …` returned the input.
- **A stock Finale 27 default file has an OCF-style container.**
  `~/Library/Application Support/MakeMusic/Finale 27/Music Files/Default Files/Finale Maestro Font Default.musx`
  lists four entries: `mimetype`, `META-INF/container.xml` (`<container version="26">`,
  with rootfile `score.dat` of media type `application/vnd.makemusic.notation.dat.1`),
  `NotationMetadata.xml` (`version="26.3"`, `creatorString` "Finale 25.6.0.139 for Macintosh"),
  and `score.dat`.
- **Corpus sources on this host.** The MakeMusic support folders hold 8,433
  `.musx`/`.ftmx` files and `~/Documents/Finale Files` holds 297. Older Finale
  apps are in `/Applications/Finale older versions` (2012, 2014, 2014.5, 25).
- **Prior art, checked on GitHub on 2026-10-22.**
  - [openmusx/musxdom](https://github.com/openmusx/musxdom) is MIT-licensed,
    C++17 and read-only: "C++17 object model for the EnigmaXml format in Finale
    musx files". Its README says it "is not capable of writing Finale files".
  - [openmusx/denigma](https://github.com/openmusx/denigma) is MIT-licensed and
    read-only. It extracts EnigmaXML and converts to MusicXML, MNX, SVG and MSS.
    The latest release is v3.1, with a mac zip.
    [`src/score_encoder/score_encoder.h`](https://github.com/openmusx/denigma/blob/main/src/score_encoder/score_encoder.h)
    documents the process: `.musx` is a standard zip, and `score.dat` is a gzip
    of EnigmaXML encoded with a **symmetric** recoding algorithm.
  - [jsawruk/finale-file-parser](https://github.com/jsawruk/finale-file-parser)
    is MIT-licensed Python that converts `.mus`/`.musx` to MusicXML.
  - No project found writes `.musx`.
- **`cmake` is not installed on this host**, and building denigma or musxdom from
  source would need it. `unzip`, `zip`, `xmllint` and `python3` are present.

## Exact File List to be changed or deleted

- `scripts/install-tools.sh`: replace the "Ghidra arm64 decompiler" step with a
  "Ghidra arm64 natives" step that builds every helper the release lacks on
  arm64:
  - `Decompiler/os/mac_arm_64/decompile` from make target `ghidra_opt` (today's
    behaviour, unchanged);
  - `Decompiler/os/mac_arm_64/sleigh` from make target `sleigh_opt` in the same
    Makefile, with the same `-arch arm64`, `OSDIR=mac_arm_64` and
    `ADDITIONAL_FLAGS="-w"` retry;
  - `FileFormats/os/mac_arm_64/lzfse` from
    `xcrun clang -O3 -arch arm64 Ghidra/Features/FileFormats/src/lzfse/c/*.c`.

  Each is installed with `install -m 755` only when missing. Each is refused,
  not overwritten, when an existing file is not arm64. Update the header comment
  to match.
- `scripts/check.sh`: add one hermetic case. Every relative Markdown link in
  `README.md` and `docs/*.md` must resolve to an existing file (ignoring
  `http(s):` links and stripping `#anchor`), and `README.md` must link
  `docs/PROCESS.md`.
- `README.md`: link `docs/PROCESS.md` and state the next step (run the process
  in `PROCESS.md`).
- `docs/SETUP.md`:
  - Section 1 host table: replace the stale "REA / Ghidra … not verified" row
    with a pointer to the recorded verification in TOOLING.md.
  - Section 1.2: state the Hopper decision plainly. **Ghidra is required and is
    the primary provider; Hopper is optional, used alongside Ghidra and never
    instead of it.** Also give the condition for adding Hopper. Replace the
    "other Linux-only natives … are not needed" sentence with the fact that
    `install-tools.sh` now builds `sleigh` and `lzfse` too.
  - Section 2: name musxdom (C++17, MIT, read-only) as the concrete candidate
    library. Using it from Swift is a Swift C++-interop question, decided at
    PROCESS.md's implementation-path step. The Swift recommendation is not
    changed.
  - Section 4: `.mus` is out of scope for now. Gates 2–5 are carried out by
    following PROCESS.md, and the "next deliverable" paragraph points there.
- `docs/TOOLING.md`:
  - Add pin-table rows for the locally built `sleigh` and `lzfse`, with the
    SHA-256 values from the actual install run.
  - Rewrite the "Ghidra arm64 support" finding: all three natives are built,
    and none remains a recorded limitation.
  - Rewrite the "Hopper" finding as the decision above. `SKIP hopper installed`
    is the expected verify result.
  - Replace the verification-results block with the output of the actual
    post-change `scripts/verify-tools.sh` run.
  - Add musxdom/denigma and PROCESS.md to "Inputs for the language decision".

`scripts/verify-tools.sh` and `scripts/finale-env.sh` are **not** changed:

- `verify-tools.sh` already reports PASS for each arm64 native it finds. Its WARN
  branch correctly remains for a host where an optional helper is missing.
- No new pin or environment variable is needed.

No file is deleted.

## Exact file list to be created

- `docs/PROCESS.md`: the feasibility process the issue asks for. Planned
  contents, in order:
  1. **Question and outcomes.** Can a new macOS app in this repo (A) import,
     (B) edit and save, and (C) create `.musx` files that Finale accepts? Each
     part gets one of three answers: *feasible*, *feasible for a declared
     feature subset*, or *not feasible*, stated with evidence. `.mus` is out of
     scope.
  2. **Tool roles and the Hopper decision.** File-level evidence comes first:
     zip listing, `score.dat` decoding, and EnigmaXML diffs. REA with Ghidra is
     the required tool for questions only the binary can answer. Hopper is an
     optional second view of a specific function whose Ghidra output is
     unreadable or disputed. It is added alongside Ghidra, never instead of it,
     using `scripts/install-tools.sh --with-hopper` and the owner's licence.
  3. **What is already known, dated 2026-10-22, with sources.** The observed
     container layout, the three prior-art projects listed above with their
     licences and read-only status, and the symmetric `score.dat` encoding.
     Write support is the open question; nothing found writes `.musx`.
  4. **Steps.** Each step gives its inputs, commands or procedure, recorded
     output and pass criterion.
     - **0. Preconditions.** `scripts/verify-tools.sh` reports no FAIL. Finale 27
       launches and opens a *copied* stock file, which makes it the acceptance
       oracle. The older Finale apps are secondary oracles.
     - **1. Corpus.** Stock MakeMusic files (default files, document styles,
       templates) and Finale-made controlled files are copied to
       `$FINALEREV_WORK/corpus`. A manifest records each file's source path,
       SHA-256, `creatorString` and container/metadata versions. Nothing is
       committed.
     - **2. Container survey.** List every corpus file's entries, entry order,
       compression and extra entries (for example embedded graphics). Tabulate
       container and metadata versions.
     - **3. Decode `score.dat`.** Use denigma at a recorded release and hash. The
       prebuilt mac v3.1 zip needs no host change; building from source needs
       `cmake`, which is a host change. Extract EnigmaXML. Re-encode and gzip it,
       compare the bytes with the original `score.dat`, and record any gzip-header
       difference.
     - **4. Feature inventory.** Build a matrix with columns: feature, controlled
       pair, EnigmaXML elements/attributes, musxdom coverage, denigma MusicXML
       result, read status, write status, evidence. Rows cover document
       options and fonts, staves and instruments, measures, key and time
       signatures, clefs, entries (pitch, duration, tuplets, layers and voices),
       beams, ties, slurs, articulations, expressions and dynamics, smart
       shapes, lyrics, chord symbols, text blocks and page text, repeats and
       endings, linked parts, page and system layout, embedded graphics,
       playback/MIDI data and plug-in data. Each row's pair differs in exactly
       one Finale edit and is compared as an EnigmaXML diff.
     - **5. Targeted static analysis.** Answer only the questions the files
       cannot: whether Finale validates `score.dat` or the container (size,
       checksum, hash), what it does with unknown or missing elements, and how
       `NotationMetadata.xml` is used. Start from REA string and xref searches
       for `score.dat`, `NotationMetadata`, `container.xml` and
       `application/vnd.makemusic.notation.dat.1` on
       `$FINALE_ANALYSIS_EXECUTABLE`.
     - **6. Write experiments.** Run on new copies in `$FINALEREV_WORK` only.
       - W1: rezip the unchanged entries.
       - W2: decode and re-encode an unchanged `score.dat`.
       - W3: re-serialize unchanged EnigmaXML.
       - W4: make one semantic edit.
       - W5: make `NotationMetadata.xml` disagree with the score.
       - W6: create a new document derived from a stock default file.
       - W7: synthesize a minimal document from scratch.
       - W8: try malformed inputs.

       For each one, record whether Finale opens it, any warning shown, and
       whether a Finale re-save decodes to the expected EnigmaXML.
     - **7. Decision.**
       - Import is feasible for the matrix rows read correctly.
       - Edit is feasible when W1–W4 pass for the features a first release needs.
       - Create is feasible when W6 passes. W7 is a stretch.
       - Otherwise the answer is the declared subset or not feasible, with the
         blocking evidence.
     - **8. Implementation path.** Reuse musxdom through Swift C++ interop,
       reimplement in Swift, or fall back to a MusicXML-only product. This feeds
       SETUP.md section 2.
  5. **Results log.** One row per step, initially "not run", to be filled in by
     whoever runs it.
  6. **Constraints.**
     - Work only on copies; never modify the app bundle or a user's original
       score.
     - Keep corpus files and decoded EnigmaXML out of the repository.
     - Never circumvent copy protection on the Finale application.
     - Redistribution rights and legal clearance are owner decisions that this
       document does not establish.

  **Justification for a new file:** the issue names it. It holds a multi-step
  procedure plus a results log, which SETUP.md (environment and strategy) and
  TOOLING.md (tool record) are not organised to hold.

## Reuse and Scope

Reused, not reinvented:

- In `scripts/install-tools.sh`:
  - the existing `step`/`die` helpers;
  - the existing `ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64` make invocation,
    its `ADDITIONAL_FLAGS="-w"` retry, the "never overwrite; refuse non-arm64"
    rule, and the `install -m 755` + `file` + `shasum` reporting already used
    for `decompile`.

  `sleigh_opt` comes from the same Makefile already invoked for `ghidra_opt`.
- In `scripts/verify-tools.sh`, the existing natives loop, which derives each
  expected arm64 helper from the release's `linux_x86_64` natives. It already
  turns the WARN lines into PASS once the helpers exist, so no verify change is
  needed.
- In `scripts/check.sh`, the existing `fail` helper and the existing
  `set -eu`/`cd` repo-root preamble. The new case is plain POSIX `sh` with
  `grep`/`sed`, in the same style as the existing cases.
- `scripts/finale-env.sh` variables `FINALEREV_WORK`,
  `FINALE_ANALYSIS_EXECUTABLE` and `GHIDRA_INSTALL_DIR`, and the existing
  `rea search`/`rea function` commands from SETUP.md section 1.2. PROCESS.md
  cites all of these instead of defining new paths or commands.
- SETUP.md section 4's gates and product-question table. PROCESS.md expands
  gates 2–5 into executable steps and links back rather than restating the
  product questions.

Out of scope:

- adding denigma or musxdom to `install-tools.sh` or pinning them in
  `finale-env.sh` (PROCESS.md step 3 records the choice; adoption is a later
  issue);
- installing `cmake` or Hopper;
- applying MCP registrations;
- running any PROCESS.md step beyond the planning evidence above;
- any app scaffold;
- `.mus` support.

## Tests

1. **New case in `scripts/check.sh`, the only existing test file.** Relative
   Markdown links in `README.md` and `docs/*.md` must resolve, and `README.md`
   must link `docs/PROCESS.md`. It **fails before** the change, because
   `README.md` has no PROCESS.md link and `docs/PROCESS.md` does not exist. It
   **passes after**. It also catches broken links among SETUP.md, TOOLING.md
   and PROCESS.md.
2. **Required project check.** `sh scripts/check.sh` must pass. It also covers
   `bash -n` of the changed `install-tools.sh`.
3. **Operational host acceptance (not hermetic; the implementer runs it on this
   host and records the output in TOOLING.md).**
   - Run `scripts/install-tools.sh`, then `scripts/verify-tools.sh`. Before the
     change, verify reports `WARN natives Decompiler/os/mac_arm_64/sleigh` and
     `WARN natives FileFormats/os/mac_arm_64/lzfse`. After it, verify reports
     PASS with a SHA-256 for `decompile`, `sleigh` and `lzfse`, no WARN, and no
     FAIL. `SKIP hopper installed` remains, as decided.
   - A second `install-tools.sh` run reports all three natives as already
     present, which shows it is idempotent.
   - Smoke checks: the installed `lzfse` round-trips a small file with
     `-encode`/`-decode`, and the installed `sleigh` prints its usage.

## Alternatives Rejected

- **Leave the WARN lines and only document them, or relabel them SKIP in
  `verify-tools.sh`.** That hides the output the issue asks to address. Both
  helpers build in seconds to a minute from source the release already ships,
  so building them is cheaper than keeping a standing exception.
- **A hermetic `check.sh` test of the native-build step.** It would need fake
  node, REA, JDK, Ghidra, `make`, `xcrun` and an arm64 test binary to reach that
  step of `install-tools.sh`. That is a large harness for three guarded build
  commands. `verify-tools.sh` already detects a missing or wrong-architecture
  helper.
- **Making a missing `sleigh`/`lzfse` a FAIL in `verify-tools.sh`.** Neither is
  needed to analyse Finale. A FAIL would break hosts where an optional helper
  is absent.
- **Hopper in place of Ghidra.** Hopper is commercial and GUI-centred. The
  verified headless REA path, the scripts and the five-agent MCP plan are built
  on Ghidra.
- **Hopper as required alongside Ghidra.** It adds a licence and setup cost for
  no identified question. The format work is mainly file-level evidence.
- **Folding the process into SETUP.md section 4.** The issue names
  `docs/PROCESS.md`, and a step-by-step procedure with a results log would
  bloat the setup guide.
- **Adding denigma/musxdom to the installer now.** That is speculative until
  PROCESS.md step 3 confirms the tool and the owner accepts the dependency.
  Building them also needs `cmake`, which is a host change.
- **Treating `.mus` as a parallel track.** The issue puts it out of scope.

## Risks and Mitigations

- **Mutating the installed Ghidra tree.** Building writes object files under the
  release's `src` directories, as the existing `decompile` build already does,
  and adds helpers under `os/mac_arm_64`. Mitigations:
  - only missing helpers are built;
  - an existing non-arm64 file causes a stop rather than an overwrite;
  - both builds were rehearsed in a scratch copy first.
- **`lzfse` build flags differ from Ghidra's Gradle native build.** Mitigation:
  the `-encode`/`-decode` smoke round trip. `lzfse` is not on the Finale
  analysis path, so a defect cannot affect recorded Finale results.
- **Docs claiming results that were not produced.** TOOLING.md records only the
  output of the actual post-change install/verify run, with its date. Native
  hashes are recorded as local builds that may differ on rebuild, matching the
  existing `decompile` row.
- **Prior-art facts change or are wrong.** PROCESS.md dates every external fact,
  links its source, and requires step 3 to record the exact denigma release and
  hash it used. The symmetric-encoding claim is treated as a hypothesis that
  step 3's byte comparison tests.
- **Finale 27 may not launch on macOS 26, which would leave write experiments
  without an oracle.** Step 0 checks this first. PROCESS.md names the older
  Finale apps and read-back through musxdom/denigma as secondary oracles, and
  states that compatibility claims stop at whatever oracle actually ran.
- **Private or licensed data leaking into the repository.** Corpus, decoded
  EnigmaXML and experiment outputs live under `$FINALEREV_WORK`. PROCESS.md
  forbids committing them and leaves redistribution and legal questions to the
  owner.
- **Scope creep into a format specification.** PROCESS.md defines steps,
  criteria and a results log, and leaves results "not run".

## Conclusion

Create `docs/PROCESS.md`, an evidence-first, nine-step procedure (steps 0–8).
It ends in a feasible / feasible-for-subset / not-feasible decision for each of
`.musx` import, edit and create, and leaves `.mus` out of scope. It is grounded
in the observed container layout, in MIT-licensed read-only prior art, and in
the symmetric `score.dat` encoding.

Settle the Hopper question: Ghidra is required and primary; Hopper is optional,
used alongside it for specific functions, never in its place.

Remove both `verify-tools.sh` WARN lines by having `install-tools.sh` build the
missing arm64 `sleigh` and `lzfse` helpers with the existing guarded build
pattern. Both builds were rehearsed successfully on this host.

Update README.md, SETUP.md and TOOLING.md to record these decisions, the new
verification run and the next step. Add one `check.sh` link test that fails
before the change and passes after it.
