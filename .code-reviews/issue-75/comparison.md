# Issue 75 comparison

Compared the bound implementation pins muse `250d36697d04e83f293dee2721e2676fff056875`, cursor `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`, antigravity `a1e422bd01afb76fc634d00575ef01298f598e43`, claude `dfb246c451f4d0d0178eb79b306c1043305fa1eb`, and codex `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`.

All five pins change the same product paths: `LICENSE`, `CONTRIBUTING.md`, `README.md`, `THIRD-PARTY-NOTICES.md`, `docs/APP-STARTUP.md`, `docs/SETUP.md`, and `scripts/check.sh`. The `LICENSE` bytes are identical: the standard MIT grant with `Copyright (c) 2026 gwhizoftv`. Each README leads with `python3 scripts/app-dependencies.py provision --network --public-baseline`, keeps the owner private command as a later step, and links `LICENSE` and `CONTRIBUTING.md`. Each extends the existing link loop in `scripts/check.sh` and leaves the later Node, CMake, and CTest commands in place. None retargets the dependency lock or edits application sources.

## Comparison

### Private build sequence left in the setup guide

`docs/SETUP.md:652` in cursor `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`, `docs/SETUP.md:653` in muse `250d36697d04e83f293dee2721e2676fff056875`, and `docs/SETUP.md:654` in codex `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`.

The setup guide's CMake build sequence has to be runnable with the public evaluated commits. A public reader must not be sent through private-mirror authentication first.

Each of those pins still says "First authenticate and provision the private sources" and then runs `python3 scripts/app-dependencies.py provision --network` with no `--public-baseline` (`docs/SETUP.md:657` cursor, `docs/SETUP.md:658` muse, `docs/SETUP.md:659` codex). A reader of that section authenticates to the six private repositories and runs the private provision command, which fails without that access. Claude `dfb246c451f4d0d0178eb79b306c1043305fa1eb` at `docs/SETUP.md:655` and antigravity `a1e422bd01afb76fc634d00575ef01298f598e43` at `docs/SETUP.md:654` already give the public command in this section.

Assert in `scripts/check.sh` that the command under the CMake presets paragraph in `docs/SETUP.md` contains `--public-baseline`, and that the file does not contain `First authenticate and provision the private sources`.

### Muse still requires private authentication in the provision requirements

`docs/APP-STARTUP.md:131` in muse `250d36697d04e83f293dee2721e2676fff056875`.

Requirements for "Provision and build" have to allow the public evaluated-commit path without credentials for the six private mirrors.

The requirements paragraph says GitHub authentication must grant read access to all six private repos before the public command appears at `docs/APP-STARTUP.md:138`. A reader who follows the requirements list attempts private authentication and stops. Cursor `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`, claude `dfb246c451f4d0d0178eb79b306c1043305fa1eb`, antigravity `a1e422bd01afb76fc634d00575ef01298f598e43`, and codex `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90` attach that authentication requirement to the owner private path.

Assert in `scripts/check.sh` that the requirements paragraph in `docs/APP-STARTUP.md` does not state private-repo read access as unconditional before the public command.

### Public provision is described as always cloning

`scripts/app-dependencies.py:115` verifies an existing tools directory and does not enter the public fetch. The clone of each upstream and the refusal when `commit` differs from `evaluatedCommit` run only when that directory is absent (`scripts/app-dependencies.py:119`).

A documented public command has to state that limit. Otherwise a reader whose default tools directory already exists believes the command fetched the public upstreams, while the script only verifies the directory it already has. A mismatched directory fails verification and is not replaced by the public fetch.

These sentences omit the limit:

- muse `250d36697d04e83f293dee2721e2676fff056875`, `docs/APP-STARTUP.md:141` and `CONTRIBUTING.md:17`
- claude `dfb246c451f4d0d0178eb79b306c1043305fa1eb`, `docs/APP-STARTUP.md:142` and `CONTRIBUTING.md:22`
- antigravity `a1e422bd01afb76fc634d00575ef01298f598e43`, `docs/APP-STARTUP.md:131` and `CONTRIBUTING.md:23`
- cursor `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`, `CONTRIBUTING.md:16`

Cursor's startup page at `docs/APP-STARTUP.md:133` and codex `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90` at `docs/APP-STARTUP.md:131` and `CONTRIBUTING.md:18` already limit the fetch to a new directory.

State in each of those files that the clone and the evaluated-commit refusal apply when the tools directory is new, and that an existing directory is verified as-is. A test can run `provision` twice against one directory and assert the second run does not call the public fetch.
