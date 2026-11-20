# Issue 75 plan

Prepare this repository for open source by adding the MIT license and the traditional companion documents, and by documenting the public dependency path that already exists. Do not change application code, the dependency lock, or private-mirror provisioning behavior.

## Exact File List to be changed or deleted

- `README.md` — add a License section and replace the private-only install block with the public provision command, keeping the owner private path as a second step.
- `docs/SETUP.md` — record the MIT decision in the existing license question and point setup at the public provision path.
- `docs/APP-STARTUP.md` — document public provisioning beside the existing private-mirror commands. Leave the historical evidence paragraphs unchanged.
- `THIRD-PARTY-NOTICES.md` — state that original repository files use the new MIT license and that the existing notices still govern reused material.
- `scripts/check.sh` — add the license assertions and include the new contributing document in the existing relative-link scan.

No path is deleted.

## Exact file list to be created

- `LICENSE` — standard MIT license text. The repository has no license file.
- `CONTRIBUTING.md` — contributor build steps and the list of materials that stay out of git. Those rules do not fit in the license text.

## Reuse and Scope

The implementation reuses the public provision path already implemented by `provision` in `scripts/app-dependencies.py`. When `public_baseline` is true and a source has an `upstream` field, it requires `commit` to equal `evaluatedCommit`, fetches that upstream, then restores the lock URL as `origin`. `.github/workflows/core.yml` already runs `python scripts/app-dependencies.py provision --network --public-baseline`. The lock in `cmake/dependencies.json` already stores both the private URL and the public `upstream` for the six mirrored projects, and those six `commit` values currently equal `evaluatedCommit`.

These existing tests stay as they are and are not edited:

- `test_complete_evaluated_closure_and_only_six_private_copies` in `scripts/test_app_dependencies.py` locks the six private copy URLs and the unchanged pins.
- `test_public_ci_refuses_private_pin` in the same file locks the refusal when a public provision sees a commit other than `evaluatedCommit`.
- `test_existing_public_destination_refused_before_mutation` locks the refusal to create a public dependency repository.

`scripts/check.sh` already checks relative links in `README.md`, `THIRD-PARTY-NOTICES.md`, and `docs/*.md`, and it already runs `python3 -m unittest discover -s scripts -p 'test_app_dependencies.py'`. The new assertions join that script. No new test file is added.

`THIRD-PARTY-NOTICES.md` already carries the MIT texts and copyright lines for denigma, musxdom, and the other reused components. Do not rewrite those notices. `docs/APP-STARTUP.md` already describes private history copies, the Windows commands, and deliberate dependency updates. Extend the provision instructions only.

Out of scope, and not to be edited: `scripts/app-dependencies.py`, `scripts/test_app_dependencies.py`, `cmake/dependencies.json`, `cmake/AppDependencies.cmake`, `.github/workflows/core.yml`, `CMakeLists.txt`, `app/macos/Info.plist.in`, application sources, and the source-tree inventory. No SPDX headers, code of conduct, security policy, or bundle copyright key.

Copyright line is exactly `Copyright (c) 2026 gwhizoftv`. The repository owner and bundle identifier use that account, the first commit is 2026-10-22, and application sources name no person. Do not substitute a personal name.

### LICENSE

Create `LICENSE` as the standard MIT text and nothing else, so a license detector sees an unmodified grant:

```text
MIT License

Copyright (c) 2026 gwhizoftv

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

Scope limits belong in the documents below, not in extra clauses inside `LICENSE`.

### README.md

Replace the native-development paragraph that begins "Authenticate Git for the six private dependency repositories" and its following command block. Public reproduction comes first and does not ask for `gh auth login`:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
open build/debug/Fluidic.app
```

Keep `brew install cmake ninja python gh git-lfs`. State that this public command is the network step for the evaluated commits. Then state the owner path in prose: advancing a dependency past its evaluated commit still uses `python3 scripts/app-dependencies.py provision --network` after `gh auth login` and `gh auth setup-git`, and credentials are not committed. Keep the existing link to `docs/APP-STARTUP.md`. Add a relative link `[CONTRIBUTING.md](CONTRIBUTING.md)`.

Add this section after the archived-Swift section and before "Next step":

```markdown
## License

Original work in this repository is released under the [MIT License](LICENSE).
Copyright (c) 2026 gwhizoftv. Third-party components keep their own notices in
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). This license does not grant
rights to Finale binaries, notation fonts, or privately supplied scores.
```

Leave the rest of `README.md` unchanged, including the process link.

### CONTRIBUTING.md

Create `CONTRIBUTING.md` with three short parts:

- Contributions to original files in this repository are under the MIT License linked as `[LICENSE](LICENSE)`.
- Public build: install the tools named in `README.md`, run `python3 scripts/app-dependencies.py provision --network --public-baseline`, then the existing debug preset and `sh scripts/check.sh`. Say that this option fetches each recorded upstream at its evaluated commit and refuses a lock commit that differs from that evaluated commit. Link the existing "Deliberate dependency updates" section as `[docs/APP-STARTUP.md](docs/APP-STARTUP.md#deliberate-dependency-updates)` for pin changes. Do not restate the private update procedure.
- Do not add credentials, Finale application bundles or executables, notation font files, owner scores, stock scores, or dependency source trees.

### docs/SETUP.md

