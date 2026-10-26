# STBOXES.CPP

[Index](../SOURCE-FILES.md) · range 549 of 635 · previous: [IMPORT.CPP](548-IMPORT.CPP.md) · next: [juce_core.mm](550-juce_core.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1008fd9e8` |
| End (exclusive) | `0x1009018b4` |
| Bytes | 16,076 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_STBOXES.CPP` at `0x100901664`, 592 bytes |
| Types | static initializer 1, constructor 1, method 3, namespace function 13, C function 4 |
| Linkage | hidden 10, file-local 12 |
| Main owners | `edlg` 13, (unqualified) 5, `edlg::TIESTUFF` 4 |
| Cold parts at the end of the code | 9 (364 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008fd9e8` | 168 | namespace function | hidden | `edlg::SecBeamBreakDialog(EWND, SecBeamBreak&, bool&)` |
| `0x1008fda90` | 1,108 | namespace function | file-local | `edlg::SecBeamBreakBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008fdee4` | 96 | namespace function | hidden | `edlg::BeamExtDialog(EWND, unsigned short&)` |
| `0x1008fdf44` | 1,312 | namespace function | file-local | `edlg::BeamExtBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008fe464` | 104 | namespace function | hidden | `edlg::DotOffsetDialog(EWND, bool&, DotOffset&)` |
| `0x1008fe4cc` | 808 | namespace function | file-local | `edlg::DotOffsetBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008fe7f4` | 292 | namespace function | hidden | `edlg::TieAdjDialog(EWND, TieSpec&, TieSpec const&)` |
| `0x1008fe918` | 1,364 | namespace function | file-local | `edlg::TieAdjBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008fee6c` | 848 | method | hidden | `edlg::TIESTUFF::LoadTieAdjDialog(EDLG)` |
| `0x1008ff1bc` | 956 | method | hidden | `edlg::TIESTUFF::SaveTieAdjDialog(EDLG)` |
| `0x1008ff578` | 76 | method | hidden | `edlg::TIESTUFF::SetLocalTieToGlobalSettings()` |
| `0x1008ff5c4` | 188 | namespace function | hidden | `edlg::AcciSettingsDialog(EWND, eedit::AcciAlterEdit&, unsigned int)` |
| `0x1008ff680` | 3,656 | namespace function | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009004c8` | 240 | namespace function | hidden | `edlg::NoteSettingsDialog(EWND, eedit::NoteAlterEdit&, unsigned int, ENIGMAFONT const&)` |
| `0x1009005b8` | 3,828 | namespace function | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009014ac` | 224 | namespace function | file-local | `edlg::DoSecBreakThru(EDLG, SecBeamBreak&)` |
| `0x10090158c` | 168 | constructor | hidden | `edlg::TIESTUFF::TIESTUFF()` |
| `0x100901634` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100901644` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100901654` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10090165c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100901664` | 592 | static initializer | file-local | `__GLOBAL__sub_I_STBOXES.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c8fc` | 36 | cold clone | file-local | `edlg::DotOffsetBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008fe4cc` |
| `0x100b1c920` | 76 | cold clone | file-local | `edlg::TieAdjDialog(EWND, TieSpec&, TieSpec const&) (.cold.1)`<br>part of `0x1008fe7f4` |
| `0x100b1c96c` | 36 | cold clone | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1008ff680` |
| `0x100b1c990` | 36 | cold clone | file-local | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1008ff680` |
| `0x100b1c9b4` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1009005b8` |
| `0x100b1c9d8` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1009005b8` |
| `0x100b1c9fc` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1009005b8` |
| `0x100b1ca20` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1009005b8` |
| `0x100b1ca44` | 36 | cold clone | file-local | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x1009005b8` |
