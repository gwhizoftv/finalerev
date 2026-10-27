# Issue #46: OpenMUSX Suite Evaluation & Adoption Architecture

## 1. Executive Summary

This evaluation measures the OpenMUSX C++20 repository suite (`openmusx/denigma`, `openmusx/musxdom`, `openmusx/finale-mus-reader`, and their transitive CMake `FetchContent` closure) against FinaleRev's core requirements:

1. **Pinned, reproducible offline builds** with zero configure/build/test network access, verified under a macOS `sandbox-exec` `(deny network*)` profile (`tools/openmusx-evaluation/offline.sb`).
2. **Corpus-wide `.musx` extraction, DOM loading, MuseScore style (`.mss`), and MusicXML conversion** across all **641** `.musx` files from the Issue #10 corpus (`368` `system`, `266` `user-stock`, `7` `owner`), including an explicit audit of the **8** historical `denigma 3.1.0` failure rows (`76, 152, 230, 305, 341, 366, 595, 631`).
3. **Editing and round-trip write architecture**, contrasting Path 1 (in-memory `musxdom` mutation) against Path 2 (EnigmaXML mutation + `musxdom` validation + container-preserving `.musx` repackaging).
4. **Native Finale 27.4.1.146 oracle verification** on reopened and re-saved `.musx` artifacts, culminating in a component-by-component adoption decision matrix.

All machine-readable evidence is committed in [`docs/openmusx-evaluation/evidence.json`](openmusx-evaluation/evidence.json) and validated by `python3 scripts/openmusx-evaluation.py check-evidence docs/openmusx-evaluation/evidence.json`.

### Headline Findings

| Dimension | Measured Outcome | Architectural Implication |
|---|---|---|
| **Offline CMake Superbuild** | Configure (`3.346 s`), build (`90.094 s`), and `ctest` (`2.706 s`, `3/3` passed) succeeded under `sandbox-exec -f tools/openmusx-evaluation/offline.sb` (`(deny network*)`). All `5/5` negative source-guard configure tests rejected missing, wrong-commit, dirty, or hash-mismatched dependencies. | Pre-populating `FETCHCONTENT_SOURCE_DIR_<UPPERCASE_NAME>` from a pinned external tools root (`$FINALEREV_TOOLS/openmusx-issue-46`) eliminates all CMake `FetchContent` network traffic while unifying `musx` into a single static library target. |
| **641-File Corpus Evaluation** | Across all `641` `.musx` files (manifest SHA-256 `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`), in-process `extract`, `load`, `mss`, and `musicxml` stages achieved **`641 / 641` (`100%`) success** (`0` failures; `33` rows with non-fatal warnings) in `101.13 s`. | `musxdom` (`cfbc896e`) + `denigma 4.0.0` (`d76250e7`) resolves all `8` historical `denigma 3.1.0` failures (`Staff N was not mapped to an instrument.`). One CLI-only hazard remains when `--all-parts` writes part names containing `/` to disk (`Pit Orchestra.Piano/Vocal.mss`); in-memory `MultiOutputConverter` buffers avoid this completely. |
| **DOM Mutability & Serialization** | `musx::dom::MusxInstance<T>` is an alias for `std::shared_ptr<const T>` (`ObjectPool.h`). Negative compile probes (`Measure::width = 240`, `TupletDef::displayNumber = 3`) are rejected by the C++20 compiler, and `musxdom` contains **no XML serializer**. (`Entry::notes` is the sole non-`const` handle exception: `std::vector<std::shared_ptr<Note>>`). | `musxdom` is a **read/query/validation DOM**, not an in-place read-write document serializer. Mutations must be applied to the EnigmaXML buffer (or an editable model layer that serializes EnigmaXML) and re-validated through `musx::factory::DocumentFactory::create`. |
| **Container Preservation vs. `denigma --musx`** | On multi-entry `.musx` containers (`row-239`, `Band.musx`), `denigma export <xml> --musx <out>` drops `presets/10001.preset` (`1077 B`) and `presets/1.preset` (`634 B`) and rewrites `NotationMetadata.xml` creator metadata to `denigma 4.0.0 reverse export`. | Production `.musx` saving must use our container-preserving ZIP repackager (`repackage_musx_preserving_container`), which replaces only `score.dat` (gzip level 9 + portable LCG XOR cipher with initial state `0x28006953`) and preserves `mimetype` (`ZIP_STORED` first entry), `META-INF/container.xml`, `NotationMetadata.xml`, `presets/*`, and `images/*` byte-for-byte. |
| **Finale 27 Reopen & Re-Save Oracle** | Container-preserved `noop`, `reencoded`, `pitch` (`harmLev -3 -> -2`), and `undo` (`harmLev -2 -> -3`) `.musx` files reopen and Save As in Finale 27 with **zero warnings** and **zero XML differences** outside `<header><headerData><modified><day>` (`25 -> 26`). Linked-part width override (`part_1_width`: `116 -> 132`) preserves `width = 132` on reopen/re-save (`horzPercent 11109 -> 11018` against viewed control). | Container-preserving EnigmaXML round-trip produces valid Finale 27 `.musx` documents that survive native Finale 27 reopen and Save As without data loss. |

