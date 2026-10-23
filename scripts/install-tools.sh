#!/usr/bin/env bash
# Install the pinned analysis toolchain outside the repository (see docs/TOOLING.md).
#
#   scripts/install-tools.sh [--with-hopper] [--configure-mcp]
#
# Installs REA with npm into $FINALEREV_TOOLS/rea, downloads and SHA-256-checks
# Ghidra into $FINALEREV_TOOLS, and builds the arm64 decompiler helper when the
# release lacks it. --with-hopper installs the Hopper cask (license is the
# owner's). --configure-mcp previews `rea setup` for each adapter client and
# applies only after confirmation on a terminal. Never installs a JDK or Xcode.
# Each step is skipped when already satisfied.
set -euo pipefail
here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
. "$here/finale-env.sh" 2>/dev/null

with_hopper=0
configure_mcp=0
for arg in "$@"; do
  case "$arg" in
    --with-hopper) with_hopper=1 ;;
    --configure-mcp) configure_mcp=1 ;;
    *) echo "usage: $0 [--with-hopper] [--configure-mcp]" >&2; exit 2 ;;
  esac
done

step () { printf '\n== %s\n' "$*"; }
die () { echo "install-tools: $*" >&2; exit 1; }

step "Node for REA $REA_VERSION"
node_bin="$(command -v node || true)"
[[ -n "$node_bin" ]] || die "node is not on PATH; install Node ^22.19.0 || ^24.11.0 || >=26.0.0 first"
finalerev_node_supported "$node_bin" || die "$node_bin $("$node_bin" --version) does not satisfy REA's ^22.19.0 || ^24.11.0 || >=26.0.0"
echo "$node_bin $("$node_bin" --version), npm $(npm --version)"

step "REA $REA_VERSION (npm prefix $REA_PREFIX)"
if [[ -x "$REA_BIN" && "$("$REA_BIN" --version 2>/dev/null)" == *"$REA_VERSION"* ]]; then
  echo "already installed"
else
  mkdir -p "$REA_PREFIX"
  npm install --prefix "$REA_PREFIX" --save-exact --no-fund --no-audit "rea-agents@$REA_VERSION"
fi
printf '%s\n' "$node_bin" > "$REA_PREFIX/node-path"
"$REA_BIN" --version

step "JDK $JDK_MAJOR"
[[ -n "$JAVA_HOME" && -x "$JAVA_HOME/bin/javac" ]] || die "no JDK $JDK_MAJOR with javac; install one (this script does not)"
echo "$JAVA_HOME"

step "Ghidra $GHIDRA_VERSION ($GHIDRA_INSTALL_DIR)"
if [[ -x "$GHIDRA_INSTALL_DIR/support/analyzeHeadless" ]]; then
  echo "already installed"
else
  [[ ! -e "$GHIDRA_INSTALL_DIR" ]] || die "$GHIDRA_INSTALL_DIR exists but has no support/analyzeHeadless; inspect it before retrying"
  downloads="$FINALEREV_TOOLS/downloads"
  zip="$downloads/$GHIDRA_ZIP"
  mkdir -p "$downloads"
  if [[ ! -f "$zip" ]]; then
    curl -fL --retry 3 -o "$zip.part" \
      "https://github.com/NationalSecurityAgency/ghidra/releases/download/$GHIDRA_RELEASE_TAG/$GHIDRA_ZIP"
    mv "$zip.part" "$zip"
  fi
  actual="$(shasum -a 256 "$zip" | cut -d' ' -f1)"
  [[ "$actual" == "$GHIDRA_ZIP_SHA256" ]] || die "$zip SHA-256 is $actual, expected $GHIDRA_ZIP_SHA256"
  echo "SHA-256 verified: $actual"
  staging="$FINALEREV_TOOLS/.extract.$$"
  rm -rf "$staging"
  mkdir -p "$staging"
  ditto -x -k "$zip" "$staging"
  extracted=("$staging"/ghidra_*_PUBLIC)
  [[ ${#extracted[@]} -eq 1 && -d "${extracted[0]}" ]] || die "unexpected archive layout in $staging"
  mv "${extracted[0]}" "$GHIDRA_INSTALL_DIR"
  rmdir "$staging"
fi

step "Ghidra arm64 decompiler"
native_dir="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/os/mac_arm_64"
if [[ "$(uname -m)" != arm64 ]]; then
  echo "host is $(uname -m); not needed"
elif [[ -e "$native_dir/decompile" ]]; then
  file "$native_dir/decompile" | grep -q arm64 || die "$native_dir/decompile exists but is not arm64; not overwriting it"
  echo "already present: $(file "$native_dir/decompile")"
else
  src="$GHIDRA_INSTALL_DIR/Ghidra/Features/Decompiler/src/decompile/cpp"
  [[ -f "$src/Makefile" ]] || die "no make-based decompiler source at $src; follow this release's native build instructions"
  echo "missing from the release; building it locally (docs/SETUP.md section 1.2)"
  if ! (cd "$src" && make ghidra_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64); then
    echo "retrying with ADDITIONAL_FLAGS=-w"
    (cd "$src" && make ghidra_opt ARCH_TYPE='-arch arm64' OSDIR=mac_arm_64 ADDITIONAL_FLAGS="-w")
  fi
  mkdir -p "$native_dir"
  install -m 755 "$src/ghidra_opt" "$native_dir/decompile"
  file "$native_dir/decompile"
  shasum -a 256 "$native_dir/decompile"
fi

step "Finale analysis copy ($FINALE_ANALYSIS_EXECUTABLE)"
[[ -n "$FINALE_EXECUTABLE" && -f "$FINALE_EXECUTABLE" ]] || die "Finale executable not found under $FINALE_APP"
echo "source SHA-256: $(shasum -a 256 "$FINALE_EXECUTABLE" | cut -d' ' -f1) (pin $FINALE_EXECUTABLE_SHA256)"
if [[ -f "$FINALE_ANALYSIS_EXECUTABLE" ]]; then
  echo "already present"
else
  mkdir -p "$(dirname "$FINALE_ANALYSIS_EXECUTABLE")"
  lipo "$FINALE_EXECUTABLE" -thin "$(uname -m)" -output "$FINALE_ANALYSIS_EXECUTABLE"
fi
echo "slice $(lipo -archs "$FINALE_ANALYSIS_EXECUTABLE"), SHA-256 $(shasum -a 256 "$FINALE_ANALYSIS_EXECUTABLE" | cut -d' ' -f1)"

if [[ $with_hopper -eq 1 ]]; then
  step "Hopper Disassembler"
  if ! brew list --cask hopper-disassembler >/dev/null 2>&1; then
    brew install --cask hopper-disassembler
  fi
  brew list --cask --versions hopper-disassembler
fi

if [[ $configure_mcp -eq 1 ]]; then
  for client in claude_code codex cursor antigravity; do
    step "MCP registration: $client"
    if ! "$REA_BIN" setup --client "$client" --dry-run; then
      echo "rea setup --client $client --dry-run failed; register this client manually (docs/SETUP.md section 1.3)" >&2
      continue
    fi
    answer=n
    if [[ -t 0 ]]; then
      read -r -p "Apply this registration for $client? [y/N] " answer || answer=n
    fi
    if [[ "$answer" == [yY]* ]]; then
      "$REA_BIN" setup --client "$client"
      "$REA_BIN" doctor --client "$client" --json || true
    else
      echo "not applied"
    fi
  done
  step "MCP registration: muse (manual merge)"
  "$here/finale-env.sh" --mcp-snippet
fi

step "Done; run scripts/verify-tools.sh"
