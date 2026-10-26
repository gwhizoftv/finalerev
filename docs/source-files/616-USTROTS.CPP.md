# USTROTS.CPP

[Index](../SOURCE-FILES.md) · range 616 of 635 · previous: [TBROTS.CPP](615-TBROTS.CPP.md) · next: [InstrumentJunctionDialog.cpp](617-InstrumentJunctionDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a88488` |
| End (exclusive) | `0x100a8cca0` |
| Bytes | 18,456 |
| Functions | 96 (96 names) |
| Static initializer | `__GLOBAL__sub_I_USTROTS.CPP` at `0x100a8ca30`, 624 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 62, operator 2, namespace function 6, C++ function 8, Objective-C method 1, library 3 |
| Linkage | hidden 86, file-local 10 |
| Main owners | `FloatKeyTime` 23, `ftool::SelectionTool` 18, (unqualified) 9, `ftool::FinaleTool` 9, `SelectionList` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a88488` | 236 | constructor | hidden | `FloatKeyTime::FloatKeyTime(FloatKeyTime const&)` |
| `0x100a88574` | 68 | method | hidden | `FloatKeyTime::GetTimeSig(TIMESIG&) const` |
| `0x100a885b8` | 64 | method | hidden | `FloatKeyTime::SetTimeSig(TIMESIG const&)` |
| `0x100a885f8` | 68 | method | hidden | `FloatKeyTime::GetDispTimeSig(TIMESIG&) const` |
| `0x100a8863c` | 96 | method | hidden | `FloatKeyTime::SetDispTimeSig(TIMESIG const&)` |
| `0x100a8869c` | 4 | constructor | hidden | `FloatKeyTime::FloatKeyTime(FloatKeyTime const&)` |
| `0x100a886a0` | 108 | method | hidden | `FloatKeyTime::LoadFloatKeyTime(short, short)` |
| `0x100a8870c` | 232 | operator | hidden | `FloatKeyTime::operator=(FloatKeyTime const&)` |
| `0x100a887f4` | 28 | method | hidden | `FloatKeyTime::SaveFloatKeyTime(short, short) const` |
| `0x100a88810` | 68 | method | hidden | `FloatKeyTime::GetTimeSig() const` |
| `0x100a88854` | 120 | method | hidden | `FloatKeyTime::DeleteTimeSig()` |
| `0x100a888cc` | 72 | method | hidden | `FloatKeyTime::DeleteDispTimeSig()` |
| `0x100a88914` | 116 | method | hidden | `FloatKeyTime::SweepFloatKeyTime(short&, short&)` |
| `0x100a88988` | 116 | method | hidden | `FloatKeyTime::SweepFloatKeyTimeBack(short&, short&)` |
| `0x100a889fc` | 28 | method | hidden | `FloatKeyTime::DeleteFloatKeyTime(short, short)` |
| `0x100a88a18` | 24 | method | hidden | `FloatKeyTime::ExistFloatKeyTime(short, short)` |
| `0x100a88a30` | 72 | method | hidden | `FloatKeyTime::ReverseBytes()` |
| `0x100a88a78` | 528 | method | hidden | `FloatKeyTime::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100a88c88` | 412 | method | hidden | `FloatKeyTime::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100a88e24` | 68 | method | hidden | `FloatKeyTime::FX_CreateEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100a88e68` | 44 | method | hidden | `FloatKeyTime::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100a88e94` | 140 | method | hidden | `FloatKeyTime::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100a88f20` | 140 | method | hidden | `FloatKeyTime::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100a88fac` | 100 | Objective-C method | file-local | `-[NSRegularExpression(FCExtensions) matches:options:]` |
| `0x100a89010` | 276 | C++ function | hidden | `CheckAgainstSplitMeas(short, int, int, int, int, HRZALIGN)` |
| `0x100a89124` | 556 | C++ function | file-local | `SelectCurrentObjectProd(bool)` |
| `0x100a89350` | 4 | method | hidden | `ftool::SelectionTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a89354` | 124 | method | hidden | `ftool::SelectionTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a893d0` | 1,328 | method | hidden | `ftool::SelectionTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100a89900` | 144 | method | hidden | `SelectionList::IncrementCurrentSelection()` |
| `0x100a89990` | 144 | method | hidden | `SelectionList::DecrementCurrentSelection()` |
| `0x100a89a20` | 88 | namespace function | hidden | `ftool::StartExternalToolOperation(ftool::FINTOOLID, bool)` |
| `0x100a89a78` | 128 | C++ function | file-local | `GetObjectTool(edraw::HitList_Item const&)` |
| `0x100a89af8` | 84 | method | hidden | `ftool::FinaleTool::DoDelete(edraw::HitList_Item const&)` |
| `0x100a89b4c` | 216 | C++ function | file-local | `UpdateCurrentSelection()` |
| `0x100a89c24` | 80 | namespace function | hidden | `ftool::EndExternalToolOperation(ftool::FINTOOLID, bool)` |
| `0x100a89c74` | 84 | method | hidden | `ftool::FinaleTool::DoClear(edraw::HitList_Item const&)` |
| `0x100a89cc8` | 1,948 | method | hidden | `ftool::SelectionTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a8a464` | 228 | C++ function | file-local | `IsClickInSelection(EHPOINT const&)` |
| `0x100a8a548` | 608 | C++ function | file-local | `UST_DoSelectTask(TM_MOUSECLICK_DATA const&, bool, bool*)` |
| `0x100a8a7a8` | 1,592 | method | hidden | `ftool::SelectionTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a8ade0` | 160 | namespace function | hidden | `ftool::SwitchToObjectTool(edraw::HitList_Item, bool&)` |
| `0x100a8ae80` | 24 | method | hidden | `ftool::SelectionTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x100a8ae98` | 76 | method | hidden | `ftool::SelectionTool::DoPostUpdateHandler()` |
| `0x100a8aee4` | 404 | method | hidden | `SelectionList::SelectCurrentObjectGuts(bool)` |
| `0x100a8b078` | 40 | method | hidden | `ftool::SelectionTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` |
| `0x100a8b0a0` | 40 | method | hidden | `ftool::SelectionTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` |
| `0x100a8b0c8` | 160 | method | hidden | `ftool::SelectionTool::DoScrollHandler(bool)` |
| `0x100a8b168` | 304 | method | hidden | `ftool::SelectionTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x100a8b298` | 472 | C++ function | file-local | `GetReportItemListOffset(edraw::Report_Object const*, FinVector<edraw::HitList_Item> const&)` |
| `0x100a8b470` | 100 | namespace function | hidden | `ftool::SetOptionClickCursorInTool(ftool::FINTOOLID, edraw::HitList_Item const&)` |
| `0x100a8b4d4` | 20 | method | hidden | `ftool::SelectionTool::DoAltToolInitHandler()` |
| `0x100a8b4e8` | 20 | method | hidden | `ftool::SelectionTool::DoAltToolExitHandler()` |
| `0x100a8b4fc` | 224 | method | hidden | `ftool::SelectionTool::DoLayerChangeDoneHandler(short)` |
| `0x100a8b5dc` | 88 | method | hidden | `ftool::SelectionTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x100a8b634` | 244 | C++ function | file-local | `DeleteAudioClip(edraw::HitList_Item const&)` |
| `0x100a8b728` | 8 | method | hidden | `ftool::SelectionTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100a8b730` | 324 | method | hidden | `ftool::SelectionTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100a8b874` | 860 | method | hidden | `ftool::SelectionTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100a8bbd0` | 84 | method | hidden | `ftool::FinaleTool::DoSelectToolSwitch(edraw::HitList_Item const&)` |
| `0x100a8bc24` | 300 | method | hidden | `USTMouseTracker::UpdateTrackMouseCallback()` |
| `0x100a8bd50` | 84 | method | hidden | `ftool::FinaleTool::DoDragItem(TM_ITEM_DRAG_DATA const&)` |
| `0x100a8bda4` | 52 | destructor | hidden | `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` |
| `0x100a8bdd8` | 20 | namespace function | hidden | `ftool::ExternalToolOperationInProgress()` |
| `0x100a8bdec` | 84 | method | hidden | `ftool::FinaleTool::DoOptionSetCursor(edraw::HitList_Item const&)` |
| `0x100a8be40` | 136 | namespace function | hidden | `ftool::DoOptionClickInTool(ftool::FINTOOLID, edraw::HitList_Item const&)` |
| `0x100a8bec8` | 84 | method | hidden | `ftool::FinaleTool::DoOptionClick(edraw::HitList_Item const&)` |
| `0x100a8bf1c` | 4 | method | hidden | `USTMouseTracker::StartDrag()` |
| `0x100a8bf20` | 316 | method | hidden | `USTMouseTracker::EndDrag()` |
| `0x100a8c05c` | 88 | method | hidden | `USTMouseTracker::UpdateStartDrag()` |
| `0x100a8c0b4` | 88 | method | hidden | `USTMouseTracker::UpdateEndDrag()` |
| `0x100a8c10c` | 68 | method | hidden | `SelectionList::ClearSelectionRegionIfNeeded() const` |
| `0x100a8c150` | 244 | operator | hidden | `FinVector<edraw::HitList_Item>::operator[](int) const` |
| `0x100a8c244` | 128 | method | hidden | `SelectionList::SetupWithNewHitList(short, FinVector<edraw::HitList_Item> const&, int)` |
| `0x100a8c2c4` | 412 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::HitList_Item*>::value && is_constructible<edraw::HitList_Item, std::__1::iterator_traits<edraw::HitList_Item*>::reference>::value, void>::type std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::assign<edraw::HitList_Item*>(edraw::HitList_Item*, edraw::HitList_Item*)` |
| `0x100a8c460` | 92 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__vdeallocate()` |
| `0x100a8c4bc` | 48 | method | hidden | `SelectionList::ReplaceSelection(edraw::HitList_Item const&)` |
| `0x100a8c4ec` | 84 | method | hidden | `ftool::FinaleTool::DoDragItemPrepare(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100a8c540` | 4 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` |
| `0x100a8c544` | 20 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` |
| `0x100a8c558` | 72 | method | hidden | `TM_ITEM_DRAG_BEGIN_DATA::Clone() const` |
| `0x100a8c5a0` | 144 | constructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::TM_ITEM_DRAG_BEGIN_DATA(TM_ITEM_DRAG_BEGIN_DATA const&)` |
| `0x100a8c630` | 88 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` |
| `0x100a8c688` | 52 | destructor | hidden | `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` |
| `0x100a8c6bc` | 72 | method | hidden | `TM_ITEM_DRAG_DATA::Clone() const` |
| `0x100a8c704` | 148 | constructor | hidden | `TM_ITEM_DRAG_DATA::TM_ITEM_DRAG_DATA(TM_ITEM_DRAG_DATA const&)` |
| `0x100a8c798` | 84 | method | hidden | `ftool::FinaleTool::DoNudgeItem(TM_ITEM_NUDGE_DATA const&)` |
| `0x100a8c7ec` | 52 | destructor | hidden | `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` |
| `0x100a8c820` | 52 | destructor | hidden | `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` |
| `0x100a8c854` | 100 | method | hidden | `TM_ITEM_NUDGE_DATA::Clone() const` |
| `0x100a8c8b8` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100a8c904` | 84 | method | hidden | `ftool::FinaleTool::DoDragItemDone(TM_ITEM_DRAG_END_DATA&)` |
| `0x100a8c958` | 52 | destructor | hidden | `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` |
| `0x100a8c98c` | 52 | destructor | hidden | `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` |
| `0x100a8c9c0` | 112 | method | hidden | `TM_ITEM_DRAG_END_DATA::Clone() const` |
| `0x100a8ca30` | 624 | static initializer | file-local | `__GLOBAL__sub_I_USTROTS.CPP` |