---

## 2. Work Package A — Pinned Dependency Closure, Licensing & Offline CMake Build

### 2.1 Complete Transitive Dependency Closure

Every direct and transitive dependency required to configure, build, and test `denigma`, `musxdom`, and `finale-mus-reader` is locked in [`tools/openmusx-evaluation/dependencies.json`](../tools/openmusx-evaluation/dependencies.json) and documented in [`THIRD-PARTY-NOTICES.md`](../THIRD-PARTY-NOTICES.md).

#### Git Repositories (7)

| ID | Repository | Pinned Commit SHA | Pinned Tree SHA | License | Role |
|---|---|---|---|---|---|
| `denigma` | `openmusx/denigma` | `d76250e70c67a70a356182837f7e22b81b4f8deb` | `fcb28dbf455e35fe049436a150ef4f61e05f018d` | MIT | CLI and C++ conversion adapters (`EnigmaXML`, `MSS`, `MusicXML`, `MNX`, `SVG`) |
| `musxdom` | `openmusx/musxdom` | `cfbc896e3375dda487266a43001b9a0a2c370bde` | `9ec18a5fafb2aa287e1e92fb77eb053965d394bc` | MIT | EnigmaXML C++20 DOM and `DocumentFactory` shared across all OpenMUSX components |
| `finale-mus-reader` | `openmusx/finale-mus-reader` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` | `c0fc970713bc487a21f189c623260ee0ae4fb946` | MIT | Legacy binary `.mus` (1988–2012) reader populating `musx::dom::Document` |
| `mnxdom` | `rpatters1/mnxdom` | `e21521f6802d4f801bac75e5a7c2daef714bf846` | `45ca35dd42e9b1828a0169947fdf3c373fc509f9` | MIT | MNX JSON DOM required by `denigma_mnx` |
| `smufl-mapping` | `openmusx/smufl-mapping` | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` | `80ad98f4afa340e5c246dd3315908e360e5d98ec` | MIT | Legacy Finale font-to-SMuFL glyph mapping tables |
| `mx` | `webern/mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` | `95d93a0d8e12f529f831bd067699406b8eb25951` | MIT | MusicXML C++ DOM required by `denigma_musicxml` |
| `json-schema-validator` | `pboettch/json-schema-validator` | `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` | `f491bf4dcfd3eb5fdd1726bab33b2160a2b7e969` | MIT | Transitive JSON Schema validator required by `mnxdom` |

#### Source Archives (4)

| ID | Package & Version | Archive SHA-256 | Sentinel Path | Sentinel SHA-256 | License |
|---|---|---|---|---|---|
| `pugixml` | `zeux/pugixml` `1.15` | `655ade57fa703fb421c2eb9a0113b5064bddb145d415dd1f88c79353d90d511a` | `src/pugixml.hpp` | `2555f950fd080e02ff16f36698ddf8d4a46d3a484b9337b4cbfc6300043be734` | MIT |
| `nlohmann_json` | `nlohmann/json` `3.12.0` | `42f6e95cad6ec532fd372391373363b62a14af6d771056dbfc86160e6dfff7aa` | `include/nlohmann/json.hpp` | `88d7eb42b19599cab48856576dd4ea52538df72ad7c57200c50de98bda246458` | MIT |
| `zlib` | `madler/zlib` `1.3.1` | `9a93b2b7dfdac77ceba5a558a580e74667dd6fede4585b91eefb60f03b72df23` | `zlib.h` | `8a5579af72ea4f427ff00a4150f0ccb3fc5c1e4379f726e101133b1ab9fc600c` | Zlib + Info-ZIP/zlib (`contrib/minizip`) |
| `freetype` | `freetype/freetype` `2.14.1` | `32427e8c471ac095853212a37aef816c60b42052d4d9e48230bab3bdf2936ccc` | `CMakeLists.txt` | `92547ea2f7999851dd90ec3152738fa013fcdc1d431cd4649257b57390ac80da` | FTL or GPL-2.0-or-later |

