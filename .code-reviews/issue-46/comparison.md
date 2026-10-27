# Implementation Comparison — Issue #46

## Comparison

This comparison evaluates the four bound implementation pins for Issue #46 against selected plan `03444e53909ffa22582a2b968544abb8d8f1b577`:

- **`codex`**: `db535127402c323584d822a17049d5bb7e655d8b`
- **`antigravity`**: `02094efcaf867453ff43cf2b0e6e8f3fac71593d`
- **`claude`**: `7e8cdd610df4abe1db0cd1cbea98bb237ed56895`
- **`muse`**: `f639723ef2e75ef46d06fe83f8a813497e929e33`

### Summary Matrix

| Criterion | `codex` (`db535127402c323584d822a17049d5bb7e655d8b`) | `antigravity` (`02094efcaf867453ff43cf2b0e6e8f3fac71593d`) | `claude` (`7e8cdd610df4abe1db0cd1cbea98bb237ed56895`) | `muse` (`f639723ef2e75ef46d06fe83f8a813497e929e33`) |
| :--- | :--- | :--- | :--- | :--- |
| **File-map adherence** | Exact 7-file map | Exact 7-file map | Exact 7-file map | Exact 7-file map |
| **Reuse of existing repo helpers** | Imports `scripts/finale-fixtures.py` (`sha`, `write_json`, `external`, `differences`, `NS`) and `archive/swift/Sources/MusxKit` (`fixture-decode.swift`) | Reuses `archive/swift/Sources/MusxKit` (`fixture-decode.swift`) and `scripts/finale-fixtures.py` XML/ZIP patterns | Imports `scripts/finale-fixtures.py` (`sha`, `write_json`, `external`, `differences`, `NS`) and `archive/swift/Sources/MusxKit` (`fixture-decode.swift`) | Does not import `scripts/finale-fixtures.py`; invokes `fixture-decode.swift` as a CLI subprocess only |
| **Offline CMake configure guard** | Runs `openmusx-evaluation.py verify-sources` at configure time (`tools/openmusx-evaluation/CMakeLists.txt:8-14`), verifying Git `HEAD`, `git status --porcelain`, archive SHA-256, and every extracted file SHA-256 (`tree_files`) | Verifies Git `HEAD`, `git status --porcelain`, archive SHA-256, and extracted sentinel header SHA-256s in `tools/openmusx-evaluation/CMakeLists.txt:16-71`; tests 5 negative cases | Checks only `CMakeLists.txt` existence and `git rev-parse HEAD` (`tools/openmusx-evaluation/CMakeLists.txt:15-33`); misses dirty Git trees and modified extracted archives | Omits `mx` from `openmusx_require_source` and checks only `EXISTS "${OPENMUSX_TOOLS}/${relpath}/CMakeLists.txt"` (`tools/openmusx-evaluation/CMakeLists.txt:20-35`) |
| **Offline network sandbox control** | Direct-IP TCP connect (`1.1.1.1:443`) in parent and child process asserting `errno.EPERM` (`scripts/openmusx-evaluation.py:422-450`) | Direct-IP TCP connect (`1.1.1.1:80`) in parent and child process asserting `errno.EPERM` (`scripts/openmusx-evaluation.py:293-336`) | Direct-IP TCP connect (`1.1.1.1:80`) in parent and child process asserting `errno.EPERM` (`scripts/openmusx-evaluation.py:322-357`) | Runs `curl -sI https://github.com` (`scripts/openmusx-evaluation.py:377-380`), conflating DNS/HTTP failure with kernel `EPERM` |
| **Work Package B (641-row corpus + CLI + MusxKit)** | Evaluates all 641 rows across `extract`, `xml`, `load`, `mss`, `musicxml`, `cli` (`denigma export --enigmaxml --mss`), and 8 historical rows via `MusxKit` | Evaluates all 641 rows across `extract`, `xml`, `load`, `mss`, `musicxml`, `cli` (`denigma export --enigmaxml --mss`), and 8 historical rows via `MusxKit`; documents `--all-parts` `/` part-name bug | Evaluates 641 rows via `openmusx-eval` and `denigma export`, plus 8 historical rows via `MusxKit` | Evaluates 641 rows via `openmusx-eval` and `denigma` |
| **Work Package C (Write Barrier & Container Preservation)** | Compile-time const barrier (`#ifdef OPENMUSX_NEGATIVE_WRITE_TEST`), Expat QName-ancestry byte-slice `lexical_edit`, raw ZIP32 local-header `replace_score`, all 6 mutation cases + synthetic unknown XML & `presets/*` retention | Compile-time const barrier (`#ifdef OPENMUSX_NEGATIVE_WRITE_TEST`), all 6 mutation cases (`noop`, `reencoded`, `pitch_plus_1`, `undo`, `tuplet_3_in_2`, `part_1_width`) + `Band.musx` `presets/*` & synthetic unknown XML retention | Compile-time const barrier (`#ifdef OPENMUSX_NEGATIVE_WRITE_TEST`), Expat `lexical_edit`, raw ZIP32 `replace_score`, 6 mutation cases + `Band.musx` `presets/*` retention | Compile-time const barrier (`#ifdef OPENMUSX_NEGATIVE_WRITE_TEST`), regex edits, 6 mutation cases |
| **Work Package D (Finale 27 Reopen/Save-As Oracle)** | Completed and verified (`oracle-result.json` + `oracle-reviewed.json` with `I46-noop-viewed-native.musx` `<modified><day>` control) | Completed and verified across all 5 oracle cases with native Save-As `<modified><day>` control | Left `"status": "blocked"` across all 5 oracle cases in `docs/openmusx-evaluation/evidence.json:360-384` | Stub `cmd_verify_oracle` (`scripts/openmusx-evaluation.py:579-592`) unconditionally writes `"status": "blocked-not-run"` |
| **Evidence privacy & compactness** | No leaked host paths, but `check_evidence` does not check for `/Users/` or `/Volumes/` and `docs/openmusx-evaluation/evidence.json` is 31,787 lines | Zero `/Users/` or `/Volumes/` paths; `check-evidence` enforces both; compact 2,126-line `docs/openmusx-evaluation/evidence.json` | **Leaks** `"/Volumes/4TB-SOURCE/REPOS/finale/finalerev-claude/tools/openmusx-evaluation"` at `docs/openmusx-evaluation/evidence.json:96` | Incomplete `docs/openmusx-evaluation/evidence.json` (131 lines; omits build, negative-source, and mutation evidence) |

