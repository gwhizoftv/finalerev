# SEROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 561 of 635 · previous: [DocumentOptions.cpp](560-DocumentOptions.cpp.md) · next: [MultimeasureRestOptions.cpp](562-MultimeasureRestOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10094994c` |
| End (exclusive) | `0x10095a9a0` |
| Bytes | 69,716 |
| Functions | 114 (116 names) |
| Static initializer | `__GLOBAL__sub_I_SEROTS.CPP` at `0x10095a74c`, 596 bytes |
| Types | static initializer 1, destructor 6, method 53, namespace function 1, C++ function 40, C function 4, template instantiation 2, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 139 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 91, file-local 23 |
| Main owners | (unqualified) 45, `ftool::SimpleEntryTool` 36, `FCSimpleToolState` 6, `FCSimpleViewState` 5, `STGRAF` 4 |
| Cold parts at the end of the code | 25 (900 bytes) |
| Signatures | parameter types for 110, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 74 objects: file-local static 51, function-local static 8, guard variable 2, qualified variable 1, typeinfo 5, typeinfo name 3, vtable 4 |
| Data bytes | 332 exact, plus at most 560 more |
| Exception tables | 31 (3,988 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10094994c` | 248 | C++ function | hidden | `SimpleClearSelection(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949a44` | 120 | method | hidden | `FCSimpleToolState::SetNotationStyle(NOTATIONSTYLE)` | — | 1. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949abc` | 672 | method | hidden | `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949d5c` | 12 | C++ function | hidden | `GetUseEntryCaret()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949d68` | 44 | method | hidden | `FCEntryCursor::SetHideCaret(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949d94` | 12 | C++ function | hidden | `GetSimpleUseMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949da0` | 220 | method | hidden | `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949e7c` | 404 | C++ function | file-local | `SimpleFillWithRests(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a010` | 20 | method | hidden | `ftool::SimpleEntryTool::DoAltToolInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a024` | 16 | method | hidden | `ftool::SimpleEntryTool::DoAltToolExitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a034` | 128 | method | hidden | `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a0b4` | 44 | method | hidden | `FCSimpleToolState::GetDuration(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a0e0` | 1,932 | C++ function | file-local | `sE_mouseClickTask(SE_TASK_DATA const&, TM_MOUSECLICK_DATA const&)` | — | 1. `SE_TASK_DATA const&`<br>2. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a86c` | 656 | method | hidden | `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094aafc` | 24 | method | hidden | `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ab14` | 224 | method | hidden | `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094abf4` | 1,364 | method | hidden | `ftool::SimpleEntryTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b148` | 32 | method | hidden | `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b168` | 684 | namespace function | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool)` | — | 1. `edb::DocUndoInfo const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b414` | 32 | method | hidden | `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b434` | 8 | method | hidden | `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b43c` | 60 | method | hidden | `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b478` | 1,768 | method | hidden | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb60` | 36 | method | hidden | `ftool::SimpleEntryTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb84` | 20 | method | hidden | `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb98` | 660 | method | hidden | `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094be2c` | 6,268 | method | hidden | `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d6a8` | 20 | method | hidden | `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d6bc` | 580 | method | hidden | `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d900` | 20 | method | hidden | `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d914` | 252 | method | hidden | `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094da10` | 4,936 | C++ function | hidden | `ProcessSimpleCommand(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ed58` | 12 | method | hidden | `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | — | 1. `unsigned int const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ed64` | 116 | method | hidden | `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094edd8` | 116 | method | hidden | `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ee4c` | 64 | method | hidden | `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ee8c` | 20 | method | hidden | `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094eea0` | 56 | method | hidden | `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094eed8` | 640 | method | hidden | `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094f158` | 424 | method | hidden | `FCSimpleViewState::MergeViewStateIntoPrevUndo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094f300` | 3,408 | C++ function | hidden | `CreateSimpleEntry(bool, bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100950050` | 56 | method | hidden | `ftool::SimpleEntryTool::DoActivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100950088` | 44 | method | hidden | `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009500b4` | 64 | method | hidden | `ftool::SimpleEntryTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009500f4` | 8,384 | C++ function | file-local | `ModifySelection(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521b4` | 8 | method | hidden | `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521bc` | 32 | method | hidden | `ftool::SimpleEntryTool::DoInitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521dc` | 32 | method | hidden | `ftool::SimpleEntryTool::DoExitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521fc` | 28 | method | hidden | `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100952218` | 12,532 | C++ function | file-local | `ModifySelectedEntries(unsigned int, bool, short)` | — | 1. `unsigned int`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095530c` | 64 | method | hidden | `FCSimpleToolState::ToggleRestState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095534c` | 368 | C++ function | file-local | `SimpleCommandToToolID(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009554bc` | 768 | method | hidden | `FCSimpleToolState::SetSimpleToolState(ftool::FINTOOLID, bool, bool, bool, bool)` | — | 1. `ftool::FINTOOLID`<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009557bc` | 32 | method | hidden | `FCSimpleToolState::GetDoTask(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009557dc` | 212 | method | hidden | `FCSimpleToolState::IsToolActive(ftool::FINTOOLID) const` | — | 1. `ftool::FINTOOLID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009558b0` | 152 | C++ function | file-local | `SimpleToolIDToDur(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955948` | 12 | C++ function | hidden | `GetSimpleFillWithRests()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955954` | 12 | C++ function | hidden | `SetSimpleFillWithRests(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955960` | 108 | C++ function | hidden | `GetDefaultSimpleTupletPreferences()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009559cc` | 52 | C++ function | hidden | `SetDefaultSimpleTuplet(TupletDef const&)` | — | 1. `TupletDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955a00` | 12 | C++ function | hidden | `SetSelectSimpleOnEntry(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955a0c` | 48 | C++ function | hidden | `GetSelectSimpleOnEntry(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955a3c` | 12 | C++ function | hidden | `SetSelectSimpleTabOnEntry(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955a48` | 48 | C++ function | hidden | `GetSelectSimpleTabOnEntry(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955a78` | 72 | C++ function | hidden | `GetShowHiddenEntries(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955ac0` | 12 | C++ function | hidden | `SetShowHiddenEntries(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955acc` | 12 | C++ function | hidden | `SetUseEntryCaret(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955ad8` | 12 | C++ function | hidden | `SetSimpleAutoAddMeasures(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955ae4` | 12 | C++ function | hidden | `GetSimpleAutoAddMeasures()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955af0` | 12 | C++ function | hidden | `SetSimpleUseMIDI(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955afc` | 12 | C++ function | hidden | `GetSimpleLauchLayerMidMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955b08` | 12 | C++ function | hidden | `SetSimpleLauchLayerMidMeas(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955b14` | 660 | method | hidden | `STGRAF::FrontFillWithRests(short, short, short, int&, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int&`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955da8` | 312 | method | hidden | `TGRAF::AdjustDurationForTuplet(short, int, bool, bool) const` | — | 1. `short`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100955ee0` | 2,788 | method | hidden | `STGRAF::UpdateTGRAF(short, short, short, StaffSpec const&, int, short, short, bool, bool, bool, bool, bool, bool, bool, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `StaffSpec const&`<br>5. `int`<br>6. `short`<br>7. `short`<br>8. `bool`<br>9. `bool`<br>10. `bool`<br>11. `bool`<br>12. `bool`<br>13. `bool`<br>14. `bool`<br>15. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009569c4` | 2,168 | method | hidden | `STGRAF::ChangePitch(short, short, short, StaffSpec const&, short, bool, bool, bool, bool, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `StaffSpec const&`<br>5. `short`<br>6. `bool`<br>7. `bool`<br>8. `bool`<br>9. `bool`<br>10. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095723c` | 568 | C++ function | hidden | `FindNextNoteEntry(short, short&, int&)` | — | 1. `short`<br>2. `short&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100957474` | 68 | destructor | hidden | `UpdateMusicTracker::~UpdateMusicTracker()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009574b8` | 304 | method | hidden | `FCSimpleViewState::GetCurrentViewState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009575e8` | 112 | method | hidden | `FCSimpleViewState::Save(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100957658` | 2,616 | method | hidden | `STGRAF::AddEntryToTGF(short, short, short, StaffSpec const&, short, int, bool, bool, bool, bool, bool, bool, bool, bool, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `StaffSpec const&`<br>5. `short`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>9. `bool`<br>10. `bool`<br>11. `bool`<br>12. `bool`<br>13. `bool`<br>14. `bool`<br>15. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958090` | 720 | C++ function | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | — | 1. `TENTRY*`<br>2. `short`<br>3. `short`<br>4. `unsigned short&`<br>5. `StaffSpec const&`<br>6. `EKeySig const&`<br>7. `short`<br>8. `short`<br>9. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958360` | 852 | C++ function | hidden | `AddSimpleArticulation(short, short, short, TENTRY&, TGRAF*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `TENTRY&`<br>5. `TGRAF*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009586b4` | 368 | C++ function | file-local | `SetEntrySelection(TENTRY const&, short, short, short, bool, bool)` | — | 1. `TENTRY const&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958824` | 64 | destructor | hidden | `FinVector<StaffSpecRange>::~FinVector()`<br>also `StaffSpecRangeList::~StaffSpecRangeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958864` | 148 | method | hidden | `FCSimpleViewState::Load(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009588f8` | 516 | method | hidden | `FCSimpleViewState::SetCurrentViewState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958afc` | 624 | C++ function | hidden | `FindPreviousNoteEntry(short, short&, int&)` | — | 1. `short`<br>2. `short&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958d6c` | 376 | C++ function | hidden | `DrawPercInfo(egraf::EGraphicsContext&, double, double, unsigned short, short, short)` | — | 1. `egraf::EGraphicsContext&`<br>2. `double`<br>3. `double`<br>4. `unsigned short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958ee4` | 116 | C++ function | file-local | `TrackSimpleDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958f58` | 680 | C++ function | file-local | `SetSelectionByEDU(short, short, int, bool, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100959200` | 64 | destructor | hidden | `IULIST::~IULIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100959240` | 712 | C++ function | file-local | `FindPreviousVisibleMeasure(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100959508` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100959550` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10095957c` | 64 | destructor | hidden | `IULIST::~IULIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009595bc` | 356 | C++ function | file-local | `SwapEntrySelection(TENTRY const&, TENTRY const&)` | — | 1. `TENTRY const&`<br>2. `TENTRY const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100959720` | 76 | C++ function | file-local | `GetStemTypeFromEntryReport(TENTRY&, short, short)` | — | 1. `TENTRY&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095976c` | 240 | template instantiation | hidden | `FinVector<int>::AddItem(int const&)` | — | 1. `int const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095985c` | 124 | C++ function | file-local | `SelectSimpleArticulation(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009598d8` | 68 | destructor | hidden | `UpdateMusicTracker::~UpdateMusicTracker()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095991c` | 64 | destructor | hidden | `FinVector<StaffSpecRange>::~FinVector()`<br>also `StaffSpecRangeList::~StaffSpecRangeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095995c` | 12 | template instantiation | hidden | `FinVector<StaffSpecRange>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100959968` | 68 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009599ac` | 472 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100959b84` | 108 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100959bf0` | 252 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffSpecRange, std::__1::allocator<StaffSpecRange>&>&)` | — | 1. `std::__1::__split_buffer<StaffSpecRange, std::__1::allocator<StaffSpecRange>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100959cec` | 124 | library | hidden | `std::__1::__split_buffer<StaffSpecRange, std::__1::allocator<StaffSpecRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffSpecRange>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<StaffSpecRange>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100959d68` | 2,484 | C++ function | file-local | `AddNoteToPreviousEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095a71c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095a72c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095a73c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095a744` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095a74c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_SEROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:561` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1d168` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE) (.cold.1)`<br>part of `0x100949abc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100949abc; range-inference:561` |
| `0x100b1d18c` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoUpdateDoneHandler() (.cold.1)`<br>part of `0x10094ab14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094ab14; range-inference:561` |
| `0x100b1d1b0` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short) (.cold.1)`<br>part of `0x10094b478` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094b478; range-inference:561` |
| `0x100b1d1d4` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10094bb98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094bb98; range-inference:561` |
| `0x100b1d1f8` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x10094be2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094be2c; range-inference:561` |
| `0x100b1d21c` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.1)`<br>part of `0x10094da10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094da10; range-inference:561` |
| `0x100b1d240` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.2)`<br>part of `0x10094da10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094da10; range-inference:561` |
| `0x100b1d264` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.3)`<br>part of `0x10094da10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094da10; range-inference:561` |
| `0x100b1d288` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.4)`<br>part of `0x10094da10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094da10; range-inference:561` |
| `0x100b1d2ac` | 36 | cold clone | file-local | `CreateSimpleEntry(bool, bool, bool, bool) (.cold.1)`<br>part of `0x10094f300` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094f300; range-inference:561` |
| `0x100b1d2d0` | 36 | cold clone | file-local | `CreateSimpleEntry(bool, bool, bool, bool) (.cold.2)`<br>part of `0x10094f300` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10094f300; range-inference:561` |
| `0x100b1d2f4` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.1)`<br>part of `0x1009500f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009500f4; range-inference:561` |
| `0x100b1d318` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.2)`<br>part of `0x1009500f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009500f4; range-inference:561` |
| `0x100b1d33c` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.3)`<br>part of `0x1009500f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009500f4; range-inference:561` |
| `0x100b1d360` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.4)`<br>part of `0x1009500f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009500f4; range-inference:561` |
| `0x100b1d384` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.5)`<br>part of `0x1009500f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009500f4; range-inference:561` |
| `0x100b1d3a8` | 36 | cold clone | file-local | `ModifySelectedEntries(unsigned int, bool, short) (.cold.1)`<br>part of `0x100952218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100952218; range-inference:561` |
| `0x100b1d3cc` | 36 | cold clone | file-local | `ModifySelectedEntries(unsigned int, bool, short) (.cold.2)`<br>part of `0x100952218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100952218; range-inference:561` |
| `0x100b1d3f0` | 36 | cold clone | file-local | `STGRAF::UpdateTGRAF(short, short, short, StaffSpec const&, int, short, short, bool, bool, bool, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x100955ee0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100955ee0; range-inference:561` |
| `0x100b1d414` | 36 | cold clone | file-local | `STGRAF::ChangePitch(short, short, short, StaffSpec const&, short, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x1009569c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009569c4; range-inference:561` |
| `0x100b1d438` | 36 | cold clone | file-local | `FCSimpleViewState::GetCurrentViewState() (.cold.1)`<br>part of `0x1009574b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009574b8; range-inference:561` |
| `0x100b1d45c` | 36 | cold clone | file-local | `STGRAF::AddEntryToTGF(short, short, short, StaffSpec const&, short, int, bool, bool, bool, bool, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x100957658` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100957658; range-inference:561` |
| `0x100b1d480` | 36 | cold clone | file-local | `AddSimpleArticulation(short, short, short, TENTRY&, TGRAF*) (.cold.1)`<br>part of `0x100958360` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100958360; range-inference:561` |
| `0x100b1d4a4` | 36 | cold clone | file-local | `AddNoteToPreviousEntry() (.cold.1)`<br>part of `0x100959d68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100959d68; range-inference:561` |
| `0x100b1d4c8` | 36 | cold clone | file-local | `AddNoteToPreviousEntry() (.cold.2)`<br>part of `0x100959d68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100959d68; range-inference:561` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028779c8` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SimpleEntryTool` | most functions of `ftool::SimpleEntryTool` are here |  | `N5ftool15SimpleEntryToolE` |
| `0x1028779e2` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffSpecRangeList` | lies between data placed in this file (other evidence, “most functions of `StaffSpecRangeList` are here”, pointed to range 338) |  | `18StaffSpecRangeList` |
| `0x1028779f7` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffSpecRange>` | most functions of `FinVector<StaffSpecRange>` are here |  | `9FinVectorI14StaffSpecRangeE` |
| `0x10290b858` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SimpleEntryTool` | most functions of `ftool::SimpleEntryTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x10290b870` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IULIST` | virtual functions of `IULIST` are in this file | 14 functions (`FinaleCalcYPos_AboveStaffTest::run`, `FCEntryCursor::CaretMoveTo`, …) | 1 group, 3 slots; see Classes |
| `0x10290b898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IULIST` | lies between data placed in this file (other evidence, “most functions of `IULIST` are here”, pointed to range 275) |  | single base: `FinVector<INSTUSED>` (public) |
| `0x10290b8b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UpdateMusicTracker` | virtual functions of `UpdateMusicTracker` are in this file | 8 functions (`ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag`, `ftool::lyric_tool::LyAdjust_KeyDownTask`, …) | 1 group, 2 slots; see Classes |
| `0x10290b8d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UpdateMusicTracker` | lies between data placed in this file (other evidence, “most functions of `UpdateMusicTracker` are here”, pointed to range 602) |  | no base |
| `0x10290b8e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffSpecRangeList` | lies between data placed in this file (other evidence, “most functions of `StaffSpecRangeList` are here”, pointed to range 338) | 8 functions (`edraw::StaffSystemInfo::sEupdate_seq_music`, `edraw::StaffSystemInfo::sEtask_seq_music`, …) | 1 group, 3 slots; see Classes |
| `0x10290b908` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffSpecRange>` | most functions of `FinVector<StaffSpecRange>` are here |  | no base |
| `0x10290b918` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffSpecRangeList` | lies between data placed in this file (other evidence, “most functions of `StaffSpecRangeList` are here”, pointed to range 338) |  | single base: `FinVector<StaffSpecRange>` (public) |
| `0x10290b930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffSpecRange>` | virtual functions of `FinVector<StaffSpecRange>` are in this file | 10 functions (`edraw::StaffSystemInfo::sEupdate_seq_music`, `edraw::StaffSystemInfo::sEtask_seq_music`, …) | 1 group, 3 slots; see Classes |
| `0x102959d48` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gSimpleFillWithRests` | used only by code in this file | 3 functions (`SimpleFillWithRests`, `GetSimpleFillWithRests`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d4a` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gSimpleTupSymNum` | used only by code in this file | 2 functions (`GetDefaultSimpleTupletPreferences`, `SetDefaultSimpleTuplet`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959d4c` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gSimpleTupRefNum` | used only by code in this file | 2 functions (`GetDefaultSimpleTupletPreferences`, `SetDefaultSimpleTuplet`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959d4e` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gSimpleSelectTabOnEntry` | used only by code in this file | 3 functions (`sE_mouseClickTask`, `SetSelectSimpleTabOnEntry`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d4f` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gShowHiddenEntries` | used only by code in this file | 2 functions (`GetShowHiddenEntries`, `SetShowHiddenEntries`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d50` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gUseSimpleEntryCarat` | used only by code in this file | 15 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `GetUseEntryCaret`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d51` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gSimpleAutoAddMeasures` | used only by code in this file | 3 functions (`sE_mouseClickTask`, `SetSimpleAutoAddMeasures`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d52` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gSimpleUseMIDI` | used only by code in this file | 11 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `GetSimpleUseMIDI`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d53` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gSimpleLaunchLayerMidMeas` | used only by code in this file | 3 functions (`GetSimpleLauchLayerMidMeas`, `SetSimpleLauchLayerMidMeas`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959d54` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastMIDIkey` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`): write 2 at +0x0 |  |
| `0x102b98b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b98cc8` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SEROTS.CPP`) | zero-filled |
| `0x102b98ce2` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gLastSimpleSelStaff` | used only by code in this file | 5 functions (`SimpleClearSelection`, `ftool::UndoRedoPrepareTask`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98ce4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gLastSimpleSelMeas` | used only by code in this file | 5 functions (`SimpleClearSelection`, `ftool::UndoRedoPrepareTask`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98ce8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gLastSimpleSelEntNum` | used only by code in this file | 6 functions (`SimpleClearSelection`, `ftool::UndoRedoPrepareTask`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b98cec` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gLastSimpleSelNotes` | used only by code in this file | 5 functions (`SimpleClearSelection`, `ftool::UndoRedoPrepareTask`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b98cf0` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleSelStaff` | used only by code in this file | 17 functions (`SimpleClearSelection`, `ftool::SimpleEntryTool::DoToolExitHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98cf2` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleSelMeas` | used only by code in this file | 18 functions (`SimpleClearSelection`, `ftool::SimpleEntryTool::DoToolExitHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98cf4` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gSimpleScrollToCaret` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `ftool::SimpleEntryTool::DoChangeViewStyleHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cf5` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gSimpleSelectionToolInit` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `ftool::SimpleEntryTool::DoSelectToolSwitchHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cf6` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleInAltTool` | used only by code in this file | 4 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `ftool::SimpleEntryTool::DoToolExitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cf8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gSimpleUpdateMessageCount` | used only by code in this file | 4 functions (`ftool::SimpleEntryTool::DoToolInitHandler`, `ftool::SimpleEntryTool::DoUpdateBeginHandler`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b98cfc` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gSimpleProcessingClick` | used only by code in this file | 3 functions (`ftool::SimpleEntryTool::DoMouseClickHandler`, `ftool::SimpleEntryTool::DoRightMouseUpHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cfd` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gLastActionEnteredAppendableTabNum` | used only by code in this file | 3 functions (`ftool::SimpleEntryTool::DoMouseClickHandler`, `ProcessSimpleCommand`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cfe` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `g_bCheckCaretPosition` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoUpdateDoneHandler`, `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98cff` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gSimpleProcessingMIDI` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoKeyDownHandler`, `ftool::SimpleEntryTool::DoTimerEventHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98d00` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleProcessingKey` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoKeyDownHandler`, `ftool::SimpleEntryTool::DoTimerEventHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98d02` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `g_SimpleEnharmonicStage` | used only by code in this file | 3 functions (`sE_mouseClickTask`, `ftool::SimpleEntryTool::DoKeyDownHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d04` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::g_bCaretWasHidden` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoClickPlayPrepareHandler`, `ftool::SimpleEntryTool::DoClickPlayDoneHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98d06` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleTupSymDur` | used only by code in this file | 2 functions (`GetDefaultSimpleTupletPreferences`, `SetDefaultSimpleTuplet`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d08` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleTupRefDur` | used only by code in this file | 2 functions (`GetDefaultSimpleTupletPreferences`, `SetDefaultSimpleTuplet`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d0a` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gSimpleSelectOnEntry` | used only by code in this file | 3 functions (`sE_mouseClickTask`, `SetSelectSimpleOnEntry`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b98d0c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `ModPitchPercNoteType` | used only by code in this file | 2 functions (`ftool::SimpleEntryTool::DoRightMouseUpHandler`, `ModifySelectedEntries`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d10` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ModifySelectedEntries(unsigned int, bool, short)::lastTabKeyTickCount` | static in `ModifySelectedEntries(unsigned int, bool, short)` | 1 function (`ModifySelectedEntries`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b98d18` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ChangeNoteEntryPitch(TENTRY&, bool, short, FCFretInst const&, unsigned int, StaffSpec const&, EKeySig, EKeySig const&, short, short)::lastPercNoteEntnum` | used only by code in this file | 1 function (`ModifySelectedEntries`): read 4 at +0x0 | zero-filled |
| `0x102b98d20` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `ChangeNoteEntryPitch(TENTRY&, bool, short, FCFretInst const&, unsigned int, StaffSpec const&, EKeySig, EKeySig const&, short, short)::notesFirstAdjustForHLevel` | used only by code in this file | 1 function (`ModifySelectedEntries`): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b98d40` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ChangeNoteEntryPitch(TENTRY&, bool, short, FCFretInst const&, unsigned int, StaffSpec const&, EKeySig, EKeySig const&, short, short)::notesFirstAdjustForHLevel` | used only by code in this file | 1 function (`ModifySelectedEntries`) | zero-filled |
| `0x102b98d48` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastAlter` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d4a` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastScaleTone` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98d50` | ≤ 56 | `__DATA,__bss` | function-local static | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastEkey` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`) | zero-filled |
| `0x102b98d88` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastEkey` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`) | zero-filled |
| `0x102b98d90` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)::lastStaffPos` | static in `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` | 1 function (`SE_AssembleTCD`): read 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `IULIST`

Vtable `0x10290b870`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<INSTUSED>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `IULIST::~IULIST()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 1 | function `IULIST::~IULIST()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<INSTUSED>::SetSize(int)` | [16](016-StudioView.mm.md) |

</details>
### `UpdateMusicTracker`

Vtable `0x10290b8b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UpdateMusicTracker::~UpdateMusicTracker()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 1 | function `UpdateMusicTracker::~UpdateMusicTracker()` | [561](561-SEROTS.CPP.md) |

</details>
### `StaffSpecRangeList`

Vtable `0x10290b8e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<StaffSpecRange>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffSpecRange>::SetSize(int)` | [561](561-SEROTS.CPP.md) |

</details>
### `FinVector<StaffSpecRange>`

Vtable `0x10290b930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffSpecRange>::SetSize(int)` | [561](561-SEROTS.CPP.md) |

</details>