#### Vendored Components & Test Fixtures

- `blast` (`src/finale-mus-reader/third_party/blast`): PKWare Data Compression Library (DCL) decompressor by Mark Adler (Zlib license), compiled into `finale_mus_reader` for legacy `.mus` files.
- `w3c-mnx-schema` (`src/mnxdom/third_party/w3c-mnx/mnx-schema.json` and `examples/`): Embedded W3C MNX JSON schema and example fixtures under the W3C Community Final Specification Agreement / W3C Software and Document License.
- `mx` vendored `pugixml 1.15` (`src/mx/src/private/pugixml`, MIT): Automatically bypassed by `mx` when the parent CMake build already defines `TARGET pugixml`.
- `musxdom` `music_theory` (`src/musxdom/src/music_theory`, MIT): Header-only diatonic/microtonal pitch and transposition helper library.
- `f2000-empty-mus` (`tests/evidence/F2000/F2000-empty.mus`, SHA-256 `1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a`, `4715` bytes, MIT): Finale 2000 empty score fixture used by `openmusx-probe-legacy-mus`.

### 2.2 Offline CMake Superbuild & Target Dedup Architecture

[`tools/openmusx-evaluation/CMakeLists.txt`](../tools/openmusx-evaluation/CMakeLists.txt) resolves three structural CMake hazards in the upstream OpenMUSX repositories:

1. **Zero-Network `FetchContent` Pinning**:
   - Sets `FETCHCONTENT_FULLY_DISCONNECTED=ON` and populates `FETCHCONTENT_SOURCE_DIR_<UPPERCASE_NAME>` for all 11 dependencies (`DENIGMA`, `MUSX`, `FINALE_MUS_READER`, `MNXDOM`, `SMUFL_MAPPING`, `MX`, `NLOHMANN_JSON_SCHEMA_VALIDATOR`, `PUGIXML`, `NLOHMANN_JSON`, `ZLIB`, `FREETYPE`).
   - Also pre-populates `CPM_musx_SOURCE` and `SMUFL_MAPPING_NO_FETCH=ON` so `musxdom` and `smufl-mapping` never attempt CPM/network fallback.
2. **Single `musx` Target Dedup Between `denigma` and `finale-mus-reader`**:
   - Both `denigma` and `finale-mus-reader` declare `musx` via `FetchContent`. Because `denigma/CMakeLists.txt` checks `if(NOT TARGET musx)` and `finale-mus-reader/CMakeLists.txt` checks `if(NOT TARGET musx)` and `if(NOT TARGET zlibstatic)`, adding `denigma` first creates the canonical `musx`, `zlibstatic`, `minizip_lib`, `pugixml`, `nlohmann_json`, and `smufl_mapping` targets, which `finale-mus-reader` and `openmusx-evaluation-probe` then share without target collisions or ODR duplication.
3. **Source-Tree Mutation Hazards Identified and Contained**:
   - **`webern/mx` configure-time write**: When `denigma` configures `mx` with `MX_API=ON`, `mx/CMakeLists.txt` unconditionally executes `configure_file(... ${CMAKE_CURRENT_SOURCE_DIR}/src/private/mxtest/file/PathRoot.h)`. Our `prepare` step isolates the build in `$FINALEREV_WORK/issue-46/<run>/tools-snapshot` and unlinks `PathRoot.h` prior to inventorying, verifying that the canonical `$FINALEREV_TOOLS/openmusx-issue-46` cache remains 100% clean.
   - **`denigma` Release post-build copy hazard**: `denigma/CMakeLists.txt` lines 401–421 register a `POST_BUILD` command that copies `$<TARGET_FILE:denigma>` into `${CMAKE_CURRENT_SOURCE_DIR}/denigma` whenever `CMAKE_BUILD_TYPE` is `Release`. Configuring the evaluation harness with `-DCMAKE_BUILD_TYPE=Debug` prevents `denigma` from dirtying its own source tree.

### 2.3 Sandbox Proof, Build Timings & Negative Source Guards

