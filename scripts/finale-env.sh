#!/usr/bin/env bash
# Environment for the finalerev analysis toolchain (see docs/TOOLING.md).
#
#   scripts/finale-env.sh <command> [args...]  run a command in the environment
#   scripts/finale-env.sh --exports            print export lines for eval
#   scripts/finale-env.sh --mcp-snippet        print filled Codex TOML and Muse JSON
#   . scripts/finale-env.sh                    load into the current bash shell
#
# Every value below can be overridden by setting it before this script runs,
# except JAVA_HOME: shell profiles often export another JDK, so it is always
# JDK $JDK_MAJOR from java_home unless FINALEREV_JAVA_HOME names one.
# Missing components only warn here; scripts/verify-tools.sh is the strict check.

# VS Code terminal profile (.vscode/settings.json) uses this file as bash's
# rcfile: load the login profile first so this environment is applied last.
if [[ "${FINALEREV_LOGIN_RC:-}" == 1 && $- == *i* ]]; then
  unset FINALEREV_LOGIN_RC
  [[ -f "$HOME/.bash_profile" ]] && . "$HOME/.bash_profile"
fi

# Pins: the single machine-readable record; docs/TOOLING.md records the evidence.
REA_VERSION="${REA_VERSION:-6.7.0}"
GHIDRA_VERSION="${GHIDRA_VERSION:-12.1.4}"
GHIDRA_RELEASE_TAG="${GHIDRA_RELEASE_TAG:-Ghidra_12.1.4_build}"
GHIDRA_ZIP="${GHIDRA_ZIP:-ghidra_12.1.4_PUBLIC_20260921.zip}"
GHIDRA_ZIP_SHA256="${GHIDRA_ZIP_SHA256:-ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db}"
JDK_MAJOR="${JDK_MAJOR:-21}"
FINALE_EXECUTABLE_SHA256="${FINALE_EXECUTABLE_SHA256:-49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9}"

# Locations, all outside the repository.
FINALEREV_TOOLS="${FINALEREV_TOOLS:-$HOME/.local/share/finalerev/tools}"
FINALEREV_WORK="${FINALEREV_WORK:-$HOME/.local/share/finalerev/work}"
GHIDRA_INSTALL_DIR="${GHIDRA_INSTALL_DIR:-$FINALEREV_TOOLS/ghidra_${GHIDRA_VERSION}_PUBLIC}"
REA_PREFIX="$FINALEREV_TOOLS/rea"
REA_BIN="$REA_PREFIX/node_modules/.bin/rea"
JAVA_HOME="${FINALEREV_JAVA_HOME:-$(/usr/libexec/java_home -v "$JDK_MAJOR" 2>/dev/null || true)}"
FINALE_APP="${FINALE_APP:-/Applications/Finalecopy.app}"
if [[ -z "${FINALE_EXECUTABLE:-}" && -f "$FINALE_APP/Contents/Info.plist" ]]; then
  FINALE_EXECUTABLE="$FINALE_APP/Contents/MacOS/$(/usr/libexec/PlistBuddy -c 'Print :CFBundleExecutable' "$FINALE_APP/Contents/Info.plist" 2>/dev/null)"
fi
FINALE_EXECUTABLE="${FINALE_EXECUTABLE:-}"
# REA's Ghidra provider rejects universal Mach-O files, so analysis uses a
# host-architecture slice copied by install-tools.sh; the app stays untouched.
FINALE_ANALYSIS_EXECUTABLE="${FINALE_ANALYSIS_EXECUTABLE:-$FINALEREV_WORK/binaries/$(basename "${FINALE_EXECUTABLE:-Finale}")-$(uname -m)}"
# Importing Finale takes about as long as REA's 330 s default allows, so give
# Ghidra 30 minutes; MCP tool deadlines below exceed it (SETUP.md section 1.3).
REA_GHIDRA_STARTUP_TIMEOUT_MS="${REA_GHIDRA_STARTUP_TIMEOUT_MS:-1800000}"

# REA runs under the Node that installed it (recorded by install-tools.sh).
FINALEREV_NODE=""
if [[ -f "$REA_PREFIX/node-path" ]]; then
  FINALEREV_NODE="$(cat "$REA_PREFIX/node-path")"
fi
if [[ -z "$FINALEREV_NODE" ]]; then
  FINALEREV_NODE="$(command -v node || true)"
fi
FINALEREV_NODE_DIR=""
if [[ -n "$FINALEREV_NODE" ]]; then
  FINALEREV_NODE_DIR="$(dirname "$FINALEREV_NODE")"
fi

PATH="$REA_PREFIX/node_modules/.bin:${JAVA_HOME:+$JAVA_HOME/bin:}${FINALEREV_NODE_DIR:+$FINALEREV_NODE_DIR:}$PATH"

