# Contributing

Contributions to original files in this repository are under the [MIT License](LICENSE).

## Public build

Install the tools named in `README.md`, then run:

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
sh scripts/check.sh
```

The public provision option fetches each recorded upstream at its evaluated
commit and refuses a lock commit that differs from that evaluated commit. For
pin changes, see
[docs/APP-STARTUP.md](docs/APP-STARTUP.md#deliberate-dependency-updates).
The private update procedure is documented for owners in
[docs/APP-STARTUP.md](docs/APP-STARTUP.md) and is not restated here.

## Do not commit

Do not add credentials, Finale application bundles or executables, notation
font files, owner scores, stock scores, or dependency source trees.
