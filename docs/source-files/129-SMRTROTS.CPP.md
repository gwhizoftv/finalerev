# SMRTROTS.CPP

[Index](../SOURCE-FILES.md) · range 129 of 635 · previous: [OPNPLAMB.CPP](128-OPNPLAMB.CPP.md) · next: [Technique.cpp](130-Technique.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002329d8` |
| End (exclusive) | `0x10024b7dc` |
| Bytes | 101,892 |
| Functions | 255 (292 names) |
| Static initializer | `__GLOBAL__sub_I_SMRTROTS.CPP` at `0x10024b538`, 676 bytes |
| Types | static initializer 1, constructor 5, destructor 26, method 135, operator 8, namespace function 3, qualified function 1, C++ function 49, C function 4, template instantiation 6, library 17 |
| Linkage | hidden 213, file-local 42 |
| Main owners | (unqualified) 54, `SMART_TOOL_VARS` 49, `LOGSHAPE` 30, `ftool::SmartShapesTool` 28, `TERMTRACK` 7 |
| Cold parts at the end of the code | 31 (1,116 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002329d8` | 12 | C++ function | hidden | `SetPlaybackEventListener(PlaybackEventListener*)` |
| `0x1002329e4` | 28 | C++ function | hidden | `NotifyPlaybackCalled()` |
| `0x100232a00` | 28 | C++ function | hidden | `NotifyHumanPlaybackFinished()` |
| `0x100232a1c` | 28 | C++ function | hidden | `NotifyPlaybackFinished()` |
| `0x100232a38` | 144 | method | hidden | `AttachmentMode::GetAttachmentMode(SmartShapeType const&) const` |
| `0x100232ac8` | 280 | method | hidden | `AttachmentMode::SetAttachmentMode(SmartShapeType const&, ATTACHMODE)` |
| `0x100232be0` | 12 | C++ function | hidden | `GetSmartShapeSnapOnBeatAttach()` |
| `0x100232bec` | 12 | C++ function | hidden | `SetSmartShapeSnapOnBeatAttach(bool)` |
| `0x100232bf8` | 324 | method | hidden | `SegmentDragHelper::UpdateStartDrag()` |
| `0x100232d3c` | 388 | template instantiation | hidden | `FinVector<SegDragInfo>::AddItem(SegDragInfo const&)` |
| `0x100232ec0` | 1,184 | method | hidden | `SMART_TOOL_VARS::BeginEditPosition(SegmentDragHelper&, EHPOINT const&)` |
| `0x100233360` | 152 | method | hidden | `LOGSHAPE::ReselectHandle(DeprecatedSelectionHandle*) const` |
| `0x1002333f8` | 2,136 | method | hidden | `SegmentDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x100233c50` | 784 | C++ function | file-local | `AdjustBeatAttachedTermPt(SSTERMSEG&, EHPOINT const&, EHPOINT const&, short, bool, short, SmartShape const&)` |
| `0x100233f60` | 192 | method | hidden | `LOGSHAPE::NativeToSSPt(EHPOINT const&, EPOINT&) const` |
| `0x100234020` | 1,524 | method | hidden | `LOGSHAPE::UpdateLogShape(LOGSHAPE&, bool, bool, bool, bool)` |
| `0x100234614` | 44 | method | hidden | `SMART_TOOL_VARS::GetAttachmentRegion(FINREGION&) const` |
| `0x100234640` | 144 | method | hidden | `SMART_TOOL_VARS::HiliteAttachmentRegion(FINREGION const&, UpdateRectList*)` |
| `0x1002346d0` | 180 | method | hidden | `LOGSHAPE::HiliteSegEntries(UpdateRectList*) const` |
| `0x100234784` | 248 | operator | hidden | `LOGSHAPE::operator=(LOGSHAPE const&)` |
| `0x10023487c` | 856 | method | hidden | `LOGSHAPE::SaveLogShape(bool, bool)` |
| `0x100234bd4` | 184 | method | hidden | `SMART_TOOL_VARS::RedrawSpannedSlurAvoidingArtics(bool, bool) const` |
| `0x100234c8c` | 320 | method | hidden | `SegmentDragHelper::UpdateEndDrag()` |
| `0x100234dcc` | 48 | method | hidden | `SMART_TOOL_VARS::EndEditPosition(bool)` |
| `0x100234dfc` | 212 | method | hidden | `SegmentDragger::UpdateStartDrag()` |
| `0x100234ed0` | 96 | method | hidden | `SegmentDragger::UpdateTrackMouseCallback()` |
| `0x100234f30` | 228 | method | hidden | `SegmentDragger::UpdateEndDrag()` |
| `0x100235014` | 68 | method | hidden | `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100235058` | 368 | C++ function | file-local | `SmartShapeToolInit(bool)` |
| `0x1002351c8` | 156 | C++ function | file-local | `GetSmartShapeAttachmentLine()` |
| `0x100235264` | 184 | method | hidden | `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10023531c` | 20 | method | hidden | `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100235330` | 3,608 | method | hidden | `SMART_TOOL_VARS::SmartShape_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x100236148` | 52 | method | hidden | `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10023617c` | 1,216 | method | hidden | `SMART_TOOL_VARS::SmartShape_MouseClickTask(TM_MOUSECLICK_DATA const&)` |
| `0x10023663c` | 20 | method | hidden | `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100236650` | 160 | method | hidden | `SMART_TOOL_VARS::SmartShape_RMouseUpTask(TM_MOUSECLICK_DATA const&)` |
| `0x1002366f0` | 56 | method | hidden | `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` |
| `0x100236728` | 400 | method | hidden | `SMART_TOOL_VARS::LogOffShape(bool)` |
| `0x1002368b8` | 20 | method | hidden | `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x1002368cc` | 20 | method | hidden | `ftool::SmartShapesTool::DoUpdateBeginHandler()` |
| `0x1002368e0` | 184 | method | hidden | `ftool::SmartShapesTool::DoUpdateDoneHandler()` |
| `0x100236998` | 192 | method | hidden | `SMART_TOOL_VARS::BuildSmartShapeSel()` |
| `0x100236a58` | 220 | method | hidden | `LOGSHAPE::UpdateSysDraw()` |
| `0x100236b34` | 336 | method | hidden | `LOGSHAPE::PaintLogShape(bool, bool, bool)` |
| `0x100236c84` | 116 | method | hidden | `ftool::SmartShapesTool::DoPostUpdateHandler()` |
| `0x100236cf8` | 1,188 | method | hidden | `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10023719c` | 56 | method | hidden | `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x1002371d4` | 28 | method | hidden | `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x1002371f0` | 1,512 | C++ function | file-local | `DoSmartShapeMenuCommand(TM_MENU_DATA const&)` |
| `0x1002377d8` | 260 | method | hidden | `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x1002378dc` | 56 | method | hidden | `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` |
| `0x100237914` | 424 | namespace function | file-local | `ftool::PaletteClickTask(unsigned int, int)` |
| `0x100237abc` | 48 | method | hidden | `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` |
| `0x100237aec` | 172 | method | hidden | `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100237b98` | 144 | C++ function | file-local | `SmartShape_SelectItemTask(edraw::HitList_Item const&, DeprecatedSelectionHandle*)` |
| `0x100237c28` | 148 | C++ function | file-local | `ShowLoggedHandles(unsigned short, short)` |
| `0x100237cbc` | 116 | method | hidden | `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100237d30` | 4,592 | method | hidden | `SMART_TOOL_VARS::NudgeLoggedSmartShape(SSTRACKPART, int, EROTATION const&)` |
| `0x100238f20` | 304 | method | hidden | `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100239050` | 412 | method | hidden | `LOGSHAPE::InitDefaultCenterShape()` |
| `0x1002391ec` | 88 | method | hidden | `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x100239244` | 100 | method | hidden | `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x1002392a8` | 96 | method | hidden | `ftool::SmartShapesTool::DoWordExtEditInitHandler()` |
| `0x100239308` | 524 | method | hidden | `SMART_TOOL_VARS::LogOnShape(unsigned short, unsigned short, short, SSTRACKPART)` |
| `0x100239514` | 48 | method | hidden | `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` |
| `0x100239544` | 188 | method | hidden | `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100239600` | 2,908 | method | hidden | `SMART_TOOL_VARS::SmartShape_ContextMenu(EWND, EHPOINT const&, bool, bool, bool, DeprecatedSelectionHandle&)` |
| `0x10023a15c` | 240 | method | hidden | `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x10023a24c` | 6,028 | method | hidden | `SMART_TOOL_VARS::SmartShape_DoContextMenuCmd(int, DeprecatedSelectionHandle const&)` |
| `0x10023b9d8` | 276 | method | hidden | `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x10023baec` | 168 | C++ function | hidden | `CollectShapeIds(unsigned short, FinVector<EOBJID>&)` |
| `0x10023bb94` | 216 | method | hidden | `SMART_TOOL_VARS::DeleteShape(unsigned short)` |
| `0x10023bc6c` | 76 | method | hidden | `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x10023bcb8` | 1,952 | method | hidden | `SMART_TOOL_VARS::ClearShape()` |
| `0x10023c458` | 64 | method | hidden | `ftool::SmartShapesTool::DoSelectAllHandler()` |
| `0x10023c498` | 212 | method | hidden | `SMART_TOOL_VARS::SelectAll()` |
| `0x10023c56c` | 160 | operator | hidden | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` |
| `0x10023c60c` | 1,276 | C++ function | hidden | `GetSmartShapeSegObjectID(SmartShape const&, edraw::SSYSDISPINFO const&)` |
| `0x10023cb08` | 132 | C++ function | hidden | `DeleteSmartShapeSel(unsigned short)` |
| `0x10023cb8c` | 168 | namespace function | hidden | `edlg::SmartLineStylesSelectionDialogWithUndoMerging(EWND, short&, bool&, ftool::FINTOOLID)` |
| `0x10023cc34` | 212 | method | hidden | `edlg::SmartLineStylesSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` |
| `0x10023cd08` | 288 | C++ function | hidden | `GetDefaultSSLineStyleCmp(PRESET_SMART_SHAPE, short&)` |
| `0x10023ce28` | 64 | destructor | hidden | `FinVector<SYSDRAW>::~FinVector()` |
| `0x10023ce68` | 124 | method | hidden | `LOGSHAPE::Clear()` |
| `0x10023cee4` | 36 | method | hidden | `LOGSHAPE::CheckVertSync()` |
| `0x10023cf08` | 600 | method | hidden | `LOGSHAPE::AutoEntryAttach()` |
| `0x10023d160` | 304 | method | hidden | `SMART_TOOL_VARS::UpdateSlurAvoidingArticsForLoggedSlur(bool) const` |
| `0x10023d290` | 52 | method | hidden | `SMART_TOOL_VARS::UpdateLogShapeAndDependencies() const` |
| `0x10023d2c4` | 80 | method | hidden | `SMART_TOOL_VARS::CalcStaffMeasToRedraw() const` |
| `0x10023d314` | 276 | method | hidden | `SMART_TOOL_VARS::DoRedrawSpannedSlurAvoidingArtics(bool, bool) const` |
| `0x10023d428` | 412 | method | hidden | `SMART_TOOL_VARS::IterateIMTsSpannedBySlur(void*, bool, void (*)(edraw::IMTRACKER const&, SmartShape const&, void*)) const` |
| `0x10023d5c4` | 116 | method | hidden | `SMART_TOOL_VARS::GetSlurAttachmentRegion(FINREGION&, bool) const` |
| `0x10023d638` | 56 | method | hidden | `SMART_TOOL_VARS::GatherSlurAvoidingArticsForRedrawCallback(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` |
| `0x10023d670` | 252 | method | hidden | `LOGSHAPE::HitTestLogShape(EHPOINT const&, bool, SMARTDIR*) const` |
| `0x10023d76c` | 376 | method | hidden | `LOGSHAPE::SaveNewShape()` |
| `0x10023d8e4` | 144 | method | hidden | `CenterShapeList::UpdateCenterShapeList(SmartShape const&)` |
| `0x10023d974` | 124 | method | hidden | `LOGSHAPE::TrackingTerminator(SSTRACKPART, SSTRACK_TYPE*) const` |
| `0x10023d9f0` | 160 | method | hidden | `LOGSHAPE::AdjustTermLyric()` |
| `0x10023da90` | 992 | method | hidden | `LOGSHAPE::AdjustTermEntry(EHPOINT const&, short&)` |
| `0x10023de70` | 124 | C++ function | file-local | `NativeToObjectPt(EHPOINT const&, EPOINT&)` |
| `0x10023deec` | 848 | method | hidden | `LOGSHAPE::AdjustTermEntryOffset(EPOINT const&, bool)` |
| `0x10023e23c` | 816 | method | hidden | `LOGSHAPE::AdjustTermLyricOffset(EPOINT const&, bool, int)` |
| `0x10023e56c` | 548 | method | hidden | `LOGSHAPE::SortSmartEnds(LOGSHAPE const&, EHPOINT const&)` |
| `0x10023e790` | 568 | method | hidden | `LOGSHAPE::CompareSmartEnds(EHPOINT const&) const` |
| `0x10023e9c8` | 532 | method | hidden | `LOGSHAPE::UpdateLogPartCode()` |
| `0x10023ebdc` | 132 | method | hidden | `LOGSHAPE::HiliteCurEntry(UpdateRectList*) const` |
| `0x10023ec60` | 128 | C++ function | file-local | `SS_HiliteEntry(SS_ENTRY_ENDPT const&, UpdateRectList*)` |
| `0x10023ece0` | 76 | method | hidden | `LOGSHAPE::GetSysDraw(SYSDRAW&, short)` |
| `0x10023ed2c` | 72 | method | hidden | `LOGSHAPE::SetSysDraw(SYSDRAW const&)` |
| `0x10023ed74` | 828 | method | hidden | `LOGSHAPE::PaintLogShapeSeg(edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, bool, bool)` |
| `0x10023f0b0` | 128 | method | hidden | `LOGSHAPE::ShowLogShapeSegmentBoundingQuad()` |
| `0x10023f130` | 72 | method | hidden | `CenterShapeList::FindCenterShapeNum(short) const` |
| `0x10023f178` | 24 | method | hidden | `SmartShape::GetShapeClass() const` |
| `0x10023f190` | 524 | C++ function | file-local | `BuildSlurHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023f39c` | 488 | C++ function | file-local | `BuildLineHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023f584` | 392 | C++ function | hidden | `BuildWordExtHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023f70c` | 732 | C++ function | file-local | `BuildHairpinHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023f9e8` | 588 | C++ function | file-local | `BuildBendHatHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023fc34` | 496 | C++ function | file-local | `BuildBendCurveHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` |
| `0x10023fe24` | 192 | method | hidden | `LOGSHAPE::SSToNativePt(EPOINT const&, EHPOINT&) const` |
| `0x10023fee4` | 116 | method | hidden | `LOGSHAPE::DisableAutoConstrain() const` |
| `0x10023ff58` | 252 | template instantiation | hidden | `FinVector<CENTERINFO>::AddItem(CENTERINFO const&)`<br>also `FinVector<SYSDRAW>::AddItem(SYSDRAW const&)` |
| `0x100240054` | 12 | C++ function | hidden | `GetShowMetaShapeSaveTriState()` |
| `0x100240060` | 288 | C++ function | file-local | `GetDefaultSSLineStyleCmp(ftool::FINTOOLID, short&)` |
| `0x100240180` | 380 | C++ function | file-local | `PaintSelectedShapes(UpdateRectList&)` |
| `0x1002402fc` | 828 | method | hidden | `SMART_TOOL_VARS::DeleteShape()` |
| `0x100240638` | 328 | template instantiation | hidden | `FinVector<TabListRec>::AddItem(TabListRec const&)` |
| `0x100240780` | 80 | C++ function | file-local | `TabSortProc(TabListRec const*, TabListRec const*)` |
| `0x1002407d0` | 64 | destructor | hidden | `FinVector<TabListRec>::~FinVector()` |
| `0x100240810` | 112 | method | hidden | `WHOLESHAPEDRAG::UpdateTrackMouseCallback()` |
| `0x100240880` | 1,404 | method | hidden | `WHOLESHAPEDRAG::AlterWholeSmartShape(KEYNUDGE const&, bool)` |
| `0x100240dfc` | 2,644 | C++ function | file-local | `NudgeSmartShape(SmartShape&, CenterShape&, SSDRAWCONTEXT const&, edraw::SSYSDISPINFO const&, KEYNUDGE&, bool)` |
| `0x100241850` | 264 | C++ function | file-local | `PaintShapeSegmentAndBuildHandles(SmartShape const&, edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, EOBJID)` |
| `0x100241958` | 144 | C++ function | hidden | `DrawSmartShapeAttachmentLines(short, short, UpdateRectList*, bool)` |
| `0x1002419e8` | 60 | method | hidden | `SMART_TOOL_VARS::SmartShape_ClearSelect(bool)` |
| `0x100241a24` | 104 | method | hidden | `SMART_TOOL_VARS::SmartShape_DragSelectHandles(EWND)` |
| `0x100241a8c` | 132 | operator | hidden | `TM_MOUSECLICK_DATA::operator=(TM_MOUSECLICK_DATA const&)` |
| `0x100241b10` | 88 | C++ function | file-local | `CountSmartShapeSelections(int&, int&)` |
| `0x100241b68` | 76 | C++ function | file-local | `HideSecondaryHandles()` |
| `0x100241bb4` | 828 | method | hidden | `SMART_TOOL_VARS::EditLogShape(bool, DeprecatedSelectionHandle const&)` |
| `0x100241ef0` | 4 | destructor | hidden | `BREAKTRACK::~BREAKTRACK()`<br>also `CTLPTTRACK::~CTLPTTRACK()`<br>also `FinObjectDragger::~FinObjectDragger()`<br>also `SSTRACKMOUSE::~SSTRACKMOUSE()`<br>also `TrackResizeEditTextBlock::~TrackResizeEditTextBlock()`<br>also `USTMouseTracker::~USTMouseTracker()`<br>also `WHOLESHAPEDRAG::~WHOLESHAPEDRAG()` |
| `0x100241ef4` | 448 | method | hidden | `SMART_TOOL_VARS::CreateShape(bool, int, unsigned short)` |
| `0x1002420b4` | 32 | C++ function | hidden | `SetLoggedShapeInfo(unsigned short, unsigned short, short)` |
| `0x1002420d4` | 444 | method | hidden | `SMART_TOOL_VARS::EditYBreakType(SS_YBREAK_TYPE, SmartShape&)` |
| `0x100242290` | 4 | destructor | hidden | `FinUpdater::~FinUpdater()` |
| `0x100242294` | 148 | C++ function | file-local | `SlurDirectionFromMenuID(int)` |
| `0x100242328` | 972 | method | hidden | `SMART_TOOL_VARS::FreezeSmartShapeDir(SMARTSHAPE_CMD_DIR)` |
| `0x1002426f4` | 872 | C++ function | file-local | `FreezeSmartShapeDir(unsigned short, short, SMARTSHAPE_CMD_DIR, EOBJID)` |
| `0x100242a5c` | 376 | C++ function | file-local | `ShowSmartShape(DeprecatedSelectionHandle const&, bool)` |
| `0x100242bd4` | 272 | C++ function | file-local | `LinkSmartShape(int)` |
| `0x100242ce4` | 60 | C++ function | file-local | `BuildSysSmartShapeSel(edraw::SSYSDISPINFO const&, unsigned short, unsigned short, void*)` |
| `0x100242d20` | 296 | qualified function | hidden | `SELCONTEXT::SetSelContext()` |
| `0x100242e48` | 1,812 | method | hidden | `SMART_TOOL_VARS::BuildSysSmartShapeSel(edraw::SSYSDISPINFO const&, unsigned short, unsigned short) const` |
| `0x10024355c` | 292 | method | hidden | `SMART_TOOL_VARS::GetSSCursorRegion(EHPOINT const&, bool, bool, SMARTDIR&) const` |
| `0x100243680` | 196 | method | hidden | `SMART_TOOL_VARS::SSCursorRgnToID(SSTRACK_TYPE, SMARTDIR) const` |
| `0x100243744` | 2,372 | method | hidden | `SMART_TOOL_VARS::EditControlPts(EHPOINT const&, bool, bool)` |
| `0x100244088` | 2,452 | method | hidden | `SMART_TOOL_VARS::EditTerminator(EHPOINT const&, bool)` |
| `0x100244a1c` | 1,104 | method | hidden | `SMART_TOOL_VARS::EditBreak(EHPOINT const&)` |
| `0x100244e6c` | 216 | method | hidden | `SMART_TOOL_VARS::EditPosition(EHPOINT const&, bool)` |
| `0x100244f44` | 4 | destructor | hidden | `TERMTRACK::~TERMTRACK()` |
| `0x100244f48` | 752 | method | hidden | `SMART_TOOL_VARS::EditNewShape(bool)` |
| `0x100245238` | 48 | destructor | hidden | `SegmentDragger::~SegmentDragger()` |
| `0x100245268` | 1,576 | C++ function | file-local | `FreezeSlurAdjustments(SmartShape&, CenterShape&, SSLOGPART_TYPE, edraw::SSYSDISPINFO const&)` |
| `0x100245890` | 1,688 | method | hidden | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short)` |
| `0x100245f28` | 2,236 | C++ function | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID)` |
| `0x1002467e4` | 784 | method | hidden | `SMART_TOOL_VARS::LogEntryBasedShape(SmartShape&, EHPOINT const&, edraw::IMTRACKER&, SS_ATTACHABILITY const&, SmartShapeType const&, bool)` |
| `0x100246af4` | 236 | method | hidden | `SMART_TOOL_VARS::LogLyricBasedShape(EHPOINT const&, edraw::IMTRACKER&)` |
| `0x100246be0` | 508 | method | hidden | `SMART_TOOL_VARS::LogMeasureBasedShape(SmartShape&, EHPOINT const&, edraw::IMTRACKER const&)` |
| `0x100246ddc` | 192 | constructor | hidden | `SSTRACKMOUSE::SSTRACKMOUSE(ECNTL, SMART_TOOL_VARS&)` |
| `0x100246e9c` | 2,440 | method | hidden | `TERMTRACK::UpdateTrackMouseCallback()` |
| `0x100247824` | 80 | method | hidden | `SSTRACKMOUSE::UpdateTrackMouseCallback()` |
| `0x100247874` | 252 | method | hidden | `TERMTRACK::SelectSlurAndArticDisplayListObjects()` |
| `0x100247970` | 1,192 | method | hidden | `BREAKTRACK::UpdateTrackMouseCallback()` |
| `0x100247e18` | 1,320 | method | hidden | `CTLPTTRACK::UpdateTrackMouseCallback()` |
| `0x100248340` | 12 | C++ function | hidden | `GetLoggedShapeNum()` |
| `0x10024834c` | 116 | method | hidden | `EDELTA::GetEDeltaX() const` |
| `0x1002483c0` | 120 | method | hidden | `EDELTA::GetEDeltaY() const` |
| `0x100248438` | 444 | method | hidden | `SMART_TOOL_VARS::NudgeBreakPoint(EPOINT const&, EPOINT const&, EPOINT const&)` |
| `0x1002485f4` | 1,376 | method | hidden | `SMART_TOOL_VARS::NudgeEndPoint(EHPOINT const&, EHPOINT const&, FREEZE_BREAK, EPOINT const&, EPOINT const&)` |
| `0x100248b54` | 20 | C++ function | hidden | `GetShowMetaShapeSave()` |
| `0x100248b68` | 12 | C++ function | hidden | `ResetShowMetaShapeSave()` |
| `0x100248b74` | 700 | C++ function | hidden | `ResyncSmartShape(unsigned short, unsigned short, short, short)` |
| `0x100248e30` | 12 | C++ function | hidden | `SetShowMetaShapeSaveTriState(int)` |
| `0x100248e3c` | 4 | destructor | hidden | `edlg::ArticSelectDialog::~ArticSelectDialog()`<br>also `edlg::ChordSelectDialog::~ChordSelectDialog()`<br>also `edlg::ClefShapeSelectDialog::~ClefShapeSelectDialog()`<br>also `edlg::DrumLibSelectDialog::~DrumLibSelectDialog()`<br>also `edlg::ExecShapeSelectDialog::~ExecShapeSelectDialog()`<br>also `edlg::FretboardSelectDialog::~FretboardSelectDialog()`<br>also `edlg::PresetArrowheadSelectDialog::~PresetArrowheadSelectDialog()`<br>also `edlg::ShapeSelectDialog::~ShapeSelectDialog()`<br>also `edlg::SmartLineStylesSelectDialog::~SmartLineStylesSelectDialog()`<br>also `edlg::StemConnectionSelectDialog::~StemConnectionSelectDialog()` |
| `0x100248e40` | 20 | destructor | hidden | `edlg::ArticSelectDialog::~ArticSelectDialog()`<br>also `edlg::ChordSelectDialog::~ChordSelectDialog()`<br>also `edlg::ClefShapeSelectDialog::~ClefShapeSelectDialog()`<br>also `edlg::DrumLibSelectDialog::~DrumLibSelectDialog()`<br>also `edlg::ExecShapeSelectDialog::~ExecShapeSelectDialog()`<br>also `edlg::FretboardSelectDialog::~FretboardSelectDialog()`<br>also `edlg::PresetArrowheadSelectDialog::~PresetArrowheadSelectDialog()`<br>also `edlg::ShapeSelectDialog::~ShapeSelectDialog()`<br>also `edlg::SmartLineStylesSelectDialog::~SmartLineStylesSelectDialog()`<br>also `edlg::StemConnectionSelectDialog::~StemConnectionSelectDialog()` |
| `0x100248e54` | 16 | method | hidden | `edlg::SmartLineStylesSelectDialog::SetWindowZoom(int)` |
| `0x100248e64` | 16 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetWindowZoom() const` |
| `0x100248e74` | 20 | destructor | hidden | `TERMTRACK::~TERMTRACK()` |
| `0x100248e88` | 376 | method | hidden | `TERMTRACK::UpdateStartDrag()` |
| `0x100249000` | 268 | method | hidden | `TERMTRACK::UpdateEndDrag()` |
| `0x10024910c` | 20 | destructor | hidden | `BREAKTRACK::~BREAKTRACK()`<br>also `CTLPTTRACK::~CTLPTTRACK()`<br>also `FinObjectDragger::~FinObjectDragger()`<br>also `SSTRACKMOUSE::~SSTRACKMOUSE()`<br>also `TrackResizeEditTextBlock::~TrackResizeEditTextBlock()`<br>also `USTMouseTracker::~USTMouseTracker()`<br>also `WHOLESHAPEDRAG::~WHOLESHAPEDRAG()` |
| `0x100249120` | 88 | method | hidden | `BREAKTRACK::UpdateStartDrag()`<br>also `CTLPTTRACK::UpdateStartDrag()` |
| `0x100249178` | 4 | method | hidden | `BREAKTRACK::UpdateEndDrag()`<br>also `CTLPTTRACK::UpdateEndDrag()`<br>also `SSTRACKMOUSE::UpdateEndDrag()` |
| `0x10024917c` | 4 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` |
| `0x100249180` | 20 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` |
| `0x100249194` | 52 | destructor | hidden | `SegmentDragger::~SegmentDragger()` |
| `0x1002491c8` | 12 | operator | hidden | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` |
| `0x1002491d4` | 172 | method | hidden | `WHOLESHAPEDRAG::UpdateStartDrag()` |
| `0x100249280` | 64 | method | hidden | `WHOLESHAPEDRAG::UpdateEndDrag()` |
| `0x1002492c0` | 68 | method | hidden | `SmartShapeAuxData::Clone() const` |
| `0x100249304` | 92 | operator | hidden | `SmartShapeAuxData::operator=(SelectionHandleAuxData const&)` |
| `0x100249360` | 28 | operator | hidden | `SmartShapeAuxData::operator=(SmartShapeAuxData const&)` |
| `0x10024937c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1002493c4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1002493f0` | 52 | destructor | hidden | `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` |
| `0x100249424` | 64 | destructor | hidden | `FinVector<SegDragInfo>::~FinVector()` |
| `0x100249464` | 64 | destructor | hidden | `FinVector<SegDragInfo>::~FinVector()` |
| `0x1002494a4` | 12 | template instantiation | hidden | `FinVector<SegDragInfo>::SetSize(int)` |
| `0x1002494b0` | 60 | library | hidden | `std::__1::vector<SegDragInfo, std::__1::allocator<SegDragInfo>>::resize(unsigned long)` |
| `0x1002494ec` | 444 | library | hidden | `std::__1::vector<SegDragInfo, std::__1::allocator<SegDragInfo>>::__append(unsigned long)` |
| `0x1002496a8` | 120 | library | hidden | `std::__1::__split_buffer<SegDragInfo, std::__1::allocator<SegDragInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SegDragInfo>&)` |
| `0x100249720` | 64 | destructor | hidden | `FinVector<CENTERINFO>::~FinVector()` |
| `0x100249760` | 64 | destructor | hidden | `FinVector<CENTERINFO>::~FinVector()` |
| `0x1002497a0` | 12 | template instantiation | hidden | `FinVector<CENTERINFO>::SetSize(int)`<br>also `FinVector<SYSDRAW>::SetSize(int)` |
| `0x1002497ac` | 44 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::resize(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::resize(unsigned long)` |
| `0x1002497d8` | 280 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::__append(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::__append(unsigned long)` |
| `0x1002498f0` | 112 | method | file-local | `SMART_TOOL_VARS::GatherSpannedSlurAvoidingArticBoundRects(UpdateRectList&, bool) const::$_0::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` |
| `0x100249960` | 112 | method | file-local | `SMART_TOOL_VARS::GatherSpannedSlurAvoidingArticObjIDs(FinVector<EOBJID>&, bool) const::$_1::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` |
| `0x1002499d0` | 108 | method | file-local | `SMART_TOOL_VARS::DoRedrawSpannedSlurAvoidingArtics(bool, bool) const::$_2::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` |
| `0x100249a3c` | 164 | C++ function | file-local | `FindAutoEntry(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` |
| `0x100249ae0` | 416 | operator | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int)` |
| `0x100249c80` | 268 | C++ function | file-local | `PaintShapeSegment(SmartShape const&, edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, EOBJID)` |
| `0x100249d8c` | 168 | constructor | hidden | `WHOLESHAPEDRAG::WHOLESHAPEDRAG(ECNTL)` |
| `0x100249e34` | 132 | constructor | hidden | `FinUpdater::FinUpdater()` |
| `0x100249eb8` | 20 | destructor | hidden | `FinUpdater::~FinUpdater()` |
| `0x100249ecc` | 84 | destructor | hidden | `FinUpdater::~FinUpdater()` |
| `0x100249f20` | 76 | destructor | hidden | `TERMTRACK::~TERMTRACK()` |
| `0x100249f6c` | 160 | constructor | hidden | `SegmentDragger::SegmentDragger(SMART_TOOL_VARS&)` |
| `0x10024a00c` | 44 | method | hidden | `SSTRACKMOUSE::UpdateStartDrag()` |
| `0x10024a038` | 136 | operator | hidden | `FinVector<EOBJID>::operator[](int)` |
| `0x10024a0c0` | 180 | C++ function | file-local | `AddMissingHandles(DeprecatedSelectionHandle*, int)` |
| `0x10024a174` | 196 | namespace function | file-local | `edlg::VerifyMetaShapeSaveDlgProc(EDLG, unsigned int, long, long, void*)` |
| `0x10024a238` | 412 | constructor | hidden | `SMART_TOOL_VARS::SMART_TOOL_VARS()` |
| `0x10024a3d4` | 96 | destructor | hidden | `LOGSHAPE::~LOGSHAPE()` |
| `0x10024a434` | 92 | destructor | hidden | `edlg::SelectDialog::~SelectDialog()` |
| `0x10024a490` | 624 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EOBJID const*>>::value && is_constructible<EOBJID, std::__1::iterator_traits<std::__1::__wrap_iter<EOBJID const*>>::reference>::value, std::__1::__wrap_iter<EOBJID*>>::type std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::insert<std::__1::__wrap_iter<EOBJID const*>>(std::__1::__wrap_iter<EOBJID const*>, std::__1::__wrap_iter<EOBJID const*>, std::__1::__wrap_iter<EOBJID const*>)` |
| `0x10024a700` | 176 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::__swap_out_circular_buffer(std::__1::__split_buffer<EOBJID, std::__1::allocator<EOBJID>&>&, EOBJID*)` |
| `0x10024a7b0` | 148 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` |
| `0x10024a844` | 64 | destructor | hidden | `FinVector<SYSDRAW>::~FinVector()` |
| `0x10024a884` | 64 | destructor | hidden | `FinVector<TabListRec>::~FinVector()` |
| `0x10024a8c4` | 12 | template instantiation | hidden | `FinVector<TabListRec>::SetSize(int)` |
| `0x10024a8d0` | 44 | library | hidden | `std::__1::vector<TabListRec, std::__1::allocator<TabListRec>>::resize(unsigned long)` |
| `0x10024a8fc` | 348 | library | hidden | `std::__1::vector<TabListRec, std::__1::allocator<TabListRec>>::__append(unsigned long)` |
| `0x10024aa58` | 1,128 | library | hidden | `void std::__1::__sort<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024aec0` | 312 | library | hidden | `unsigned int std::__1::__sort3<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024aff8` | 252 | library | hidden | `unsigned int std::__1::__sort4<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024b0f4` | 324 | library | hidden | `unsigned int std::__1::__sort5<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024b238` | 236 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024b324` | 484 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` |
| `0x10024b508` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10024b518` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10024b528` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10024b530` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10024b538` | 676 | static initializer | file-local | `__GLOBAL__sub_I_SMRTROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0b27c` | 36 | cold clone | file-local | `SegmentDragHelper::UpdateTrackMouseCallback(int, int) (.cold.1)`<br>part of `0x1002333f8` |
| `0x100b0b2a0` | 36 | cold clone | file-local | `LOGSHAPE::UpdateLogShape(LOGSHAPE&, bool, bool, bool, bool) (.cold.1)`<br>part of `0x100234020` |
| `0x100b0b2c4` | 36 | cold clone | file-local | `SMART_TOOL_VARS::RedrawSpannedSlurAvoidingArtics(bool, bool) const (.cold.1)`<br>part of `0x100234bd4` |
| `0x100b0b2e8` | 36 | cold clone | file-local | `SmartShapeToolInit(bool) (.cold.1)`<br>part of `0x100235058` |
| `0x100b0b30c` | 36 | cold clone | file-local | `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x100236cf8` |
| `0x100b0b330` | 36 | cold clone | file-local | `DoSmartShapeMenuCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x1002371f0` |
| `0x100b0b354` | 36 | cold clone | file-local | `ftool::PaletteClickTask(unsigned int, int) (.cold.1)`<br>part of `0x100237914` |
| `0x100b0b378` | 36 | cold clone | file-local | `ftool::PaletteClickTask(unsigned int, int) (.cold.2)`<br>part of `0x100237914` |
| `0x100b0b39c` | 36 | cold clone | file-local | `SMART_TOOL_VARS::NudgeLoggedSmartShape(SSTRACKPART, int, EROTATION const&) (.cold.1)`<br>part of `0x100237d30` |
| `0x100b0b3c0` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogOnShape(unsigned short, unsigned short, short, SSTRACKPART) (.cold.1)`<br>part of `0x100239308` |
| `0x100b0b3e4` | 36 | cold clone | file-local | `SMART_TOOL_VARS::SmartShape_ContextMenu(EWND, EHPOINT const&, bool, bool, bool, DeprecatedSelectionHandle&) (.cold.1)`<br>part of `0x100239600` |
| `0x100b0b408` | 36 | cold clone | file-local | `GetDefaultSSLineStyleCmp(PRESET_SMART_SHAPE, short&) (.cold.1)`<br>part of `0x10023cd08` |
| `0x100b0b42c` | 36 | cold clone | file-local | `LOGSHAPE::PaintLogShapeSeg(edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, bool, bool) (.cold.1)`<br>part of `0x10023ed74` |
| `0x100b0b450` | 36 | cold clone | file-local | `GetDefaultSSLineStyleCmp(ftool::FINTOOLID, short&) (.cold.1)`<br>part of `0x100240060` |
| `0x100b0b474` | 36 | cold clone | file-local | `WHOLESHAPEDRAG::AlterWholeSmartShape(KEYNUDGE const&, bool) (.cold.1)`<br>part of `0x100240880` |
| `0x100b0b498` | 36 | cold clone | file-local | `SELCONTEXT::SetSelContext() (.cold.1)`<br>part of `0x100242d20` |
| `0x100b0b4bc` | 36 | cold clone | file-local | `SELCONTEXT::SetSelContext() (.cold.2)`<br>part of `0x100242d20` |
| `0x100b0b4e0` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.1)`<br>part of `0x100245890` |
| `0x100b0b504` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.2)`<br>part of `0x100245890` |
| `0x100b0b528` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.3)`<br>part of `0x100245890` |
| `0x100b0b54c` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.4)`<br>part of `0x100245890` |
| `0x100b0b570` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.1)`<br>part of `0x100245f28` |
| `0x100b0b594` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.2)`<br>part of `0x100245f28` |
| `0x100b0b5b8` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.3)`<br>part of `0x100245f28` |
| `0x100b0b5dc` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.4)`<br>part of `0x100245f28` |
| `0x100b0b600` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.5)`<br>part of `0x100245f28` |
| `0x100b0b624` | 36 | cold clone | file-local | `SSTRACKMOUSE::SSTRACKMOUSE(ECNTL, SMART_TOOL_VARS&) (.cold.1)`<br>part of `0x100246ddc` |
| `0x100b0b648` | 36 | cold clone | file-local | `TERMTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100246e9c` |
| `0x100b0b66c` | 36 | cold clone | file-local | `BREAKTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100247970` |
| `0x100b0b690` | 36 | cold clone | file-local | `CTLPTTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100247e18` |
| `0x100b0b6b4` | 36 | cold clone | file-local | `WHOLESHAPEDRAG::WHOLESHAPEDRAG(ECNTL) (.cold.1)`<br>part of `0x100249d8c` |
