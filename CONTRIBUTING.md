# Contributing to Fluidic

Contributions of original code and documentation are licensed under the
[MIT License](LICENSE). Preserve the notices for reused material.

## Build and test

On macOS, install the native build tools listed in the [README](README.md#native-development).
The full project check also uses Node.js. From the repository root, run:

```sh
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
sh scripts/check.sh
```

For a fresh dependency directory, public provisioning fetches each mirrored
project from its recorded upstream and requires the locked commit to match the
evaluated commit. For changes to a dependency pin, see
[Deliberate dependency updates](docs/APP-STARTUP.md#deliberate-dependency-updates).

## Files and examples

Use synthetic or redistribution-cleared examples in issues and pull requests.
Keep credentials, Finale application bundles and executables, notation fonts,
owner and stock scores, and dependency source trees outside the repository.