- **Sandbox network block proof**: Running `python3` inside `/usr/bin/sandbox-exec -f tools/openmusx-evaluation/offline.sb` and attempting `socket.connect(('140.82.112.4', 443))` failed immediately with `PermissionError: [Errno 1] Operation not permitted` (`exit_code: 42`, `blocked_by_sandbox: true`).
- **Offline build & CTest timings**:
  - `cmake -S tools/openmusx-evaluation -B build -DCMAKE_BUILD_TYPE=Debug -C provisioned.cmake`: **`3.346 s`**
  - `cmake --build build --parallel 8 --target openmusx-evaluation-probe denigma`: **`90.094 s`**
  - `ctest --test-dir build --output-on-failure`: **`2.706 s`** (`3/3` tests passed: `openmusx-probe-self-test`, `openmusx-probe-legacy-mus`, `openmusx-probe-const-barrier`)
- **Negative source-guard configure proofs (`5/5` rejected)**:
  1. `missing_git_repo` (`mnxdom` pointed at nonexistent path): rejected (`exit_code: 1`, `OPENMUSX_SOURCE_GUARD: missing required Git source 'mnxdom'`).
  2. `wrong_git_commit` (`smufl-mapping` detached at `HEAD~1`): rejected (`exit_code: 1`, `OPENMUSX_SOURCE_GUARD: Git source 'smufl-mapping' ... has HEAD ...`).
  3. `dirty_git_tree` (`smufl-mapping` with untracked file): rejected (`exit_code: 1`, `OPENMUSX_SOURCE_GUARD: Git source 'smufl-mapping' ... is dirty`).
  4. `corrupted_archive_sha256` (`pugixml` archive with flipped trailing byte): rejected (`exit_code: 1`, `OPENMUSX_SOURCE_GUARD: archive 'pugixml' ... has SHA-256 ...`).
  5. `modified_extracted_archive_tree` (`pugixml/src/pugixml.hpp` with appended comment): rejected (`exit_code: 1`, `OPENMUSX_SOURCE_GUARD: modified extracted source 'pugixml'`).

### 2.4 Cross-Platform Linkage Audit

| Component | macOS | Windows | Linux |
|---|---|---|---|
| `musxdom` | `-framework CoreFoundation` (`src/musx/dom/Document.cpp`) | Standard Win32 / C++20 | Standard C++20 |
| `finale-mus-reader` | `-framework CoreFoundation` (`src/import/support/text_encoding.cpp`) | Win32 `MultiByteToWideChar` / `WideCharToMultiByte` | `Iconv::Iconv` |
| `denigma` | `freetype` + `-framework CoreText -framework CoreFoundation` (`DENIGMA_USE_CORETEXT=1`) | `freetype` + `dwrite` (`DENIGMA_USE_DIRECTWRITE=1`) | `freetype` + `fontconfig` (`DENIGMA_USE_FONTCONFIG=1`) |

---

## 3. Work Package B — Corpus-Wide Evaluation Across All 641 `.musx` Files

### 3.1 Stage-by-Stage Summary

We evaluated all **641** `.musx` files listed in `$FINALEREV_WORK/issue-10/corpus/manifest.tsv` (SHA-256 `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`: `368` `system`, `266` `user-stock`, `7` `owner`) through `openmusx-evaluation-probe` across four in-memory stages in **`101.13 s`**:

| Stage | API Entry Point | Total Rows | Succeeded | Failed | Rows with Warnings | Warning Breakdown |
|---|---|---:|---:|---:|---:|---|
| `extract` | `denigma::MusxToEnigmaXmlConverter::convert` | `641` | **`641`** (`100%`) | `0` | `0` | None |
| `load` | `musx::factory::DocumentFactory::create<musx::xml::pugi::Document>` | `641` | **`641`** (`100%`) | `0` | `33` | `unknown_xml_element_warning`: `6`, `other_warning`: `27` |
| `mss` | `denigma::MusxToMssXmlMultiOutputConverter::convert` | `641` | **`641`** (`100%`) | `0` | `33` | `unknown_xml_element_warning`: `6`, `other_warning`: `27` |
| `musicxml` | `denigma::MusxToMusicXmlMultiOutputConverter::convert` | `641` | **`641`** (`100%`) | `0` | `33` | `unknown_xml_element_warning`: `6`, `other_warning`: `27` |

### 3.2 Audit of the 8 Historical `denigma 3.1.0` Failures

