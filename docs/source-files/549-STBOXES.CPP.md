# STBOXES.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 549 of 635 · previous: [IMPORT.CPP](548-IMPORT.CPP.md) · next: [juce_core.mm](550-juce_core.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1008fd9e8` |
| End (exclusive) | `0x1009018b4` |
| Bytes | 16,076 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_STBOXES.CPP` at `0x100901664`, 592 bytes |
| Types | static initializer 1, constructor 1, method 3, namespace function 13, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 12 |
| Main owners | `edlg` 13, (unqualified) 5, `edlg::TIESTUFF` 4 |
| Cold parts at the end of the code | 9 (364 bytes) |
| Signatures | parameter types for 18, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, qualified variable 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 5 (372 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008fd9e8` | 168 | namespace function | hidden | `edlg::SecBeamBreakDialog(EWND, SecBeamBreak&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SecBeamBreak&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fda90` | 1,108 | namespace function | file-local | `edlg::SecBeamBreakBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fdee4` | 96 | namespace function | hidden | `edlg::BeamExtDialog(EWND, unsigned short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fdf44` | 1,312 | namespace function | file-local | `edlg::BeamExtBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe464` | 104 | namespace function | hidden | `edlg::DotOffsetDialog(EWND, bool&, DotOffset&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool&`<br>3. `DotOffset&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe4cc` | 808 | namespace function | file-local | `edlg::DotOffsetBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe7f4` | 292 | namespace function | hidden | `edlg::TieAdjDialog(EWND, TieSpec&, TieSpec const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TieSpec&`<br>3. `TieSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe918` | 1,364 | namespace function | file-local | `edlg::TieAdjBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fee6c` | 848 | method | hidden | `edlg::TIESTUFF::LoadTieAdjDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff1bc` | 956 | method | hidden | `edlg::TIESTUFF::SaveTieAdjDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff578` | 76 | method | hidden | `edlg::TIESTUFF::SetLocalTieToGlobalSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff5c4` | 188 | namespace function | hidden | `edlg::AcciSettingsDialog(EWND, eedit::AcciAlterEdit&, unsigned int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `eedit::AcciAlterEdit&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff680` | 3,656 | namespace function | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009004c8` | 240 | namespace function | hidden | `edlg::NoteSettingsDialog(EWND, eedit::NoteAlterEdit&, unsigned int, ENIGMAFONT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `eedit::NoteAlterEdit&`<br>3. `unsigned int`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009005b8` | 3,828 | namespace function | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009014ac` | 224 | namespace function | file-local | `edlg::DoSecBreakThru(EDLG, SecBeamBreak&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `SecBeamBreak&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x10090158c` | 168 | constructor | hidden | `edlg::TIESTUFF::TIESTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x100901634` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x100901644` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x100901654` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x10090165c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x100901664` | 592 | static initializer | file-local | `__GLOBAL__sub_I_STBOXES.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:549` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c8fc` | 36 | cold clone | file-local | `edlg::DotOffsetBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008fe4cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fe4cc; range-inference:549` |
| `0x100b1c920` | 76 | cold clone | file-local | `edlg::TieAdjDialog(EWND, TieSpec&, TieSpec const&) (.cold.1)`<br>part of `0x1008fe7f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fe7f4; range-inference:549` |
| `0x100b1c96c` | 36 | cold clone | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008ff680` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ff680; range-inference:549` |
| `0x100b1c990` | 36 | cold clone | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1008ff680` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ff680; range-inference:549` |
| `0x100b1c9b4` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1009005b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009005b8; range-inference:549` |
| `0x100b1c9d8` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1009005b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009005b8; range-inference:549` |
| `0x100b1c9fc` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1009005b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009005b8; range-inference:549` |
| `0x100b1ca20` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1009005b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009005b8; range-inference:549` |
| `0x100b1ca44` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x1009005b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009005b8; range-inference:549` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b97b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b97c68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STBOXES.CPP`) | zero-filled |
| `0x102b97c80` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::UnitsTieAdj` | used only by code in this file | 1 function (`edlg::TieAdjBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