In the sentence that points at the startup page for "the exact private dependency provisioning/build commands", say that public reproduction uses `python3 scripts/app-dependencies.py provision --network --public-baseline` and that the startup page documents that command and the owner private command.

Replace the "Dependencies and samples" table cell with this decision: original files in this repository are under the MIT License in `[LICENSE](LICENSE)`; dependency use follows `[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md)` and the existing lock; Finale binaries, fonts, and privately supplied scores stay outside the repository.

Replace the sentence that says redistribution rights and legal clearance are not established. State that redistribution of original files in this repository is the MIT License in `[LICENSE](LICENSE)`. State that this guide still does not establish redistribution rights for Finale binaries, fonts, or owner scores. Leave the other open product questions in that table unchanged.

### docs/APP-STARTUP.md

In "Provision and build", before the existing shell block, add the public command and label the existing block as the owner private path:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
```

Say that the public command needs no credential for the six private mirrors, clones the upstream URL already stored for each mirrored source at its evaluated commit, and refuses a commit that differs from that evaluated commit. Keep the existing `gh auth login` block, the `repositories --network` owner setup, and the instruction not to put credentials in a lock, URL, or CMake cache.

In the Windows example, add the same `--public-baseline` flag as the public form and keep the current command as the private form. Do not change the CI paragraph that already describes `provision --network --public-baseline`, and do not change "Deliberate dependency updates" or "Executed evidence".

### THIRD-PARTY-NOTICES.md

After the title, add: original files in this repository are licensed under `[LICENSE](LICENSE)`. The notices below are additional. They do not replace that grant and do not extend it to Finale binaries, stock scores, fonts, or owner documents. Keep the current opening facts about `archive/swift/` and the statement that these notices do not license those excluded materials. Do not edit the quoted MIT permission texts or their copyright lines.

### scripts/check.sh

Immediately before the relative Markdown link loop, add assertions that fail when the grant is missing:

- `[ -f LICENSE ]`
- `LICENSE` contains `Copyright (c) 2026 gwhizoftv`
- `LICENSE` contains `Permission is hereby granted, free of charge, to any person obtaining a copy`
- `README.md` contains `](LICENSE)`
- `README.md` contains `](CONTRIBUTING.md)`
- `README.md` contains `provision --network --public-baseline`
- `docs/APP-STARTUP.md` contains `provision --network --public-baseline`

Add `CONTRIBUTING.md` to the existing `for doc in` list, beside `README.md` and `THIRD-PARTY-NOTICES.md`. On failure, call the existing `fail` helper. Do not move or weaken the later configure, build, or test commands.

## Tests

Extend `scripts/check.sh` as specified above. No new test file.

On the current tree, `sh scripts/check.sh` fails at `[ -f LICENSE ]` because that file is absent. After the documents and assertions land, the same command is the project check: the new assertions pass, the existing relative-link scan accepts the new `LICENSE` and `CONTRIBUTING.md` links, and the existing dependency unit tests still pass because provisioning behavior is unchanged.

Run `sh scripts/check.sh`. Do not run a second copy of the native suite for this documentation change.

## Alternatives Rejected

Retargeting the dependency lock from the private mirror URLs to public upstreams was rejected. Public provisioning already rewrites those URLs at fetch time and restores the lock URL afterward. Editing the lock would contradict the tests that require exactly six private copy URLs.

Publishing or recreating the six dependency repositories was rejected. They are outside this tree, and the public path already uses their recorded upstreams.

Adding SPDX headers to every source file was rejected. This tree has no header convention, and the issue is the repository license.

Adding a code of conduct, a security policy, a contributor license agreement, or a bundle copyright key was rejected. None of those publishes the MIT grant or the public build path, and the bundle metadata file is part of the source-tree inventory.

Putting scope exceptions inside `LICENSE` was rejected. Extra clauses make the file harder to recognize as MIT. The exceptions stay in the companion documents.

## Risks and Mitigations

A reader can treat the MIT grant as covering Finale binaries, fonts, owner scores, or third-party data. `LICENSE` stays the standard grant for files in this repository. `README.md`, `CONTRIBUTING.md`, `docs/SETUP.md`, and `THIRD-PARTY-NOTICES.md` say those excluded materials are not granted, and contributing forbids adding them.

The current install instructions require private-repository authentication, so a license file alone would not give an outsider a build. The public command is written into `README.md` and `docs/APP-STARTUP.md`, and `scripts/check.sh` fails if either copy is removed. The private path and its refusal to accept a moved pin stay in place.

`docs/SETUP.md` currently says redistribution rights are not established. Leaving that sentence would contradict `LICENSE`. The replacement limits that statement to Finale binaries, fonts, and owner scores.

The copyright line uses the account `gwhizoftv` because no personal name is recorded in application sources. Substituting a guessed name would misidentify the copyright holder.

`sh scripts/check.sh` also configures and builds the native tree. This change does not alter C++ or CMake behavior. The new assertions run before that build, so a missing license fails closed without depending on the native result.

## Conclusion

The change adds an unmodified MIT `LICENSE` for original work in this repository, a short `CONTRIBUTING.md`, and the smallest edits to the existing readme, setup, startup, and third-party notice documents so public readers can provision the evaluated dependencies without private-mirror credentials. Existing provision code, the dependency lock, and the private owner path stay as they are. `scripts/check.sh` is the check that fails until the license and public command are present and passes once they are.
