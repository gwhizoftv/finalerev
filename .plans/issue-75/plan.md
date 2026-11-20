# Issue 75 — Prepare Fluidic for open-source contributors

## Exact File List to be changed or deleted

- `README.md` — Introduce Fluidic as an independent macOS score application with a portable core. Add discoverable links to the project license, third-party notices and contribution guide. Lead the native quick start with the reproducible public dependency path and the CI smoke tests. Link the authenticated maintainer instructions and keep the research setup available separately.
- `docs/APP-STARTUP.md` — Update the current macOS and Windows provisioning instructions so a new contributor can use the evaluated public commits. Label repository creation, authenticated provisioning and private dependency updates as maintainer operations. Preserve the historical verification record.
- `scripts/app-dependencies.py` — Update the argparse help and nearby CI-specific comment for `--public-baseline` to describe its use by contributors and CI and its exact-pin requirement. This is a wording change.
- `THIRD-PARTY-NOTICES.md` — Add a brief opening scope statement and link to the root license. Preserve every upstream attribution, license text and data-provenance qualification. Point readers to the existing ICU lock entry and localization packaging notes for its separately supplied license.

## Exact file list to be created

- `LICENSE` — A plain-text project-level license lets people and repository hosts find the grant at the root. Use the standard MIT text, with the proposed collective notice “Copyright (c) 2026 Fluidic contributors”. Keep project-specific explanations in the README and notices. [MIT license text](https://spdx.org/licenses/MIT.html)
- `CONTRIBUTING.md` — A short contributor entry point for filing reproducible issues, submitting focused pull requests from forks, running the public smoke tests and reporting which checks ran. Ask for synthetic or redistribution-cleared examples, source and license information for third-party material, and omission of personal scores, proprietary binaries, credentials and machine-specific logs from public reports. Include a short maintainer pre-publication checklist.

## Reuse and Scope

Use the same command as the portable-core workflow, `python3 scripts/app-dependencies.py provision --network --public-baseline`. A fresh area outside the checkout gets the pinned sources. Where an explicit area is given, pair `--tools` with the same CMake `-DFINALEREV_DEPENDENCIES` path. Reuse `provision(area, public_baseline=True)`, its check of `commit` against `evaluatedCommit`, and `verify_sources`. Explain that the provisioner records the public download provenance and configures private origins for maintainer workflows. The documented public build uses local verified sources after provisioning.

Reuse the macOS debug presets, the Windows headless configure/build commands and the five-test CTest filter in `.github/workflows/core.yml`. The existing document tests already use synthetic scores and the pinned upstream F2000 fixture. The research setup and the full `sh scripts/check.sh` have additional local prerequisites. Link to the appropriate instructions for each. This issue needs documentation and CLI help only, with two new root files for license discovery and contributor onboarding.

## Tests

1. Check the new license and entry points locally. Run `test -s LICENSE`, `test -s CONTRIBUTING.md` and check the three README link targets and relative links in the edited guides using the relative-link logic already in `scripts/check.sh`. Compare the complete permission grant, notice condition and warranty/liability text with the canonical MIT template, normalizing line wrapping and substituting only the copyright line. The baseline lacks the two new files.
2. Run `python3 scripts/app-dependencies.py --help` and check that the public-baseline description covers contributors and the pin restriction. Compare both platforms’ documented commands to the workflow, including dependency paths and the CTest filter. Run `python3 -m unittest discover -s scripts -p 'test_app_dependencies.py'` to exercise the existing private-pin refusal and destination safeguards. These are documentation and help changes, so focused acceptance checks and existing cases suffice.
3. For the public smoke procedure, configure and build on macOS with `cmake --preset debug` and `cmake --build --preset debug` after public provisioning in the default area, then run `ctest --test-dir build/debug -C Debug --output-on-failure --no-tests=error -R '^(document-core|document-export|editing-core|layout-core|native-toolchain)$'`. Use the existing CI matrix for platform build evidence. Report any unexercised platform or provision step accurately. Follow the configured hook and coordinator checks for the implementation pin.

## Alternatives Rejected

Switching the dependency lock to public forks would change the maintainer update workflow and undermine existing provenance checks. Vendoring dependencies would also introduce redistribution work. The existing public-baseline option already serves a fresh contributor at the current pins. Mass license headers, a new CI job and generic community-policy templates would add maintenance without improving the license grant or first build.

## Risks and Mitigations

- A reader could mistake the root license for a grant covering Finale research inputs, fonts, scores, third-party mappings or bundled dependency data. Scope MIT to original project contributions, retain the upstream notices, and point readers to the specific dependencies and existing evidence.
- Public provisioning requires each selected fork pin to match its evaluated public commit. Document this condition and preserve the explicit refusal on divergence. Keep authenticated instructions for maintainers.
- Changing visibility can expose previous revisions and GitHub-hosted content. The contributor guide's maintainer checklist should cover reachable history, tags, branches, issues, PRs, workflow artifacts and releases for credentials, personal paths, owner-score metadata and third-party research outputs. Record any real finding privately with the affected location. The owner handles remediation, final rights review and the visibility decision separately.

## Conclusion

The repository gains a recognizable MIT license and a contributor path from a fresh checkout to the existing public smoke suite. The plan preserves dependency pins, application behavior and upstream attribution. Publication remains an owner decision.
