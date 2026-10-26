# SEROTS.CPP

[Index](../SOURCE-FILES.md) · range 561 of 635 · previous: [DocumentOptions.cpp](560-DocumentOptions.cpp.md) · next: [MultimeasureRestOptions.cpp](562-MultimeasureRestOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10094994c` |
| End (exclusive) | `0x10095a9a0` |
| Bytes | 69,716 |
| Functions | 114 (116 names) |
| Static initializer | `__GLOBAL__sub_I_SEROTS.CPP` at `0x10095a74c`, 596 bytes |
| Types | static initializer 1, destructor 6, method 53, namespace function 1, C++ function 40, C function 4, template instantiation 2, library 7 |
| Linkage | hidden 91, file-local 23 |
| Main owners | (unqualified) 45, `ftool::SimpleEntryTool` 36, `FCSimpleToolState` 6, `FCSimpleViewState` 5, `STGRAF` 4 |
| Cold parts at the end of the code | 25 (900 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10094994c` | 248 | C++ function | hidden | `SimpleClearSelection(bool, bool)` |
| `0x100949a44` | 120 | method | hidden | `FCSimpleToolState::SetNotationStyle(NOTATIONSTYLE)` |
| `0x100949abc` | 672 | method | hidden | `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100949d5c` | 12 | C++ function | hidden | `GetUseEntryCaret()` |
| `0x100949d68` | 44 | method | hidden | `FCEntryCursor::SetHideCaret(bool, bool, bool)` |
| `0x100949d94` | 12 | C++ function | hidden | `GetSimpleUseMIDI()` |
| `0x100949da0` | 220 | method | hidden | `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100949e7c` | 404 | C++ function | file-local | `SimpleFillWithRests(short, short, bool)` |
| `0x10094a010` | 20 | method | hidden | `ftool::SimpleEntryTool::DoAltToolInitHandler()` |
| `0x10094a024` | 16 | method | hidden | `ftool::SimpleEntryTool::DoAltToolExitHandler()` |
| `0x10094a034` | 128 | method | hidden | `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10094a0b4` | 44 | method | hidden | `FCSimpleToolState::GetDuration(bool) const` |
| `0x10094a0e0` | 1,932 | C++ function | file-local | `sE_mouseClickTask(SE_TASK_DATA const&, TM_MOUSECLICK_DATA const&)` |
| `0x10094a86c` | 656 | method | hidden | `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10094aafc` | 24 | method | hidden | `ftool::SimpleEntryTool::DoUpdateBeginHandler()` |
| `0x10094ab14` | 224 | method | hidden | `ftool::SimpleEntryTool::DoUpdateDoneHandler()` |
| `0x10094abf4` | 1,364 | method | hidden | `ftool::SimpleEntryTool::DoPostUpdateHandler()` |
| `0x10094b148` | 32 | method | hidden | `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x10094b168` | 684 | namespace function | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool)` |
| `0x10094b414` | 32 | method | hidden | `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x10094b434` | 8 | method | hidden | `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x10094b43c` | 60 | method | hidden | `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` |
| `0x10094b478` | 1,768 | method | hidden | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` |
| `0x10094bb60` | 36 | method | hidden | `ftool::SimpleEntryTool::DoScrollHandler(bool)` |
| `0x10094bb84` | 20 | method | hidden | `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` |
| `0x10094bb98` | 660 | method | hidden | `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10094be2c` | 6,268 | method | hidden | `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10094d6a8` | 20 | method | hidden | `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` |
| `0x10094d6bc` | 580 | method | hidden | `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x10094d900` | 20 | method | hidden | `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` |
| `0x10094d914` | 252 | method | hidden | `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10094da10` | 4,936 | C++ function | hidden | `ProcessSimpleCommand(unsigned int, bool)` |
| `0x10094ed58` | 12 | method | hidden | `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` |
| `0x10094ed64` | 116 | method | hidden | `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` |
| `0x10094edd8` | 116 | method | hidden | `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` |
| `0x10094ee4c` | 64 | method | hidden | `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x10094ee8c` | 20 | method | hidden | `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` |
| `0x10094eea0` | 56 | method | hidden | `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` |
| `0x10094eed8` | 640 | method | hidden | `ftool::SimpleEntryTool::DoTimerEventHandler(int)` |
| `0x10094f158` | 424 | method | hidden | `FCSimpleViewState::MergeViewStateIntoPrevUndo()` |
| `0x10094f300` | 3,408 | C++ function | hidden | `CreateSimpleEntry(bool, bool, bool, bool)` |
| `0x100950050` | 56 | method | hidden | `ftool::SimpleEntryTool::DoActivateAppHandler()` |
| `0x100950088` | 44 | method | hidden | `ftool::SimpleEntryTool::DoDeactivateAppHandler()` |
| `0x1009500b4` | 64 | method | hidden | `ftool::SimpleEntryTool::DoSelectAllHandler()` |
| `0x1009500f4` | 8,384 | C++ function | file-local | `ModifySelection(unsigned int)` |
| `0x1009521b4` | 8 | method | hidden | `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` |
| `0x1009521bc` | 32 | method | hidden | `ftool::SimpleEntryTool::DoInitMidiHandler()` |
| `0x1009521dc` | 32 | method | hidden | `ftool::SimpleEntryTool::DoExitMidiHandler()` |
| `0x1009521fc` | 28 | method | hidden | `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` |
| `0x100952218` | 12,532 | C++ function | file-local | `ModifySelectedEntries(unsigned int, bool, short)` |
| `0x10095530c` | 64 | method | hidden | `FCSimpleToolState::ToggleRestState()` |
| `0x10095534c` | 368 | C++ function | file-local | `SimpleCommandToToolID(unsigned int)` |
| `0x1009554bc` | 768 | method | hidden | `FCSimpleToolState::SetSimpleToolState(ftool::FINTOOLID, bool, bool, bool, bool)` |
| `0x1009557bc` | 32 | method | hidden | `FCSimpleToolState::GetDoTask(unsigned int) const` |
| `0x1009557dc` | 212 | method | hidden | `FCSimpleToolState::IsToolActive(ftool::FINTOOLID) const` |
| `0x1009558b0` | 152 | C++ function | file-local | `SimpleToolIDToDur(ftool::FINTOOLID)` |
| `0x100955948` | 12 | C++ function | hidden | `GetSimpleFillWithRests()` |
| `0x100955954` | 12 | C++ function | hidden | `SetSimpleFillWithRests(bool)` |
| `0x100955960` | 108 | C++ function | hidden | `GetDefaultSimpleTupletPreferences()` |
| `0x1009559cc` | 52 | C++ function | hidden | `SetDefaultSimpleTuplet(TupletDef const&)` |
| `0x100955a00` | 12 | C++ function | hidden | `SetSelectSimpleOnEntry(bool)` |
| `0x100955a0c` | 48 | C++ function | hidden | `GetSelectSimpleOnEntry(bool)` |
| `0x100955a3c` | 12 | C++ function | hidden | `SetSelectSimpleTabOnEntry(bool)` |
| `0x100955a48` | 48 | C++ function | hidden | `GetSelectSimpleTabOnEntry(bool)` |
| `0x100955a78` | 72 | C++ function | hidden | `GetShowHiddenEntries(bool)` |
| `0x100955ac0` | 12 | C++ function | hidden | `SetShowHiddenEntries(bool)` |
| `0x100955acc` | 12 | C++ function | hidden | `SetUseEntryCaret(bool)` |
| `0x100955ad8` | 12 | C++ function | hidden | `SetSimpleAutoAddMeasures(bool)` |
| `0x100955ae4` | 12 | C++ function | hidden | `GetSimpleAutoAddMeasures()` |
| `0x100955af0` | 12 | C++ function | hidden | `SetSimpleUseMIDI(bool)` |
| `0x100955afc` | 12 | C++ function | hidden | `GetSimpleLauchLayerMidMeas()` |
| `0x100955b08` | 12 | C++ function | hidden | `SetSimpleLauchLayerMidMeas(bool)` |
| `0x100955b14` | 660 | method | hidden | `STGRAF::FrontFillWithRests(short, short, short, int&, short)` |
| `0x100955da8` | 312 | method | hidden | `TGRAF::AdjustDurationForTuplet(short, int, bool, bool) const` |
| `0x100955ee0` | 2,788 | method | hidden | `STGRAF::UpdateTGRAF(short, short, short, StaffSpec const&, int, short, short, bool, bool, bool, bool, bool, bool, bool, int)` |
| `0x1009569c4` | 2,168 | method | hidden | `STGRAF::ChangePitch(short, short, short, StaffSpec const&, short, bool, bool, bool, bool, int)` |
| `0x10095723c` | 568 | C++ function | hidden | `FindNextNoteEntry(short, short&, int&)` |
| `0x100957474` | 68 | destructor | hidden | `UpdateMusicTracker::~UpdateMusicTracker()` |
| `0x1009574b8` | 304 | method | hidden | `FCSimpleViewState::GetCurrentViewState()` |
| `0x1009575e8` | 112 | method | hidden | `FCSimpleViewState::Save(unsigned short) const` |
| `0x100957658` | 2,616 | method | hidden | `STGRAF::AddEntryToTGF(short, short, short, StaffSpec const&, short, int, bool, bool, bool, bool, bool, bool, bool, bool, int)` |
| `0x100958090` | 720 | C++ function | file-local | `SE_AssembleTCD(TENTRY*, short, short, unsigned short&, StaffSpec const&, EKeySig const&, short, short, int)` |
| `0x100958360` | 852 | C++ function | hidden | `AddSimpleArticulation(short, short, short, TENTRY&, TGRAF*)` |
| `0x1009586b4` | 368 | C++ function | file-local | `SetEntrySelection(TENTRY const&, short, short, short, bool, bool)` |
| `0x100958824` | 64 | destructor | hidden | `FinVector<StaffSpecRange>::~FinVector()`<br>also `StaffSpecRangeList::~StaffSpecRangeList()` |
| `0x100958864` | 148 | method | hidden | `FCSimpleViewState::Load(unsigned short)` |
| `0x1009588f8` | 516 | method | hidden | `FCSimpleViewState::SetCurrentViewState()` |
| `0x100958afc` | 624 | C++ function | hidden | `FindPreviousNoteEntry(short, short&, int&)` |
| `0x100958d6c` | 376 | C++ function | hidden | `DrawPercInfo(egraf::EGraphicsContext&, double, double, unsigned short, short, short)` |
| `0x100958ee4` | 116 | C++ function | file-local | `TrackSimpleDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100958f58` | 680 | C++ function | file-local | `SetSelectionByEDU(short, short, int, bool, bool, bool)` |
| `0x100959200` | 64 | destructor | hidden | `IULIST::~IULIST()` |
| `0x100959240` | 712 | C++ function | file-local | `FindPreviousVisibleMeasure(short, short)` |
| `0x100959508` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100959550` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10095957c` | 64 | destructor | hidden | `IULIST::~IULIST()` |
| `0x1009595bc` | 356 | C++ function | file-local | `SwapEntrySelection(TENTRY const&, TENTRY const&)` |
| `0x100959720` | 76 | C++ function | file-local | `GetStemTypeFromEntryReport(TENTRY&, short, short)` |
| `0x10095976c` | 240 | template instantiation | hidden | `FinVector<int>::AddItem(int const&)` |
| `0x10095985c` | 124 | C++ function | file-local | `SelectSimpleArticulation(TM_KEYDOWN_DATA const&)` |
| `0x1009598d8` | 68 | destructor | hidden | `UpdateMusicTracker::~UpdateMusicTracker()` |
| `0x10095991c` | 64 | destructor | hidden | `FinVector<StaffSpecRange>::~FinVector()`<br>also `StaffSpecRangeList::~StaffSpecRangeList()` |
| `0x10095995c` | 12 | template instantiation | hidden | `FinVector<StaffSpecRange>::SetSize(int)` |
| `0x100959968` | 68 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::resize(unsigned long)` |
| `0x1009599ac` | 472 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__append(unsigned long)` |
| `0x100959b84` | 108 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__construct_at_end(unsigned long)` |
| `0x100959bf0` | 252 | library | hidden | `std::__1::vector<StaffSpecRange, std::__1::allocator<StaffSpecRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffSpecRange, std::__1::allocator<StaffSpecRange>&>&)` |
| `0x100959cec` | 124 | library | hidden | `std::__1::__split_buffer<StaffSpecRange, std::__1::allocator<StaffSpecRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffSpecRange>&)` |
| `0x100959d68` | 2,484 | C++ function | file-local | `AddNoteToPreviousEntry()` |
| `0x10095a71c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10095a72c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10095a73c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10095a744` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10095a74c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_SEROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1d168` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE) (.cold.1)`<br>part of `0x100949abc` |
| `0x100b1d18c` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoUpdateDoneHandler() (.cold.1)`<br>part of `0x10094ab14` |
| `0x100b1d1b0` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short) (.cold.1)`<br>part of `0x10094b478` |
| `0x100b1d1d4` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10094bb98` |
| `0x100b1d1f8` | 36 | cold clone | file-local | `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x10094be2c` |
| `0x100b1d21c` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.1)`<br>part of `0x10094da10` |
| `0x100b1d240` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.2)`<br>part of `0x10094da10` |
| `0x100b1d264` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.3)`<br>part of `0x10094da10` |
| `0x100b1d288` | 36 | cold clone | file-local | `ProcessSimpleCommand(unsigned int, bool) (.cold.4)`<br>part of `0x10094da10` |
| `0x100b1d2ac` | 36 | cold clone | file-local | `CreateSimpleEntry(bool, bool, bool, bool) (.cold.1)`<br>part of `0x10094f300` |
| `0x100b1d2d0` | 36 | cold clone | file-local | `CreateSimpleEntry(bool, bool, bool, bool) (.cold.2)`<br>part of `0x10094f300` |
| `0x100b1d2f4` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.1)`<br>part of `0x1009500f4` |
| `0x100b1d318` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.2)`<br>part of `0x1009500f4` |
| `0x100b1d33c` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.3)`<br>part of `0x1009500f4` |
| `0x100b1d360` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.4)`<br>part of `0x1009500f4` |
| `0x100b1d384` | 36 | cold clone | file-local | `ModifySelection(unsigned int) (.cold.5)`<br>part of `0x1009500f4` |
| `0x100b1d3a8` | 36 | cold clone | file-local | `ModifySelectedEntries(unsigned int, bool, short) (.cold.1)`<br>part of `0x100952218` |
| `0x100b1d3cc` | 36 | cold clone | file-local | `ModifySelectedEntries(unsigned int, bool, short) (.cold.2)`<br>part of `0x100952218` |
| `0x100b1d3f0` | 36 | cold clone | file-local | `STGRAF::UpdateTGRAF(short, short, short, StaffSpec const&, int, short, short, bool, bool, bool, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x100955ee0` |
| `0x100b1d414` | 36 | cold clone | file-local | `STGRAF::ChangePitch(short, short, short, StaffSpec const&, short, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x1009569c4` |
| `0x100b1d438` | 36 | cold clone | file-local | `FCSimpleViewState::GetCurrentViewState() (.cold.1)`<br>part of `0x1009574b8` |
| `0x100b1d45c` | 36 | cold clone | file-local | `STGRAF::AddEntryToTGF(short, short, short, StaffSpec const&, short, int, bool, bool, bool, bool, bool, bool, bool, bool, int) (.cold.1)`<br>part of `0x100957658` |
| `0x100b1d480` | 36 | cold clone | file-local | `AddSimpleArticulation(short, short, short, TENTRY&, TGRAF*) (.cold.1)`<br>part of `0x100958360` |
| `0x100b1d4a4` | 36 | cold clone | file-local | `AddNoteToPreviousEntry() (.cold.1)`<br>part of `0x100959d68` |
| `0x100b1d4c8` | 36 | cold clone | file-local | `AddNoteToPreviousEntry() (.cold.2)`<br>part of `0x100959d68` |
