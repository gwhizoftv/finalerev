# BCROTS.CPP

[Index](../SOURCE-FILES.md) · range 466 of 635 · previous: [WordExtensions.cpp](465-WordExtensions.cpp.md) · next: [SYSCLIP.CPP](467-SYSCLIP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007b8754` |
| End (exclusive) | `0x1007bb420` |
| Bytes | 11,468 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_BCROTS.CPP` at `0x1007bb1e4`, 572 bytes |
| Types | static initializer 1, constructor 2, method 3, namespace function 1, C++ function 15, C function 4 |
| Linkage | hidden 17, file-local 9 |
| Main owners | (unqualified) 20, `BeatChartDragger` 2, `SplitPointDragger` 2, `BCDRAGSTUFF` 1, `edlg` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007b8754` | 120 | method | hidden | `BeatChartDragger::UpdateTrackMouseCallback()` |
| `0x1007b87cc` | 536 | method | hidden | `BCDRAGSTUFF::MoveBC(EWND, EHPOINT const&) const` |
| `0x1007b89e4` | 2,092 | C++ function | hidden | `BeatChartDlgCallBack(EWND, unsigned int, long, long, void*)` |
| `0x1007b9210` | 1,032 | C++ function | file-local | `BuildBeatChartSelections(EWND, short, int, int, int, double, bool)` |
| `0x1007b9618` | 220 | C++ function | hidden | `DeleteBC()` |
| `0x1007b96f4` | 1,212 | C++ function | hidden | `EditBeatChart(short)` |
| `0x1007b9bb0` | 204 | C++ function | file-local | `BCFindIMT(short, edraw::IMTRACKER&)` |
| `0x1007b9c7c` | 148 | C++ function | hidden | `DestroyBeatChartWindow()` |
| `0x1007b9d10` | 40 | C++ function | hidden | `IsBeatChartWindowShowing()` |
| `0x1007b9d38` | 56 | C++ function | hidden | `GetBeatChartWindowMeas()` |
| `0x1007b9d70` | 420 | method | hidden | `SplitPointDragger::UpdateTrackMouseCallback()` |
| `0x1007b9f14` | 188 | C++ function | file-local | `SMCrossHairs(EHPOINT)` |
| `0x1007b9fd0` | 1,364 | C++ function | hidden | `SplitPointWindowDlgCallBack(EWND, unsigned int, long, long, void*)` |
| `0x1007ba524` | 48 | C++ function | hidden | `DeleteSM()` |
| `0x1007ba554` | 1,112 | C++ function | hidden | `EditMeasureSplitPoints(short)` |
| `0x1007ba9ac` | 56 | C++ function | hidden | `GetSplitPointWindowMeas()` |
| `0x1007ba9e4` | 344 | C++ function | hidden | `DestroySplitPointWindow()` |
| `0x1007bab3c` | 40 | C++ function | hidden | `IsSplitPointWindowShowing()` |
| `0x1007bab64` | 1,224 | namespace function | file-local | `edlg::BeatChartBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007bb02c` | 204 | constructor | hidden | `BeatChartDragger::BeatChartDragger(BCDRAGSTUFF const&)` |
| `0x1007bb0f8` | 188 | constructor | hidden | `SplitPointDragger::SplitPointDragger(DeprecatedSelectionHandle*)` |
| `0x1007bb1b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007bb1c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007bb1d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007bb1dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007bb1e4` | 572 | static initializer | file-local | `__GLOBAL__sub_I_BCROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18ec4` | 36 | cold clone | file-local | `EditBeatChart(short) (.cold.1)`<br>part of `0x1007b96f4` |
| `0x100b18ee8` | 36 | cold clone | file-local | `EditMeasureSplitPoints(short) (.cold.1)`<br>part of `0x1007ba554` |
| `0x100b18f0c` | 36 | cold clone | file-local | `BeatChartDragger::BeatChartDragger(BCDRAGSTUFF const&) (.cold.1)`<br>part of `0x1007bb02c` |
| `0x100b18f30` | 36 | cold clone | file-local | `SplitPointDragger::SplitPointDragger(DeprecatedSelectionHandle*) (.cold.1)`<br>part of `0x1007bb0f8` |
