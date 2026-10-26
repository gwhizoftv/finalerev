# BCROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 466 of 635 · previous: [WordExtensions.cpp](465-WordExtensions.cpp.md) · next: [SYSCLIP.CPP](467-SYSCLIP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007b8754` |
| End (exclusive) | `0x1007bb420` |
| Bytes | 11,468 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_BCROTS.CPP` at `0x1007bb1e4`, 572 bytes |
| Types | static initializer 1, constructor 2, method 3, namespace function 1, C++ function 15, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 30 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 17, file-local 9 |
| Main owners | (unqualified) 20, `BeatChartDragger` 2, `SplitPointDragger` 2, `BCDRAGSTUFF` 1, `edlg` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 22, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 26, global 2, typeinfo 1, vtable 2 |
| Data bytes | 264 exact, plus at most 408 more |
| Exception tables | 6 (480 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007b8754` | 120 | method | hidden | `BeatChartDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b87cc` | 536 | method | hidden | `BCDRAGSTUFF::MoveBC(EWND, EHPOINT const&) const` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b89e4` | 2,092 | C++ function | hidden | `BeatChartDlgCallBack(EWND, unsigned int, long, long, void*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9210` | 1,032 | C++ function | file-local | `BuildBeatChartSelections(EWND, short, int, int, int, double, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `double`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9618` | 220 | C++ function | hidden | `DeleteBC()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b96f4` | 1,212 | C++ function | hidden | `EditBeatChart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9bb0` | 204 | C++ function | file-local | `BCFindIMT(short, edraw::IMTRACKER&)` | — | 1. `short`<br>2. `edraw::IMTRACKER&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9c7c` | 148 | C++ function | hidden | `DestroyBeatChartWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9d10` | 40 | C++ function | hidden | `IsBeatChartWindowShowing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9d38` | 56 | C++ function | hidden | `GetBeatChartWindowMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9d70` | 420 | method | hidden | `SplitPointDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9f14` | 188 | C++ function | file-local | `SMCrossHairs(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007b9fd0` | 1,364 | C++ function | hidden | `SplitPointWindowDlgCallBack(EWND, unsigned int, long, long, void*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007ba524` | 48 | C++ function | hidden | `DeleteSM()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007ba554` | 1,112 | C++ function | hidden | `EditMeasureSplitPoints(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007ba9ac` | 56 | C++ function | hidden | `GetSplitPointWindowMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007ba9e4` | 344 | C++ function | hidden | `DestroySplitPointWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bab3c` | 40 | C++ function | hidden | `IsSplitPointWindowShowing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bab64` | 1,224 | namespace function | file-local | `edlg::BeatChartBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb02c` | 204 | constructor | hidden | `BeatChartDragger::BeatChartDragger(BCDRAGSTUFF const&)` | none (constructor) | 1. `BCDRAGSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb0f8` | 188 | constructor | hidden | `SplitPointDragger::SplitPointDragger(DeprecatedSelectionHandle*)` | none (constructor) | 1. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb1b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb1c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb1dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb1e4` | 572 | static initializer | file-local | `__GLOBAL__sub_I_BCROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:466` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18ec4` | 36 | cold clone | file-local | `EditBeatChart(short) (.cold.1)`<br>part of `0x1007b96f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007b96f4; range-inference:466` |
| `0x100b18ee8` | 36 | cold clone | file-local | `EditMeasureSplitPoints(short) (.cold.1)`<br>part of `0x1007ba554` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007ba554; range-inference:466` |
| `0x100b18f0c` | 36 | cold clone | file-local | `BeatChartDragger::BeatChartDragger(BCDRAGSTUFF const&) (.cold.1)`<br>part of `0x1007bb02c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bb02c; range-inference:466` |
| `0x100b18f30` | 36 | cold clone | file-local | `SplitPointDragger::SplitPointDragger(DeprecatedSelectionHandle*) (.cold.1)`<br>part of `0x1007bb0f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007bb0f8; range-inference:466` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029001d0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BeatChartDragger` | used by code in this file only | 1 function (`BeatChartDragger::BeatChartDragger`) | 1 group, 13 slots; see Classes |
| `0x102900248` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BeatChartDragger` | lies between data placed in this file (other evidence, “most functions of `BeatChartDragger` are here”, pointed to range 78) |  | single base: `FinDragger` (public) |
| `0x102900260` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SplitPointDragger` | used by code in this file only | 1 function (`SplitPointDragger::SplitPointDragger`) | 1 group, 13 slots; see Classes |
| `0x102b8f680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f7c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BCROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8f7d0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `hBeatChartWnd` | used only by code in this file | 5 functions (`EditBeatChart`, `DestroyBeatChartWindow`, …): write 8 at +0x0 | zero-filled |
| `0x102b8f7d8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `hSplitPointWindow` | used only by code in this file | 5 functions (`EditMeasureSplitPoints`, `GetSplitPointWindowMeas`, …): write 8 at +0x0 | zero-filled |
| `0x102b8f7e0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gData` | used only by code in this file | 5 functions (`BeatChartDlgCallBack`, `DeleteBC`, …): read 2 at +0x0; write 2 at +0x0; write 16 at +0x2; read 8 at +0x8; read 16 at +0x8; write 8 at +0x8; … | zero-filled |
| `0x102b8f800` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `SplitMeasWidth` | used only by code in this file | 3 functions (`SplitPointDragger::UpdateTrackMouseCallback`, `SplitPointWindowDlgCallBack`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8f804` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `SplitMeasure` | used only by code in this file | 4 functions (`SplitPointWindowDlgCallBack`, `EditMeasureSplitPoints`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc4d78` | ≤ 8 | `__DATA,__common` | global | hidden | `_g_beatChartController` | used by code in this file only | 6 functions (`BeatChartDragger::UpdateTrackMouseCallback`, `BCDRAGSTUFF::MoveBC`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4d80` | ≤ 8 | `__DATA,__common` | global | hidden | `_g_splitPointWindowController` | used by code in this file only | 5 functions (`SplitPointDragger::UpdateTrackMouseCallback`, `SMCrossHairs`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `BeatChartDragger`

Vtable `0x1029001d0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `BeatChartDragger::UpdateTrackMouseCallback()` | [466](466-BCROTS.CPP.md) |

</details>
### `SplitPointDragger`

Vtable `0x102900260`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `SplitPointDragger::UpdateTrackMouseCallback()` | [466](466-BCROTS.CPP.md) |

</details>
