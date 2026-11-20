#!/bin/sh
# Project check: hermetic tests for the toolchain scripts. They use a fake tool
# tree in a temporary directory and never touch the network or a real install.
set -eu
cd "$(dirname "$0")/.."

fail () { echo "check.sh: FAIL: $*" >&2; exit 1; }

[ "$#" -le 1 ] || fail "usage: sh scripts/check.sh [--with-swift-archive]"
case "${1:-}" in
  '') with_swift_archive=false ;;
  --with-swift-archive) with_swift_archive=true ;;
  *) fail "usage: sh scripts/check.sh [--with-swift-archive]" ;;
esac

for script in scripts/finale-env.sh scripts/install-tools.sh scripts/verify-tools.sh; do
  bash -n "$script" || fail "bash -n $script"
done

tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
mkdir -p "$tmp/tools" "$tmp/Fake.app/Contents/MacOS" "$tmp/jdk/bin"
: > "$tmp/Fake.app/Contents/MacOS/Fake"
cat > "$tmp/Fake.app/Contents/Info.plist" <<'EOF'
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0"><dict><key>CFBundleExecutable</key><string>Fake</string></dict></plist>
EOF

# finale_env <tools-dir> <args...>: run finale-env.sh against the fake tree.
finale_env () {
  tools="$1"
  shift
  env -u GHIDRA_INSTALL_DIR -u FINALE_EXECUTABLE -u FINALE_ANALYSIS_EXECUTABLE FINALEREV_WORK="$tmp/work" \
    FINALEREV_TOOLS="$tools" FINALE_APP="$tmp/Fake.app" FINALEREV_JAVA_HOME="$tmp/jdk" \
    JAVA_HOME=/inherited/other-jdk scripts/finale-env.sh "$@"
}

# Exec mode exports the pinned layout and ignores an inherited JAVA_HOME.
out="$(finale_env "$tmp/tools" sh -c 'printf "%s\n" "$GHIDRA_INSTALL_DIR" "$FINALE_EXECUTABLE" "$PATH" "$JAVA_HOME" "$FINALE_ANALYSIS_EXECUTABLE"' 2>/dev/null)"
[ "$(printf '%s\n' "$out" | sed -n 1p)" = "$tmp/tools/ghidra_12.1.4_PUBLIC" ] || fail "GHIDRA_INSTALL_DIR: $out"
[ "$(printf '%s\n' "$out" | sed -n 2p)" = "$tmp/Fake.app/Contents/MacOS/Fake" ] || fail "FINALE_EXECUTABLE: $out"
[ "$(printf '%s\n' "$out" | sed -n 5p)" = "$tmp/work/binaries/Fake-$(uname -m)" ] || fail "FINALE_ANALYSIS_EXECUTABLE: $out"
[ "$(printf '%s\n' "$out" | sed -n 4p)" = "$tmp/jdk" ] || fail "JAVA_HOME: $out"
case "$(printf '%s\n' "$out" | sed -n 3p)" in
  "$tmp/tools/rea/node_modules/.bin:"*) ;;
  *) fail "PATH does not start with the REA bin dir: $out" ;;
esac

# Command status propagates; missing tools warn instead of failing.
status=0
finale_env "$tmp/tools" sh -c 'exit 7' 2>"$tmp/stderr" || status=$?
[ "$status" -eq 7 ] || fail "exec status $status, expected 7"
grep -q 'finale-env: warning:' "$tmp/stderr" || fail "no warning for missing tools"

# --exports round-trips through eval, including quotes and spaces in paths.
odd="$tmp/it's tools"
exports="$(finale_env "$odd" --exports 2>/dev/null)"
got="$(env -i HOME="$HOME" sh -c "$exports"'
printf "%s" "$GHIDRA_INSTALL_DIR"')"
[ "$got" = "$odd/ghidra_12.1.4_PUBLIC" ] || fail "--exports round trip gave: $got"

# --mcp-snippet is filled in and uses the installed entrypoint, not npx.
snippet="$(finale_env "$tmp/tools" --mcp-snippet 2>/dev/null)"
for absent in REPLACE_WITH_ npx @latest rea-agents@; do
  case "$snippet" in *"$absent"*) fail "--mcp-snippet contains $absent" ;; esac
done
case "$snippet" in *"\"$tmp/tools/rea/node_modules/.bin/rea\""*) ;; *) fail "--mcp-snippet lacks the REA entrypoint" ;; esac
case "$snippet" in *'"mcp"'*) ;; *) fail "--mcp-snippet lacks the mcp argument" ;; esac