In Issue #10, `denigma 3.1.0` (`--enigmaxml --mss`) failed with exit code `1` before writing `.mss` on **8** corpus rows (`76, 152, 230, 305, 341, 366, 595, 631`). Under the pinned Issue #46 closure (`denigma 4.0.0` at `d76250e7` + `musxdom` at `cfbc896e`), all **8** rows succeed across all four library stages (`extract`, `load`, `mss`, `musicxml`) and CLI score export:

| Row ID | Source Root | System Relative Path | SHA-256 | Historical `denigma 3.1.0` Failure | Pinned Issue #46 (`denigma 4.0.0` + `musxdom cfbc896e`) Outcome |
|---|---|---|---|---|---|
| `row-076` | `system` | `Finale/Music Files/Tutorials/Tutorial 7c.musx` | `30d07924...57197cb8` | `Staff 1 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 6 parts`) |
| `row-152` | `system` | `Finale 2014/Music Files/Tutorials/Tutorial 7c.musx` | `270df085...f80e44b1` | `Staff 1 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 6 parts`) |
| `row-230` | `system` | `Finale 2014.5/Music Files/Tutorials/Tutorial 7c.musx` | `270df085...f80e44b1` | `Staff 1 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 6 parts`) |
| `row-366` | `system` | `Finale 27/Music Files/Tutorials/Tutorial 7c.musx` | `65c76f5a...b7962028` | `Staff 1 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 6 parts`) |
| `row-305` | `system` | `Finale 27/Music Files/Templates/Choir Templates/Show Choir.musx` | `faa00161...ac208f6a` | `Staff 8 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 7 parts`) |
| `row-595` | `user-stock` | `Finale 27/Music Files/Templates/Choir Templates/Show Choir.musx` | `faa00161...ac208f6a` | `Staff 8 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI `--all-parts`: **`ok`** (`score + 7 parts`) |
| `row-341` | `system` | `Finale 27/Music Files/Templates/Orchestral Templates/Pit Orchestra.musx` | `2e9ab974...43bfd8e1` | `Staff 26 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI score export: **`ok`**; CLI `--all-parts` fails writing `Pit Orchestra.Piano/Vocal.mss` (`/` in part name) |
| `row-631` | `user-stock` | `Finale 27/Music Files/Templates/Orchestral Templates/Pit Orchestra.musx` | `2e9ab974...43bfd8e1` | `Staff 26 was not mapped to an instrument.` | `extract`/`load`/`mss`/`musicxml`: **`ok`** (`0` errors, `0` warnings); CLI score export: **`ok`**; CLI `--all-parts` fails writing `Pit Orchestra.Piano/Vocal.mss` (`/` in part name) |

> **CLI vs. In-Memory Converter Finding (`Pit Orchestra.musx`)**: `Pit Orchestra.musx` (`row-341`, `row-631`) defines a linked part named `Piano/Vocal`. When `denigma` CLI is invoked with `--all-parts`, it constructs output filenames by concatenating `<stem>.<partName>.mss` without sanitizing path separators, causing `std::ofstream` to fail with `ios_base::clear: unspecified iostream_category error` on `Pit Orchestra.Piano/Vocal.mss`. Calling `MusxToMssXmlMultiOutputConverter::convert` / `MusxToMusicXmlMultiOutputConverter::convert` in-process returns `MultiOutputItem{name, Buffer}` in memory without touching the filesystem, succeeding cleanly.

---

## 4. Work Package C — Editing & Round-Trip Architecture

### 4.1 Path 1: `musxdom` In-Memory Mutability & Serialization Audit

`openmusx-probe-const-barrier` (`tools/openmusx-evaluation/probe.cpp`) verifies `musxdom`'s ownership and mutability boundary at compile time:

1. **`MusxInstance<T>` is `std::shared_ptr<const T>`**:
   - In `musx/dom/ObjectPool.h`, every pool-managed record (`Entry`, `Measure`, `TupletDef`, `Options`, `Others`, `Details`, `Texts`) is stored and returned as `std::shared_ptr<const T>`.
   - **Negative compile proof**: Compiling `m->width = 240;` on `doc->getOthers()->get<musx::dom::others::Measure>(0, 1)` fails with `error: cannot assign to return value because function 'operator->' returns a const value` (`rejected_as_expected: true`).
   - **Positive compile proof**: `static_assert(std::is_same_v<musx::dom::MusxInstance<musx::dom::others::Measure>, std::shared_ptr<const musx::dom::others::Measure>>)` and `static_assert(std::is_same_v<decltype(std::declval<const musx::dom::Entry&>().notes), std::vector<std::shared_ptr<musx::dom::Note>>>)` compile cleanly (`accepted_as_expected: true`).
