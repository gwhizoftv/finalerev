# Contributing

Contributions to original files in this repository are under the [MIT License](LICENSE).

## Public build

Install the tools named in [README.md](README.md). Provision the evaluated dependency commits, then build and test:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
sh scripts/check.sh
```

This option fetches each recorded upstream at its evaluated commit and refuses a lock commit that differs from that evaluated commit. Pin changes are described in [Deliberate dependency updates](docs/APP-STARTUP.md#deliberate-dependency-updates).

## Materials that stay out of git

Do not add credentials, Finale application bundles or executables, notation font files, owner scores, stock scores, or dependency source trees.
