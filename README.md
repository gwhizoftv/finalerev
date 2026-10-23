# finalerev

## Development environment

Install and check the analysis toolchain with `scripts/install-tools.sh` and
`scripts/verify-tools.sh`. Run tools through the project environment, for example
`scripts/finale-env.sh rea doctor --provider ghidra --json`; it sets the pinned
REA, Ghidra and JDK 21 paths. VS Code terminals in this workspace load it
automatically. [docs/TOOLING.md](docs/TOOLING.md) records versions, hashes and
what lives outside the repository; [docs/SETUP.md](docs/SETUP.md) explains the
setup.

## Next step

[docs/PROCESS.md](docs/PROCESS.md) is the process for deciding whether a new app
can import, edit and create Finale `.musx` files. Legacy `.mus` is out of scope
for now. Run its steps in order and record the results in its results log.
