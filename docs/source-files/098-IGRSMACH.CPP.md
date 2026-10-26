# IGRSMACH.CPP

[Index](../SOURCE-FILES.md) · range 98 of 635 · previous: [HumanPlaybackStyleBase.cpp](097-HumanPlaybackStyleBase.cpp.md) · next: [CREATEDT.CPP](099-CREATEDT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001c0bdc` |
| End (exclusive) | `0x1001c3134` |
| Bytes | 9,560 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_IGRSMACH.CPP` at `0x1001c2ee4`, 592 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 13, C++ function 1, C function 4 |
| Linkage | hidden 19, file-local 6 |
| Main owners | `fcdlg::FontUtilitiesDlg` 17, (unqualified) 6, `fcdlg::FontSwapData` 1, `edraw::EPageMgr` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001c0bdc` | 208 | constructor | hidden | `fcdlg::FontUtilitiesDlg::FontUtilitiesDlg(EWND)` |
| `0x1001c0cac` | 4 | constructor | hidden | `fcdlg::FontUtilitiesDlg::FontUtilitiesDlg(EWND)` |
| `0x1001c0cb0` | 56 | destructor | hidden | `fcdlg::FontUtilitiesDlg::~FontUtilitiesDlg()` |
| `0x1001c0ce8` | 4 | destructor | hidden | `fcdlg::FontUtilitiesDlg::~FontUtilitiesDlg()` |
| `0x1001c0cec` | 20 | destructor | hidden | `fcdlg::FontUtilitiesDlg::~FontUtilitiesDlg()` |
| `0x1001c0d00` | 272 | method | hidden | `fcdlg::FontUtilitiesDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1001c0e10` | 176 | method | hidden | `fcdlg::FontUtilitiesDlg::UpdateControls()` |
| `0x1001c0ec0` | 412 | method | hidden | `fcdlg::FontUtilitiesDlg::OnSearchFontButtonPressed()` |
| `0x1001c105c` | 412 | method | hidden | `fcdlg::FontUtilitiesDlg::OnReplaceFontButtonPressed()` |
| `0x1001c11f8` | 1,056 | method | hidden | `fcdlg::FontUtilitiesDlg::DoApply()` |
| `0x1001c1618` | 192 | method | hidden | `fcdlg::FontUtilitiesDlg::UpdateApplyButton()` |
| `0x1001c16d8` | 620 | method | hidden | `fcdlg::FontUtilitiesDlg::CheckDependencies()` |
| `0x1001c1944` | 316 | method | hidden | `fcdlg::FontUtilitiesDlg::OnInitDialog()` |
| `0x1001c1a80` | 116 | method | hidden | `fcdlg::FontUtilitiesDlg::OnOK()` |
| `0x1001c1af4` | 104 | method | hidden | `fcdlg::FontUtilitiesDlg::OnCancel()` |
| `0x1001c1b5c` | 4 | method | hidden | `fcdlg::FontUtilitiesDlg::DoDataExchange(void*)` |
| `0x1001c1b60` | 148 | method | hidden | `fcdlg::FontUtilitiesDlg::RefreshFontTabControls()` |
| `0x1001c1bf4` | 80 | C++ function | file-local | `TextStyleMaskToEnigmaFontMask(TEXT_STYLE_MASK const&)` |
| `0x1001c1c44` | 88 | constructor | hidden | `fcdlg::FontSwapData::FontSwapData()` |
| `0x1001c1c9c` | 4,632 | method | hidden | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` |
| `0x1001c2eb4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001c2ec4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001c2ed4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001c2edc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001c2ee4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_IGRSMACH.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b09f90` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.1)`<br>part of `0x1001c1c9c` |
| `0x100b09fb4` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.2)`<br>part of `0x1001c1c9c` |
| `0x100b09fd8` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.3)`<br>part of `0x1001c1c9c` |
| `0x100b09ffc` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.4)`<br>part of `0x1001c1c9c` |
| `0x100b0a020` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.5)`<br>part of `0x1001c1c9c` |
| `0x100b0a044` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short) (.cold.6)`<br>part of `0x1001c1c9c` |
