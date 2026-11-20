# Contributing

## License

Contributions to original files in this repository are made under the
[MIT License](LICENSE). Third-party material keeps the notices recorded in
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## Public build

Install the build tools named in the [README](README.md), then provision the
pinned dependencies and build from the repository root:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
sh scripts/check.sh
```

`--public-baseline` fetches each recorded upstream at its evaluated commit and
needs no access to the private dependency copies. It refuses a lock entry whose
commit differs from that evaluated commit. Changes to dependency pins follow
[deliberate dependency updates](docs/APP-STARTUP.md#deliberate-dependency-updates).

## Keep out of Git

Do not add credentials, Finale application bundles or executables, notation
font files, owner scores, stock scores, or dependency source trees.