# License, public onboarding links, and relative Markdown links resolve.
[ -f LICENSE ] || fail "missing LICENSE"
grep -Fxq 'MIT License' LICENSE || fail "LICENSE missing MIT header"
grep -Fxq 'Copyright (c) 2026 gwhizoftv' LICENSE || fail "LICENSE missing expected copyright notice"
grep -Fq 'Permission is hereby granted, free of charge, to any person obtaining a copy' LICENSE || fail "LICENSE missing MIT permission text"
grep -Fq 'The above copyright notice and this permission notice shall be included' LICENSE || fail "LICENSE missing MIT notice condition"
grep -Fq 'THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND' LICENSE || fail "LICENSE missing MIT warranty disclaimer"
grep -Fq '](LICENSE)' README.md || fail "README.md does not link LICENSE"
grep -Fq '](CONTRIBUTING.md)' README.md || fail "README.md does not link CONTRIBUTING.md"
grep -Fxq 'python3 scripts/app-dependencies.py provision --network --public-baseline' README.md || fail "README.md does not document --public-baseline provisioning"
awk '/^## Provision and build$/,/^## CI scope$/' docs/APP-STARTUP.md | grep -Fxq 'python3 scripts/app-dependencies.py provision --network --public-baseline' || fail "docs/APP-STARTUP.md Provision and build does not document --public-baseline provisioning"
awk '/^## 3\. Native development/,/^## 4\./' docs/SETUP.md | grep -Fxq 'python3 scripts/app-dependencies.py provision --network --public-baseline' || fail "docs/SETUP.md section 3 does not document --public-baseline provisioning"
! grep -Fq 'First authenticate and provision the private sources' docs/SETUP.md || fail "docs/SETUP.md still requires private-source authentication first"

for doc in README.md CONTRIBUTING.md THIRD-PARTY-NOTICES.md archive/swift/README.md docs/*.md docs/source-tree/*.md; do
  for link in $(grep -oE '\]\([^)]+\)' "$doc" | sed 's/^](//; s/)$//; s/#.*//'); do
    case "$link" in ''|http://*|https://*|mailto:*) continue ;; esac
    [ -e "$(dirname "$doc")/$link" ] || fail "$doc links missing $link"
  done
done
grep -q '](docs/PROCESS.md)' README.md || fail "README.md does not link docs/PROCESS.md"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_score_structure.py --structure-only || fail "score structure checks"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_files.py --structure-only || fail "source-file reference checks"
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_source_origins.py' || fail "component origin regressions"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/call_graph.py --structure-only || fail "call-graph readback checks"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/markup_fields.py --structure-only || fail "EnigmaXML field-map checks"
# Compares the source-tree map with the same provisioned sources that the CMake configure below verifies.
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py || fail "source-tree map checks"

# Investigation checks use synthetic data and a fake UI; never drive the desktop.
PYTHONDONTWRITEBYTECODE=1 python3 scripts/finale-memory.py --help >/dev/null || fail "memory capture helper imports/CLI"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_finale_fixtures.py || fail "fixture validator tests"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_mus_corpus.py || fail "legacy .mus sample checks"
node --test scripts/finale-gui.test.mjs || fail "GUI ownership guard tests"
node --check scripts/rea-call-graph.mjs || fail "REA capture syntax"
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_app_dependencies.py' || fail "application dependency checks"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/test_rea_call_graph.py || fail "REA graph normalization tests"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/rea_call_graph.py check || fail "REA graph artifact checks"

# The shared presets run the native language check and application core tests.
cmake --preset debug || fail "CMake configure"
cmake --build --preset debug || fail "native build"
ctest --preset debug --no-tests=error || fail "native toolchain execution"

if [ "$with_swift_archive" = true ]; then
  command -v swift >/dev/null || fail "swift is not installed"
  swift build --package-path archive/swift || fail "archived Swift build"
  swift test --package-path archive/swift || fail "archived Swift tests"
  swiftc -module-cache-path "$tmp/swift-module-cache" -O \
    -o "$tmp/fixture-decode" archive/swift/Sources/MusxKit/*.swift \
    archive/swift/tools/fixture-decode.swift || fail "archived fixture decoder compilation"
  echo "check.sh: archived Swift build, tests and decoder compilation passed"
fi

echo "check.sh: all requested checks passed"
