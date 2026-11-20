# Contributing

## License

Contributions to original files in this repository are accepted under the
[MIT License](LICENSE). Third-party dependencies and non-bundled runtime assets
keep their own notices in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## Public build and verification

Install the build prerequisites listed in [README.md](README.md), provision the
evaluated upstream dependencies without private-mirror credentials, and run the
debug build and repository checks from the repository root:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
sh scripts/check.sh
```

`provision --network --public-baseline` fetches each upstream repository named
in [cmake/dependencies.json](cmake/dependencies.json) at its recorded
`evaluatedCommit` and refuses a lock `commit` that differs from
`evaluatedCommit`. For maintainer dependency-pin updates, see
[deliberate dependency updates](docs/APP-STARTUP.md#deliberate-dependency-updates).

## What stays out of Git

Do not commit credentials, Finale application bundles or executables, notation
font files, owner scores, stock scores, or third-party dependency source trees.
