# StaffToolUtil.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 235 of 635 · previous: [PlayDataMarkup.cpp](234-PlayDataMarkup.cpp.md) · next: [VIH_HelperFunctions.cpp](236-VIH_HelperFunctions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10040da08` |
| End (exclusive) | `0x10042466c` |
| Bytes | 93,284 |
| Functions | 224 (227 names) |
| Static initializer | `__GLOBAL__sub_I_StaffToolUtil.cpp` at `0x1004243bc`, 688 bytes |
| Types | static initializer 1, constructor 8, destructor 22, method 50, operator 7, namespace function 13, C++ function 84, C function 7, template instantiation 11, library 21 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 253 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 183, file-local 41 |
| Main owners | (unqualified) 92, `STAFFSTYLELIST` 12, `edlg` 11, `edlg::GROUPSTUFF` 8, `NAMESTUFF` 7 |
| Cold parts at the end of the code | 29 (1,108 bytes) |
| Signatures | parameter types for 217, return types for 34; see [record layouts](record-layouts.md) |
| Data placed here | 85 objects: file-local static 31, function-local static 5, guard variable 4, qualified variable 1, typeinfo 15, typeinfo name 14, vtable 15 |
| Data bytes | 1,525 exact, plus at most 576 more |
| Exception tables | 89 (5,724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10040da08` | 12 | C++ function | hidden | `GetLiveDragThresholdInMilliseconds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040da14` | 12 | C++ function | hidden | `SetLiveDragThresholdInMilliseconds(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040da20` | 12 | C++ function | hidden | `GetStaffDragging()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040da2c` | 44 | C++ function | hidden | `GetStaffDragDrawMusic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040da58` | 72 | C++ function | hidden | `SetStaffDragDrawTime(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040daa0` | 12 | C++ function | hidden | `GetShowStaffDistances()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040daac` | 12 | C++ function | hidden | `SetShowStaffDistances(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dab8` | 284 | constructor | hidden | `NAMESTUFF::NAMESTUFF(NAMESTUFF const&)` | none (constructor) | 1. `NAMESTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dbd4` | 72 | destructor | hidden | `NAMESTUFF::~NAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dc1c` | 72 | destructor | hidden | `NAMESTUFF::~NAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dc64` | 300 | operator | hidden | `NAMESTUFF::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dd90` | 260 | operator | hidden | `NAMESTUFF::operator=(NAMESTUFF const&)` | — | 1. `NAMESTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040de94` | 84 | operator | hidden | `GROUPAUXDATA::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dee8` | 20 | operator | hidden | `GROUPAUXDATA::operator=(GROUPAUXDATA const&)` | — | 1. `GROUPAUXDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040defc` | 52 | destructor | hidden | `FinVector<STYLEASSIGNSTUFF>::~FinVector()`<br>also `STAFFSTYLELIST::~STAFFSTYLELIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df30` | 12 | C++ function | hidden | `GetStyleAssignStuffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df3c` | 12 | C++ function | hidden | `GetStaffToolIsHidden()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df48` | 12 | C++ function | hidden | `SetStaffToolIsHidden(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df54` | 20 | C++ function | hidden | `IsFullNamePosHandle(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df68` | 20 | C++ function | hidden | `IsAbbrvNamePosHandle(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040df7c` | 36 | C++ function | hidden | `IsNamePosHandle(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dfa0` | 112 | C++ function | hidden | `RefreshSelection(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040e010` | 108 | C++ function | hidden | `GetStaffStyleScoreOrParts(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040e07c` | 100 | operator | hidden | `STYLEASSIGNSTUFF::operator=(STYLEASSIGNSTUFF const&)` | — | 1. `STYLEASSIGNSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040e0e0` | 2,708 | method | hidden | `STAFFSTYLELIST::BuildStaffStyleList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eb74` | 268 | template instantiation | hidden | `FinVector<ERECT>::AddItem(ERECT const&)` | — | 1. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ec80` | 292 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::AddItem(STYLEASSIGNSTUFF const&)` | — | 1. `STYLEASSIGNSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eda4` | 4 | method | hidden | `STAFFSTYLELIST::EraseStaffStyleList(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eda8` | 64 | namespace function | hidden | `ftool::InitStyleBarDrawing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ede8` | 100 | method | hidden | `OverlayStyleBarDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ee4c` | 72 | namespace function | hidden | `ftool::ExitStyleBarDrawing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ee94` | 72 | method | hidden | `STAFFSTYLELIST::DrawStaffStyleList(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eedc` | 2,232 | method | hidden | `STAFFSTYLELIST::DrawStaffStyleListGuts(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040f794` | 596 | method | hidden | `STAFFSTYLELIST::Select(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040f9e8` | 100 | method | hidden | `STAFFSTYLELIST::IsSomethingSelected() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fa4c` | 112 | method | hidden | `STAFFSTYLELIST::Deselect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fabc` | 536 | method | hidden | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fcd4` | 556 | method | hidden | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&, StaffStyleAssign&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `StaffStyleAssign&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ff00` | 68 | method | hidden | `STAFFSTYLELIST::GetFirstSelectedStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ff44` | 160 | method | hidden | `STAFFSTYLELIST::ResetSelectedStylesToCurrentPart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ffe4` | 372 | method | hidden | `STAFFSTYLELIST::DeleteSelectedStyles(STAFFSTYLE_SCOREORPARTS)` | — | 1. `STAFFSTYLE_SCOREORPARTS` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100410158` | 136 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004101e0` | 1,752 | C++ function | hidden | `BuildIUSelectTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004108b8` | 760 | C++ function | file-local | `BuildStaffNameHandle(unsigned short, short, short, short, short, int, int, double, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int`<br>7. `int`<br>8. `double`<br>9. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100410bb0` | 1,308 | C++ function | file-local | `BuildGroupHandles(unsigned short, short, int, int, double, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `double`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004110cc` | 880 | C++ function | hidden | `SelectStaffHandlesInRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041143c` | 4,780 | C++ function | hidden | `IU_DoNudge(KEYNUDGE const&, int)` | — | 1. `KEYNUDGE const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004126e8` | 196 | C++ function | file-local | `SelectGroupCompanions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004127ac` | 492 | C++ function | file-local | `CreateCurrentRegionFromScrollViewStyleHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100412998` | 396 | C++ function | file-local | `ExtendCurrentRegionToBottom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100412b24` | 472 | C++ function | file-local | `GetRegionDistFromTopDeltaValues(int&, int&)` | — | 1. `int&`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100412cfc` | 672 | C++ function | file-local | `IUAlterRegionalSelection(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100412f9c` | 1,104 | C++ function | file-local | `DrawGroupStuff(UpdateRectList*)` | — | 1. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004133ec` | 468 | C++ function | hidden | `DoStaffToolDelete(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004135c0` | 928 | C++ function | hidden | `DeleteSelectedStaves(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100413960` | 316 | C++ function | file-local | `DeleteGroups(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100413a9c` | 1,064 | C++ function | hidden | `DoStaffClear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100413ec4` | 272 | C++ function | hidden | `DoStaffStyleClear(STAFFSTYLE_SCOREORPARTS)` | — | 1. `STAFFSTYLE_SCOREORPARTS` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100413fd4` | 1,620 | C++ function | hidden | `SelectIMTsForStaffHandleClick(DeprecatedSelectionHandle const*, bool, bool, bool)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100414628` | 368 | method | hidden | `ftool::StaffTool::DoSingleClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100414798` | 168 | C++ function | file-local | `SelectStaffNameCompanions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100414840` | 1,596 | C++ function | hidden | `DoStaffHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100414e7c` | 56 | C++ function | file-local | `DeselectGroupHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100414eb4` | 896 | C++ function | hidden | `GroupStaves()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100415234` | 4 | method | hidden | `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)`<br>also `FinObjectDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `TConstrainCode`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100415238` | 1,040 | C++ function | file-local | `SetSeparsToMaster(FINREGION const&, unsigned short, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100415648` | 620 | C++ function | hidden | `DoGroupHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004158b4` | 1,584 | namespace function | hidden | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&)` | — | 1. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100415ee4` | 356 | C++ function | file-local | `EditGroupName(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416048` | 148 | namespace function | hidden | `edlg::EditGroupDialog(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004160dc` | 48 | destructor | hidden | `GroupDragger::~GroupDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041610c` | 588 | C++ function | hidden | `DoNameHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416358` | 1,352 | C++ function | file-local | `DoEditStaffName_NameHandle(DeprecatedSelectionHandle&)` | — | 1. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004168a0` | 328 | C++ function | hidden | `DoStaffAttrDlg(EWND, unsigned short, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004169e8` | 832 | namespace function | hidden | `edlg::StaffNamePositionDialog(DeprecatedSelectionHandle&)` | — | 1. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416d28` | 48 | destructor | hidden | `StaffNameDragger::~StaffNameDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416d58` | 40 | C++ function | hidden | `DoHiddenStaffHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416d80` | 1,592 | method | hidden | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004173b8` | 1,896 | C++ function | hidden | `IU_ContextMenu(DeprecatedSelectionHandle const&, EWND, EHPOINT const&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100417b20` | 120 | C++ function | file-local | `GetStaffNamesLinkState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100417b98` | 96 | method | hidden | `UFinaleContextMenu::AppendSeparator()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100417bf8` | 12 | C++ function | hidden | `StyleListCmpProc(STYLEINFO const*, STYLEINFO const*)` | — | 1. `STYLEINFO const*`<br>2. `STYLEINFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100417c04` | 616 | C++ function | hidden | `DoIU_ContextMenuStyleCommand(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100417e6c` | 524 | C++ function | hidden | `DoStaffStyleApply(bool, short)` | — | 1. `bool`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100418078` | 3,384 | C++ function | hidden | `DoIU_ContextMenuCommand(int, DeprecatedSelectionHandle&)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100418db0` | 804 | C++ function | hidden | `DoShowHideStaves(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004190d4` | 376 | C++ function | hidden | `ShowStaffName(DeprecatedSelectionHandle const&, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041924c` | 280 | C++ function | hidden | `LinkStaffName(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419364` | 192 | C++ function | file-local | `GetRegionSystemRange(FINREGION const&, short&, short&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419424` | 296 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::AddItem(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041954c` | 16 | C++ function | file-local | `StaffDeleteCmpProc(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `DeprecatedSelectionHandle const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041955c` | 448 | C++ function | hidden | `DeleteStaffAssociations(unsigned short, short, short, IU_TRACK_TYPE, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `IU_TRACK_TYPE`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041971c` | 520 | C++ function | file-local | `DoDeleteStaffAssociations(unsigned short, short, short, IU_TRACK_TYPE, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `IU_TRACK_TYPE`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419924` | 368 | C++ function | hidden | `DoStaffUsageDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419a94` | 516 | C++ function | hidden | `EditGroupAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419c98` | 212 | C++ function | hidden | `UngroupStaves()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419d6c` | 476 | C++ function | hidden | `IU_template(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419f48` | 176 | C++ function | hidden | `FindIUSelFromIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100419ff8` | 192 | method | hidden | `StaffDragger::VerifyDragIsInRange(int&, int&)` | — | 1. `int&`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a0b8` | 656 | method | hidden | `StaffDragger::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a348` | 76 | method | hidden | `StaffDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a394` | 76 | method | hidden | `StaffDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a3e0` | 76 | method | hidden | `StaffDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a42c` | 72 | method | hidden | `StaffNameDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a474` | 500 | method | hidden | `StaffNameDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a668` | 88 | method | hidden | `StaffNameDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a6c0` | 1,508 | method | hidden | `StaffNameDragHelper::UpdateTrackMouseCallback(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041aca4` | 88 | method | hidden | `StaffNameDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041acfc` | 656 | method | hidden | `StaffNameDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041af8c` | 592 | method | hidden | `StaffNameDragHelper::DrawSelectedStaffNames()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041b1dc` | 72 | method | hidden | `GroupDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041b224` | 168 | method | hidden | `GroupDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041b2cc` | 88 | method | hidden | `GroupDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041b324` | 1,788 | method | hidden | `GroupDragHelper::UpdateTrackMouseCallback(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041ba20` | 88 | method | hidden | `GroupDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041ba78` | 124 | method | hidden | `GroupDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041baf4` | 672 | method | hidden | `edlg::USAGESTUFF::DoStaffUsageBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041bd94` | 452 | method | hidden | `edlg::USAGESTUFF::Init(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041bf58` | 316 | method | hidden | `edlg::USAGESTUFF::Update(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c094` | 488 | method | hidden | `edlg::USAGESTUFF::ApplyCurrentSettings(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c27c` | 164 | method | hidden | `edlg::USAGESTUFF::DoUpdateFromSpinControl(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c320` | 276 | namespace function | hidden | `edlg::AddStavesDialog(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c434` | 384 | namespace function | file-local | `edlg::AddStavesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c5b4` | 556 | C++ function | hidden | `AddStavesAndUpdate(short, int, short, IU_TRACK_TYPE)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c7e0` | 152 | C++ function | hidden | `AddStaves(short, EOUTPUTROUTE_TYPE, int, short, bool)` | — | 1. `short`<br>2. `EOUTPUTROUTE_TYPE`<br>3. `int`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c878` | 204 | C++ function | hidden | `AddStavesBase(short, EOUTPUTROUTE_TYPE, int, short)` | — | 1. `short`<br>2. `EOUTPUTROUTE_TYPE`<br>3. `int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c944` | 1,160 | C++ function | hidden | `AddStaffToAllIULists(short, int, short, bool)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041cdcc` | 236 | C++ function | file-local | `CreateStaff(short, IU_TRACK_TYPE, EOUTPUTROUTE_TYPE)` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `EOUTPUTROUTE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041ceb8` | 184 | C++ function | hidden | `GetInsertSlot()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041cf70` | 496 | C++ function | hidden | `ClearStaffStylesFromRegion(FINREGION const&, STAFFSTYLE_SCOREORPARTS)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `STAFFSTYLE_SCOREORPARTS` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d160` | 8 | C++ function | hidden | `IsStyleOverrideKeyDown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d168` | 8 | C++ function | hidden | `IsStyleOverrideKeyDown(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d170` | 68 | C++ function | hidden | `RemoveAllStaffStyles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d1b4` | 40 | namespace function | hidden | `edlg::DoDefaultStaffNamePositionDialog(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d1dc` | 148 | namespace function | hidden | `edlg::DoGroupNamePositionDialog(short, bool, StaffGroup*)` | — | 1. `short`<br>2. `bool`<br>3. `StaffGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d270` | 2,992 | namespace function | file-local | `edlg::EditGroupBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041de20` | 120 | method | hidden | `edlg::GROUPSTUFF::DidGroupNameChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041de98` | 1,136 | method | hidden | `edlg::GROUPSTUFF::InitGroupDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041e308` | 212 | namespace function | file-local | `edlg::UpdateMeasRangeRadioButtons(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041e3dc` | 3,172 | method | hidden | `edlg::GROUPSTUFF::LoadGroupDialog(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f040` | 284 | method | hidden | `edlg::GROUPSTUFF::ApplyMeasRangeSettingsToDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f15c` | 1,328 | method | hidden | `edlg::GROUPSTUFF::CommitGroupDialog(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f68c` | 252 | method | hidden | `edlg::GROUPSTUFF::ExtractMeasRangeSettingsFromDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f788` | 300 | method | hidden | `edlg::UGroupSpinControl::DoSpin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f8b4` | 12 | C++ function | hidden | `GetShowFullMeasureStyleMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f8c0` | 12 | C++ function | hidden | `SetShowFullMeasureStyleMessage(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f8cc` | 44 | C++ function | hidden | `IU_SelectItemTask(edraw::HitList_Item const&, bool)` | — | 1. `edraw::HitList_Item const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f8f8` | 828 | C++ function | hidden | `IU_SelectItemTask(edraw::HitList_Item const&, DeprecatedSelectionHandle*&, bool)` | — | 1. `edraw::HitList_Item const&`<br>2. `DeprecatedSelectionHandle*&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041fc34` | 3,044 | C++ function | hidden | `DoRespaceStaves()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100420818` | 232 | template instantiation | hidden | `FinVector<unsigned short>::AddItem(unsigned short const&)` | — | 1. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100420900` | 216 | operator | hidden | `FinVector<INSTUSED>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004209d8` | 380 | C++ function | hidden | `DoStaffAttrDlgWithSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100420b54` | 396 | C++ function | hidden | `AddRemoveAudioTrack(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100420ce0` | 904 | C++ function | hidden | `ClearStaffStylesFromCurrentPart(short, MeasRange const&, short, short, bool)` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421068` | 152 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421100` | 192 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::InsertItem(int, StaffStyleAssignRec const&)` | — | 1. `int`<br>2. `StaffStyleAssignRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004211c0` | 1,024 | C++ function | hidden | `ChangeInstrument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004215c0` | 72 | method | hidden | `NAMESTUFF::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421608` | 4 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042160c` | 20 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421620` | 4 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421624` | 20 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421638` | 56 | method | hidden | `GROUPAUXDATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421670` | 52 | destructor | hidden | `StaffNameDragger::~StaffNameDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004216a4` | 52 | destructor | hidden | `GroupDragger::~GroupDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004216d8` | 52 | destructor | hidden | `FinVector<STYLEASSIGNSTUFF>::~FinVector()`<br>also `STAFFSTYLELIST::~STAFFSTYLELIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042170c` | 12 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421718` | 128 | library | hidden | `std::__1::__vector_base<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421798` | 44 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004217c4` | 404 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421958` | 104 | library | file-local | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__destruct_at_end(STYLEASSIGNSTUFF*)` | — | 1. `STYLEASSIGNSTUFF*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004219c0` | 144 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__swap_out_circular_buffer(std::__1::__split_buffer<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>&>&)` | — | 1. `std::__1::__split_buffer<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421a50` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421a98` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421ac4` | 136 | constructor | hidden | `STYLEASSIGNSTUFF::STYLEASSIGNSTUFF(STYLEASSIGNSTUFF const&)` | none (constructor) | 1. `STYLEASSIGNSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421b4c` | 64 | destructor | hidden | `FinVector<ERECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421b8c` | 64 | destructor | hidden | `FinVector<ERECT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421bcc` | 12 | template instantiation | hidden | `FinVector<ERECT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421bd8` | 132 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::vector(std::__1::vector<ERECT, std::__1::allocator<ERECT>> const&)` | — | 1. `std::__1::vector<ERECT, std::__1::allocator<ERECT>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421c5c` | 44 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421c88` | 292 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421dac` | 124 | library | hidden | `std::__1::__split_buffer<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421e28` | 92 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<StaffStyleAssignRec>, StaffStyleAssignRec*>(std::__1::allocator<StaffStyleAssignRec>&, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*&)` | `void` | 1. `std::__1::allocator<StaffStyleAssignRec>&`<br>2. `StaffStyleAssignRec*`<br>3. `StaffStyleAssignRec*`<br>4. `StaffStyleAssignRec*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100421e84` | 92 | method | hidden | `OverlayStyleBarDraw::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421ee0` | 96 | constructor | hidden | `NAMESTUFF::NAMESTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421f40` | 204 | constructor | hidden | `StaffDragger::StaffDragger(ECNTL)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042200c` | 104 | constructor | hidden | `GroupDragger::GroupDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422074` | 80 | destructor | hidden | `FinObjectDragger::~FinObjectDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004220c4` | 64 | destructor | hidden | `UpdateRectList::~UpdateRectList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422104` | 64 | destructor | hidden | `UpdateRectList::~UpdateRectList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422144` | 104 | constructor | hidden | `StaffNameDragger::StaffNameDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004221ac` | 212 | C++ function | file-local | `FindStaffNameHandle(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422280` | 280 | C++ function | file-local | `DeleteStaffFromGroups(unsigned short, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422398` | 292 | template instantiation | hidden | `FinVector<StaffSeparPair>::AddItem(StaffSeparPair const&)` | — | 1. `StaffSeparPair const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004224bc` | 140 | operator | hidden | `FinVector<StaffSeparPair>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422548` | 64 | destructor | hidden | `FinVector<StaffSeparPair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422588` | 64 | destructor | hidden | `FinVector<StaffSeparPair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004225c8` | 12 | template instantiation | hidden | `FinVector<StaffSeparPair>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004225d4` | 44 | library | hidden | `std::__1::vector<StaffSeparPair, std::__1::allocator<StaffSeparPair>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100422600` | 328 | library | hidden | `std::__1::vector<StaffSeparPair, std::__1::allocator<StaffSeparPair>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100422748` | 500 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EHRECT const*>>::value && is_constructible<EHRECT, std::__1::iterator_traits<std::__1::__wrap_iter<EHRECT const*>>::reference>::value, std::__1::__wrap_iter<EHRECT*>>::type std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::insert<std::__1::__wrap_iter<EHRECT const*>>(std::__1::__wrap_iter<EHRECT const*>, std::__1::__wrap_iter<EHRECT const*>, std::__1::__wrap_iter<EHRECT const*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EHRECT const*>>::value && is_constructible<EHRECT, std::__1::iterator_traits<std::__1::__wrap_iter<EHRECT const*>>::reference>::value, std::__1::__wrap_iter<EHRECT*>>::type` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | 1. `std::__1::__wrap_iter<EHRECT const*>` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `std::__1::__wrap_iter<EHRECT const*>` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `std::__1::__wrap_iter<EHRECT const*>` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042293c` | 600 | C++ function | file-local | `ApplyVertOffsetToSystem(int, FINREGION const&, short)` | — | 1. `int`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422b94` | 156 | C++ function | file-local | `ScaleValueForPagePercent(StaffSystemSpec const&, int)` | — | 1. `StaffSystemSpec const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422c30` | 80 | namespace function | file-local | `edlg::StaffUsageBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422c80` | 104 | constructor | hidden | `edlg::USAGESTUFF::USAGESTUFF(unsigned short, short)` | none (constructor) | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422ce8` | 200 | constructor | hidden | `edlg::GROUPSTUFF::GROUPSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422db0` | 80 | destructor | hidden | `edlg::GROUPSTUFF::~GROUPSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422e00` | 3,240 | namespace function | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100423aa8` | 120 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::push_back(short const&)` | — | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100423b20` | 112 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100423b90` | 112 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100423c00` | 468 | library | file-local | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::push_back(StaffStyleAssignRec const&)` | — | 1. `StaffStyleAssignRec const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100423dd4` | 980 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::insert(std::__1::__wrap_iter<StaffStyleAssignRec const*>, StaffStyleAssignRec const&)` | — | 1. `std::__1::__wrap_iter<StaffStyleAssignRec const*>`<br>2. `StaffStyleAssignRec const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004241a8` | 116 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__move_range(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*)` | — | 1. `StaffStyleAssignRec*`<br>2. `StaffStyleAssignRec*`<br>3. `StaffStyleAssignRec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042421c` | 220 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&, StaffStyleAssignRec*)` | — | 1. `std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&`<br>2. `StaffStyleAssignRec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004242f8` | 100 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffStyleAssignRec*>>::value, void>::type std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>::__construct_at_end<std::__1::move_iterator<StaffStyleAssignRec*>>(std::__1::move_iterator<StaffStyleAssignRec*>, std::__1::move_iterator<StaffStyleAssignRec*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffStyleAssignRec*>>::value, void>::type` | 1. `std::__1::move_iterator<StaffStyleAssignRec*>`<br>2. `std::__1::move_iterator<StaffStyleAssignRec*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10042435c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042436c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042437c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100424384` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042438c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10042439c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004243a8` | 20 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004243bc` | 688 | static initializer | file-local | `__GLOBAL__sub_I_StaffToolUtil.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:235` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0fa40` | 36 | cold clone | file-local | `STAFFSTYLELIST::DrawStaffStyleListGuts(bool, bool) (.cold.1)`<br>part of `0x10040eedc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10040eedc; range-inference:235` |
| `0x100b0fa64` | 36 | cold clone | file-local | `BuildIUSelectTable() (.cold.1)`<br>part of `0x1004101e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004101e0; range-inference:235` |
| `0x100b0fa88` | 36 | cold clone | file-local | `BuildIUSelectTable() (.cold.2)`<br>part of `0x1004101e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004101e0; range-inference:235` |
| `0x100b0faac` | 36 | cold clone | file-local | `IU_DoNudge(KEYNUDGE const&, int) (.cold.1)`<br>part of `0x10041143c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041143c; range-inference:235` |
| `0x100b0fad0` | 36 | cold clone | file-local | `CreateCurrentRegionFromScrollViewStyleHandles() (.cold.1)`<br>part of `0x1004127ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004127ac; range-inference:235` |
| `0x100b0faf4` | 36 | cold clone | file-local | `ExtendCurrentRegionToBottom() (.cold.1)`<br>part of `0x100412998` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100412998; range-inference:235` |
| `0x100b0fb18` | 36 | cold clone | file-local | `IUAlterRegionalSelection(int) (.cold.1)`<br>part of `0x100412cfc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100412cfc; range-inference:235` |
| `0x100b0fb3c` | 36 | cold clone | file-local | `DeleteSelectedStaves(bool) (.cold.1)`<br>part of `0x1004135c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004135c0; range-inference:235` |
| `0x100b0fb60` | 36 | cold clone | file-local | `DoStaffClear() (.cold.1)`<br>part of `0x100413a9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100413a9c; range-inference:235` |
| `0x100b0fb84` | 36 | cold clone | file-local | `SelectIMTsForStaffHandleClick(DeprecatedSelectionHandle const*, bool, bool, bool) (.cold.1)`<br>part of `0x100413fd4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100413fd4; range-inference:235` |
| `0x100b0fba8` | 36 | cold clone | file-local | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&) (.cold.1)`<br>part of `0x1004158b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004158b4; range-inference:235` |
| `0x100b0fbcc` | 36 | cold clone | file-local | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&) (.cold.2)`<br>part of `0x1004158b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004158b4; range-inference:235` |
| `0x100b0fbf0` | 36 | cold clone | file-local | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100416d80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100416d80; range-inference:235` |
| `0x100b0fc14` | 36 | cold clone | file-local | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x100416d80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100416d80; range-inference:235` |
| `0x100b0fc38` | 36 | cold clone | file-local | `DoShowHideStaves(int) (.cold.1)`<br>part of `0x100418db0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100418db0; range-inference:235` |
| `0x100b0fc5c` | 36 | cold clone | file-local | `StaffNameDragHelper::UpdateTrackMouseCallback(int, int, bool) (.cold.1)`<br>part of `0x10041a6c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041a6c0; range-inference:235` |
| `0x100b0fc80` | 36 | cold clone | file-local | `GroupDragHelper::UpdateTrackMouseCallback(int, int, bool) (.cold.1)`<br>part of `0x10041b324` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041b324; range-inference:235` |
| `0x100b0fca4` | 36 | cold clone | file-local | `edlg::AddStavesDialog(EWND, short) (.cold.1)`<br>part of `0x10041c320` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041c320; range-inference:235` |
| `0x100b0fcc8` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.1)`<br>part of `0x10041fc34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041fc34; range-inference:235` |
| `0x100b0fcec` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.2)`<br>part of `0x10041fc34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041fc34; range-inference:235` |
| `0x100b0fd10` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.3)`<br>part of `0x10041fc34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041fc34; range-inference:235` |
| `0x100b0fd34` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.4)`<br>part of `0x10041fc34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10041fc34; range-inference:235` |
| `0x100b0fd58` | 36 | cold clone | file-local | `DoStaffAttrDlgWithSelection() (.cold.1)`<br>part of `0x1004209d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004209d8; range-inference:235` |
| `0x100b0fd7c` | 36 | cold clone | file-local | `StaffDragger::StaffDragger(ECNTL) (.cold.1)`<br>part of `0x100421f40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100421f40; range-inference:235` |
| `0x100b0fda0` | 68 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100422e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100422e00; range-inference:235` |
| `0x100b0fde4` | 68 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100422e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100422e00; range-inference:235` |
| `0x100b0fe28` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x100422e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100422e00; range-inference:235` |
| `0x100b0fe4c` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x100422e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100422e00; range-inference:235` |
| `0x100b0fe70` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x100422e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100422e00; range-inference:235` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028647d3` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NAMESTUFF` | most functions of `NAMESTUFF` are here |  | `9NAMESTUFF` |
| `0x1028647de` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GROUPAUXDATA` | most functions of `GROUPAUXDATA` are here |  | `12GROUPAUXDATA` |
| `0x1028647ed` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffNameDragHelper` | most functions of `StaffNameDragHelper` are here |  | `19StaffNameDragHelper` |
| `0x102864803` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GroupDragHelper` | most functions of `GroupDragHelper` are here |  | `15GroupDragHelper` |
| `0x102864815` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffDragger` | most functions of `StaffDragger` are here |  | `12StaffDragger` |
| `0x102864824` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffNameDragger` | most functions of `StaffNameDragger` are here |  | `16StaffNameDragger` |
| `0x102864837` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GroupDragger` | most functions of `GroupDragger` are here |  | `12GroupDragger` |
| `0x102864846` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::UGroupSpinControl` | lies between data placed in this file (other evidence, “most functions of `edlg::UGroupSpinControl` are here”, pointed to range 72) |  | `N4edlg17UGroupSpinControlE` |
| `0x102864861` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for STAFFSTYLELIST` | most functions of `STAFFSTYLELIST` are here |  | `14STAFFSTYLELIST` |
| `0x102864872` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<STYLEASSIGNSTUFF>` | most functions of `FinVector<STYLEASSIGNSTUFF>` are here |  | `9FinVectorI16STYLEASSIGNSTUFFE` |
| `0x102864891` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ERECT>` | most functions of `FinVector<ERECT>` are here |  | `9FinVectorI5ERECTE` |
| `0x1028648a4` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OverlayStyleBarDraw` | lies between data placed in this file (other evidence, “most functions of `OverlayStyleBarDraw` are here”, pointed to range 72) |  | `19OverlayStyleBarDraw` |
| `0x1028648ba` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OverlayDrawing` | lies between data placed in this file (other evidence, “most functions of `OverlayDrawing` are here”, pointed to range 32) |  | `14OverlayDrawing` |
| `0x1028648cc` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffSeparPair>` | most functions of `FinVector<StaffSeparPair>` are here |  | `9FinVectorI14StaffSeparPairE` |
| `0x1028e8820` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NAMESTUFF` | used by code in this file only | 5 functions (`NAMESTUFF::NAMESTUFF`, `NAMESTUFF::~NAMESTUFF`, …) | 1 group, 5 slots; see Classes |
| `0x1028e8858` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NAMESTUFF` | most functions of `NAMESTUFF` are here | 14 functions (`NAMESTUFF::operator=`, `IU_DoNudge`, …) | single base: `SelectionHandleAuxData` (public) |
| `0x1028e8870` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GROUPAUXDATA` | used by code in this file only | 5 functions (`GROUPAUXDATA::operator=`, `IU_DoNudge`, …) | single base: `SelectionHandleAuxData` (public) |
| `0x1028e8888` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffNameDragHelper` | virtual functions of `StaffNameDragHelper` are in this file | 3 functions (`StaffNameDragger::StaffNameDragger`, `StaffNameDragHelper::~StaffNameDragHelper`, …) | 1 group, 4 slots; see Classes |
| `0x1028e88b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinDragHelper` | lies between data placed in this file (other evidence, “most functions of `FinDragHelper` are here”, pointed to range 635) | 17 functions (`ftool::ArticulationTool::DoDragItemHandler`, `ftool::ArticulationTool::DoDragItemDoneHandler`, …) | no base |
| `0x1028e88c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffNameDragHelper` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 633) | 1 function (`ftool::StaffTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x1028e88e0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GroupDragHelper` | virtual functions of `GroupDragHelper` are in this file | 3 functions (`GroupDragger::GroupDragger`, `GroupDragHelper::~GroupDragHelper`, …) | 1 group, 4 slots; see Classes |
| `0x1028e8910` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GroupDragHelper` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 633) | 1 function (`ftool::StaffTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x1028e8928` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GROUPAUXDATA` | used by code in this file only | 2 functions (`BuildGroupHandles`, `GROUPAUXDATA::Clone`) | 1 group, 5 slots; see Classes |
| `0x1028e8960` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffDragger` | used by code in this file only | 1 function (`StaffDragger::StaffDragger`) | 1 group, 13 slots; see Classes |
| `0x1028e89d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffDragger` | most functions of `StaffDragger` are here |  | single base: `FinDragger` (public) |
| `0x1028e89f0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffNameDragger` | used by code in this file only | 4 functions (`DoNameHandleClick`, `StaffNameDragger::~StaffNameDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028e8a68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffNameDragger` | most functions of `StaffNameDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028e8a80` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GroupDragger` | used by code in this file only | 4 functions (`DoGroupHandleClick`, `GroupDragger::~GroupDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028e8af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GroupDragger` | most functions of `GroupDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028e8b10` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::UGroupSpinControl` | used by code in this file only | 1 function (`edlg::GROUPSTUFF::GROUPSTUFF`) | 1 group, 5 slots; see Classes |
| `0x1028e8b48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::UGroupSpinControl` | lies between data placed in this file (other evidence, “most functions of `edlg::UGroupSpinControl` are here”, pointed to range 72) |  | single base: `USpinControl` (public) |
| `0x1028e8b60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STAFFSTYLELIST` | used by code in this file only | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`) | 1 group, 3 slots; see Classes |
| `0x1028e8b88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<STYLEASSIGNSTUFF>` | most functions of `FinVector<STYLEASSIGNSTUFF>` are here |  | no base |
| `0x1028e8b98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STAFFSTYLELIST` | most functions of `STAFFSTYLELIST` are here |  | single base: `FinVector<STYLEASSIGNSTUFF>` (public) |
| `0x1028e8bb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<STYLEASSIGNSTUFF>` | used by code in this file only | 2 functions (`FinVector<STYLEASSIGNSTUFF>::~FinVector`, `FinVector<STYLEASSIGNSTUFF>::~FinVector`) | 1 group, 3 slots; see Classes |
| `0x1028e8bd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ERECT>` | virtual functions of `FinVector<ERECT>` are in this file | 10 functions (`RECTLIST::~RECTLIST`, `RECTLIST::~RECTLIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028e8c00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ERECT>` | most functions of `FinVector<ERECT>` are here |  | no base |
| `0x1028e8c10` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OverlayStyleBarDraw` | used by code in this file only | 1 function (`OverlayStyleBarDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x1028e8c40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OverlayStyleBarDraw` | lies between data placed in this file (other evidence, “most functions of `OverlayStyleBarDraw` are here”, pointed to range 72) |  | single base: `OverlayDrawing` (public) |
| `0x1028e8c58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UpdateRectList` | virtual functions of `UpdateRectList` are in this file | 53 functions (`ftool::ArticulationTool::DoDragItemPrepareHandler`, `ftool::ArticDoNudge`, …) | 1 group, 3 slots; see Classes |
| `0x1028e8c80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UpdateRectList` | lies between data placed in this file (other evidence, “most functions of `UpdateRectList` are here”, pointed to range 308) |  | single base: `FinVector<EHRECT>` (public) |
| `0x1028e8c98` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinDragHelper` | lies between data placed in this file (other evidence, “most functions of `FinDragHelper` are here”, pointed to range 635) | 17 functions (`ftool::ArticulationDragHelper::~ArticulationDragHelper`, `SegmentDragHelper::~SegmentDragHelper`, …) | 1 group, 4 slots; see Classes |
| `0x1028e8cc8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffSeparPair>` | used by code in this file only | 3 functions (`SetSeparsToMaster`, `FinVector<StaffSeparPair>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e8cf0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffSeparPair>` | most functions of `FinVector<StaffSeparPair>` are here |  | no base |
| `0x102957d18` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `STAFF_DRAG_DRAW_TIME_MAX_MILLISECONDS` | used only by code in this file | 4 functions (`GetLiveDragThresholdInMilliseconds`, `SetLiveDragThresholdInMilliseconds`, …): read 8 at +0x0; write 8 at +0x0 |  |
| `0x102957d20` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `bShowStaffDistances` | used only by code in this file | 3 functions (`GetShowStaffDistances`, `SetShowStaffDistances`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102957d21` | ≤ 7 | `__DATA,__data` | file-local static | file-local | `ShowFullMeasureStyleMessage` | used only by code in this file | 2 functions (`GetShowFullMeasureStyleMessage`, `SetShowFullMeasureStyleMessage`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102957d28` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `OverlayStyleBarDraw::GetInstance()::osbd` | static in `OverlayStyleBarDraw::GetInstance()` | 1 function (`OverlayStyleBarDraw::GetInstance`): write 16 at +0x0; write 2 at +0x10 |  |
| `0x102957d40` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for OverlayStyleBarDraw::GetInstance()::osbd` | static in `OverlayStyleBarDraw::GetInstance()` | 1 function (`OverlayStyleBarDraw::GetInstance`) |  |
| `0x102957d48` | ≤ 4 | `__DATA,__data` | function-local static | hidden | `FinVector<short>::operator[](int) const::dummy` | lies between data placed in this file | 10 functions (`SelectStaffHandlesInRegion`, `SelectIMTsForStaffHandleClick`, …): write 2 at +0x0 |  |
| `0x102957d4c` | ≤ 12 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffSeparPair>::operator[](int)::dummy` | static in `FinVector<StaffSeparPair>::operator[](int)` | 1 function (`FinVector<StaffSeparPair>::operator[]`): write 2 at +0x0; write 4 at +0x4 |  |
| `0x102957d58` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffSeparPair>::operator[](int)::dummy` | static in `FinVector<StaffSeparPair>::operator[](int)` | 1 function (`FinVector<StaffSeparPair>::operator[]`) |  |
| `0x102957d60` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<INSTUSED>::operator[](int)::dummy` | static in `FinVector<INSTUSED>::operator[](int)` | 1 function (`FinVector<INSTUSED>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 2 at +0xc; write 4 at +0xe; write 2 at +0x12; write 4 at +0x14 |  |
| `0x102957d78` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<INSTUSED>::operator[](int)::dummy` | static in `FinVector<INSTUSED>::operator[](int)` | 1 function (`FinVector<INSTUSED>::operator[]`) |  |
| `0x102b72308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b723f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72458` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffToolUtil.cpp`) | zero-filled |
| `0x102b72470` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `sOldGroupName` | used only by code in this file | 3 functions (`EditGroupName`, `edlg::GROUPSTUFF::DidGroupNameChange`, …) | zero-filled |
| `0x102b72488` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `bStaffDragging` | used only by code in this file | 4 functions (`GetStaffDragging`, `GetStaffDragDrawMusic`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72490` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `nStaffDragDrawTime` | used only by code in this file | 2 functions (`GetStaffDragDrawMusic`, `SetStaffDragDrawTime`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b72498` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `StyleAssignStuffList` | used only by code in this file | 13 functions (`GetStyleAssignStuffList`, `STAFFSTYLELIST::Deselect`, …): write 16 at +0x0; write 16 at +0x10; read 1 at +0x20; write 1 at +0x20 | zero-filled |
| `0x102b724c0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 6 functions (`GetStaffToolIsHidden`, `SetStaffToolIsHidden`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b724c1` | ≤ 3 | `__DATA,__bss` | file-local static | file-local | `bDoLiveUpdating` | used only by code in this file | 2 functions (`SetStaffDragDrawTime`, `StaffDragger::TrackCallBack`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b724c4` | ≤ 12 | `__DATA,__bss` | function-local static | file-local | `edlg::RespaceStavesDialog(EWND, RESPACE_STUFF&)::saveData` | used only by code in this file | 1 function (`DoRespaceStaves`): read 8 at +0x0; write 4 at +0x0; write 8 at +0x0; write 4 at +0x4; read 4 at +0x8; write 2 at +0x8; … | zero-filled |
| `0x102b724d0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::RespaceStavesDialog(EWND, RESPACE_STUFF&)::saveData` | used only by code in this file | 1 function (`DoRespaceStaves`) | zero-filled |
| `0x102bc0660` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `STAFFSTYLELIST::showInstrumentStyleBars` | most functions of `STAFFSTYLELIST` are here | 4 functions (`STAFFSTYLELIST::BuildStaffStyleList`, `STAFFSTYLELIST::DrawStaffStyleListGuts`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `NAMESTUFF`

Vtable `0x1028e8820`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NAMESTUFF::~NAMESTUFF()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `NAMESTUFF::~NAMESTUFF()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `NAMESTUFF::Clone() const` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `NAMESTUFF::operator=(SelectionHandleAuxData const&)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 4 | function `NAMESTUFF::operator=(NAMESTUFF const&)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `StaffNameDragHelper`

Vtable `0x1028e8888`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `StaffNameDragHelper::~StaffNameDragHelper()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `StaffNameDragHelper::~StaffNameDragHelper()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `StaffNameDragHelper::UpdateStartDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `StaffNameDragHelper::UpdateEndDrag()` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `GroupDragHelper`

Vtable `0x1028e88e0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GroupDragHelper::~GroupDragHelper()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `GroupDragHelper::~GroupDragHelper()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `GroupDragHelper::UpdateStartDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `GroupDragHelper::UpdateEndDrag()` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `GROUPAUXDATA`

Vtable `0x1028e8928`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `GROUPAUXDATA::Clone() const` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `GROUPAUXDATA::operator=(SelectionHandleAuxData const&)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 4 | function `GROUPAUXDATA::operator=(GROUPAUXDATA const&)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `StaffDragger`

Vtable `0x1028e8960`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `StaffDragger::TrackCallBack()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `StaffDragger::UpdateStartDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 11 | function `StaffDragger::UpdateEndDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 12 | function `StaffDragger::UpdateTrackMouseCallback()` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `StaffNameDragger`

Vtable `0x1028e89f0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `StaffNameDragger::~StaffNameDragger()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `StaffNameDragger::~StaffNameDragger()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `StaffNameDragger::UpdateStartDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 11 | function `StaffNameDragger::UpdateEndDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 12 | function `StaffNameDragger::UpdateTrackMouseCallback()` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `GroupDragger`

Vtable `0x1028e8a80`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GroupDragger::~GroupDragger()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `GroupDragger::~GroupDragger()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `GroupDragger::UpdateStartDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 11 | function `GroupDragger::UpdateEndDrag()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 12 | function `GroupDragger::UpdateTrackMouseCallback()` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `edlg::UGroupSpinControl`

Vtable `0x1028e8b10`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `USpinControl` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::UGroupSpinControl::DoSpin(short)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `USpinControl::CalcNextValue(int, short)` | [316](316-othertag.cpp.md) |
| 0 (0) | 4 | function `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` | [316](316-othertag.cpp.md) |

</details>
### `STAFFSTYLELIST`

Vtable `0x1028e8b60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<STYLEASSIGNSTUFF>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinVector<STYLEASSIGNSTUFF>::SetSize(int)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `FinVector<STYLEASSIGNSTUFF>`

Vtable `0x1028e8bb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinVector<STYLEASSIGNSTUFF>::SetSize(int)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `FinVector<ERECT>`

Vtable `0x1028e8bd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ERECT>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `FinVector<ERECT>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinVector<ERECT>::SetSize(int)` | [235](235-StaffToolUtil.cpp.md) |

</details>
### `OverlayStyleBarDraw`

Vtable `0x1028e8c10`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OverlayStyleBarDraw::DrawOverlayObject(MusView*)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `UpdateRectList`

Vtable `0x1028e8c58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<EHRECT>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UpdateRectList::~UpdateRectList()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `UpdateRectList::~UpdateRectList()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinVector<EHRECT>::SetSize(int)` | [27](027-MusView.mm.md) |

</details>
### `FinDragHelper`

Vtable `0x1028e8c98`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |

</details>
### `FinVector<StaffSeparPair>`

Vtable `0x1028e8cc8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffSeparPair>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 1 | function `FinVector<StaffSeparPair>::~FinVector()` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 2 | function `FinVector<StaffSeparPair>::SetSize(int)` | [235](235-StaffToolUtil.cpp.md) |

</details>