## Findings

### 1. `muse` (`f639723ef2e75ef46d06fe83f8a813497e929e33`)

1. **`tools/openmusx-evaluation/CMakeLists.txt:20-35` and `scripts/openmusx-evaluation.py:78-104,368-429`**
   - **Rule**: Configure-time and offline source guards must verify every required dependency (`musxdom`, `denigma`, `pdflib`, `mx`, `pugixml`, `nlohmann-json`, and `zlib`), enforce exact Git commit SHAs and clean Git working trees, and reject modified extracted archive trees (`src-archives/*`).
   - **Failure**: `openmusx_require_source` in `tools/openmusx-evaluation/CMakeLists.txt:20-35` omits `mx` completely and checks only `EXISTS "${OPENMUSX_TOOLS}/${relpath}/CMakeLists.txt"` without checking Git commit SHAs, dirty working trees, or archive/extracted file hashes. In `scripts/openmusx-evaluation.py:78-104`, `verify_source` never checks `git status --porcelain` on Git repositories or file hashes in extracted archive directories (`src-archives/*`), and `cmd_offline_build` (`scripts/openmusx-evaluation.py:368-429`) never invokes `verify_lock` at all and tests only a single missing-directory case (`musxdom`). Consequently, an offline build against a wrong Git commit, a dirty checkout, or a tampered archive header succeeds silently.
   - **Illustrative test**:
     ```python
     def test_cmake_rejects_dirty_git_and_modified_archive(tmp_path):
         # Modify a tracked file in musxdom or src-archives/pugixml/src/pugixml.hpp
         # Run cmake -S tools/openmusx-evaluation -B build -DOPENMUSX_TOOLS_DIR=...
         assert proc.returncode != 0
     ```

