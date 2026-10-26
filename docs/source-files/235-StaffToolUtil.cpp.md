# StaffToolUtil.cpp

[Index](../SOURCE-FILES.md) · range 235 of 635 · previous: [PlayDataMarkup.cpp](234-PlayDataMarkup.cpp.md) · next: [VIH_HelperFunctions.cpp](236-VIH_HelperFunctions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10040da08` |
| End (exclusive) | `0x10042466c` |
| Bytes | 93,284 |
| Functions | 224 (227 names) |
| Static initializer | `__GLOBAL__sub_I_StaffToolUtil.cpp` at `0x1004243bc`, 688 bytes |
| Types | static initializer 1, constructor 8, destructor 22, method 50, operator 7, namespace function 13, C++ function 84, C function 7, template instantiation 11, library 21 |
| Linkage | hidden 183, file-local 41 |
| Main owners | (unqualified) 92, `STAFFSTYLELIST` 12, `edlg` 11, `edlg::GROUPSTUFF` 8, `NAMESTUFF` 7 |
| Cold parts at the end of the code | 29 (1,108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10040da08` | 12 | C++ function | hidden | `GetLiveDragThresholdInMilliseconds()` |
| `0x10040da14` | 12 | C++ function | hidden | `SetLiveDragThresholdInMilliseconds(unsigned long)` |
| `0x10040da20` | 12 | C++ function | hidden | `GetStaffDragging()` |
| `0x10040da2c` | 44 | C++ function | hidden | `GetStaffDragDrawMusic()` |
| `0x10040da58` | 72 | C++ function | hidden | `SetStaffDragDrawTime(unsigned long)` |
| `0x10040daa0` | 12 | C++ function | hidden | `GetShowStaffDistances()` |
| `0x10040daac` | 12 | C++ function | hidden | `SetShowStaffDistances(bool)` |
| `0x10040dab8` | 284 | constructor | hidden | `NAMESTUFF::NAMESTUFF(NAMESTUFF const&)` |
| `0x10040dbd4` | 72 | destructor | hidden | `NAMESTUFF::~NAMESTUFF()` |
| `0x10040dc1c` | 72 | destructor | hidden | `NAMESTUFF::~NAMESTUFF()` |
| `0x10040dc64` | 300 | operator | hidden | `NAMESTUFF::operator=(SelectionHandleAuxData const&)` |
| `0x10040dd90` | 260 | operator | hidden | `NAMESTUFF::operator=(NAMESTUFF const&)` |
| `0x10040de94` | 84 | operator | hidden | `GROUPAUXDATA::operator=(SelectionHandleAuxData const&)` |
| `0x10040dee8` | 20 | operator | hidden | `GROUPAUXDATA::operator=(GROUPAUXDATA const&)` |
| `0x10040defc` | 52 | destructor | hidden | `FinVector<STYLEASSIGNSTUFF>::~FinVector()`<br>also `STAFFSTYLELIST::~STAFFSTYLELIST()` |
| `0x10040df30` | 12 | C++ function | hidden | `GetStyleAssignStuffList()` |
| `0x10040df3c` | 12 | C++ function | hidden | `GetStaffToolIsHidden()` |
| `0x10040df48` | 12 | C++ function | hidden | `SetStaffToolIsHidden(bool)` |
| `0x10040df54` | 20 | C++ function | hidden | `IsFullNamePosHandle(DeprecatedSelectionHandle const&)` |
| `0x10040df68` | 20 | C++ function | hidden | `IsAbbrvNamePosHandle(DeprecatedSelectionHandle const&)` |
| `0x10040df7c` | 36 | C++ function | hidden | `IsNamePosHandle(DeprecatedSelectionHandle const&)` |
| `0x10040dfa0` | 112 | C++ function | hidden | `RefreshSelection(DeprecatedSelectionHandle const&)` |
| `0x10040e010` | 108 | C++ function | hidden | `GetStaffStyleScoreOrParts(int)` |
| `0x10040e07c` | 100 | operator | hidden | `STYLEASSIGNSTUFF::operator=(STYLEASSIGNSTUFF const&)` |
| `0x10040e0e0` | 2,708 | method | hidden | `STAFFSTYLELIST::BuildStaffStyleList()` |
| `0x10040eb74` | 268 | template instantiation | hidden | `FinVector<ERECT>::AddItem(ERECT const&)` |
| `0x10040ec80` | 292 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::AddItem(STYLEASSIGNSTUFF const&)` |
| `0x10040eda4` | 4 | method | hidden | `STAFFSTYLELIST::EraseStaffStyleList(bool, bool) const` |
| `0x10040eda8` | 64 | namespace function | hidden | `ftool::InitStyleBarDrawing()` |
| `0x10040ede8` | 100 | method | hidden | `OverlayStyleBarDraw::GetInstance()` |
| `0x10040ee4c` | 72 | namespace function | hidden | `ftool::ExitStyleBarDrawing()` |
| `0x10040ee94` | 72 | method | hidden | `STAFFSTYLELIST::DrawStaffStyleList(bool, bool)` |
| `0x10040eedc` | 2,232 | method | hidden | `STAFFSTYLELIST::DrawStaffStyleListGuts(bool, bool)` |
| `0x10040f794` | 596 | method | hidden | `STAFFSTYLELIST::Select(TM_MOUSECLICK_DATA const&)` |
| `0x10040f9e8` | 100 | method | hidden | `STAFFSTYLELIST::IsSomethingSelected() const` |
| `0x10040fa4c` | 112 | method | hidden | `STAFFSTYLELIST::Deselect()` |
| `0x10040fabc` | 536 | method | hidden | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&)` |
| `0x10040fcd4` | 556 | method | hidden | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&, StaffStyleAssign&)` |
| `0x10040ff00` | 68 | method | hidden | `STAFFSTYLELIST::GetFirstSelectedStyle()` |
| `0x10040ff44` | 160 | method | hidden | `STAFFSTYLELIST::ResetSelectedStylesToCurrentPart()` |
| `0x10040ffe4` | 372 | method | hidden | `STAFFSTYLELIST::DeleteSelectedStyles(STAFFSTYLE_SCOREORPARTS)` |
| `0x100410158` | 136 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::DeleteItem(int)` |
| `0x1004101e0` | 1,752 | C++ function | hidden | `BuildIUSelectTable()` |
| `0x1004108b8` | 760 | C++ function | file-local | `BuildStaffNameHandle(unsigned short, short, short, short, short, int, int, double, short)` |
| `0x100410bb0` | 1,308 | C++ function | file-local | `BuildGroupHandles(unsigned short, short, int, int, double, short)` |
| `0x1004110cc` | 880 | C++ function | hidden | `SelectStaffHandlesInRegion()` |
| `0x10041143c` | 4,780 | C++ function | hidden | `IU_DoNudge(KEYNUDGE const&, int)` |
| `0x1004126e8` | 196 | C++ function | file-local | `SelectGroupCompanions()` |
| `0x1004127ac` | 492 | C++ function | file-local | `CreateCurrentRegionFromScrollViewStyleHandles()` |
| `0x100412998` | 396 | C++ function | file-local | `ExtendCurrentRegionToBottom()` |
| `0x100412b24` | 472 | C++ function | file-local | `GetRegionDistFromTopDeltaValues(int&, int&)` |
| `0x100412cfc` | 672 | C++ function | file-local | `IUAlterRegionalSelection(int)` |
| `0x100412f9c` | 1,104 | C++ function | file-local | `DrawGroupStuff(UpdateRectList*)` |
| `0x1004133ec` | 468 | C++ function | hidden | `DoStaffToolDelete(bool, bool, bool)` |
| `0x1004135c0` | 928 | C++ function | hidden | `DeleteSelectedStaves(bool)` |
| `0x100413960` | 316 | C++ function | file-local | `DeleteGroups(bool, bool)` |
| `0x100413a9c` | 1,064 | C++ function | hidden | `DoStaffClear()` |
| `0x100413ec4` | 272 | C++ function | hidden | `DoStaffStyleClear(STAFFSTYLE_SCOREORPARTS)` |
| `0x100413fd4` | 1,620 | C++ function | hidden | `SelectIMTsForStaffHandleClick(DeprecatedSelectionHandle const*, bool, bool, bool)` |
| `0x100414628` | 368 | method | hidden | `ftool::StaffTool::DoSingleClick(TM_MOUSECLICK_DATA const&)` |
| `0x100414798` | 168 | C++ function | file-local | `SelectStaffNameCompanions()` |
| `0x100414840` | 1,596 | C++ function | hidden | `DoStaffHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` |
| `0x100414e7c` | 56 | C++ function | file-local | `DeselectGroupHandles()` |
| `0x100414eb4` | 896 | C++ function | hidden | `GroupStaves()` |
| `0x100415234` | 4 | method | hidden | `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)`<br>also `FinObjectDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` |
| `0x100415238` | 1,040 | C++ function | file-local | `SetSeparsToMaster(FINREGION const&, unsigned short, bool)` |
| `0x100415648` | 620 | C++ function | hidden | `DoGroupHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` |
| `0x1004158b4` | 1,584 | namespace function | hidden | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&)` |
| `0x100415ee4` | 356 | C++ function | file-local | `EditGroupName(short, bool)` |
| `0x100416048` | 148 | namespace function | hidden | `edlg::EditGroupDialog(unsigned short, short)` |
| `0x1004160dc` | 48 | destructor | hidden | `GroupDragger::~GroupDragger()` |
| `0x10041610c` | 588 | C++ function | hidden | `DoNameHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` |
| `0x100416358` | 1,352 | C++ function | file-local | `DoEditStaffName_NameHandle(DeprecatedSelectionHandle&)` |
| `0x1004168a0` | 328 | C++ function | hidden | `DoStaffAttrDlg(EWND, unsigned short, short, bool)` |
| `0x1004169e8` | 832 | namespace function | hidden | `edlg::StaffNamePositionDialog(DeprecatedSelectionHandle&)` |
| `0x100416d28` | 48 | destructor | hidden | `StaffNameDragger::~StaffNameDragger()` |
| `0x100416d58` | 40 | C++ function | hidden | `DoHiddenStaffHandleClick(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle*)` |
| `0x100416d80` | 1,592 | method | hidden | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&)` |
| `0x1004173b8` | 1,896 | C++ function | hidden | `IU_ContextMenu(DeprecatedSelectionHandle const&, EWND, EHPOINT const&)` |
| `0x100417b20` | 120 | C++ function | file-local | `GetStaffNamesLinkState()` |
| `0x100417b98` | 96 | method | hidden | `UFinaleContextMenu::AppendSeparator()` |
| `0x100417bf8` | 12 | C++ function | hidden | `StyleListCmpProc(STYLEINFO const*, STYLEINFO const*)` |
| `0x100417c04` | 616 | C++ function | hidden | `DoIU_ContextMenuStyleCommand(int, short)` |
| `0x100417e6c` | 524 | C++ function | hidden | `DoStaffStyleApply(bool, short)` |
| `0x100418078` | 3,384 | C++ function | hidden | `DoIU_ContextMenuCommand(int, DeprecatedSelectionHandle&)` |
| `0x100418db0` | 804 | C++ function | hidden | `DoShowHideStaves(int)` |
| `0x1004190d4` | 376 | C++ function | hidden | `ShowStaffName(DeprecatedSelectionHandle const&, bool)` |
| `0x10041924c` | 280 | C++ function | hidden | `LinkStaffName(int)` |
| `0x100419364` | 192 | C++ function | file-local | `GetRegionSystemRange(FINREGION const&, short&, short&)` |
| `0x100419424` | 296 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::AddItem(DeprecatedSelectionHandle const&)` |
| `0x10041954c` | 16 | C++ function | file-local | `StaffDeleteCmpProc(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)` |
| `0x10041955c` | 448 | C++ function | hidden | `DeleteStaffAssociations(unsigned short, short, short, IU_TRACK_TYPE, bool)` |
| `0x10041971c` | 520 | C++ function | file-local | `DoDeleteStaffAssociations(unsigned short, short, short, IU_TRACK_TYPE, bool)` |
| `0x100419924` | 368 | C++ function | hidden | `DoStaffUsageDialog()` |
| `0x100419a94` | 516 | C++ function | hidden | `EditGroupAttributes()` |
| `0x100419c98` | 212 | C++ function | hidden | `UngroupStaves()` |
| `0x100419d6c` | 476 | C++ function | hidden | `IU_template(unsigned short)` |
| `0x100419f48` | 176 | C++ function | hidden | `FindIUSelFromIMT(int)` |
| `0x100419ff8` | 192 | method | hidden | `StaffDragger::VerifyDragIsInRange(int&, int&)` |
| `0x10041a0b8` | 656 | method | hidden | `StaffDragger::TrackCallBack()` |
| `0x10041a348` | 76 | method | hidden | `StaffDragger::UpdateStartDrag()` |
| `0x10041a394` | 76 | method | hidden | `StaffDragger::UpdateTrackMouseCallback()` |
| `0x10041a3e0` | 76 | method | hidden | `StaffDragger::UpdateEndDrag()` |
| `0x10041a42c` | 72 | method | hidden | `StaffNameDragger::UpdateStartDrag()` |
| `0x10041a474` | 500 | method | hidden | `StaffNameDragHelper::UpdateStartDrag()` |
| `0x10041a668` | 88 | method | hidden | `StaffNameDragger::UpdateTrackMouseCallback()` |
| `0x10041a6c0` | 1,508 | method | hidden | `StaffNameDragHelper::UpdateTrackMouseCallback(int, int, bool)` |
| `0x10041aca4` | 88 | method | hidden | `StaffNameDragger::UpdateEndDrag()` |
| `0x10041acfc` | 656 | method | hidden | `StaffNameDragHelper::UpdateEndDrag()` |
| `0x10041af8c` | 592 | method | hidden | `StaffNameDragHelper::DrawSelectedStaffNames()` |
| `0x10041b1dc` | 72 | method | hidden | `GroupDragger::UpdateStartDrag()` |
| `0x10041b224` | 168 | method | hidden | `GroupDragHelper::UpdateStartDrag()` |
| `0x10041b2cc` | 88 | method | hidden | `GroupDragger::UpdateTrackMouseCallback()` |
| `0x10041b324` | 1,788 | method | hidden | `GroupDragHelper::UpdateTrackMouseCallback(int, int, bool)` |
| `0x10041ba20` | 88 | method | hidden | `GroupDragger::UpdateEndDrag()` |
| `0x10041ba78` | 124 | method | hidden | `GroupDragHelper::UpdateEndDrag()` |
| `0x10041baf4` | 672 | method | hidden | `edlg::USAGESTUFF::DoStaffUsageBoxProc(EDLG, unsigned int, long, long)` |
| `0x10041bd94` | 452 | method | hidden | `edlg::USAGESTUFF::Init(EDLG)` |
| `0x10041bf58` | 316 | method | hidden | `edlg::USAGESTUFF::Update(EDLG, short)` |
| `0x10041c094` | 488 | method | hidden | `edlg::USAGESTUFF::ApplyCurrentSettings(EDLG)` |
| `0x10041c27c` | 164 | method | hidden | `edlg::USAGESTUFF::DoUpdateFromSpinControl(EDLG)` |
| `0x10041c320` | 276 | namespace function | hidden | `edlg::AddStavesDialog(EWND, short)` |
| `0x10041c434` | 384 | namespace function | file-local | `edlg::AddStavesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10041c5b4` | 556 | C++ function | hidden | `AddStavesAndUpdate(short, int, short, IU_TRACK_TYPE)` |
| `0x10041c7e0` | 152 | C++ function | hidden | `AddStaves(short, EOUTPUTROUTE_TYPE, int, short, bool)` |
| `0x10041c878` | 204 | C++ function | hidden | `AddStavesBase(short, EOUTPUTROUTE_TYPE, int, short)` |
| `0x10041c944` | 1,160 | C++ function | hidden | `AddStaffToAllIULists(short, int, short, bool)` |
| `0x10041cdcc` | 236 | C++ function | file-local | `CreateStaff(short, IU_TRACK_TYPE, EOUTPUTROUTE_TYPE)` |
| `0x10041ceb8` | 184 | C++ function | hidden | `GetInsertSlot()` |
| `0x10041cf70` | 496 | C++ function | hidden | `ClearStaffStylesFromRegion(FINREGION const&, STAFFSTYLE_SCOREORPARTS)` |
| `0x10041d160` | 8 | C++ function | hidden | `IsStyleOverrideKeyDown()` |
| `0x10041d168` | 8 | C++ function | hidden | `IsStyleOverrideKeyDown(TM_KEYDOWN_DATA const&)` |
| `0x10041d170` | 68 | C++ function | hidden | `RemoveAllStaffStyles()` |
| `0x10041d1b4` | 40 | namespace function | hidden | `edlg::DoDefaultStaffNamePositionDialog(bool)` |
| `0x10041d1dc` | 148 | namespace function | hidden | `edlg::DoGroupNamePositionDialog(short, bool, StaffGroup*)` |
| `0x10041d270` | 2,992 | namespace function | file-local | `edlg::EditGroupBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10041de20` | 120 | method | hidden | `edlg::GROUPSTUFF::DidGroupNameChange()` |
| `0x10041de98` | 1,136 | method | hidden | `edlg::GROUPSTUFF::InitGroupDialog(EDLG)` |
| `0x10041e308` | 212 | namespace function | file-local | `edlg::UpdateMeasRangeRadioButtons(EDLG)` |
| `0x10041e3dc` | 3,172 | method | hidden | `edlg::GROUPSTUFF::LoadGroupDialog(EDLG, short)` |
| `0x10041f040` | 284 | method | hidden | `edlg::GROUPSTUFF::ApplyMeasRangeSettingsToDlg(EDLG)` |
| `0x10041f15c` | 1,328 | method | hidden | `edlg::GROUPSTUFF::CommitGroupDialog(EDLG, bool)` |
| `0x10041f68c` | 252 | method | hidden | `edlg::GROUPSTUFF::ExtractMeasRangeSettingsFromDlg(EDLG)` |
| `0x10041f788` | 300 | method | hidden | `edlg::UGroupSpinControl::DoSpin(short)` |
| `0x10041f8b4` | 12 | C++ function | hidden | `GetShowFullMeasureStyleMessage()` |
| `0x10041f8c0` | 12 | C++ function | hidden | `SetShowFullMeasureStyleMessage(bool)` |
| `0x10041f8cc` | 44 | C++ function | hidden | `IU_SelectItemTask(edraw::HitList_Item const&, bool)` |
| `0x10041f8f8` | 828 | C++ function | hidden | `IU_SelectItemTask(edraw::HitList_Item const&, DeprecatedSelectionHandle*&, bool)` |
| `0x10041fc34` | 3,044 | C++ function | hidden | `DoRespaceStaves()` |
| `0x100420818` | 232 | template instantiation | hidden | `FinVector<unsigned short>::AddItem(unsigned short const&)` |
| `0x100420900` | 216 | operator | hidden | `FinVector<INSTUSED>::operator[](int)` |
| `0x1004209d8` | 380 | C++ function | hidden | `DoStaffAttrDlgWithSelection()` |
| `0x100420b54` | 396 | C++ function | hidden | `AddRemoveAudioTrack(bool)` |
| `0x100420ce0` | 904 | C++ function | hidden | `ClearStaffStylesFromCurrentPart(short, MeasRange const&, short, short, bool)` |
| `0x100421068` | 152 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::DeleteItems(int, int)` |
| `0x100421100` | 192 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::InsertItem(int, StaffStyleAssignRec const&)` |
| `0x1004211c0` | 1,024 | C++ function | hidden | `ChangeInstrument()` |
| `0x1004215c0` | 72 | method | hidden | `NAMESTUFF::Clone() const` |
| `0x100421608` | 4 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` |
| `0x10042160c` | 20 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` |
| `0x100421620` | 4 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` |
| `0x100421624` | 20 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` |
| `0x100421638` | 56 | method | hidden | `GROUPAUXDATA::Clone() const` |
| `0x100421670` | 52 | destructor | hidden | `StaffNameDragger::~StaffNameDragger()` |
| `0x1004216a4` | 52 | destructor | hidden | `GroupDragger::~GroupDragger()` |
| `0x1004216d8` | 52 | destructor | hidden | `FinVector<STYLEASSIGNSTUFF>::~FinVector()`<br>also `STAFFSTYLELIST::~STAFFSTYLELIST()` |
| `0x10042170c` | 12 | template instantiation | hidden | `FinVector<STYLEASSIGNSTUFF>::SetSize(int)` |
| `0x100421718` | 128 | library | hidden | `std::__1::__vector_base<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::~__vector_base()` |
| `0x100421798` | 44 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::resize(unsigned long)` |
| `0x1004217c4` | 404 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__append(unsigned long)` |
| `0x100421958` | 104 | library | file-local | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__destruct_at_end(STYLEASSIGNSTUFF*)` |
| `0x1004219c0` | 144 | library | hidden | `std::__1::vector<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>>::__swap_out_circular_buffer(std::__1::__split_buffer<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>&>&)` |
| `0x100421a50` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100421a98` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100421ac4` | 136 | constructor | hidden | `STYLEASSIGNSTUFF::STYLEASSIGNSTUFF(STYLEASSIGNSTUFF const&)` |
| `0x100421b4c` | 64 | destructor | hidden | `FinVector<ERECT>::~FinVector()` |
| `0x100421b8c` | 64 | destructor | hidden | `FinVector<ERECT>::~FinVector()` |
| `0x100421bcc` | 12 | template instantiation | hidden | `FinVector<ERECT>::SetSize(int)` |
| `0x100421bd8` | 132 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::vector(std::__1::vector<ERECT, std::__1::allocator<ERECT>> const&)` |
| `0x100421c5c` | 44 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::resize(unsigned long)` |
| `0x100421c88` | 292 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::__append(unsigned long)` |
| `0x100421dac` | 124 | library | hidden | `std::__1::__split_buffer<STYLEASSIGNSTUFF, std::__1::allocator<STYLEASSIGNSTUFF>&>::~__split_buffer()` |
| `0x100421e28` | 92 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<StaffStyleAssignRec>, StaffStyleAssignRec*>(std::__1::allocator<StaffStyleAssignRec>&, StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*&)` |
| `0x100421e84` | 92 | method | hidden | `OverlayStyleBarDraw::DrawOverlayObject(MusView*)` |
| `0x100421ee0` | 96 | constructor | hidden | `NAMESTUFF::NAMESTUFF()` |
| `0x100421f40` | 204 | constructor | hidden | `StaffDragger::StaffDragger(ECNTL)` |
| `0x10042200c` | 104 | constructor | hidden | `GroupDragger::GroupDragger()` |
| `0x100422074` | 80 | destructor | hidden | `FinObjectDragger::~FinObjectDragger()` |
| `0x1004220c4` | 64 | destructor | hidden | `UpdateRectList::~UpdateRectList()` |
| `0x100422104` | 64 | destructor | hidden | `UpdateRectList::~UpdateRectList()` |
| `0x100422144` | 104 | constructor | hidden | `StaffNameDragger::StaffNameDragger()` |
| `0x1004221ac` | 212 | C++ function | file-local | `FindStaffNameHandle(short, bool)` |
| `0x100422280` | 280 | C++ function | file-local | `DeleteStaffFromGroups(unsigned short, short, short)` |
| `0x100422398` | 292 | template instantiation | hidden | `FinVector<StaffSeparPair>::AddItem(StaffSeparPair const&)` |
| `0x1004224bc` | 140 | operator | hidden | `FinVector<StaffSeparPair>::operator[](int)` |
| `0x100422548` | 64 | destructor | hidden | `FinVector<StaffSeparPair>::~FinVector()` |
| `0x100422588` | 64 | destructor | hidden | `FinVector<StaffSeparPair>::~FinVector()` |
| `0x1004225c8` | 12 | template instantiation | hidden | `FinVector<StaffSeparPair>::SetSize(int)` |
| `0x1004225d4` | 44 | library | hidden | `std::__1::vector<StaffSeparPair, std::__1::allocator<StaffSeparPair>>::resize(unsigned long)` |
| `0x100422600` | 328 | library | hidden | `std::__1::vector<StaffSeparPair, std::__1::allocator<StaffSeparPair>>::__append(unsigned long)` |
| `0x100422748` | 500 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EHRECT const*>>::value && is_constructible<EHRECT, std::__1::iterator_traits<std::__1::__wrap_iter<EHRECT const*>>::reference>::value, std::__1::__wrap_iter<EHRECT*>>::type std::__1::vector<EHRECT, std::__1::allocator<EHRECT>>::insert<std::__1::__wrap_iter<EHRECT const*>>(std::__1::__wrap_iter<EHRECT const*>, std::__1::__wrap_iter<EHRECT const*>, std::__1::__wrap_iter<EHRECT const*>)` |
| `0x10042293c` | 600 | C++ function | file-local | `ApplyVertOffsetToSystem(int, FINREGION const&, short)` |
| `0x100422b94` | 156 | C++ function | file-local | `ScaleValueForPagePercent(StaffSystemSpec const&, int)` |
| `0x100422c30` | 80 | namespace function | file-local | `edlg::StaffUsageBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100422c80` | 104 | constructor | hidden | `edlg::USAGESTUFF::USAGESTUFF(unsigned short, short)` |
| `0x100422ce8` | 200 | constructor | hidden | `edlg::GROUPSTUFF::GROUPSTUFF()` |
| `0x100422db0` | 80 | destructor | hidden | `edlg::GROUPSTUFF::~GROUPSTUFF()` |
| `0x100422e00` | 3,240 | namespace function | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100423aa8` | 120 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::push_back(short const&)` |
| `0x100423b20` | 112 | destructor | hidden | `StaffNameDragHelper::~StaffNameDragHelper()` |
| `0x100423b90` | 112 | destructor | hidden | `GroupDragHelper::~GroupDragHelper()` |
| `0x100423c00` | 468 | library | file-local | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::push_back(StaffStyleAssignRec const&)` |
| `0x100423dd4` | 980 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::insert(std::__1::__wrap_iter<StaffStyleAssignRec const*>, StaffStyleAssignRec const&)` |
| `0x1004241a8` | 116 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__move_range(StaffStyleAssignRec*, StaffStyleAssignRec*, StaffStyleAssignRec*)` |
| `0x10042421c` | 220 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&, StaffStyleAssignRec*)` |
| `0x1004242f8` | 100 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<StaffStyleAssignRec*>>::value, void>::type std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>::__construct_at_end<std::__1::move_iterator<StaffStyleAssignRec*>>(std::__1::move_iterator<StaffStyleAssignRec*>, std::__1::move_iterator<StaffStyleAssignRec*>)` |
| `0x10042435c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10042436c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10042437c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100424384` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10042438c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10042439c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x1004243a8` | 20 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x1004243bc` | 688 | static initializer | file-local | `__GLOBAL__sub_I_StaffToolUtil.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0fa40` | 36 | cold clone | file-local | `STAFFSTYLELIST::DrawStaffStyleListGuts(bool, bool) (.cold.1)`<br>part of `0x10040eedc` |
| `0x100b0fa64` | 36 | cold clone | file-local | `BuildIUSelectTable() (.cold.1)`<br>part of `0x1004101e0` |
| `0x100b0fa88` | 36 | cold clone | file-local | `BuildIUSelectTable() (.cold.2)`<br>part of `0x1004101e0` |
| `0x100b0faac` | 36 | cold clone | file-local | `IU_DoNudge(KEYNUDGE const&, int) (.cold.1)`<br>part of `0x10041143c` |
| `0x100b0fad0` | 36 | cold clone | file-local | `CreateCurrentRegionFromScrollViewStyleHandles() (.cold.1)`<br>part of `0x1004127ac` |
| `0x100b0faf4` | 36 | cold clone | file-local | `ExtendCurrentRegionToBottom() (.cold.1)`<br>part of `0x100412998` |
| `0x100b0fb18` | 36 | cold clone | file-local | `IUAlterRegionalSelection(int) (.cold.1)`<br>part of `0x100412cfc` |
| `0x100b0fb3c` | 36 | cold clone | file-local | `DeleteSelectedStaves(bool) (.cold.1)`<br>part of `0x1004135c0` |
| `0x100b0fb60` | 36 | cold clone | file-local | `DoStaffClear() (.cold.1)`<br>part of `0x100413a9c` |
| `0x100b0fb84` | 36 | cold clone | file-local | `SelectIMTsForStaffHandleClick(DeprecatedSelectionHandle const*, bool, bool, bool) (.cold.1)`<br>part of `0x100413fd4` |
| `0x100b0fba8` | 36 | cold clone | file-local | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&) (.cold.1)`<br>part of `0x1004158b4` |
| `0x100b0fbcc` | 36 | cold clone | file-local | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&) (.cold.2)`<br>part of `0x1004158b4` |
| `0x100b0fbf0` | 36 | cold clone | file-local | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100416d80` |
| `0x100b0fc14` | 36 | cold clone | file-local | `ftool::StaffTool::DoNonSelectionHandleClick(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x100416d80` |
| `0x100b0fc38` | 36 | cold clone | file-local | `DoShowHideStaves(int) (.cold.1)`<br>part of `0x100418db0` |
| `0x100b0fc5c` | 36 | cold clone | file-local | `StaffNameDragHelper::UpdateTrackMouseCallback(int, int, bool) (.cold.1)`<br>part of `0x10041a6c0` |
| `0x100b0fc80` | 36 | cold clone | file-local | `GroupDragHelper::UpdateTrackMouseCallback(int, int, bool) (.cold.1)`<br>part of `0x10041b324` |
| `0x100b0fca4` | 36 | cold clone | file-local | `edlg::AddStavesDialog(EWND, short) (.cold.1)`<br>part of `0x10041c320` |
| `0x100b0fcc8` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.1)`<br>part of `0x10041fc34` |
| `0x100b0fcec` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.2)`<br>part of `0x10041fc34` |
| `0x100b0fd10` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.3)`<br>part of `0x10041fc34` |
| `0x100b0fd34` | 36 | cold clone | file-local | `DoRespaceStaves() (.cold.4)`<br>part of `0x10041fc34` |
| `0x100b0fd58` | 36 | cold clone | file-local | `DoStaffAttrDlgWithSelection() (.cold.1)`<br>part of `0x1004209d8` |
| `0x100b0fd7c` | 36 | cold clone | file-local | `StaffDragger::StaffDragger(ECNTL) (.cold.1)`<br>part of `0x100421f40` |
| `0x100b0fda0` | 68 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100422e00` |
| `0x100b0fde4` | 68 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100422e00` |
| `0x100b0fe28` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x100422e00` |
| `0x100b0fe4c` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x100422e00` |
| `0x100b0fe70` | 36 | cold clone | file-local | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x100422e00` |
