# PageLayoutTool.cpp

[Index](../SOURCE-FILES.md) · range 362 of 635 · previous: [ApplyHumanPlayback.cpp](361-ApplyHumanPlayback.cpp.md) · next: [PlogueEngineGoverness.cpp](363-PlogueEngineGoverness.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10062d3a0` |
| End (exclusive) | `0x100634e00` |
| Bytes | 31,328 |
| Functions | 82 (83 names) |
| Static initializer | `__GLOBAL__sub_I_PageLayoutTool.cpp` at `0x100634bc4`, 572 bytes |
| Types | static initializer 1, constructor 4, destructor 1, method 24, operator 3, namespace function 1, C++ function 38, C function 8, library 2 |
| Linkage | hidden 60, file-local 22 |
| Main owners | (unqualified) 47, `ftool::PageLayoutTool` 14, `SpeedyTgraf` 10, `PAGESPEC_AUXDATA` 3, `LayoutDragger` 2 |
| Cold parts at the end of the code | 32 (1,152 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10062d3a0` | 32 | constructor | hidden | `SpeedyTgraf::SpeedyTgraf()` |
| `0x10062d3c0` | 32 | constructor | hidden | `SpeedyTgraf::SpeedyTgraf(char const*)` |
| `0x10062d3e0` | 56 | destructor | hidden | `SpeedyTgraf::~SpeedyTgraf()` |
| `0x10062d418` | 52 | method | hidden | `SpeedyTgraf::Reset()` |
| `0x10062d44c` | 1,664 | method | hidden | `SpeedyTgraf::DrawTopLayer(short, short, short, double)` |
| `0x10062dacc` | 1,376 | C++ function | file-local | `PrepSpeedyTgrafForDrawing(TGRAF&, short, short, short, bool, EKeySig&, TIMESIG&)` |
| `0x10062e02c` | 1,328 | method | hidden | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&)` |
| `0x10062e55c` | 900 | method | hidden | `SpeedyTgraf::LoadLayers(short, short, EKeySig const&, EKeySig const&, TIMESIG const&, double, bool)` |
| `0x10062e8e0` | 324 | method | hidden | `SpeedyTgraf::GetCurrentSpeedyEntry()` |
| `0x10062ea24` | 236 | method | hidden | `SpeedyTgraf::GetCurrentSpeedyNote()` |
| `0x10062eb10` | 452 | method | hidden | `SpeedyTgraf::GetLastSpeedyEntry()` |
| `0x10062ecd4` | 168 | constructor | hidden | `STGRAF::STGRAF(char const*)` |
| `0x10062ed7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10062ed8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10062ed9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10062eda4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10062edac` | 12 | C++ function | hidden | `GetSysEditDlgShowing()` |
| `0x10062edb8` | 12 | C++ function | hidden | `SetSysEditDlgShowing(bool)` |
| `0x10062edc4` | 12 | C++ function | hidden | `GetPageEditDlgShowing()` |
| `0x10062edd0` | 12 | C++ function | hidden | `SetPageEditDlgShowing(bool)` |
| `0x10062eddc` | 44 | C++ function | hidden | `GetUpdatePageFormatForScore()` |
| `0x10062ee08` | 12 | C++ function | hidden | `SetUpdatePageFormatForScore(bool)` |
| `0x10062ee14` | 12 | C++ function | hidden | `GetModeIsPageLayout()` |
| `0x10062ee20` | 40 | library | file-local | `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::~map()` |
| `0x10062ee48` | 192 | C++ function | hidden | `SetPageLayoutSystems(short, short, short, int, bool)` |
| `0x10062ef08` | 84 | C++ function | hidden | `GetNextSysOffset(short)` |
| `0x10062ef5c` | 356 | method | hidden | `ftool::PageLayoutTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10062f0c0` | 412 | C++ function | file-local | `UpdatePageLayoutHandles(bool)` |
| `0x10062f25c` | 12 | C++ function | hidden | `SetAdjustSystemStart(short)` |
| `0x10062f268` | 12 | C++ function | hidden | `SetAdjustSystemEnd(short)` |
| `0x10062f274` | 1,552 | method | hidden | `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10062f884` | 8 | method | hidden | `ftool::PageLayoutTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10062f88c` | 3,736 | C++ function | file-local | `PL_MenuCommand(TM_MENU_DATA const&)` |
| `0x100630724` | 384 | method | hidden | `ftool::PageLayoutTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1006308a4` | 48 | method | hidden | `ftool::PageLayoutTool::DoUpdateDoneHandler()` |
| `0x1006308d4` | 1,008 | method | hidden | `ftool::PageLayoutTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100630cc4` | 1,128 | method | hidden | `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10063112c` | 1,296 | method | hidden | `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10063163c` | 40 | method | hidden | `ftool::PageLayoutTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100631664` | 20 | method | hidden | `ftool::PageLayoutTool::DoAltToolInitHandler()` |
| `0x100631678` | 16 | method | hidden | `ftool::PageLayoutTool::DoAltToolExitHandler()` |
| `0x100631688` | 156 | method | hidden | `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short)` |
| `0x100631724` | 24 | method | hidden | `ftool::PageLayoutTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` |
| `0x10063173c` | 60 | namespace function | file-local | `ftool::UpdatePageLayoutDialogs()` |
| `0x100631778` | 24 | method | hidden | `ftool::PageLayoutTool::DoUnitsChangedHandler()` |
| `0x100631790` | 1,104 | method | hidden | `LayoutDragger::UpdateTrackMouseCallback()` |
| `0x100631be0` | 2,524 | C++ function | file-local | `AlterPageLayoutSel(int, int, bool, short)` |
| `0x1006325bc` | 248 | C++ function | file-local | `DrawRectSysMove(EDC, EHRECT const&)` |
| `0x1006326b4` | 888 | C++ function | file-local | `MoveSystemRect(int, int, short)` |
| `0x100632a2c` | 1,312 | C++ function | hidden | `SpaceSystemsEvenly(short, short, short, bool, bool, bool, bool)` |
| `0x100632f4c` | 1,964 | C++ function | hidden | `InsertSystems()` |
| `0x1006336f8` | 416 | C++ function | hidden | `SpaceSystemsEvenlyDlg()` |
| `0x100633898` | 568 | C++ function | hidden | `SetNumberSystemsPerPage(short, short, short, bool)` |
| `0x100633ad0` | 1,484 | C++ function | hidden | `DeleteSystems(short, short, bool, bool)` |
| `0x10063409c` | 12 | C++ function | hidden | `GetAdjustSystemStart()` |
| `0x1006340a8` | 360 | C++ function | hidden | `UpdateSelectedSystemHandles(bool)` |
| `0x100634210` | 12 | C++ function | hidden | `GetAdjustSystemEnd()` |
| `0x10063421c` | 200 | C++ function | file-local | `GetLastSystemForPage(short, short)` |
| `0x1006342e4` | 12 | C++ function | hidden | `GetAdjustPageStart()` |
| `0x1006342f0` | 12 | C++ function | hidden | `SetAdjustPageStart(short)` |
| `0x1006342fc` | 12 | C++ function | hidden | `GetAdjustPageEnd()` |
| `0x100634308` | 12 | C++ function | hidden | `SetAdjustPageEnd(short)` |
| `0x100634314` | 12 | C++ function | hidden | `GetAdjustPageMode()` |
| `0x100634320` | 12 | C++ function | hidden | `SetAdjustPageMode(int)` |
| `0x10063432c` | 12 | C++ function | hidden | `GetApplyChangesToDefaultPageFormat()` |
| `0x100634338` | 12 | C++ function | hidden | `SetApplyChangesToDefaultPageFormat(bool)` |
| `0x100634344` | 144 | C++ function | file-local | `IsPageBreakSelected()` |
| `0x1006343d4` | 156 | C++ function | file-local | `AddSystemToSelectedRange(short, bool, bool)` |
| `0x100634470` | 272 | C++ function | file-local | `UpdateSelectedRange()` |
| `0x100634580` | 184 | constructor | hidden | `LayoutDragger::LayoutDragger(ECNTL, PAGELAYOUT_ON_SCORE_STUFF*)` |
| `0x100634638` | 856 | C++ function | file-local | `RemoveManualPositioning()` |
| `0x100634990` | 60 | method | hidden | `PAGESPEC_AUXDATA::Clone() const` |
| `0x1006349cc` | 84 | operator | hidden | `PAGESPEC_AUXDATA::operator=(SelectionHandleAuxData const&)` |
| `0x100634a20` | 20 | operator | hidden | `PAGESPEC_AUXDATA::operator=(PAGESPEC_AUXDATA const&)`<br>also `STAFFSYSTEM_AUXDATA::operator=(STAFFSYSTEM_AUXDATA const&)` |
| `0x100634a34` | 60 | method | hidden | `STAFFSYSTEM_AUXDATA::Clone() const` |
| `0x100634a70` | 84 | operator | hidden | `STAFFSYSTEM_AUXDATA::operator=(SelectionHandleAuxData const&)` |
| `0x100634ac4` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, int>, std::__1::__tree_node<std::__1::__value_type<short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, int>, std::__1::__map_value_compare<short, std::__1::__value_type<short, int>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, int>>>::__emplace_unique_key_args<short, std::__1::pair<short, int>>(short const&, std::__1::pair<short, int>&&)` |
| `0x100634b94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100634ba4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100634bb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100634bbc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100634bc4` | 572 | static initializer | file-local | `__GLOBAL__sub_I_PageLayoutTool.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b15698` | 36 | cold clone | file-local | `SpeedyTgraf::DrawTopLayer(short, short, short, double) (.cold.1)`<br>part of `0x10062d44c` |
| `0x100b156bc` | 36 | cold clone | file-local | `SpeedyTgraf::DrawTopLayer(short, short, short, double) (.cold.2)`<br>part of `0x10062d44c` |
| `0x100b156e0` | 36 | cold clone | file-local | `PrepSpeedyTgrafForDrawing(TGRAF&, short, short, short, bool, EKeySig&, TIMESIG&) (.cold.1)`<br>part of `0x10062dacc` |
| `0x100b15704` | 36 | cold clone | file-local | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&) (.cold.1)`<br>part of `0x10062e02c` |
| `0x100b15728` | 36 | cold clone | file-local | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&) (.cold.2)`<br>part of `0x10062e02c` |
| `0x100b1574c` | 36 | cold clone | file-local | `SpeedyTgraf::LoadLayers(short, short, EKeySig const&, EKeySig const&, TIMESIG const&, double, bool) (.cold.1)`<br>part of `0x10062e55c` |
| `0x100b15770` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyEntry() (.cold.1)`<br>part of `0x10062e8e0` |
| `0x100b15794` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyEntry() (.cold.2)`<br>part of `0x10062e8e0` |
| `0x100b157b8` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyNote() (.cold.1)`<br>part of `0x10062ea24` |
| `0x100b157dc` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.1)`<br>part of `0x10062eb10` |
| `0x100b15800` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.2)`<br>part of `0x10062eb10` |
| `0x100b15824` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.3)`<br>part of `0x10062eb10` |
| `0x100b15848` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10062f274` |
| `0x100b1586c` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10062f88c` |
| `0x100b15890` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x10062f88c` |
| `0x100b158b4` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.3)`<br>part of `0x10062f88c` |
| `0x100b158d8` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.4)`<br>part of `0x10062f88c` |
| `0x100b158fc` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.5)`<br>part of `0x10062f88c` |
| `0x100b15920` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.6)`<br>part of `0x10062f88c` |
| `0x100b15944` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.7)`<br>part of `0x10062f88c` |
| `0x100b15968` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.8)`<br>part of `0x10062f88c` |
| `0x100b1598c` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100630cc4` |
| `0x100b159b0` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x10063112c` |
| `0x100b159d4` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short) (.cold.1)`<br>part of `0x100631688` |
| `0x100b159f8` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.1)`<br>part of `0x100631be0` |
| `0x100b15a1c` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.2)`<br>part of `0x100631be0` |
| `0x100b15a40` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.3)`<br>part of `0x100631be0` |
| `0x100b15a64` | 36 | cold clone | file-local | `MoveSystemRect(int, int, short) (.cold.1)`<br>part of `0x1006326b4` |
| `0x100b15a88` | 36 | cold clone | file-local | `SpaceSystemsEvenly(short, short, short, bool, bool, bool, bool) (.cold.1)`<br>part of `0x100632a2c` |
| `0x100b15aac` | 36 | cold clone | file-local | `InsertSystems() (.cold.1)`<br>part of `0x100632f4c` |
| `0x100b15ad0` | 36 | cold clone | file-local | `LayoutDragger::LayoutDragger(ECNTL, PAGELAYOUT_ON_SCORE_STUFF*) (.cold.1)`<br>part of `0x100634580` |
| `0x100b15af4` | 36 | cold clone | file-local | `RemoveManualPositioning() (.cold.1)`<br>part of `0x100634638` |