2. **`scripts/openmusx-evaluation.py:377-380`**
   - **Rule**: The offline network-enforcement control must perform a direct-IP TCP connect (in both parent and child processes) and verify `errno.EPERM` so kernel sandbox denial is distinguished from DNS or HTTP layer failures.
   - **Failure**: `cmd_offline_build` (`scripts/openmusx-evaluation.py:377-380`) runs `curl -sI https://github.com` and checks only `proc.returncode != 0`, which passes when DNS resolution or TLS fails even if `sandbox-exec` is not blocking outbound sockets, and never tests child-process inheritance.
   - **Illustrative test**:
     ```python
     def test_network_probe_requires_eperm():
         # Direct-IP socket.connect(("1.1.1.1", 80)) under sandbox-exec must raise OSError with errno.EPERM
         with pytest.raises(OSError) as exc:
             sock.connect(("1.1.1.1", 80))
         assert exc.value.errno == errno.EPERM
     ```

3. **`scripts/openmusx-evaluation.py:579-623` and `docs/openmusx-evaluation/evidence.json:1-131`**
   - **Rule**: `verify-oracle` must inspect actual Finale 27 reopen/Save-As artifacts (or fail non-zero when required artifacts are absent), and `index` must publish build, negative-source, corpus, mutation, and oracle evidence in `docs/openmusx-evaluation/evidence.json`.
   - **Failure**: `cmd_verify_oracle` (`scripts/openmusx-evaluation.py:579-592`) is a hard-coded stub that ignores its inputs, writes `"status": "blocked-not-run"`, and exits `0`. `cmd_index` (`scripts/openmusx-evaluation.py:595-623`) writes only corpus summary counts and the stubbed oracle status into `docs/openmusx-evaluation/evidence.json`, omitting offline build verification, negative source guard receipts, const-barrier proof, and mutation verification results.
   - **Illustrative test**:
     ```python
     def test_verify_oracle_and_evidence_completeness(evidence_json):
         assert "build" in evidence_json or "workPackageA_build" in evidence_json
         assert "mutations" in evidence_json or "workPackageC_mutations" in evidence_json
         assert evidence_json["oracle"]["status"] == "verified"
     ```

### 2. `claude` (`7e8cdd610df4abe1db0cd1cbea98bb237ed56895`)

1. **`docs/openmusx-evaluation/evidence.json:96` and `scripts/openmusx-evaluation.py:992,1008`**
   - **Rule**: Committed evaluation artifacts (`docs/openmusx-evaluation/evidence.json`) must not contain host-local absolute filesystem paths (`/Users/...` or `/Volumes/...`), and `check-evidence` must reject both prefixes.
   - **Failure**: `index()` (`scripts/openmusx-evaluation.py:992`) sanitizes only `str(run_dir)` and `str(Path.home())`, and `check_evidence()` (`scripts/openmusx-evaluation.py:1008`) checks only `"/Users/" not in text and str(Path.home()) not in text`. Because the repository resides on `/Volumes/4TB-SOURCE/...`, `claude` leaked the machine-local path `"/Volumes/4TB-SOURCE/REPOS/finale/finalerev-claude/tools/openmusx-evaluation"` into committed `docs/openmusx-evaluation/evidence.json` at line 96 (`build.configure.cmd[2]`).
   - **Illustrative test**:
     ```python
     def test_evidence_json_contains_no_host_paths():
         text = Path("docs/openmusx-evaluation/evidence.json").read_text(encoding="utf-8")
         assert "/Users/" not in text
         assert "/Volumes/" not in text
     ```

