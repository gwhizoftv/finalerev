# DYNROTS.CPP

[Index](../SOURCE-FILES.md) · range 421 of 635 · previous: [RepeatPassListMarkup.cpp](420-RepeatPassListMarkup.cpp.md) · next: [MeasureExpPositioningPage.cpp](422-MeasureExpPositioningPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100705a68` |
| End (exclusive) | `0x10070cf94` |
| Bytes | 29,996 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_DYNROTS.CPP` at `0x10070cca8`, 748 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 34, operator 3, namespace function 31, C function 4, template instantiation 2, library 10 |
| Linkage | hidden 72, file-local 26 |
| Main owners | `ftool::expr_tool` 31, `ftool::expr_tool::ExpressionTool` 24, `ftool::expr_tool::ExpressionDragHelper` 6, `ftool::expr_tool::ExpressionDragger` 6, `BEAT_AUX_INFO` 6 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100705a68` | 12 | namespace function | hidden | `ftool::expr_tool::GetShowExpressionBaselines()` |
| `0x100705a74` | 12 | namespace function | hidden | `ftool::expr_tool::SetShowExpressionBaselines(ftool::expr_tool::ShowBaselines)` |
| `0x100705a80` | 12 | namespace function | hidden | `ftool::expr_tool::SetMasterDragOverrideKey(char)` |
| `0x100705a8c` | 104 | method | hidden | `ftool::expr_tool::ExpressionTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100705af4` | 12 | namespace function | hidden | `ftool::expr_tool::SetExprToolState(ftool::expr_tool::EXPR_TOOL_STATE)` |
| `0x100705b00` | 1,272 | namespace function | hidden | `ftool::expr_tool::UpdateExpressionHandles(bool)` |
| `0x100705ff8` | 396 | namespace function | file-local | `ftool::expr_tool::UpdateExprBaseLineWnd(bool, EHPOINT const*, bool)` |
| `0x100706184` | 116 | method | hidden | `ftool::expr_tool::ExpressionTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1007061f8` | 52 | namespace function | file-local | `ftool::expr_tool::CloseActiveBaseline()` |
| `0x10070622c` | 456 | method | hidden | `ftool::expr_tool::ExpressionTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x1007063f4` | 56 | method | hidden | `ftool::expr_tool::ExpressionTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` |
| `0x10070642c` | 484 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100706610` | 284 | method | hidden | `ftool::expr_tool::ExpressionTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10070672c` | 136 | method | hidden | `ftool::expr_tool::ExpressionTool::DoScrollHandler(bool)` |
| `0x1007067b4` | 68 | namespace function | file-local | `ftool::expr_tool::ExprLayerChangeDoneTask()` |
| `0x1007067f8` | 24 | method | hidden | `ftool::expr_tool::ExpressionTool::DoLayerChangeDoneHandler(short)` |
| `0x100706810` | 24 | method | hidden | `ftool::expr_tool::ExpressionTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x100706828` | 152 | method | hidden | `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler()` |
| `0x1007068c0` | 152 | namespace function | hidden | `ftool::expr_tool::RefreshExpressionBaselines(bool)` |
| `0x100706958` | 168 | method | hidden | `ftool::expr_tool::ExpressionTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x100706a00` | 84 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMouseExitedWindowHandler()` |
| `0x100706a54` | 632 | method | hidden | `ftool::expr_tool::ExpressionTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x100706ccc` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100706cf4` | 540 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x100706f10` | 36 | method | hidden | `ftool::expr_tool::ExpressionTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100706f34` | 396 | namespace function | file-local | `ftool::expr_tool::ExprSelectItemTask(edraw::HitList_Item const&, ftool::expr_tool::ExprSelection*, bool)` |
| `0x1007070c0` | 244 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x1007071b4` | 36 | namespace function | file-local | `ftool::expr_tool::SetOverrideKeyStates()` |
| `0x1007071d8` | 84 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x10070722c` | 188 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x1007072e8` | 128 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x100707368` | 68 | method | hidden | `ftool::expr_tool::ExpressionTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x1007073ac` | 2,296 | namespace function | file-local | `ftool::expr_tool::ExprDoNudge(int)` |
| `0x100707ca4` | 160 | method | hidden | `ftool::expr_tool::ExpressionTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100707d44` | 604 | namespace function | file-local | `ftool::expr_tool::ExprSelContextMenu(ftool::expr_tool::ExprSelection const&, EWND, EHPOINT const&)` |
| `0x100707fa0` | 104 | method | hidden | `ftool::expr_tool::ExpressionTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100708008` | 828 | namespace function | file-local | `ftool::expr_tool::DoExprContextMenuCommand(int, ftool::expr_tool::ExprSelection&)` |
| `0x100708344` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x10070836c` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x100708394` | 868 | namespace function | file-local | `ftool::expr_tool::DoExprResetPosition()` |
| `0x1007086f8` | 428 | method | hidden | `ftool::expr_tool::FinaleCloseActiveBaselineTest::run(TestResult&)` |
| `0x1007088a4` | 2,784 | method | hidden | `ftool::expr_tool::FinaleDoProcessNormalKeyTest::run(TestResult&)` |
| `0x100709384` | 400 | namespace function | file-local | `ftool::expr_tool::DoProcessNormalKey(TM_KEYDOWN_DATA const&, bool&)` |
| `0x100709514` | 2,180 | namespace function | hidden | `ftool::expr_tool::DoQuickChange(unsigned short, bool, unsigned short)` |
| `0x100709d98` | 276 | library | file-local | `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::push_back(ftool::expr_tool::ExprSelection const&)` |
| `0x100709eac` | 284 | namespace function | file-local | `ftool::expr_tool::RestoreSelections(SELTABLE&, std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>> const&)` |
| `0x100709fc8` | 340 | namespace function | hidden | `ftool::expr_tool::ExprDoPropagateAll()` |
| `0x10070a11c` | 1,248 | namespace function | file-local | `ftool::expr_tool::ExprDoPropagateSelected(short, std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>*)` |
| `0x10070a5fc` | 560 | namespace function | hidden | `ftool::expr_tool::DoMeasExprOutsideHandleClick(TM_MOUSECLICK_DATA const&)` |
| `0x10070a82c` | 272 | namespace function | hidden | `ftool::expr_tool::ProcessClickInExprBaseline(TM_MOUSECLICK_DATA const&)` |
| `0x10070a93c` | 112 | constructor | hidden | `ftool::expr_tool::ExpressionDragger::ExpressionDragger()` |
| `0x10070a9ac` | 72 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateStartDrag()` |
| `0x10070a9f4` | 264 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateStartDrag()` |
| `0x10070aafc` | 80 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateTrackMouseCallback()` |
| `0x10070ab4c` | 100 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateEndDrag()` |
| `0x10070abb0` | 192 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateEndDrag()` |
| `0x10070ac70` | 340 | namespace function | hidden | `ftool::expr_tool::SetExprSelectionStartPoints()` |
| `0x10070adc4` | 224 | namespace function | file-local | `ftool::expr_tool::renew_select()` |
| `0x10070aea4` | 2,060 | namespace function | hidden | `ftool::expr_tool::DrawNewMeasExpression(ftool::expr_tool::ExprKeyInfo const&, UpdateRectList*)` |
| `0x10070b6b0` | 1,488 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::DrawMeasExpression(bool, UpdateRectList*) const` |
| `0x10070bc80` | 44 | namespace function | hidden | `ftool::expr_tool::ExpressionShapeBoundCallBack(short, EGraphicsPath const&)` |
| `0x10070bcac` | 4 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` |
| `0x10070bcb0` | 20 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` |
| `0x10070bcc4` | 48 | destructor | hidden | `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` |
| `0x10070bcf4` | 52 | destructor | hidden | `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` |
| `0x10070bd28` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10070bd70` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10070bd9c` | 108 | constructor | hidden | `ftool::expr_tool::FinaleCloseActiveBaselineTest::FinaleCloseActiveBaselineTest()` |
| `0x10070be08` | 236 | namespace function | file-local | `ftool::expr_tool::SetBaselineWindow(bool)` |
| `0x10070bef4` | 320 | namespace function | file-local | `ftool::expr_tool::ShowExpression(ftool::expr_tool::ExprSelection const&, bool)` |
| `0x10070c034` | 172 | namespace function | file-local | `ftool::expr_tool::LinkExpression(int)` |
| `0x10070c0e0` | 512 | namespace function | file-local | `ftool::expr_tool::ExprDoPropagate(ftool::expr_tool::ExprPropagateValue)` |
| `0x10070c2e0` | 108 | constructor | hidden | `ftool::expr_tool::FinaleDoProcessNormalKeyTest::FinaleDoProcessNormalKeyTest()` |
| `0x10070c34c` | 148 | namespace function | file-local | `ftool::expr_tool::DoExprDoubleClickHandle(ftool::expr_tool::ExprSelection&, bool, bool)` |
| `0x10070c3e0` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)` |
| `0x10070c464` | 240 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::AddItem(ftool::expr_tool::ExprResetPair const&)` |
| `0x10070c554` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` |
| `0x10070c594` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` |
| `0x10070c5d4` | 12 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::SetSize(int)` |
| `0x10070c5e0` | 44 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprResetPair, std::__1::allocator<ftool::expr_tool::ExprResetPair>>::resize(unsigned long)` |
| `0x10070c60c` | 272 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprResetPair, std::__1::allocator<ftool::expr_tool::ExprResetPair>>::__append(unsigned long)` |
| `0x10070c71c` | 52 | destructor | hidden | `BEAT_AUX_INFO::~BEAT_AUX_INFO()` |
| `0x10070c750` | 52 | destructor | hidden | `BEAT_AUX_INFO::~BEAT_AUX_INFO()` |
| `0x10070c784` | 72 | method | hidden | `BEAT_AUX_INFO::Clone() const` |
| `0x10070c7cc` | 196 | operator | hidden | `BEAT_AUX_INFO::operator=(SelectionHandleAuxData const&)` |
| `0x10070c890` | 152 | operator | hidden | `BEAT_AUX_INFO::operator=(BEAT_AUX_INFO const&)` |
| `0x10070c928` | 152 | constructor | hidden | `BEAT_AUX_INFO::BEAT_AUX_INFO(BEAT_AUX_INFO const&)` |
| `0x10070c9c0` | 152 | library | hidden | `std::__1::list<int, std::__1::allocator<int>>::list(std::__1::list<int, std::__1::allocator<int>> const&)` |
| `0x10070ca58` | 112 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` |
| `0x10070cac8` | 88 | library | hidden | `std::__1::__vector_base<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::~__vector_base()` |
| `0x10070cb20` | 144 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::__swap_out_circular_buffer(std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>&)` |
| `0x10070cbb0` | 124 | library | hidden | `std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ftool::expr_tool::ExprSelection>&)` |
| `0x10070cc2c` | 76 | library | hidden | `std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>::~__split_buffer()` |
| `0x10070cc78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10070cc88` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10070cc98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10070cca0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10070cca8` | 748 | static initializer | file-local | `__GLOBAL__sub_I_DYNROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b179d8` | 36 | cold clone | file-local | `ftool::expr_tool::UpdateExpressionHandles(bool) (.cold.1)`<br>part of `0x100705b00` |
| `0x100b179fc` | 36 | cold clone | file-local | `ftool::expr_tool::UpdateExpressionHandles(bool) (.cold.2)`<br>part of `0x100705b00` |
| `0x100b17a20` | 36 | cold clone | file-local | `ftool::expr_tool::ExprDoNudge(int) (.cold.1)`<br>part of `0x1007073ac` |