2. **Sole Non-`const` Exception (`Entry::notes`)**:
   - `Entry::notes` holds `std::vector<std::shared_ptr<Note>>` (mutable `Note` inside a `const Entry`), whereas `Measure`, `TupletDef`, `Entry` duration/flags, and all `Others`/`Details`/`Options` records are strictly `const`.
3. **No XML Serializer in `musxdom`**:
   - `musxdom` consumes XML via `musx::xml::IXmlDocument` (`pugixml` or `tinyxml2` readers) in `DocumentFactory::create`, but provides **no writer or serializer** from `musx::dom::Document` back to EnigmaXML.

### 4.2 Path 2: EnigmaXML Round-Trip, `score.dat` Cipher & Container Preservation

Because `musxdom` is a read-only validation DOM without a serializer, round-trip `.musx` editing operates on the EnigmaXML payload (`score.dat`), validates the mutated XML via `musx::factory::DocumentFactory::create`, and repackages the `.musx` ZIP container.

#### `score.dat` Codec Verification
In `musx::encoder::ScoreFileEncoder::recodeBuffer`, `score.dat` is gzip-compressed EnigmaXML XORed with a portable 32-bit LCG seeded at `0x28006953`:
```text
state = (state * 0x41c64e6d + 0x3039) & 0xFFFFFFFF
upper = (state >> 16) & 0xFFFF
cipher_byte = (upper + (upper // 255)) & 0xFF
```
> **macOS `libc::rand()` Pitfall**: Upstream `ScoreFileEncoder::recodeBuffer` calls C `std::srand(0x28006953)` / `std::rand()` directly, which happens to match the glibc/SysV LCG on Linux/Windows but differs from BSD `rand()` on macOS unless the portable arithmetic LCG above is used. `scripts/openmusx-evaluation.py` implements the exact portable LCG and verifies round-trip symmetry in `test_recode_score_dat_symmetry`.

#### Container Preservation vs. `denigma export --musx`
On `row-239` (`Finale 27/Music Files/Document Styles/Band/Band.musx`, SHA-256 `a850f28f5fb94aebddc6d1dc3dcd19667113d2d78356e9f673358d71f25064e7`):

| ZIP Entry | Original `Band.musx` | `denigma export --musx` | `repackage_musx_preserving_container` |
|---|---|---|---|
| `mimetype` (`ZIP_STORED`) | `34 B` (`e8011531...`) | Preserved (`34 B`, `e8011531...`) | **Preserved** (`34 B`, `e8011531...`) |
| `META-INF/container.xml` | `252 B` (`e7a64587...`) | Rewritten (`246 B`, `ccfd9012...`) | **Preserved** (`252 B`, `e7a64587...`) |
| `NotationMetadata.xml` | `348 B` (`21814760...`) | Rewritten (`331 B`, `713579f0...`, creator `denigma 4.0.0 reverse export`) | **Preserved** (`348 B`, `21814760...`) |
| `presets/10001.preset` | `1077 B` (`6d0b26e0...`) | **DROPPED** | **Preserved** (`1077 B`, `6d0b26e0...`) |
| `presets/1.preset` | `634 B` (`01c6a8ec...`) | **DROPPED** | **Preserved** (`634 B`, `01c6a8ec...`) |
| `score.dat` | `106021 B` (`7fdc17d9...`) | Re-encoded (`106021 B`, `7fdc17d9...`) | Re-encoded (`92102 B`, `0e516847...`, identical `2819515 B` XML) |

#### Controlled Mutations on `I12-tutorial-baseline.musx` (`6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b`)

1. **`m0` No-Op & Re-Encoded Controls**:
   - Container-preserving re-encode (`69b0cd193266ac8acc0bb13a448305279f0fe352cec00b9336c0a13af0e3874c`) preserves `mimetype`, `META-INF/container.xml`, and `NotationMetadata.xml` identically and decodes to the exact baseline EnigmaXML (`1bac0ca580fc4f93f91d9d808b8f352f801deb5c6a76580b76c3929b4c906072`).