2. **`tools/openmusx-evaluation/CMakeLists.txt:15-33` and `scripts/openmusx-evaluation.py:381-410`**
   - **Rule**: The CMake configure guard and `--negative-sources` harness must detect and reject modified source trees (dirty Git working tree or modified extracted archive files), not merely missing directories or wrong `HEAD` commits.
   - **Failure**: `tools/openmusx-evaluation/CMakeLists.txt:15-33` checks only `EXISTS "${path}/CMakeLists.txt"` and `git rev-parse HEAD`. Any uncommitted modification to a tracked file in `musxdom`/`denigma`/`pdflib`/`mx` or any modification to extracted archive headers under `src-archives/*` passes CMake configure undetected; `negative_sources` (`scripts/openmusx-evaluation.py:394-396`) tests only `musxdom-missing`, `musxdom-wrong-commit`, and `pugixml-missing`.
   - **Illustrative test**:
     ```python
     def test_cmake_configure_rejects_modified_archive_header(tmp_tools):
         hpp = tmp_tools / "src-archives" / "pugixml" / "src" / "pugixml.hpp"
         hpp.write_text(hpp.read_text() + "\n// tampered\n")
         proc = subprocess.run(["cmake", "-S", "tools/openmusx-evaluation", "-B", str(tmp_tools / "build"), f"-DOPENMUSX_TOOLS_DIR={tmp_tools}"])
         assert proc.returncode != 0
     ```

3. **`docs/openmusx-evaluation/evidence.json:360-384` and `scripts/openmusx-evaluation.py:939-957`**
   - **Rule**: Work Package D requires executing and verifying the Finale 27 reopen/Save-As oracle on the 5 mutated `.musx` files and accounting for Finale 27's native `<header><headerData><modified><day>` update on Save As.
   - **Failure**: `docs/openmusx-evaluation/evidence.json:360-384` leaves all 5 oracle cases in `"status": "blocked"` (`"no recorded Finale 27 observation and re-saved output"`). Furthermore, `verify_oracle` (`scripts/openmusx-evaluation.py:946`) requires `not differences` on raw `fixtures.differences(a, b)` without filtering or controlling for `/enigma-data/header/headerData/modified/day`, which causes `verify_oracle` to mark valid Finale 27 Save-As outputs as `"failed"` whenever the save date differs from the fixture header date.
   - **Illustrative test**:
     ```python
     def test_verify_oracle_allows_native_save_modified_day_delta():
         # When the only XML delta outside the targeted mutation is /enigma-data/header/headerData/modified/day
         # matching the native Save-As control, verify-oracle must report verified.
         assert oracle_case["status"] == "verified"
     ```

### 3. `codex` (`db535127402c323584d822a17049d5bb7e655d8b`)

1. **`scripts/openmusx-evaluation.py:653-664` and `docs/openmusx-evaluation/evidence.json:1187`**
   - **Rule**: `check_evidence` must enforce host-path privacy checks (`"/Users/"` and `"/Volumes/"` absent from `docs/openmusx-evaluation/evidence.json`) and `docs/openmusx-evaluation/evidence.json` should remain a concise summary index rather than embedding thousands of per-command receipt hashes.
   - **Failure**: `check_evidence` (`scripts/openmusx-evaluation.py:653-664`) verifies lock, manifest, row, and harness SHA-256 values and `oracle["status"] != "verified-unreviewed"`, but never checks `docs/openmusx-evaluation/evidence.json` for leaked `/Users/` or `/Volumes/` paths (injecting a `/Volumes/...` string into an unconstrained field passes `check-evidence`). In addition, `index` (`scripts/openmusx-evaluation.py:631-634`) embeds every `.command.json` receipt hash (`3,850+` entries) and per-row `outputIdentities`, bloating `docs/openmusx-evaluation/evidence.json` to `31,787` lines (`1.15 MB`).
   - **Illustrative test**:
     ```python
     def test_check_evidence_rejects_volumes_path(tmp_path):
         text = Path("docs/openmusx-evaluation/evidence.json").read_text(encoding="utf-8")
         assert "/Users/" not in text and "/Volumes/" not in text
     ```

