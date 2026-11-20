# Issue 75 implementation comparison

## Comparison

Bound implementation pins, each read from its coordinator worktree:

| Agent | Pin |
| --- | --- |
| muse | `250d36697d04e83f293dee2721e2676fff056875` |
| cursor | `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a` |
| antigravity | `a1e422bd01afb76fc634d00575ef01298f598e43` |
| claude | `dfb246c451f4d0d0178eb79b306c1043305fa1eb` (my own) |
| codex | `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90` |

Each pin was compared with plain `diff -u` against the claude worktree, with no
git commands.

### Scope and reuse

- **Approved paths only.** All five change the same seven product paths, all
  approved: `LICENSE`, `CONTRIBUTING.md`, `README.md`,
  `THIRD-PARTY-NOTICES.md`, `docs/APP-STARTUP.md`, `docs/SETUP.md` and
  `scripts/check.sh`. None touches `archive/swift/`, code, the dependency lock
  or CI.
- **No unplanned files.** None adds a code of conduct, security policy,
  templates or personal contact data. A scan of the changed files for an email
  address found nothing in any pin.
- **License text.** `LICENSE` is byte-identical in all five (SHA-256 prefix
  `36199c46c16c`): the standard MIT text with `Copyright (c) 2026 gwhizoftv`.
- **Reuse.** Every pin reuses the existing `provision --network
  --public-baseline` path and extends the existing `scripts/check.sh` block. No
  pin adds a new test file or a check-proposal entry point.

### Checks I ran

All results below are on the bound worktrees.

- **Each pin's own assertion block.** I extracted each pin's new
  `scripts/check.sh` block (the `[ -f LICENSE ]` assertion through the
  `docs/PROCESS.md` grep, including the relative-link loop) and ran it with
  `sh` in that pin's worktree. All five print PASS.
- **Structure checks.** `python3 -I scripts/source_files.py --structure-only`,
  `scripts/markup_fields.py --structure-only` and
  `scripts/test_score_structure.py --structure-only` pass in all five
  worktrees. These checks require specific README links.
- **APP-STARTUP assertion against the baseline.** I ran each pin's
  `docs/APP-STARTUP.md` assertion against the baseline `b2b3c38` copy of that
  file:
  - muse, cursor and claude: the `grep -q`/`grep -qF` assertion still passes on
    the baseline (finding 1).
  - antigravity's section-scoped `awk` assertion fails on the baseline.
  - codex's whole-line `grep -Fxq` assertion fails on the baseline.
- **README assertion against the baseline.** The README public-command grep
  fails on the baseline for every pin, as intended.
- **Not run.** I did not run the full `sh scripts/check.sh` (native configure,
  build and ctest); the coordinator owns it.

### Differences that matter

| Area | muse | cursor | antigravity | claude | codex |
| --- | --- | --- | --- | --- | --- |
| APP-STARTUP assertion detects the change | no | no | **yes** (section) | no | **yes** (exact line) |
| SETUP second build section moved to public command | no | no | **yes** | **yes** | no |
| SETUP keeps the "legal clearance" disclaimer | no | no | **yes** | **yes** | no |
| SETUP dependency row keeps third-party distribution review open | no | no | **yes** | no | partly |
| APP-STARTUP private-access sentence scoped to owner path | no | **yes** | **yes** | **yes** | **yes** |
| CONTRIBUTING notes the Node.js prerequisite of `scripts/check.sh` | no | no | no | no | **yes** |
| APP-STARTUP explains an existing tools dir is not re-fetched | no | **yes** | no | no | partly ("fresh directory") |

## Findings

1. **APP-STARTUP assertion passes on the unchanged file (muse, cursor,
   claude).**
   - **Where:** `scripts/check.sh:78` in muse, cursor and claude.
   - **Rule:** A check that guards a new contributor instruction must fail when
     that instruction is absent.
   - **Failure:**
     - The baseline `docs/APP-STARTUP.md` already contains
       `provision --network --public-baseline` in its CI paragraph (line 225),
       and the grep passes on the baseline (verified above).
     - A later edit that deletes the new public block from "Provision and
       build" still passes `sh scripts/check.sh`.
   - **Smallest test:**
     ```sh
     awk '/^## Provision and build$/,/^## CI scope$/' docs/APP-STARTUP.md \
       | grep -q 'provision --network --public-baseline'
     ```
     This is antigravity `scripts/check.sh:78`. Codex's whole-line `grep -Fxq`
     at `scripts/check.sh:78` also works.

2. **SETUP second build section still private-only (muse, cursor, codex).**
   - **Where:** `docs/SETUP.md:653`/`658` (muse), `:652`/`657` (cursor),
     `:654`/`659` (codex).
   - **Rule:** The setup guide's build section must give a working public route
     when the README presents the public route as the default.
   - **Failure:**
     - These pins keep "First authenticate and provision the private sources"
       followed by `python3 scripts/app-dependencies.py provision --network`.
     - An outside contributor following `docs/SETUP.md` from top to bottom runs
       the private command and fails on repositories they cannot read.
     - The same pins change only line 370 of that file to mention the public
       command.
   - **Fix sketch** (as in antigravity and claude):
     - Change the command to `--public-baseline`.
     - Word the sentence as "First provision the pinned public sources …".
   - **Possible check:**
     ```sh
     ! grep -q 'First authenticate and provision the' docs/SETUP.md
     ```

