# USTROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 616 of 635 · previous: [TBROTS.CPP](615-TBROTS.CPP.md) · next: [InstrumentJunctionDialog.cpp](617-InstrumentJunctionDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a88488` |
| End (exclusive) | `0x100a8cca0` |
| Bytes | 18,456 |
| Functions | 96 (96 names) |
| Static initializer | `__GLOBAL__sub_I_USTROTS.CPP` at `0x100a8ca30`, 624 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 62, operator 2, namespace function 6, C++ function 8, Objective-C method 1, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 96 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 86, file-local 10 |
| Main owners | `FloatKeyTime` 23, `ftool::SelectionTool` 18, (unqualified) 9, `ftool::FinaleTool` 9, `SelectionList` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 96, return types for 16; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSRegularExpression`](objective-c-classes.md#class-NSRegularExpression) |
| Data placed here | 46 objects: file-local static 25, function-local static 1, global 1, guard variable 1, qualified variable 1, typeinfo 6, typeinfo name 6, vtable 5 |
| Data bytes | 557 exact, plus at most 440 more |
| Exception tables | 23 (920 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a88488` | 236 | constructor | hidden | `FloatKeyTime::FloatKeyTime(FloatKeyTime const&)` | none (constructor) | 1. `FloatKeyTime const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88574` | 68 | method | hidden | `FloatKeyTime::GetTimeSig(TIMESIG&) const` | — | 1. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a885b8` | 64 | method | hidden | `FloatKeyTime::SetTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a885f8` | 68 | method | hidden | `FloatKeyTime::GetDispTimeSig(TIMESIG&) const` | — | 1. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8863c` | 96 | method | hidden | `FloatKeyTime::SetDispTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8869c` | 4 | constructor | hidden | `FloatKeyTime::FloatKeyTime(FloatKeyTime const&)` | none (constructor) | 1. `FloatKeyTime const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a886a0` | 108 | method | hidden | `FloatKeyTime::LoadFloatKeyTime(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8870c` | 232 | operator | hidden | `FloatKeyTime::operator=(FloatKeyTime const&)` | — | 1. `FloatKeyTime const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a887f4` | 28 | method | hidden | `FloatKeyTime::SaveFloatKeyTime(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88810` | 68 | method | hidden | `FloatKeyTime::GetTimeSig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88854` | 120 | method | hidden | `FloatKeyTime::DeleteTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a888cc` | 72 | method | hidden | `FloatKeyTime::DeleteDispTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88914` | 116 | method | hidden | `FloatKeyTime::SweepFloatKeyTime(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88988` | 116 | method | hidden | `FloatKeyTime::SweepFloatKeyTimeBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a889fc` | 28 | method | hidden | `FloatKeyTime::DeleteFloatKeyTime(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a18` | 24 | method | hidden | `FloatKeyTime::ExistFloatKeyTime(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a30` | 72 | method | hidden | `FloatKeyTime::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88a78` | 528 | method | hidden | `FloatKeyTime::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88c88` | 412 | method | hidden | `FloatKeyTime::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e24` | 68 | method | hidden | `FloatKeyTime::FX_CreateEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e68` | 44 | method | hidden | `FloatKeyTime::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88e94` | 140 | method | hidden | `FloatKeyTime::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88f20` | 140 | method | hidden | `FloatKeyTime::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a88fac` | 100 | Objective-C method | file-local | `-[NSRegularExpression(FCExtensions) matches:options:]` | `bool` | matches: `id`<br>options: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89010` | 276 | C++ function | hidden | `CheckAgainstSplitMeas(short, int, int, int, int, HRZALIGN)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89124` | 556 | C++ function | file-local | `SelectCurrentObjectProd(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89350` | 4 | method | hidden | `ftool::SelectionTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89354` | 124 | method | hidden | `ftool::SelectionTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a893d0` | 1,328 | method | hidden | `ftool::SelectionTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89900` | 144 | method | hidden | `SelectionList::IncrementCurrentSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89990` | 144 | method | hidden | `SelectionList::DecrementCurrentSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89a20` | 88 | namespace function | hidden | `ftool::StartExternalToolOperation(ftool::FINTOOLID, bool)` | — | 1. `ftool::FINTOOLID`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89a78` | 128 | C++ function | file-local | `GetObjectTool(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89af8` | 84 | method | hidden | `ftool::FinaleTool::DoDelete(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89b4c` | 216 | C++ function | file-local | `UpdateCurrentSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89c24` | 80 | namespace function | hidden | `ftool::EndExternalToolOperation(ftool::FINTOOLID, bool)` | — | 1. `ftool::FINTOOLID`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89c74` | 84 | method | hidden | `ftool::FinaleTool::DoClear(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89cc8` | 1,948 | method | hidden | `ftool::SelectionTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8a464` | 228 | C++ function | file-local | `IsClickInSelection(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8a548` | 608 | C++ function | file-local | `UST_DoSelectTask(TM_MOUSECLICK_DATA const&, bool, bool*)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8a7a8` | 1,592 | method | hidden | `ftool::SelectionTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8ade0` | 160 | namespace function | hidden | `ftool::SwitchToObjectTool(edraw::HitList_Item, bool&)` | — | 1. `edraw::HitList_Item`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8ae80` | 24 | method | hidden | `ftool::SelectionTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8ae98` | 76 | method | hidden | `ftool::SelectionTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8aee4` | 404 | method | hidden | `SelectionList::SelectCurrentObjectGuts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b078` | 40 | method | hidden | `ftool::SelectionTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b0a0` | 40 | method | hidden | `ftool::SelectionTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b0c8` | 160 | method | hidden | `ftool::SelectionTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b168` | 304 | method | hidden | `ftool::SelectionTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b298` | 472 | C++ function | file-local | `GetReportItemListOffset(edraw::Report_Object const*, FinVector<edraw::HitList_Item> const&)` | — | 1. `edraw::Report_Object const*`<br>2. `FinVector<edraw::HitList_Item> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b470` | 100 | namespace function | hidden | `ftool::SetOptionClickCursorInTool(ftool::FINTOOLID, edraw::HitList_Item const&)` | — | 1. `ftool::FINTOOLID`<br>2. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b4d4` | 20 | method | hidden | `ftool::SelectionTool::DoAltToolInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b4e8` | 20 | method | hidden | `ftool::SelectionTool::DoAltToolExitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b4fc` | 224 | method | hidden | `ftool::SelectionTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b5dc` | 88 | method | hidden | `ftool::SelectionTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b634` | 244 | C++ function | file-local | `DeleteAudioClip(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b728` | 8 | method | hidden | `ftool::SelectionTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b730` | 324 | method | hidden | `ftool::SelectionTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8b874` | 860 | method | hidden | `ftool::SelectionTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bbd0` | 84 | method | hidden | `ftool::FinaleTool::DoSelectToolSwitch(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bc24` | 300 | method | hidden | `USTMouseTracker::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bd50` | 84 | method | hidden | `ftool::FinaleTool::DoDragItem(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bda4` | 52 | destructor | hidden | `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bdd8` | 20 | namespace function | hidden | `ftool::ExternalToolOperationInProgress()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bdec` | 84 | method | hidden | `ftool::FinaleTool::DoOptionSetCursor(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8be40` | 136 | namespace function | hidden | `ftool::DoOptionClickInTool(ftool::FINTOOLID, edraw::HitList_Item const&)` | — | 1. `ftool::FINTOOLID`<br>2. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bec8` | 84 | method | hidden | `ftool::FinaleTool::DoOptionClick(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bf1c` | 4 | method | hidden | `USTMouseTracker::StartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bf20` | 316 | method | hidden | `USTMouseTracker::EndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c05c` | 88 | method | hidden | `USTMouseTracker::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c0b4` | 88 | method | hidden | `USTMouseTracker::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c10c` | 68 | method | hidden | `SelectionList::ClearSelectionRegionIfNeeded() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c150` | 244 | operator | hidden | `FinVector<edraw::HitList_Item>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c244` | 128 | method | hidden | `SelectionList::SetupWithNewHitList(short, FinVector<edraw::HitList_Item> const&, int)` | — | 1. `short`<br>2. `FinVector<edraw::HitList_Item> const&`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c2c4` | 412 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::HitList_Item*>::value && is_constructible<edraw::HitList_Item, std::__1::iterator_traits<edraw::HitList_Item*>::reference>::value, void>::type std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::assign<edraw::HitList_Item*>(edraw::HitList_Item*, edraw::HitList_Item*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::HitList_Item*>::value && is_constructible<edraw::HitList_Item, std::__1::iterator_traits<edraw::HitList_Item*>::reference>::value, void>::type` | 1. `edraw::HitList_Item*`<br>2. `edraw::HitList_Item*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8c460` | 92 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8c4bc` | 48 | method | hidden | `SelectionList::ReplaceSelection(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c4ec` | 84 | method | hidden | `ftool::FinaleTool::DoDragItemPrepare(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c540` | 4 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c544` | 20 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c558` | 72 | method | hidden | `TM_ITEM_DRAG_BEGIN_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c5a0` | 144 | constructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::TM_ITEM_DRAG_BEGIN_DATA(TM_ITEM_DRAG_BEGIN_DATA const&)` | none (constructor) | 1. `TM_ITEM_DRAG_BEGIN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c630` | 88 | destructor | hidden | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c688` | 52 | destructor | hidden | `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c6bc` | 72 | method | hidden | `TM_ITEM_DRAG_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c704` | 148 | constructor | hidden | `TM_ITEM_DRAG_DATA::TM_ITEM_DRAG_DATA(TM_ITEM_DRAG_DATA const&)` | none (constructor) | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c798` | 84 | method | hidden | `ftool::FinaleTool::DoNudgeItem(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c7ec` | 52 | destructor | hidden | `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c820` | 52 | destructor | hidden | `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c854` | 100 | method | hidden | `TM_ITEM_NUDGE_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c8b8` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8c904` | 84 | method | hidden | `ftool::FinaleTool::DoDragItemDone(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c958` | 52 | destructor | hidden | `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c98c` | 52 | destructor | hidden | `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c9c0` | 112 | method | hidden | `TM_ITEM_DRAG_END_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8ca30` | 624 | static initializer | file-local | `__GLOBAL__sub_I_USTROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:616` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a519` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SelectionTool` | most functions of `ftool::SelectionTool` are here |  | `N5ftool13SelectionToolE` |
| `0x10287a531` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for USTMouseTracker` | most functions of `USTMouseTracker` are here |  | `15USTMouseTracker` |
| `0x10287a543` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_DRAG_BEGIN_DATA` | most functions of `TM_ITEM_DRAG_BEGIN_DATA` are here |  | `23TM_ITEM_DRAG_BEGIN_DATA` |
| `0x10287a55d` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_DRAG_DATA` | most functions of `TM_ITEM_DRAG_DATA` are here |  | `17TM_ITEM_DRAG_DATA` |
| `0x10287a571` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_NUDGE_DATA` | most functions of `TM_ITEM_NUDGE_DATA` are here |  | `18TM_ITEM_NUDGE_DATA` |
| `0x10287a586` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_DRAG_END_DATA` | most functions of `TM_ITEM_DRAG_END_DATA` are here |  | `21TM_ITEM_DRAG_END_DATA` |
| `0x102910f00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SelectionTool` | most functions of `ftool::SelectionTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x102910f18` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for USTMouseTracker` | used by code in this file only | 1 function (`ftool::SelectionTool::DoMouseClickHandler`) | 1 group, 13 slots; see Classes |
| `0x102910f90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for USTMouseTracker` | most functions of `USTMouseTracker` are here |  | single base: `FinObjectDragger` (public) |
| `0x102910fa8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_DRAG_BEGIN_DATA` | used by code in this file only | 3 functions (`ftool::SelectionTool::DoMouseClickHandler`, `TM_ITEM_DRAG_BEGIN_DATA::TM_ITEM_DRAG_BEGIN_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x102910fd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_DRAG_BEGIN_DATA` | most functions of `TM_ITEM_DRAG_BEGIN_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x102910fe8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_DRAG_DATA` | used by code in this file only | 4 functions (`USTMouseTracker::UpdateTrackMouseCallback`, `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x102911010` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_DRAG_DATA` | most functions of `TM_ITEM_DRAG_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x102911028` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_NUDGE_DATA` | used by code in this file only | 4 functions (`ftool::SelectionTool::DoKeyDownHandler`, `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x102911050` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_NUDGE_DATA` | most functions of `TM_ITEM_NUDGE_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x102911068` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_DRAG_END_DATA` | used by code in this file only | 4 functions (`USTMouseTracker::EndDrag`, `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x102911090` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_DRAG_END_DATA` | most functions of `TM_ITEM_DRAG_END_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x10295b758` | ≤ 8 | `__DATA,__data` | global | hidden | `_selectCurrentObject` | holds a pointer to file-local `SelectCurrentObjectProd(bool)` | 14 functions (`ftool::SelectionTool::DoToolExitHandler`, `ftool::SelectionTool::DoKeyDownHandler`, …): read 8 at +0x0 | 1 pointer: +0x0 function `SelectCurrentObjectProd(bool)` |
| `0x10295b760` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `extToolPending` | used only by code in this file | 13 functions (`ftool::SelectionTool::DoToolExitHandler`, `ftool::SelectionTool::DoKeyDownHandler`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295b768` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::HitList_Item>::operator[](int) const::dummy` | static in `FinVector<edraw::HitList_Item>::operator[](int) const` | 1 function (`FinVector<edraw::HitList_Item>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 8 at +0x10 |  |
| `0x10295b780` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::HitList_Item>::operator[](int) const::dummy` | static in `FinVector<edraw::HitList_Item>::operator[](int) const` | 1 function (`FinVector<edraw::HitList_Item>::operator[]`) |  |
| `0x102b9cb30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`) | zero-filled |
| `0x102b9cb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cb58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cb68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cb78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cb88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cb98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc78` | ≤ 14 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cc86` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_USTROTS.CPP`) | zero-filled |
| `0x102b9cc88` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `gHitList` | used only by code in this file | 14 functions (`SelectCurrentObjectProd`, `ftool::SelectionTool::DoToolExitHandler`, …): read 8 at +0x0; write 16 at +0x0; write 16 at +0x10; read 4 at +0x20; write 4 at +0x20; read 2 at +0x24; … | zero-filled |
| `0x102b9ccb0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `IsOptionClickCursorActive` | used only by code in this file | 1 function (`ftool::SelectionTool::DoSetCursorHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9ccb1` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `weAreChangingTheLayer` | used only by code in this file | 3 functions (`SelectCurrentObjectProd`, `SelectionList::SelectCurrentObjectGuts`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `USTMouseTracker`

Vtable `0x102910f18`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `USTMouseTracker::StartDrag()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 4 | function `USTMouseTracker::EndDrag()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `USTMouseTracker::UpdateStartDrag()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 11 | function `USTMouseTracker::UpdateEndDrag()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 12 | function `USTMouseTracker::UpdateTrackMouseCallback()` | [616](616-USTROTS.CPP.md) |

</details>
### `TM_ITEM_DRAG_BEGIN_DATA`

Vtable `0x102910fa8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_DRAG_BEGIN_DATA::Clone() const` | [616](616-USTROTS.CPP.md) |

</details>
### `TM_ITEM_DRAG_DATA`

Vtable `0x102910fe8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_DRAG_DATA::~TM_ITEM_DRAG_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_DRAG_DATA::Clone() const` | [616](616-USTROTS.CPP.md) |

</details>
### `TM_ITEM_NUDGE_DATA`

Vtable `0x102911028`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_NUDGE_DATA::~TM_ITEM_NUDGE_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_NUDGE_DATA::Clone() const` | [616](616-USTROTS.CPP.md) |

</details>
### `TM_ITEM_DRAG_END_DATA`

Vtable `0x102911068`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_DRAG_END_DATA::~TM_ITEM_DRAG_END_DATA()` | [616](616-USTROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_DRAG_END_DATA::Clone() const` | [616](616-USTROTS.CPP.md) |

</details>