### 4. `antigravity` (`02094efcaf867453ff43cf2b0e6e8f3fac71593d`)

1. **`tools/openmusx-evaluation/CMakeLists.txt:46-71` and `scripts/openmusx-evaluation.py:1131-1195`**
   - **Rule**: Extracted archive verification and targeted EnigmaXML lexical edits should cover arbitrary file or tag locations without relying on fixed sentinel header paths or tag-specific regex patterns.
   - **Failure**: In `tools/openmusx-evaluation/CMakeLists.txt:46-71`, `verify_archive_dep` hashes the `.tar.gz` archive and primary sentinel headers (`src/pugixml.hpp`, `include/nlohmann/json.hpp`, `zlib.h`, `CMakeLists.txt`) rather than every file in the extracted directory tree (so modifying a non-sentinel file such as `zlib/adler32.c` after extraction would not trip the CMake configure guard unless `provision --verify-only` is re-run). In `scripts/openmusx-evaluation.py:1131-1195`, the XML mutations use targeted byte/regex helpers for `<alter>`, `<tuplet>`, and `<width>` rather than a general Expat QName-ancestry byte-offset locator like `codex`'s `lexical_edit` (`scripts/openmusx-evaluation.py:297-336`).
   - **Illustrative test**:
     ```python
     def test_verify_sources_hashes_every_extracted_archive_file(tmp_tools):
         adler = tmp_tools / "src-archives" / "zlib" / "adler32.c"
         adler.write_text(adler.read_text() + "\n/* edit */\n")
         assert verify_extracted_tree(tmp_tools / "src-archives" / "zlib") is False
     ```

## Ranking and Recommendation

1. **`codex` (`db535127402c323584d822a17049d5bb7e655d8b`) / `antigravity` (`02094efcaf867453ff43cf2b0e6e8f3fac71593d`)**: Both implementations complete all four work packages end-to-end, including the attended Finale 27 reopen/Save-As oracle with a native Save-As date control (`<modified><day>`), full 641-row corpus + CLI evaluation, 8 historical failure comparisons via `MusxKit`, compile-time const barrier positive/negative checks, and all 6 targeted mutation cases plus container-preservation checks. `codex` has the strongest general XML/ZIP surgical primitives (Expat QName-ancestry byte-offset `lexical_edit`, raw local-header ZIP32 `replace_score`, and full file-tree SHA-256 `tree_files` verification wired directly into CMake configure), while `antigravity` has a much more compact `docs/openmusx-evaluation/evidence.json` (`2,126` lines vs `31,787` lines), explicit `/Users/` and `/Volumes/` rejection in `check-evidence`, and documents the `denigma export --all-parts` `/` path-separator failure on `Pit Orchestra.Piano/Vocal.mss`.
2. **`claude` (`7e8cdd610df4abe1db0cd1cbea98bb237ed56895`)**: Good structure and reuse of `scripts/finale-fixtures.py`, but leaves Work Package D (Finale 27 oracle) unexecuted (`"status": "blocked"`), leaks a `/Volumes/...` host path into committed `docs/openmusx-evaluation/evidence.json:96`, and does not guard against dirty Git checkouts or modified extracted archives during CMake configure.
3. **`muse` (`f639723ef2e75ef46d06fe83f8a813497e929e33`)**: Incomplete across multiple requirements: omits `mx` and commit/hash checks in `tools/openmusx-evaluation/CMakeLists.txt`, uses `curl` instead of a direct-IP `EPERM` socket check, leaves `verify-oracle` as a stub, and omits build/mutation/guard evidence from `docs/openmusx-evaluation/evidence.json`.