export REA_VERSION GHIDRA_VERSION GHIDRA_RELEASE_TAG GHIDRA_ZIP GHIDRA_ZIP_SHA256 \
  JDK_MAJOR FINALE_EXECUTABLE_SHA256 FINALEREV_TOOLS FINALEREV_WORK \
  GHIDRA_INSTALL_DIR JAVA_HOME FINALE_APP FINALE_EXECUTABLE FINALE_ANALYSIS_EXECUTABLE \
  REA_GHIDRA_STARTUP_TIMEOUT_MS PATH

[[ -x "$REA_BIN" ]] || echo "finale-env: warning: REA is not installed at $REA_BIN (run scripts/install-tools.sh)" >&2
[[ -x "$GHIDRA_INSTALL_DIR/support/analyzeHeadless" ]] || echo "finale-env: warning: Ghidra is not installed at $GHIDRA_INSTALL_DIR (run scripts/install-tools.sh)" >&2
[[ -n "$JAVA_HOME" ]] || echo "finale-env: warning: no JDK $JDK_MAJOR found by /usr/libexec/java_home" >&2
[[ -n "$FINALE_EXECUTABLE" && -f "$FINALE_EXECUTABLE" ]] || echo "finale-env: warning: Finale executable not found under $FINALE_APP" >&2

# True when node at $1 satisfies REA's engines: ^22.19.0 || ^24.11.0 || >=26.0.0.
finalerev_node_supported () {
  local v major minor
  v="$("$1" --version 2>/dev/null)" || return 1
  v="${v#v}"; major="${v%%.*}"; minor="${v#*.}"; minor="${minor%%.*}"
  [[ "$major" -ge 26 ]] || { [[ "$major" -eq 24 && "$minor" -ge 11 ]]; } || { [[ "$major" -eq 22 && "$minor" -ge 19 ]]; }
}

# Sourced: leave the environment loaded and stop here.
(return 0 2>/dev/null) && return 0

finalerev_squote () { printf "'%s'" "$(printf '%s' "$1" | sed "s/'/'\\\\''/g")"; }
finalerev_dquote () { printf '"%s"' "$(printf '%s' "$1" | sed 's/[\\"]/\\&/g')"; }

case "${1:-}" in
  --exports)
    for name in REA_VERSION GHIDRA_VERSION FINALEREV_TOOLS FINALEREV_WORK GHIDRA_INSTALL_DIR \
        JAVA_HOME FINALE_APP FINALE_EXECUTABLE FINALE_ANALYSIS_EXECUTABLE REA_GHIDRA_STARTUP_TIMEOUT_MS PATH; do
      printf 'export %s=%s\n' "$name" "$(finalerev_squote "${!name}")"
    done
    ;;
  --mcp-snippet)
    mcp_path="${FINALEREV_NODE_DIR:+$FINALEREV_NODE_DIR:}/usr/bin:/bin:/usr/sbin:/sbin"
    # Tool deadline: the provider allowance plus two minutes.
    mcp_tool_timeout=$((REA_GHIDRA_STARTUP_TIMEOUT_MS / 1000 + 120))
    cat <<EOF
# Codex: merge into ~/.codex/config.toml
[mcp_servers.rea]
command = $(finalerev_dquote "$REA_BIN")
args = ["mcp"]
startup_timeout_sec = 30
tool_timeout_sec = $mcp_tool_timeout

[mcp_servers.rea.env]
PATH = $(finalerev_dquote "$mcp_path")
GHIDRA_INSTALL_DIR = $(finalerev_dquote "$GHIDRA_INSTALL_DIR")
JAVA_HOME = $(finalerev_dquote "$JAVA_HOME")
REA_GHIDRA_STARTUP_TIMEOUT_MS = $(finalerev_dquote "$REA_GHIDRA_STARTUP_TIMEOUT_MS")

# Muse: merge the "rea" entry into mcpServers in ~/.config/muse/settings.json
{
  "schema_version": 1,
  "mcpServers": {
    "rea": {
      "type": "stdio",
      "command": $(finalerev_dquote "$REA_BIN"),
      "args": ["mcp"],
      "env": {
        "PATH": $(finalerev_dquote "$mcp_path"),
        "GHIDRA_INSTALL_DIR": $(finalerev_dquote "$GHIDRA_INSTALL_DIR"),
        "JAVA_HOME": $(finalerev_dquote "$JAVA_HOME"),
        "REA_GHIDRA_STARTUP_TIMEOUT_MS": $(finalerev_dquote "$REA_GHIDRA_STARTUP_TIMEOUT_MS")
      },
      "startup_timeout_sec": 30,
      "tool_timeout_sec": $mcp_tool_timeout
    }
  }
}
EOF
    ;;
  ""|-h|--help)
    sed -n '2,8p' "$0" | sed 's/^# \{0,1\}//'
    [[ -n "${1:-}" ]] || exit 2
    ;;
  *)
    exec "$@"
    ;;
esac