3. **"Legal clearance" disclaimer removed (muse, cursor, codex).**
   - **Where:** `docs/SETUP.md:756` (muse), `:755` (cursor), `:757` (codex).
   - **Rule:** Making the project public must not silently remove an existing
     disclaimer that legal clearance is not established for this
     binary-analysis research.
   - **Failure:**
     - The baseline sentence listed "redistribution rights, and legal clearance
       are not established by this guide".
     - These pins keep only the compatibility and format-specification clauses,
       plus a redistribution note limited to Finale binaries, fonts and scores.
     - "Legal clearance" disappears just as the repository goes public. A reader
       can no longer tell that publishing the binary-derived research has not
       been cleared.
     - Antigravity (`:759`) and claude (`:758`) keep it.
   - **Fix sketch:** keep "and legal clearance are not established by this
     guide" next to the new MIT sentence.

4. **SETUP dependency row records an open question as settled (muse, cursor,
   claude).**
   - **Where:** `docs/SETUP.md:749` (muse), `:748` (cursor), `:751` (claude).
   - **Rule:** A cell that answered an open question must not record a decision
     that `THIRD-PARTY-NOTICES.md` still lists as unresolved.
   - **Failure:**
     - The replacement says dependency use "follows" the notices and lock,
       which reads as decided.
     - `THIRD-PARTY-NOTICES.md:111` still says the smufl-mapping MakeMusic data and
       Bravura metadata distinctions "remain a distribution review item before
       adoption".
     - Antigravity's row (`:750`) says that review "remain[s] required".
       Codex's row tells readers to check the lock and notices for each
       dependency, which is closer but does not name the open review.
   - **Fix sketch:** antigravity's wording.

5. **Advertised check cannot run with the listed tools (muse, cursor,
   antigravity, claude).**
   - **Where:** `CONTRIBUTING.md:14` (muse), `:13` (cursor), `:20`
     (antigravity), `:19` (claude), with `README.md:46` in all pins.
   - **Rule:** A contributor guide's advertised check must run with the
     prerequisites it names.
   - **Failure:**
     - These guides tell contributors to install "the tools named in README"
       (`brew install cmake ninja python gh git-lfs`) and then run
       `sh scripts/check.sh`.
     - That script runs `node --test scripts/finale-gui.test.mjs` and
       `node --check scripts/rea-call-graph.mjs`.
     - On a clean macOS machine without Node.js, the check fails with
       `node: command not found` before the native build.
     - Codex `CONTRIBUTING.md:9` states the Node.js prerequisite.
   - **Fix sketch:** one sentence noting that the full check also needs
     Node.js.

6. **muse: owner-only requirement still unqualified.**
   - **Where:** `docs/APP-STARTUP.md:131`.
   - **Rule:** The page's requirements paragraph must not state as unqualified
     a requirement that applies only to the owner path.
   - **Failure:**
     - Line 131 still says "GitHub authentication must grant read access to all
       six private repos" immediately before introducing the public command,
       which needs no such access.
     - The other four pins scope or move this sentence.

7. **muse: grammar nit.**
   - **Where:** `docs/SETUP.md:756`.
   - **Issue:** "Perfect compatibility, a complete native format specification
     is not established". The list subject needs "and … are".

8. **Positive notes (no defect):**
   - **cursor:** `docs/APP-STARTUP.md` alone states that an existing tools
     directory "is verified as-is and is not fetched again". This is accurate:
     `provision()` verifies an existing area before reaching the public branch.
     It prevents a false public-build pass on a maintainer machine.
   - **codex:** `docs/APP-STARTUP.md` drops GitHub CLI from the public
     requirements, which is correct because the public path needs no `gh`.

### Verdict

**antigravity** (`a1e422bd01afb76fc634d00575ef01298f598e43`) is the strongest
implementation:

- It is the only pin free of findings 1–4.
- Its APP-STARTUP assertion actually detects removal of the public block.
- Both SETUP build references point to the public command.
- It keeps the legal-clearance disclaimer.
- Its dependency row leaves the third-party distribution review open.

It shares only finding 5 (the Node.js prerequisite), a one-sentence fix.

**Ranking of the rest:**

| Rank | Pin | Findings |
| --- | --- | --- |
| 2 | claude `dfb246c451f4d0d0178eb79b306c1043305fa1eb` | 1, 4, 5 |
| 3 | codex `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90` | 2, 3, and a weaker form of 4 |
| 4 | cursor `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a` | 1–5 |
| 5 | muse `250d36697d04e83f293dee2721e2676fff056875` | 1–7 |

All five stay within the approved scope, reuse the existing provisioner and
check script, and pass their own assertion blocks and the README-dependent
structure checks.
