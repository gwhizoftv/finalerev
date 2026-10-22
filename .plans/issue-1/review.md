# Issue 1 plan review

Protocol version: 1. Reviewed the coordinator-exported copies of all five bound plans directly:

| Agent | Plan pin |
| --- | --- |
| muse | `9b1d3a7d78ced3973dc750a2632c844c1f07257f` |
| cursor | `f772186ed3d7b083f80bf9c79f0dbe7479da4c9d` |
| claude | `5e9e757c75d1a3a8ee3942b03f61ba4b63b2f95d` |
| codex | `23558d4985fa5ff846bc0c80fdaa8c405b5fb1da` |
| antigravity | `edb6bb823223ce2260298847160b7a989fe3b10b` |

## Findings

### 1. [P1] Muse: the proposed deliverable does not address issue 1

**Plan claim/section:** Exact File Lists, Reuse and Scope, Tests, and Conclusion propose extending `scripts/check.sh`, creating `tests/smoke.sh`, and filling `docs/SETUP.md` with commands for those layout checks. The plan treats application features as unspecified and describes the new test file as required by the plan protocol.

**Rule:** The implementation must deliver the setup and strategy document requested by [issue 1](https://github.com/gwhizoftv/finalerev/issues/1): REA installation, Ghidra/Hopper selection, MCP access for each coord agent, a language decision, Xcode guidance, and remaining project considerations. Every added file and check must serve that issue; the protocol does not require creating a test file for documentation.

**Concrete failure:** Following this plan produces a repository-layout guide containing none of the requested Finale engineering setup or strategy. Its two tests can pass while the entire requested outline remains absent. The added smoke-test file and check-script changes therefore have no issue-driven justification.

**Smallest correction:** Replace the layout-check work with the requested content in the existing `docs/SETUP.md`; keep `scripts/check.sh` unchanged and create no test file.

### 2. [P2] Claude: the generic setup instruction leaves Muse without an integration path

**Plan claim/section:** Reuse and Scope, section 1.3, prescribes running `npx rea-agents setup` once per agent CLI, naming Claude Code, Codex, and unspecified others. It supplies MCP-list examples only for Claude and Codex.

**Rule:** The guide must account for all five configured agents, including a supported manual registration or explicit unresolved limitation for a client the installer does not recognize.

**Concrete failure:** The coordinator roster includes Muse, but Muse has no client ID in REA's [supported-agent table](https://github.com/morluto/rea/blob/main/docs/installation.md#supported-agents). Repeating the guided setup cannot select Muse, and this plan provides neither a Muse-specific alternative nor an integration limitation. Section 1.3 would therefore remain incomplete even after the documented setup succeeds for supported clients.

**Smallest correction:** Name all five clients and specify how to establish Muse's supported configuration location/schema, provider environment, restart, and tool-discovery verification; if that cannot be established, document the precise gap and CLI fallback rather than implying setup registered it.

### 3. [P2] Cursor: Muse's version-selection step depends on a pin the chosen install route does not write

**Plan claim/section:** Section 1.1 chooses global `npm install --global rea-agents` followed by `rea setup`. Section 1.3 then requires Muse's `rea-agents@<exact-version>` to use the same package pin written into the other four registrations by that setup.

**Rule:** A required setup value must be obtainable from the preceding prescribed steps, and persistent clients must resolve a deliberate version rather than an unresolved placeholder.

**Concrete failure:** The global route registers the installed entrypoint directly; it does not write the package-runner version pin assumed by the Muse instruction. The distinction is explicit in REA's [global-installation guidance](https://github.com/morluto/rea/blob/main/docs/installation.md#package-runners-and-global-installation). A reader following the preferred route cannot find the promised pin to copy and cannot complete the specified Muse entry as written.

**Smallest correction:** Obtain and record the installed package version explicitly, or describe a supported direct-entrypoint Muse registration. Include the actual Muse configuration destination and Ghidra/JDK environment when turning the generic server shape into client instructions.

### 4. [P2] Antigravity: the format outline confuses an extracted output with an archive member

**Plan claim/section:** Reuse and Scope, section 4, File Format Reverse Engineering & Compatibility Matrix, states that the `.musx` ZIP contains `score.enigmaxml`.

**Rule:** Concrete format claims must distinguish on-disk input from derived analysis output and be supported by evidence; unknown layout details must remain hypotheses.

**Concrete failure:** The [denigma implementation](https://github.com/chrisroode/denigma/blob/main/src/main.cpp) reads the extracted archive member `score.dat` and creates `score.enigmaxml` as its decoded output (`main`, lines 241–245). A reader using the plan's layout would search a normal archive for a member that is not there and could incorrectly classify it as unsupported or corrupt before reaching the score payload.

**Smallest correction:** Describe the documented `score.dat` payload and derived XML separately, cite the evidence, and leave version-specific details for validation against representative files.

### 5. [P2] Antigravity: the proposed MCP smoke test does not exercise Ghidra analysis

**Plan claim/section:** Reuse and Scope, section 1.3, ends with doctor checks and an initial MCP `binary_session` / `open_binary` smoke test against Finale.

**Rule:** A test presented as verifying the REA-to-Ghidra connection must execute at least one Ghidra-backed operation after target selection.

**Concrete failure:** REA's [Ghidra lifecycle documentation](https://github.com/morluto/rea/blob/main/docs/installation.md#ghidra) says import and auto-analysis start on the first provider query, while `open_binary` only selects and validates the target. Session inspection and opening can therefore succeed while the first real analysis later fails to import the executable or exceeds its startup deadline. The proposed smoke test would miss those setup failures.

**Smallest correction:** Document a small provider-backed procedure query after `open_binary` with Ghidra explicitly selected, and check its completed result. This is an instruction for later setup; the documentation change need not run Finale analysis.

## Conclusion

Request revisions to Muse, Cursor, Claude, and Antigravity for the findings above. No blocking finding identified in the Codex plan. The language choice between Swift alone and a Swift/C++ split is a design tradeoff; disagreement alone is not a correctness finding.

Scope and reuse assessment:

- **Muse:** Reuses the existing documentation/check entrypoints, but adds unrelated behavior and an unjustified test file. Its checks validate layout rather than the requested document; revise the scope as well as the content.
- **Cursor:** Reuses only `docs/SETUP.md`, creates no files or dependencies, and proposes focused document review. The version-selection defect needs correction within that existing scope.
- **Claude:** Reuses `docs/SETUP.md`, adds no files or dependencies, and uses focused heading validation. Its implementation map is appropriately narrow; agent coverage needs correction.
- **Codex:** Reuses `docs/SETUP.md`, adds no files or dependencies, requires checks against client-specific evidence, and separates live integration tests from documentation validation. Its staged compatibility approach stays within the issue.
- **Antigravity:** Reuses `docs/SETUP.md`, adds no files or dependencies, and keeps future application work as documentation. Its focused structure checks are proportionate, but do not catch the format and smoke-test errors above.

The configured documentation profile declares no automated checks, and `scripts/check.sh` is a no-op. Claude's and Antigravity's proposed invocations of that script would not validate their prose; neither is needed as a product-suite run for this review. Actual review work consisted of reading all bound plans, inspecting the configured roster/check declarations, checking upstream REA and denigma evidence, and reading local Muse CLI help with automatic updates disabled. A direct shell HTTP fetch failed DNS resolution; the cited evidence was retrieved through the web tool. No installation, MCP configuration mutation, binary analysis, or product test suite was performed. Review-artifact validation and the installed evidence-only hooks are the checks for this submission.