2. **`m1` Pitch Mutation & Undo (`<entry entnum="129"><note id="1"><harmLev>-3 -> -2</harmLev>`)**:
   - Mutated XML SHA-256: `e6e436dce66104195889ec37efb76b3ad1591e1fe6af839868ec1c313658559c`; container-preserved `.musx` SHA-256: `1253370e590cba5d7c90bd84c43a27e7ef0924d9331844700f024c4d84aca7ff`.
   - `musxdom` inspection confirms `entry 129 note 1 harmLev` transitions `-3 -> -2` (`is_valid: true`) and `<details>` + `<entries>` match the historical Finale 27 GUI-saved `I12-pitch-edited.musx` (`f79b2e7e...`) byte-for-byte (`matches_i12_pitch_edited_musical_content: true`).
   - Applying the inverse mutation (`-2 -> -3`) restores the exact baseline XML SHA-256 (`1bac0ca5...`) and model (`undo_restores_exact_baseline_xml: true`).
3. **`m2` Tuplet / Rhythm Mutation (`<tupletDef entnum="352" inci="0">` 3:2 eighth triplet + `<entry entnum="352..355">`)**:
   - Mutated XML SHA-256: `061a696d8f88579bfb4f67eb72d8f1c1db92107a6fced4d718c680b2f4b0ed57`; container-preserved `.musx` SHA-256: `8a1936d57273768b4b9c72f5958681f855adaeb696f9bdedf3575fa6481cd62e`.
   - `musxdom` inspection confirms `entries 352..355` durations `[512, 512, 512, 2048]` and `tuplet 352` (`display_number: 3, display_duration: 512, reference_number: 2, reference_duration: 512`), matching `I12-tuplet-edited.musx` (`b97e60a5...`) `<details>` + `<entries>` byte-for-byte (`matches_i12_tuplet_edited_musical_content: true`).
4. **`m3` Score & Linked-Part Measure Width Overrides (`measSpec cmper="1"`)**:
   - Dual score/part-2 mutation (`score width 136 -> 240`, `part 2 width 168 -> 260`, `.musx` SHA-256 `2873f23273bb7a065c3bcb7804fb5dbdf5e3438d4a7b23788fdc06f5d1c34d1d`) and single linked-part mutation (`part 1 width 116 -> 132` with `score = 136` and `part 2 = 168` unchanged, `.musx` SHA-256 `635b0dd3f04608cd05881b775389c657f02aa865cc77f6e1a5627ba47f3bf846`) both load cleanly in `musxdom` with the exact per-part `Measure::width` values.

---

## 5. Work Package D — Finale 27 Oracle Verification & Adoption Decision Matrix

### 5.1 Finale 27.4.1.146 Reopen & Save-As Oracle Verification

Each candidate `.musx` artifact was opened in Finale 27 (`/Applications/Finalecopy.app`) and saved via native `Save As`, then decoded and re-inspected with `openmusx-evaluation-probe --inspect-musx`:

| Oracle Case | Input `.musx` SHA-256 | Finale 27 Resaved `.musx` SHA-256 | Resaved XML SHA-256 | Normalized XML Equal (Except `<modified><day>`) | `musxdom` Post-Resave Verification | Oracle Verdict |
|---|---|---|---|---|---|---|
| `noop` | `6414cb4a...5df48e3b` | `2073d679...170f3f9d` | `977a7fa4...2b1d5b13` | `true` (only `<day>25 -> 26</day>`) | `harm_lev: -3`, widths `136 / 116 / 168`, `0` warnings | `passed_bounded_native_save` |
| `reencoded` | `69b0cd19...af0e3874c` | `e06e6772...05ba1eca1` | `977a7fa4...2b1d5b13` | `true` (identical XML to `noop` native save) | `harm_lev: -3`, widths `136 / 116 / 168`, `0` warnings | `passed_bounded_native_save` |
| `pitch` | `1253370e...d84aca7ff` | `62a9d221...f4c2459c` | `4c9920cb...0eb2704b` | `true` (only `<day>25 -> 26</day>`) | `entry 129 note 1 harm_lev == -2`, `0` warnings | `passed_bounded_native_save` |
| `undo` | `69b0cd19...af0e3874c` | `d98e0e22...ce38a78c` | `977a7fa4...2b1d5b13` | `true` (identical XML to `noop` native save) | `entry 129 note 1 harm_lev == -3`, `0` warnings | `passed_bounded_native_save` |
| `part_1_width` | `635b0dd3...47f3bf846` | `89a7d389...dd30dab0` | `312a0c23...3140b5bb` | `false` (`344` lazy part-layout records materialized when viewing linked parts; against viewed control `1960e2e2...`, only `width 116 -> 132` and `horzPercent 11109 -> 11018` differ) | `part 0 width == 136`, **`part 1 width == 132`**, `part 2 width == 168`, `0` warnings | `passed_with_native_part_layout_materialization` |

