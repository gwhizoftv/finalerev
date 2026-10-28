# Issue 62 implementation comparison

## Comparison

Reviewed the complete exported worktrees for the exact bound product pins:

| Agent | Implementation pin | Assessment |
| --- | --- | --- |
| muse | `4ee8c8f7fdc24fe6f30c124764dde75eafe44feb` | Revise the script-tag matcher; required attended localization evidence is incomplete. |
| claude | `5d146ebadc750731ce9baf0abd26ae04e5033fed` | Revise the script-tag matcher and raw-catalog completeness check; New/Open localization evidence is incomplete. |
| codex | `dad29ffa5653d724ddb5925a3329de48913e5165` | Preferred candidate; no blocking implementation finding identified in this review. |

### Findings

1. **Muse `app/localization/Localization.cpp:42` and Claude
   `app/localization/Localization.cpp:39` — supported script tags must match
   themselves and their region-qualified preferences after the documented
   case normalization.** Both the selected plan and the implementations'
   `docs/LOCALIZATION.md` explicitly promise that adding `zh-Hans` permits
   `zh-Hans-CN` without changing the matcher. These implementations lowercase
   only the preferred tag, then compare it to the original supported tag.
   Adding the documented `zh-Hans` tag therefore makes even the exact
   `zh-Hans` preference fall back to English; `zh-Hans-CN` fails as well.
   This is a defect in the promised extension path, not a claim that the
   currently shipped Spanish or Italian selection fails. A focused test
   should supply a supported script tag with its normal mixed case and
   require exact, region-qualified and underscore/case-variant preferences
   to select it. The existing unsupported-Chinese fallback assertion does
   not exercise that contract. Codex normalizes both operands at
   `app/localization/Localization.cpp:34` and passes this case.

2. **Claude `tests/MusicDocumentTests.cpp:75` — catalog validation must reject
   an empty translation in the actual language table, independently of the
   runtime English fallback.** The test obtains text through `l10n::text`,
   which intentionally replaces an empty translation with English. An
   Italian `MenuNew` entry whose text is `""` consequently satisfies the
   nonempty, UTF-8 and placeholder checks, while the Italian menu displays
   English `New…`. This defeats the selected plan's completeness gate and
   the standing requirement that every shipped language supply every
   string. The smallest regression is to empty that table entry temporarily
   and require the catalog check to fail. Muse and Codex validate
   `entry.text` directly and reject this mutation. The present Claude
   translations are populated; the finding concerns the enforcement added
   by this issue.

### Scope, reuse and focused coverage

All three follow the selected portable-catalog architecture and the same
approved 27 product/documentation paths supplied by the coordinator. The
additional plan, review and participation paths are coordination evidence.
No implementation adds an external dependency, changes the product hook
tree, introduces a separate test executable or expands into a Windows UI,
plural rules, score-text translation or archived prototypes.

Each reuses `MusicDocument::create/open`, the existing import exception and
diagnostic flow, `FCStringWithUTF8`, the current AppKit controllers and
target/action wiring, and the existing `document-core` test with its scratch
directory and score fixtures. Each selects the catalog before building the
menus, preserves user titles and upstream diagnostics, and uses `.lproj`
resources for the document kind. CMake links the portable catalog into the
existing targets and applies MSVC `/utf-8` to catalog and test sources.

The nine new files are justified by the approved design: six localization
library/API/table files, two native metadata resources, and the standing
localization guide. Each registers the new application files in the source
tree design. There is no unnecessary new abstraction. Muse changes summary
assembly from streams to string concatenation and makes an unnecessary
temporary copy of `recognition.detail`; these are small, safe differences,
not blocking findings. Claude and Codex retain the existing stream structure.

The added tests stay in `MusicDocumentTests.cpp` and cover catalog IDs,
UTF-8, placeholder parity, preference matching, CJK argument formatting,
localized default titles and a localized missing-file error. Codex adds
small negative UTF-8 cases, malformed-placeholder checks, preference ordering
between supported languages, supplementary-character preservation, and
arguments containing literal placeholder syntax. These directly exercise
the new text contract and remain focused. Claude's removed-placeholder
mutation evidence is useful, but does not address finding 2.

The Italian menu wording differs: Claude uses `File` / `Modifica`, while
Muse and Codex retain the selected plan's `Archivio` / `Composizione`.
Translation fluency and terminology still need the native-speaker review
acknowledged by all three; this review does not certify those translations.

### Verification evidence and limits

Read each pin's `docs/APP-STARTUP.md` issue-62 validation section. These are
local implementation records, not coordinator acceptance results:

| Agent | Recorded evidence | Remaining limits |
| --- | --- | --- |
| muse | Debug configure/build; `native-toolchain` and `document-core` pass; packaged/linted bundle metadata; English `--inspect` smoke output. | No attended Spanish/Italian UI check; no new MSVC result. Its record does not demonstrate the selected plan's byte-for-byte inspection comparison or complete translated New/Open smoke check. |
| claude | Debug configure/build; 2/2 CTests; placeholder-removal rejection; inspection output comparison; plist/resource checks; full and hermetic source-tree checks; dependency verification; Spanish/Italian/Japanese menu and welcome checks with width measurements. | Record explicitly excludes interactive translated New, Open, error and score windows. No new MSVC result. |
| codex | Debug configure/build and focused `document-core`; exact pre-change inspection exit/stdout/stderr comparison; plist/resource, source-tree and dependency checks; Spanish/Italian menus, welcome, New and Open; preserved `楽譜 中文 𝄞` title; Italian default title/summary; Japanese English fallback. | Unicode input was pasted, not an IME composition test; no new MSVC or translation-fluency result. |

Additionally, during the preceding implementation action I ran
`sh scripts/check.sh` after the Codex product commit because the installed
commit/push hooks reported no configured check commands. That suite passed,
including all three locally configured CTests (`native-toolchain`,
`document-core`, `document-existing-musx`). This is prior local evidence for
the unchanged Codex product pin, not a coordinator result or a repeated
review-time suite.

Only two targeted investigations were run for this comparison. Both used
temporary source copies outside the exported worktrees, compiled with
`xcrun clang++ -std=c++23`, linking only the four localization sources:

- **Script-tag probe:** first verified `it`, `IT-ch` and `es-MX` against each
  unchanged catalog. Then replaced only the Italian registration tag `it`
  with `zh-Hans` in the temporary `Localization.cpp`, retaining the existing
  enum/table as a stand-in for the additional language. Muse and Claude
  returned `en` for `zh-Hans`, `zh-Hans-CN` and `ZH_HANS_CN`; Codex returned
  `zh-Hans` for all three. Spanish still selected correctly in every copy.
  This isolates tag matching; it does not add or test Chinese translations.
- **Empty-entry probe:** extracted each existing catalog-validation block
  and its helper functions unchanged into a standalone harness. All three
  original catalogs passed. Replacing only Italian `MenuNew` text with an
  empty string still passed Claude's block (exit 0), while Muse and Codex
  failed with their empty/invalid-translation errors (exit 1). No document
  behavior or full CTest result is inferred from this extracted harness.

No bound implementation was edited and no full product suite was rerun in
this comparison action. Missing UI/MSVC evidence has not been treated as a
pass. The strongest submitted candidate is Codex: it avoids both reproduced
defects and has the most complete evidence for the selected plan's attended
localization checks. Coordinator final verification remains required.
