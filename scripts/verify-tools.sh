#!/usr/bin/env bash
# Run docs/SETUP.md's toolchain checks and report one line per check:
#   PASS|FAIL|WARN|SKIP <layer> <check> [detail]
#
#   scripts/verify-tools.sh [--operational]
#
# Read-only except that provider outputs are saved under $FINALEREV_WORK/verify.
# --operational also runs SETUP.md's `rea inspect` and procedure search against
# the Finale executable, which starts a Ghidra analysis. Exits 1 on any FAIL.
set -uo pipefail
here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
. "$here/finale-env.sh" 2>/dev/null

operational=0
case "${1:-}" in
  "") ;;
  --operational) operational=1 ;;
  *) echo "usage: $0 [--operational]" >&2; exit 2 ;;
esac

fails=0
report () {
  printf '%s %s %s%s\n' "$1" "$2" "$3" "${4:+ ($4)}"
  [[ "$1" != FAIL ]] || fails=$((fails + 1))
}
# check <layer> <name> <command...>: PASS when the command succeeds.
check () {
  local layer="$1" name="$2"
  shift 2
  if "$@" >/dev/null 2>&1; then report PASS "$layer" "$name"; else report FAIL "$layer" "$name"; fi
}
has_arch () { file "$1" 2>/dev/null | grep "$2" >/dev/null; }

out="$FINALEREV_WORK/verify"
mkdir -p "$out"
host_arch="$(uname -m)"
report PASS host "macOS $(sw_vers -productVersion) build $(sw_vers -buildVersion)" "$host_arch"

if [[ -n "$FINALE_EXECUTABLE" && -f "$FINALE_EXECUTABLE" ]]; then
  report PASS finale executable "$FINALE_EXECUTABLE"
  archs="$(lipo -archs "$FINALE_EXECUTABLE" 2>/dev/null)"
  if [[ " $archs " == *" $host_arch "* ]]; then report PASS finale "contains $host_arch slice" "$archs"; else report FAIL finale "contains $host_arch slice" "$archs"; fi
  sha="$(shasum -a 256 "$FINALE_EXECUTABLE" | cut -d' ' -f1)"
  if [[ "$sha" == "$FINALE_EXECUTABLE_SHA256" ]]; then report PASS finale "SHA-256 matches pin" "$sha"; else report FAIL finale "SHA-256 matches pin" "observed $sha"; fi
else
  report FAIL finale executable "not found under $FINALE_APP"
fi
if [[ "$(lipo -archs "$FINALE_ANALYSIS_EXECUTABLE" 2>/dev/null)" == "$host_arch" ]]; then
  report PASS finale "thin $host_arch analysis copy" "$FINALE_ANALYSIS_EXECUTABLE $(shasum -a 256 "$FINALE_ANALYSIS_EXECUTABLE" | cut -d' ' -f1)"
else
  report FAIL finale "thin $host_arch analysis copy" "missing at $FINALE_ANALYSIS_EXECUTABLE; run scripts/install-tools.sh"
fi

node_bin="$(command -v node || true)"
if [[ -n "$node_bin" ]] && finalerev_node_supported "$node_bin"; then
  report PASS node "satisfies REA engines" "$node_bin $("$node_bin" --version), npm $(npm --version 2>/dev/null)"
else
  report FAIL node "satisfies REA engines" "${node_bin:-node not on PATH}"
fi

rea_version="$("$REA_BIN" --version 2>/dev/null || true)"
if [[ "$rea_version" == *"$REA_VERSION"* ]]; then report PASS rea "version $REA_VERSION" "$REA_BIN"; else report FAIL rea "version $REA_VERSION" "got: ${rea_version:-not installed}"; fi

java_version="$("$JAVA_HOME/bin/java" -version 2>&1 | head -n 1)"
if [[ "$java_version" == *"\"$JDK_MAJOR."* ]]; then report PASS jdk "java $JDK_MAJOR" "$java_version"; else report FAIL jdk "java $JDK_MAJOR" "${java_version:-JAVA_HOME=$JAVA_HOME}"; fi
check jdk javac "$JAVA_HOME/bin/javac" -version
check jdk "java is $host_arch" has_arch "$JAVA_HOME/bin/java" "$host_arch"

check ghidra analyzeHeadless test -x "$GHIDRA_INSTALL_DIR/support/analyzeHeadless"
check ghidra "application.version=$GHIDRA_VERSION" grep -qx "application.version=$GHIDRA_VERSION" "$GHIDRA_INSTALL_DIR/Ghidra/application.properties"

# Read-only capture prerequisites. The live smoke test is explicit, never part
# of a toolchain check: it requires an observed disposable document in Finale.
for tool in sample vmmap heap leaks csrutil; do
  check capture "$tool available" test -x "/usr/bin/$tool"
done
check capture "helper imports/CLI" env PYTHONDONTWRITEBYTECODE=1 python3 "$here/finale-memory.py" --help

# The release ships natives only for linux_x86_64/win_x86_64; expect an arm64
# counterpart of each Linux one. Only the decompiler is required for analysis.
if [[ "$host_arch" == arm64 ]]; then
  for linux_native in "$GHIDRA_INSTALL_DIR"/Ghidra/Features/*/os/linux_x86_64/*; do
    [[ -e "$linux_native" ]] || continue
    feature="${linux_native#"$GHIDRA_INSTALL_DIR"/Ghidra/Features/}"
    native="${feature%%/*}/os/mac_arm_64/$(basename "$linux_native")"
    path="$GHIDRA_INSTALL_DIR/Ghidra/Features/$native"
    if has_arch "$path" arm64; then
      report PASS natives "$native" "$(shasum -a 256 "$path" | cut -d' ' -f1)"
    elif [[ "$native" == */decompile ]]; then
      report FAIL natives "$native" "missing or not arm64; run scripts/install-tools.sh"
    else
      report WARN natives "$native" "missing or not arm64; recorded limitation"
    fi
  done
else
  report SKIP natives "mac_arm_64 helpers" "host is $host_arch"
fi

if "$REA_BIN" doctor --provider ghidra --json >"$out/doctor-ghidra.json" 2>&1; then
  report PASS rea "doctor --provider ghidra" "$out/doctor-ghidra.json"
else
  report FAIL rea "doctor --provider ghidra" "$out/doctor-ghidra.json"
fi

hopper="$(brew list --cask --versions hopper-disassembler 2>/dev/null || true)"
if [[ -n "$hopper" ]]; then
  report PASS hopper installed "$hopper"
  if "$REA_BIN" doctor --provider hopper --json >"$out/doctor-hopper.json" 2>&1; then
    report PASS rea "doctor --provider hopper" "$out/doctor-hopper.json"
  else
    report FAIL rea "doctor --provider hopper" "$out/doctor-hopper.json"
  fi
else
  report SKIP hopper installed "optional; scripts/install-tools.sh --with-hopper"
fi

if [[ $operational -eq 1 ]]; then
  if "$REA_BIN" inspect "$FINALE_ANALYSIS_EXECUTABLE" --provider ghidra --json >"$out/inspect.json" 2>&1; then
    report PASS operational "rea inspect" "$out/inspect.json"
  else
    report FAIL operational "rea inspect" "$out/inspect.json"
  fi
  if "$REA_BIN" search "$FINALE_ANALYSIS_EXECUTABLE" entry --kind procedures --provider ghidra --json >"$out/search-entry.json" 2>&1; then
    report PASS operational "rea search procedures" "$out/search-entry.json; confirm it lists procedures"
  else
    report FAIL operational "rea search procedures" "$out/search-entry.json"
  fi
fi

exit $((fails > 0))
