# IMDLG.CPP

[Index](../SOURCE-FILES.md) · range 438 of 635 · previous: [FretboardSymbolMarkup.cpp](437-FretboardSymbolMarkup.cpp.md) · next: [StaffSystemSpecMarkup.cpp](439-StaffSystemSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007479d0` |
| End (exclusive) | `0x10074b3e0` |
| Bytes | 14,864 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_IMDLG.CPP` at `0x10074b190`, 592 bytes |
| Types | static initializer 1, constructor 2, method 10, namespace function 9, C function 1 |
| Linkage | hidden 14, file-local 9 |
| Main owners | `edlg` 8, `edlg::ARTICSTUFF` 7, `fcdlg::FCDataCheckFileMaintDialog` 5, (unqualified) 2, `freg` 1 |
| Cold parts at the end of the code | 3 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007479d0` | 208 | namespace function | hidden | `freg::RegisterFinaleDialog()` |
| `0x100747aa0` | 948 | namespace function | file-local | `edlg::RegisterFinaleProc(EDLG, unsigned int, long, long, void*)` |
| `0x100747e54` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100747e64` | 56 | constructor | hidden | `fcdlg::FCDataCheckFileMaintDialog::FCDataCheckFileMaintDialog(EWND)` |
| `0x100747e9c` | 8 | method | hidden | `fcdlg::FCDataCheckFileMaintDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x100747ea4` | 196 | method | hidden | `fcdlg::FCDataCheckFileMaintDialog::OnInitDialog()` |
| `0x100747f68` | 264 | method | hidden | `fcdlg::FCDataCheckFileMaintDialog::OnOK()` |
| `0x100748070` | 100 | method | hidden | `fcdlg::FCDataCheckFileMaintDialog::OnCancel()` |
| `0x1007480d4` | 116 | namespace function | hidden | `edlg::ArticulationDefDialog(EWND, short&)` |
| `0x100748148` | 3,260 | namespace function | file-local | `edlg::DefineArticulationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100748e04` | 152 | method | hidden | `edlg::ARTICSTUFF::InitArticDefDialog(EDLG)` |
| `0x100748e9c` | 1,292 | namespace function | file-local | `edlg::ArticSymFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1007493a8` | 2,268 | method | hidden | `edlg::ARTICSTUFF::LoadArtic(EDLG)` |
| `0x100749c84` | 168 | method | hidden | `edlg::ARTICSTUFF::GetInitialPlaybackItem() const` |
| `0x100749d2c` | 324 | method | hidden | `edlg::ARTICSTUFF::LoadPlayPopupValues(EDLG) const` |
| `0x100749e70` | 96 | namespace function | file-local | `edlg::ArticAutoPositionBitsToItem(ArticDefBase const&)` |
| `0x100749ed0` | 1,448 | namespace function | file-local | `edlg::CheckArticDefDependencies(EDLG)` |
| `0x10074a478` | 2,168 | method | hidden | `edlg::ARTICSTUFF::SaveArtic(EDLG)` |
| `0x10074acf0` | 320 | method | hidden | `edlg::ARTICSTUFF::StorePlayPopupValues(EDLG)` |
| `0x10074ae30` | 144 | namespace function | file-local | `edlg::ShowHidePlaybackPercent(EDLG, bool)` |
| `0x10074aec0` | 144 | constructor | hidden | `edlg::ARTICSTUFF::ARTICSTUFF()` |
| `0x10074af50` | 576 | namespace function | file-local | `edlg::ArticPositioningBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10074b190` | 592 | static initializer | file-local | `__GLOBAL__sub_I_IMDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18220` | 52 | cold clone | file-local | `freg::RegisterFinaleDialog() (.cold.1)`<br>part of `0x1007479d0` |
| `0x100b18254` | 52 | cold clone | file-local | `edlg::RegisterFinaleProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100747aa0` |
| `0x100b18288` | 64 | cold clone | file-local | `edlg::ARTICSTUFF::LoadArtic(EDLG) (.cold.1)`<br>part of `0x1007493a8` |