### 5.2 Component-by-Component Adoption Decision Matrix

| Component | Decision | Role in FinaleRev | Enforced Architectural Boundary |
|---|---|---|---|
| **`openmusx/musxdom`** | **Adopt with boundary** | Primary C++20 read, query, integrity-check, and timing/layout resolution DOM for EnigmaXML and legacy `.mus` documents. | Treat `musx::dom::Document` as an immutable read/validation snapshot (`MusxInstance<T>` is `std::shared_ptr<const T>`). Do not mutate `Entry::notes` in place; apply edits to the EnigmaXML layer and re-validate through `DocumentFactory::create`. |
| **`openmusx/finale-mus-reader`** | **Adopt with boundary** | Legacy binary `.mus` (Finale 1988–2012) importer populating `musx::dom::Document`. | Build alongside `musxdom` sharing a single `musx` and `zlibstatic` target; link `CoreFoundation` on macOS, Win32 wide-char APIs on Windows, and `Iconv::Iconv` on Linux. |
| **`openmusx/denigma`** | **Adopt with boundary (harness / converter library)** | Reference converter for EnigmaXML extraction (`MusxToEnigmaXmlConverter`), MuseScore style (`.mss`), and MusicXML (`MusxToMusicXmlMultiOutputConverter`). | Keep out of the default build until needed by conversion targets; configure in non-Release mode (or patch lines 401–421) to avoid its post-build binary copy into `CMAKE_CURRENT_SOURCE_DIR`; **never** use `denigma --musx` for production `.musx` saving because it drops `presets/*` and rewrites `NotationMetadata.xml`. Call `MultiOutputConverter` in memory to avoid the `--all-parts` `/` part-name path separator bug. |
| **`openmusx/smufl-mapping`** | **Adopt as pinned transitive table** | Legacy Finale font-to-SMuFL glyph mapping library used by `musxdom` and `denigma`. | Always configure with `SMUFL_MAPPING_NO_FETCH=ON` and pre-populated `NLOHMANN_JSON`. |
| **`rpatters1/mnxdom`** | **Reference-only transitive dependency** | Transitive dependency for `denigma_mnx`. | Keep isolated to the optional `denigma` conversion harness. |
| **`webern/mx`** | **Reference-only transitive dependency** | Transitive MusicXML DOM for `denigma_musicxml`. | Keep isolated to the optional `denigma` conversion harness; note that `MX_API=ON` writes `src/private/mxtest/file/PathRoot.h` into its source tree at configure time. |
| **`pboettch/json-schema-validator`** | **Reference-only transitive dependency** | Transitive JSON Schema validator for `mnxdom`. | Keep isolated to the optional `denigma` conversion harness. |
| **Container-Preserving `.musx` Writer** | **Adopt FinaleRev native implementation** | Production `.musx` save path (`repackage_musx_preserving_container` + portable `0x28006953` LCG `score.dat` encoder). | Preserve `mimetype` (`ZIP_STORED` first entry), `META-INF/container.xml`, `NotationMetadata.xml`, `presets/*`, `images/*`, and unknown EnigmaXML elements/attributes verbatim while replacing only `score.dat`. |

---

## 6. Reproducible Verification Commands

```bash
# 1. Validate committed evidence schema, completeness, and host-path privacy hygiene (offline)
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py check-evidence docs/openmusx-evaluation/evidence.json

# 2. Run unit test suite (offline, includes sandbox network block, LCG cipher symmetry, and container preservation tests)
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_openmusx_evaluation.py' -v

# 3. Full end-to-end offline evaluation pipeline against provisioned $FINALEREV_TOOLS/openmusx-issue-46
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py prepare \
  --work "$HOME/.local/share/finalerev/work" \
  --tools "$HOME/.local/share/finalerev/tools/openmusx-issue-46" \
  --corpus "$HOME/.local/share/finalerev/work/issue-10/corpus/manifest.tsv" \
  --fixtures "$HOME/.local/share/finalerev/work/issue-12/run-thki2svz" \
  --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py offline-build --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval" --negative-sources
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py corpus --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py mutations --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py verify-oracle --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/openmusx-evaluation.py index --run "$HOME/.local/share/finalerev/work/issue-46/run-agy-eval" --output docs/openmusx-evaluation/evidence.json
```
