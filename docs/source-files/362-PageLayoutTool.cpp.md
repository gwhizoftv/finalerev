# PageLayoutTool.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 362 of 635 · previous: [ApplyHumanPlayback.cpp](361-ApplyHumanPlayback.cpp.md) · next: [PlogueEngineGoverness.cpp](363-PlogueEngineGoverness.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10062d3a0` |
| End (exclusive) | `0x100634e00` |
| Bytes | 31,328 |
| Functions | 82 (83 names) |
| Static initializer | `__GLOBAL__sub_I_PageLayoutTool.cpp` at `0x100634bc4`, 572 bytes |
| Types | static initializer 1, constructor 4, destructor 1, method 24, operator 3, namespace function 1, C++ function 38, C function 8, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 114 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 60, file-local 22 |
| Main owners | (unqualified) 47, `ftool::PageLayoutTool` 14, `SpeedyTgraf` 10, `PAGESPEC_AUXDATA` 3, `LayoutDragger` 2 |
| Cold parts at the end of the code | 32 (1,152 bytes) |
| Signatures | parameter types for 74, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 52 objects: file-local static 38, function-local static 3, typeinfo 4, typeinfo name 3, vtable 4 |
| Data bytes | 994 exact, plus at most 436 more |
| Exception tables | 25 (2,156 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10062d3a0` | 32 | constructor | hidden | `SpeedyTgraf::SpeedyTgraf()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d3c0` | 32 | constructor | hidden | `SpeedyTgraf::SpeedyTgraf(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d3e0` | 56 | destructor | hidden | `SpeedyTgraf::~SpeedyTgraf()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d418` | 52 | method | hidden | `SpeedyTgraf::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d44c` | 1,664 | method | hidden | `SpeedyTgraf::DrawTopLayer(short, short, short, double)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062dacc` | 1,376 | C++ function | file-local | `PrepSpeedyTgrafForDrawing(TGRAF&, short, short, short, bool, EKeySig&, TIMESIG&)` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `EKeySig&`<br>7. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e02c` | 1,328 | method | hidden | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `double`<br>5. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e55c` | 900 | method | hidden | `SpeedyTgraf::LoadLayers(short, short, EKeySig const&, EKeySig const&, TIMESIG const&, double, bool)` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `EKeySig const&`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>6. `double`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e8e0` | 324 | method | hidden | `SpeedyTgraf::GetCurrentSpeedyEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ea24` | 236 | method | hidden | `SpeedyTgraf::GetCurrentSpeedyNote()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062eb10` | 452 | method | hidden | `SpeedyTgraf::GetLastSpeedyEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ecd4` | 168 | constructor | hidden | `STGRAF::STGRAF(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ed7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ed8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ed9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062eda4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062edac` | 12 | C++ function | hidden | `GetSysEditDlgShowing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062edb8` | 12 | C++ function | hidden | `SetSysEditDlgShowing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062edc4` | 12 | C++ function | hidden | `GetPageEditDlgShowing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062edd0` | 12 | C++ function | hidden | `SetPageEditDlgShowing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062eddc` | 44 | C++ function | hidden | `GetUpdatePageFormatForScore()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ee08` | 12 | C++ function | hidden | `SetUpdatePageFormatForScore(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ee14` | 12 | C++ function | hidden | `GetModeIsPageLayout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ee20` | 40 | library | file-local | `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10062ee48` | 192 | C++ function | hidden | `SetPageLayoutSystems(short, short, short, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ef08` | 84 | C++ function | hidden | `GetNextSysOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ef5c` | 356 | method | hidden | `ftool::PageLayoutTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f0c0` | 412 | C++ function | file-local | `UpdatePageLayoutHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f25c` | 12 | C++ function | hidden | `SetAdjustSystemStart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f268` | 12 | C++ function | hidden | `SetAdjustSystemEnd(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f274` | 1,552 | method | hidden | `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f884` | 8 | method | hidden | `ftool::PageLayoutTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f88c` | 3,736 | C++ function | file-local | `PL_MenuCommand(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100630724` | 384 | method | hidden | `ftool::PageLayoutTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006308a4` | 48 | method | hidden | `ftool::PageLayoutTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006308d4` | 1,008 | method | hidden | `ftool::PageLayoutTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100630cc4` | 1,128 | method | hidden | `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063112c` | 1,296 | method | hidden | `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063163c` | 40 | method | hidden | `ftool::PageLayoutTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631664` | 20 | method | hidden | `ftool::PageLayoutTool::DoAltToolInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631678` | 16 | method | hidden | `ftool::PageLayoutTool::DoAltToolExitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631688` | 156 | method | hidden | `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631724` | 24 | method | hidden | `ftool::PageLayoutTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063173c` | 60 | namespace function | file-local | `ftool::UpdatePageLayoutDialogs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631778` | 24 | method | hidden | `ftool::PageLayoutTool::DoUnitsChangedHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631790` | 1,104 | method | hidden | `LayoutDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631be0` | 2,524 | C++ function | file-local | `AlterPageLayoutSel(int, int, bool, short)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006325bc` | 248 | C++ function | file-local | `DrawRectSysMove(EDC, EHRECT const&)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006326b4` | 888 | C++ function | file-local | `MoveSystemRect(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100632a2c` | 1,312 | C++ function | hidden | `SpaceSystemsEvenly(short, short, short, bool, bool, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100632f4c` | 1,964 | C++ function | hidden | `InsertSystems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006336f8` | 416 | C++ function | hidden | `SpaceSystemsEvenlyDlg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100633898` | 568 | C++ function | hidden | `SetNumberSystemsPerPage(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100633ad0` | 1,484 | C++ function | hidden | `DeleteSystems(short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063409c` | 12 | C++ function | hidden | `GetAdjustSystemStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006340a8` | 360 | C++ function | hidden | `UpdateSelectedSystemHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634210` | 12 | C++ function | hidden | `GetAdjustSystemEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063421c` | 200 | C++ function | file-local | `GetLastSystemForPage(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006342e4` | 12 | C++ function | hidden | `GetAdjustPageStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006342f0` | 12 | C++ function | hidden | `SetAdjustPageStart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006342fc` | 12 | C++ function | hidden | `GetAdjustPageEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634308` | 12 | C++ function | hidden | `SetAdjustPageEnd(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634314` | 12 | C++ function | hidden | `GetAdjustPageMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634320` | 12 | C++ function | hidden | `SetAdjustPageMode(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063432c` | 12 | C++ function | hidden | `GetApplyChangesToDefaultPageFormat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634338` | 12 | C++ function | hidden | `SetApplyChangesToDefaultPageFormat(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634344` | 144 | C++ function | file-local | `IsPageBreakSelected()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006343d4` | 156 | C++ function | file-local | `AddSystemToSelectedRange(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634470` | 272 | C++ function | file-local | `UpdateSelectedRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634580` | 184 | constructor | hidden | `LayoutDragger::LayoutDragger(ECNTL, PAGELAYOUT_ON_SCORE_STUFF*)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `PAGELAYOUT_ON_SCORE_STUFF*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634638` | 856 | C++ function | file-local | `RemoveManualPositioning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634990` | 60 | method | hidden | `PAGESPEC_AUXDATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006349cc` | 84 | operator | hidden | `PAGESPEC_AUXDATA::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634a20` | 20 | operator | hidden | `PAGESPEC_AUXDATA::operator=(PAGESPEC_AUXDATA const&)`<br>also `STAFFSYSTEM_AUXDATA::operator=(STAFFSYSTEM_AUXDATA const&)` | — | 1. `PAGESPEC_AUXDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634a34` | 60 | method | hidden | `STAFFSYSTEM_AUXDATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634a70` | 84 | operator | hidden | `STAFFSYSTEM_AUXDATA::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634ac4` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, int>, std::__1::__tree_node<std::__1::__value_type<short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, int>, std::__1::__map_value_compare<short, std::__1::__value_type<short, int>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, int>>>::__emplace_unique_key_args<short, std::__1::pair<short, int>>(short const&, std::__1::pair<short, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, int>, std::__1::__tree_node<std::__1::__value_type<short, int>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::pair<short, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100634b94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634ba4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634bb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634bbc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634bc4` | 572 | static initializer | file-local | `__GLOBAL__sub_I_PageLayoutTool.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:362` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b15698` | 36 | cold clone | file-local | `SpeedyTgraf::DrawTopLayer(short, short, short, double) (.cold.1)`<br>part of `0x10062d44c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062d44c; range-inference:362` |
| `0x100b156bc` | 36 | cold clone | file-local | `SpeedyTgraf::DrawTopLayer(short, short, short, double) (.cold.2)`<br>part of `0x10062d44c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062d44c; range-inference:362` |
| `0x100b156e0` | 36 | cold clone | file-local | `PrepSpeedyTgrafForDrawing(TGRAF&, short, short, short, bool, EKeySig&, TIMESIG&) (.cold.1)`<br>part of `0x10062dacc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062dacc; range-inference:362` |
| `0x100b15704` | 36 | cold clone | file-local | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&) (.cold.1)`<br>part of `0x10062e02c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062e02c; range-inference:362` |
| `0x100b15728` | 36 | cold clone | file-local | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&) (.cold.2)`<br>part of `0x10062e02c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062e02c; range-inference:362` |
| `0x100b1574c` | 36 | cold clone | file-local | `SpeedyTgraf::LoadLayers(short, short, EKeySig const&, EKeySig const&, TIMESIG const&, double, bool) (.cold.1)`<br>part of `0x10062e55c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062e55c; range-inference:362` |
| `0x100b15770` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyEntry() (.cold.1)`<br>part of `0x10062e8e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062e8e0; range-inference:362` |
| `0x100b15794` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyEntry() (.cold.2)`<br>part of `0x10062e8e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062e8e0; range-inference:362` |
| `0x100b157b8` | 36 | cold clone | file-local | `SpeedyTgraf::GetCurrentSpeedyNote() (.cold.1)`<br>part of `0x10062ea24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062ea24; range-inference:362` |
| `0x100b157dc` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.1)`<br>part of `0x10062eb10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062eb10; range-inference:362` |
| `0x100b15800` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.2)`<br>part of `0x10062eb10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062eb10; range-inference:362` |
| `0x100b15824` | 36 | cold clone | file-local | `SpeedyTgraf::GetLastSpeedyEntry() (.cold.3)`<br>part of `0x10062eb10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062eb10; range-inference:362` |
| `0x100b15848` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10062f274` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f274; range-inference:362` |
| `0x100b1586c` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b15890` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b158b4` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.3)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b158d8` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.4)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b158fc` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.5)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b15920` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.6)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b15944` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.7)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b15968` | 36 | cold clone | file-local | `PL_MenuCommand(TM_MENU_DATA const&) (.cold.8)`<br>part of `0x10062f88c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10062f88c; range-inference:362` |
| `0x100b1598c` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100630cc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100630cc4; range-inference:362` |
| `0x100b159b0` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x10063112c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10063112c; range-inference:362` |
| `0x100b159d4` | 36 | cold clone | file-local | `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short) (.cold.1)`<br>part of `0x100631688` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100631688; range-inference:362` |
| `0x100b159f8` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.1)`<br>part of `0x100631be0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100631be0; range-inference:362` |
| `0x100b15a1c` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.2)`<br>part of `0x100631be0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100631be0; range-inference:362` |
| `0x100b15a40` | 36 | cold clone | file-local | `AlterPageLayoutSel(int, int, bool, short) (.cold.3)`<br>part of `0x100631be0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100631be0; range-inference:362` |
| `0x100b15a64` | 36 | cold clone | file-local | `MoveSystemRect(int, int, short) (.cold.1)`<br>part of `0x1006326b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006326b4; range-inference:362` |
| `0x100b15a88` | 36 | cold clone | file-local | `SpaceSystemsEvenly(short, short, short, bool, bool, bool, bool) (.cold.1)`<br>part of `0x100632a2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100632a2c; range-inference:362` |
| `0x100b15aac` | 36 | cold clone | file-local | `InsertSystems() (.cold.1)`<br>part of `0x100632f4c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100632f4c; range-inference:362` |
| `0x100b15ad0` | 36 | cold clone | file-local | `LayoutDragger::LayoutDragger(ECNTL, PAGELAYOUT_ON_SCORE_STUFF*) (.cold.1)`<br>part of `0x100634580` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100634580; range-inference:362` |
| `0x100b15af4` | 36 | cold clone | file-local | `RemoveManualPositioning() (.cold.1)`<br>part of `0x100634638` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100634638; range-inference:362` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286bfb9` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PAGESPEC_AUXDATA` | most functions of `PAGESPEC_AUXDATA` are here |  | `16PAGESPEC_AUXDATA` |
| `0x10286bfcc` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for STAFFSYSTEM_AUXDATA` | most functions of `STAFFSYSTEM_AUXDATA` are here |  | `19STAFFSYSTEM_AUXDATA` |
| `0x10286bfe2` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::PageLayoutTool` | most functions of `ftool::PageLayoutTool` are here |  | `N5ftool14PageLayoutToolE` |
| `0x1028f4f58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PAGESPEC_AUXDATA` | used by code in this file only | 2 functions (`LayoutDragger::UpdateTrackMouseCallback`, `PAGESPEC_AUXDATA::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028f4f70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STAFFSYSTEM_AUXDATA` | used by code in this file only | 4 functions (`ftool::PageLayoutTool::DoMouseClickHandler`, `ftool::PageLayoutTool::DoRightMouseUpHandler`, …) | single base: `SelectionHandleAuxData` (public) |
| `0x1028f4f88` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::PageLayoutTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028f51e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::PageLayoutTool` | most functions of `ftool::PageLayoutTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028f51f8` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LayoutDragger` | used by code in this file only | 1 function (`LayoutDragger::LayoutDragger`) | 1 group, 13 slots; see Classes |
| `0x1028f5270` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LayoutDragger` | lies between data placed in this file (other evidence, “most functions of `LayoutDragger` are here”, pointed to range 78) |  | single base: `FinDragger` (public) |
| `0x1028f5288` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PAGESPEC_AUXDATA` | virtual functions of `PAGESPEC_AUXDATA` are in this file | 4 functions (`edraw::EPageMgr::DoDrawPage`, `edraw::FinaleInitPageLayoutHandleTest::run`, …) | 1 group, 5 slots; see Classes |
| `0x1028f52c0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STAFFSYSTEM_AUXDATA` | virtual functions of `STAFFSYSTEM_AUXDATA` are in this file | 3 functions (`edraw::StaffSystemInfo::DrawSystemRectsAndAddStaffHandles`, `LayoutDragger::UpdateTrackMouseCallback`, …) | 1 group, 5 slots; see Classes |
| `0x1029590a0` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `g_bUpdatePageFormat` | used only by code in this file | 6 functions (`GetUpdatePageFormatForScore`, `SetUpdatePageFormatForScore`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029590a2` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `AdjustSysStart` | used only by code in this file | 9 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `SetAdjustSystemStart`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029590a4` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `AdjustSysEnd` | used only by code in this file | 9 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `SetAdjustSystemEnd`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029590a6` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `AdjustPageStart` | used only by code in this file | 4 functions (`PL_MenuCommand`, `AlterPageLayoutSel`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029590a8` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `AdjustPageEnd` | used only by code in this file | 4 functions (`PL_MenuCommand`, `AlterPageLayoutSel`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029590ac` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `AdjustPageMode` | used only by code in this file | 4 functions (`PL_MenuCommand`, `AlterPageLayoutSel`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029590b0` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `ApplyChangesToDefaultPageFormat` | used only by code in this file | 2 functions (`GetApplyChangesToDefaultPageFormat`, `SetApplyChangesToDefaultPageFormat`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029590b2` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `PL_MenuCommand(TM_MENU_DATA const&)::saveStartPage` | static in `PL_MenuCommand(TM_MENU_DATA const&)` | 1 function (`PL_MenuCommand`): read 2 at +0x0 |  |
| `0x1029590b4` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `PL_MenuCommand(TM_MENU_DATA const&)::saveEndPage` | static in `PL_MenuCommand(TM_MENU_DATA const&)` | 1 function (`PL_MenuCommand`): read 2 at +0x0 |  |
| `0x1029590b8` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `PL_MenuCommand(TM_MENU_DATA const&)::saveMode` | static in `PL_MenuCommand(TM_MENU_DATA const&)` | 1 function (`PL_MenuCommand`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b7b778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PageLayoutTool.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7b8c8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `bSysEditDlgWasShowing` | used only by code in this file | 4 functions (`GetSysEditDlgShowing`, `SetSysEditDlgShowing`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b8c9` | ≤ 3 | `__DATA,__bss` | file-local static | file-local | `bPageEditDlgWasShowing` | used only by code in this file | 4 functions (`GetPageEditDlgShowing`, `SetPageEditDlgShowing`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b8cc` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `g_PageLayoutMode` | used only by code in this file | 4 functions (`GetModeIsPageLayout`, `ftool::PageLayoutTool::DoToolInitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b8d0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `g_plStuff` | used only by code in this file | 3 functions (`SetPageLayoutSystems`, `UpdatePageLayoutHandles`, …): read 2 at +0x0; write 2 at +0x0; write 8 at +0x0; read 2 at +0x2; write 2 at +0x2 | zero-filled |
| `0x102b7b8d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PageToOffsetMap` | used only by code in this file | 3 functions (`SetPageLayoutSystems`, `GetNextSysOffset`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x102b7b8f0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `g_bAltTool` | used only by code in this file | 4 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `ftool::PageLayoutTool::DoToolExitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b8f1` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `g_bSuspendPageLayout` | used only by code in this file | 2 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `ftool::PageLayoutTool::DoToolExitHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b8f8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pSysEditDialog` | used only by code in this file | 9 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `ftool::PageLayoutTool::DoMouseClickHandler`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b7b900` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pPageEditDialog` | used only by code in this file | 7 functions (`ftool::PageLayoutTool::DoToolInitHandler`, `ftool::PageLayoutTool::DoMouseClickHandler`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b7b908` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `g_nUserClick` | used only by code in this file | 2 functions (`UpdatePageLayoutHandles`, `ftool::PageLayoutTool::DoMouseClickHandler`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::PageLayoutTool`

Vtable `0x1028f4f88`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 4 | function `ftool::PageLayoutTool::DoAltToolInitHandler()` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 5 | function `ftool::PageLayoutTool::DoAltToolExitHandler()` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::PageLayoutTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 14 | function `ftool::PageLayoutTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 15 | function `ftool::PageLayoutTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::PageLayoutTool::DoMenuHandler(TM_MENU_DATA const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::PageLayoutTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::PageLayoutTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::PageLayoutTool::DoUnitsChangedHandler()` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::PageLayoutTool::DoUpdateDoneHandler()` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `LayoutDragger`

Vtable `0x1028f51f8`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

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
| 0 (0) | 12 | function `LayoutDragger::UpdateTrackMouseCallback()` | [362](362-PageLayoutTool.cpp.md) |

</details>
### `PAGESPEC_AUXDATA`

Vtable `0x1028f5288`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PAGESPEC_AUXDATA::Clone() const` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 3 | function `PAGESPEC_AUXDATA::operator=(SelectionHandleAuxData const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 4 | function `PAGESPEC_AUXDATA::operator=(PAGESPEC_AUXDATA const&)` | [362](362-PageLayoutTool.cpp.md) |

</details>
### `STAFFSYSTEM_AUXDATA`

Vtable `0x1028f52c0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `STAFFSYSTEM_AUXDATA::Clone() const` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 3 | function `STAFFSYSTEM_AUXDATA::operator=(SelectionHandleAuxData const&)` | [362](362-PageLayoutTool.cpp.md) |
| 0 (0) | 4 | function `PAGESPEC_AUXDATA::operator=(PAGESPEC_AUXDATA const&)` | [362](362-PageLayoutTool.cpp.md) |

</details>
