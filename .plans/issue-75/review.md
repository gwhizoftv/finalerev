# Issue 75 plan review

Reviewed the bound plans for muse `733bc5329fbe0cc0f53106960b5d5a5ec689bbe2`, codex `741c178f5d0b02b2111a46de9e618c7fd07f865f`, antigravity `55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8`, cursor `449dc45ecd6cfdcc154514191c8f5537d6419f66`, and claude `f19760a3c2863fd9454723b3a6b9de1f8f18aa08`.

## Findings

### Cursor `449dc45ecd6cfdcc154514191c8f5537d6419f66`, docs/SETUP.md

The plan's `docs/SETUP.md` section says to write `[LICENSE](LICENSE)` and `[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md)` into that file.

`scripts/check.sh` resolves a relative link from the directory that contains the document. `docs/SETUP.md` already uses `../THIRD-PARTY-NOTICES.md` for the root notices file.

Followed as written, the new links resolve to `docs/LICENSE` and `docs/THIRD-PARTY-NOTICES.md`. Neither file exists. `sh scripts/check.sh` fails those two link checks after the edit.

Use `[../LICENSE](../LICENSE)` and `[../THIRD-PARTY-NOTICES.md](../THIRD-PARTY-NOTICES.md)`.

### Cursor `449dc45ecd6cfdcc154514191c8f5537d6419f66`, Tests

The `scripts/check.sh` section adds an assertion that `docs/APP-STARTUP.md` contains `provision --network --public-baseline`, and the Tests section presents the new assertions as failing on the current tree.

A check that is meant to lock a new contributor instruction has to fail before that instruction exists.

The CI paragraph in `docs/APP-STARTUP.md` already contains `provision --network --public-baseline`. The new grep passes before any edit. An implementation can leave "Provision and build" as the private `gh auth login` procedure and still satisfy the assertion.

Match a string that is not already in the file, or require the public command in "Provision and build" ahead of the existing private command block.

### Codex `741c178f5d0b02b2111a46de9e618c7fd07f865f`, LICENSE

The created-file section sets the copyright line to “Copyright (c) 2026 Fluidic contributors”.

The copyright line has to name a holder recorded for this repository. Application sources and the git history identify the owner account `gwhizoftv`. There is no contributor agreement and no collective named Fluidic contributors.

Followed as written, the MIT notice names a holder who cannot be found in the project, and the account that authored the tree is absent from the grant.

Use `Copyright (c) 2026 gwhizoftv`.

### Codex `741c178f5d0b02b2111a46de9e618c7fd07f865f`, Tests

Test 3 provisions with `--public-baseline` in the default tools area and then builds. The license checks in test 1 are one-shot shell commands. `scripts/check.sh` is not on the change list.

`provision` in `scripts/app-dependencies.py` calls `verify_sources` when the tools directory already exists and does not take the `public_baseline` branch. New license checks have an existing home in `scripts/check.sh`, which is the project check named for this issue.

On a machine whose default `app-dependencies` directory already exists, test 3 configures that existing tree and never fetches the public upstreams, so a broken public path still produces a passing build. After implementation, `sh scripts/check.sh` still passes if `LICENSE` or the README license link is removed.

Provision a new `--tools` directory, as `.github/workflows/core.yml` does, and add the license and README-link assertions to `scripts/check.sh`.

### Antigravity `55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8`, CODE_OF_CONDUCT.md

The created-file section sets the enforcement contact to `michael.glenn.williams@gmail.com`.

A published contact has to be one the repository already records, or the GitHub owner account already used for this project.

That address appears in the plan and in no tracked project file. Followed as written, vulnerability and conduct reports are directed to a personal mailbox the repository does not establish.

Name the GitHub account `gwhizoftv` and do not publish an email address.

### Antigravity `55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8`, docs/APP-STARTUP.md

The scope section forbids changes to `docs/APP-STARTUP.md`. Alternatives Rejected says the page already documents `--public-baseline`, so its private-repository prose stays. README's build section keeps its pointer to that page for authentication and the exact commands.

The contributor procedure has to be executable without access to the six private mirrors. "Provision and build" currently says GitHub authentication must grant read access to all six private repos and shows `python3 scripts/app-dependencies.py provision --network` without `--public-baseline`. The public flag is described later as the CI token's workaround.

Followed as written, a reader who opens the linked startup page is told private authentication is required and is given the private command as the build. The CI paragraph does not replace that procedure.

Add one sentence to "Provision and build" stating that contributors without private access use `provision --network --public-baseline` on a new tools directory, and put `docs/APP-STARTUP.md` on the change list.

### Muse `733bc5329fbe0cc0f53106960b5d5a5ec689bbe2`, CODE_OF_CONDUCT.md and SECURITY.md

The created-file section requires a Contributor Covenant-style conduct statement "with a report contact placeholder the owner confirms", and a security file with a "minimal vulnerability-report path".

A file this plan commits has to name a report channel that already exists. The plan is the implementation spec; owner confirmation is not a later edit inside the same commit.

Followed as written, both files ship with a placeholder or with a contact the implementer invents. Reporters have no working channel, and the security path can be a public issue or an unpublished address.

Point both files at private contact with the repository owner `gwhizoftv` on GitHub, and state that GitHub private vulnerability reporting has to be enabled before the security file is treated as live. Leave any other address for the owner to supply.

## Conclusion

Claude `f19760a3c2863fd9454723b3a6b9de1f8f18aa08` is the plan that can be followed as written. It keeps the MIT text and the copyright line `Copyright (c) 2026 gwhizoftv`, keeps the README links `scripts/check.sh` already requires, adds the public provision route, qualifies the private-auth sentence in `docs/APP-STARTUP.md`, and extends that same check script. `CODE_OF_CONDUCT.md` and `SECURITY.md` name GitHub channels, and the visibility, history, and legal questions stay owner steps.

The other four plans stay inside the open-source issue and reuse `provision --network --public-baseline` while leaving `cmake/dependencies.json` unchanged. Their new files are justified, and their tests are narrow, except where a finding above says the check does not actually lock the new behavior. Cursor's relative links fail the existing link scan. Cursor's startup grep passes before the edit. Codex names a copyright holder the repository does not have, and its public-path test misses the public branch when the default tools directory exists. Antigravity publishes an address the tree does not record and leaves the linked provision page requiring private access. Muse commits conduct and security files whose report channel is still a placeholder.
