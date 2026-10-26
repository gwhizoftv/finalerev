# DYNROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 421 of 635 · previous: [RepeatPassListMarkup.cpp](420-RepeatPassListMarkup.cpp.md) · next: [MeasureExpPositioningPage.cpp](422-MeasureExpPositioningPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100705a68` |
| End (exclusive) | `0x10070cf94` |
| Bytes | 29,996 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_DYNROTS.CPP` at `0x10070cca8`, 748 bytes |
| Types | static initializer 1, constructor 4, destructor 9, method 34, operator 3, namespace function 31, C function 4, template instantiation 2, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 101 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 72, file-local 26 |
| Main owners | `ftool::expr_tool` 31, `ftool::expr_tool::ExpressionTool` 24, `ftool::expr_tool::ExpressionDragHelper` 6, `ftool::expr_tool::ExpressionDragger` 6, `BEAT_AUX_INFO` 6 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 94, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 59 objects: file-local static 22, function-local static 2, guard variable 1, qualified variable 11, static member 2, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 1,379 exact, plus at most 616 more |
| Exception tables | 29 (1,972 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100705a68` | 12 | namespace function | hidden | `ftool::expr_tool::GetShowExpressionBaselines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705a74` | 12 | namespace function | hidden | `ftool::expr_tool::SetShowExpressionBaselines(ftool::expr_tool::ShowBaselines)` | — | 1. `ftool::expr_tool::ShowBaselines` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705a80` | 12 | namespace function | hidden | `ftool::expr_tool::SetMasterDragOverrideKey(char)` | — | 1. `char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705a8c` | 104 | method | hidden | `ftool::expr_tool::ExpressionTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705af4` | 12 | namespace function | hidden | `ftool::expr_tool::SetExprToolState(ftool::expr_tool::EXPR_TOOL_STATE)` | — | 1. `ftool::expr_tool::EXPR_TOOL_STATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705b00` | 1,272 | namespace function | hidden | `ftool::expr_tool::UpdateExpressionHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100705ff8` | 396 | namespace function | file-local | `ftool::expr_tool::UpdateExprBaseLineWnd(bool, EHPOINT const*, bool)` | — | 1. `bool`<br>2. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706184` | 116 | method | hidden | `ftool::expr_tool::ExpressionTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007061f8` | 52 | namespace function | file-local | `ftool::expr_tool::CloseActiveBaseline()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070622c` | 456 | method | hidden | `ftool::expr_tool::ExpressionTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007063f4` | 56 | method | hidden | `ftool::expr_tool::ExpressionTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070642c` | 484 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706610` | 284 | method | hidden | `ftool::expr_tool::ExpressionTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070672c` | 136 | method | hidden | `ftool::expr_tool::ExpressionTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007067b4` | 68 | namespace function | file-local | `ftool::expr_tool::ExprLayerChangeDoneTask()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007067f8` | 24 | method | hidden | `ftool::expr_tool::ExpressionTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706810` | 24 | method | hidden | `ftool::expr_tool::ExpressionTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706828` | 152 | method | hidden | `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007068c0` | 152 | namespace function | hidden | `ftool::expr_tool::RefreshExpressionBaselines(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706958` | 168 | method | hidden | `ftool::expr_tool::ExpressionTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706a00` | 84 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMouseExitedWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706a54` | 632 | method | hidden | `ftool::expr_tool::ExpressionTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706ccc` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706cf4` | 540 | method | hidden | `ftool::expr_tool::ExpressionTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706f10` | 36 | method | hidden | `ftool::expr_tool::ExpressionTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100706f34` | 396 | namespace function | file-local | `ftool::expr_tool::ExprSelectItemTask(edraw::HitList_Item const&, ftool::expr_tool::ExprSelection*, bool)` | — | 1. `edraw::HitList_Item const&`<br>2. `ftool::expr_tool::ExprSelection*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007070c0` | 244 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007071b4` | 36 | namespace function | file-local | `ftool::expr_tool::SetOverrideKeyStates()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007071d8` | 84 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070722c` | 188 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007072e8` | 128 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100707368` | 68 | method | hidden | `ftool::expr_tool::ExpressionTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007073ac` | 2,296 | namespace function | file-local | `ftool::expr_tool::ExprDoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100707ca4` | 160 | method | hidden | `ftool::expr_tool::ExpressionTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100707d44` | 604 | namespace function | file-local | `ftool::expr_tool::ExprSelContextMenu(ftool::expr_tool::ExprSelection const&, EWND, EHPOINT const&)` | — | 1. `ftool::expr_tool::ExprSelection const&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100707fa0` | 104 | method | hidden | `ftool::expr_tool::ExpressionTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100708008` | 828 | namespace function | file-local | `ftool::expr_tool::DoExprContextMenuCommand(int, ftool::expr_tool::ExprSelection&)` | — | 1. `int`<br>2. `ftool::expr_tool::ExprSelection&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100708344` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070836c` | 40 | method | hidden | `ftool::expr_tool::ExpressionTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100708394` | 868 | namespace function | file-local | `ftool::expr_tool::DoExprResetPosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007086f8` | 428 | method | hidden | `ftool::expr_tool::FinaleCloseActiveBaselineTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x1007088a4` | 2,784 | method | hidden | `ftool::expr_tool::FinaleDoProcessNormalKeyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100709384` | 400 | namespace function | file-local | `ftool::expr_tool::DoProcessNormalKey(TM_KEYDOWN_DATA const&, bool&)` | — | 1. `TM_KEYDOWN_DATA const&`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100709514` | 2,180 | namespace function | hidden | `ftool::expr_tool::DoQuickChange(unsigned short, bool, unsigned short)` | — | 1. `unsigned short`<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100709d98` | 276 | library | file-local | `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::push_back(ftool::expr_tool::ExprSelection const&)` | — | 1. `ftool::expr_tool::ExprSelection const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100709eac` | 284 | namespace function | file-local | `ftool::expr_tool::RestoreSelections(SELTABLE&, std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>> const&)` | — | 1. `SELTABLE&`<br>2. `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100709fc8` | 340 | namespace function | hidden | `ftool::expr_tool::ExprDoPropagateAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a11c` | 1,248 | namespace function | file-local | `ftool::expr_tool::ExprDoPropagateSelected(short, std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>*)` | — | 1. `short`<br>2. `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a5fc` | 560 | namespace function | hidden | `ftool::expr_tool::DoMeasExprOutsideHandleClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a82c` | 272 | namespace function | hidden | `ftool::expr_tool::ProcessClickInExprBaseline(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a93c` | 112 | constructor | hidden | `ftool::expr_tool::ExpressionDragger::ExpressionDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a9ac` | 72 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a9f4` | 264 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070aafc` | 80 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070ab4c` | 100 | method | hidden | `ftool::expr_tool::ExpressionDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070abb0` | 192 | method | hidden | `ftool::expr_tool::ExpressionDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070ac70` | 340 | namespace function | hidden | `ftool::expr_tool::SetExprSelectionStartPoints()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070adc4` | 224 | namespace function | file-local | `ftool::expr_tool::renew_select()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070aea4` | 2,060 | namespace function | hidden | `ftool::expr_tool::DrawNewMeasExpression(ftool::expr_tool::ExprKeyInfo const&, UpdateRectList*)` | — | 1. `ftool::expr_tool::ExprKeyInfo const&`<br>2. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070b6b0` | 1,488 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::DrawMeasExpression(bool, UpdateRectList*) const` | — | 1. `bool`<br>2. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bc80` | 44 | namespace function | hidden | `ftool::expr_tool::ExpressionShapeBoundCallBack(short, EGraphicsPath const&)` | — | 1. `short`<br>2. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcac` | 4 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcb0` | 20 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcc4` | 48 | destructor | hidden | `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcf4` | 52 | destructor | hidden | `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bd28` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070bd70` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070bd9c` | 108 | constructor | hidden | `ftool::expr_tool::FinaleCloseActiveBaselineTest::FinaleCloseActiveBaselineTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070be08` | 236 | namespace function | file-local | `ftool::expr_tool::SetBaselineWindow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bef4` | 320 | namespace function | file-local | `ftool::expr_tool::ShowExpression(ftool::expr_tool::ExprSelection const&, bool)` | — | 1. `ftool::expr_tool::ExprSelection const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c034` | 172 | namespace function | file-local | `ftool::expr_tool::LinkExpression(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c0e0` | 512 | namespace function | file-local | `ftool::expr_tool::ExprDoPropagate(ftool::expr_tool::ExprPropagateValue)` | — | 1. `ftool::expr_tool::ExprPropagateValue` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c2e0` | 108 | constructor | hidden | `ftool::expr_tool::FinaleDoProcessNormalKeyTest::FinaleDoProcessNormalKeyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c34c` | 148 | namespace function | file-local | `ftool::expr_tool::DoExprDoubleClickHandle(ftool::expr_tool::ExprSelection&, bool, bool)` | — | 1. `ftool::expr_tool::ExprSelection&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c3e0` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c464` | 240 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::AddItem(ftool::expr_tool::ExprResetPair const&)` | — | 1. `ftool::expr_tool::ExprResetPair const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c554` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c594` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c5d4` | 12 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c5e0` | 44 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprResetPair, std::__1::allocator<ftool::expr_tool::ExprResetPair>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070c60c` | 272 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprResetPair, std::__1::allocator<ftool::expr_tool::ExprResetPair>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070c71c` | 52 | destructor | hidden | `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c750` | 52 | destructor | hidden | `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c784` | 72 | method | hidden | `BEAT_AUX_INFO::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c7cc` | 196 | operator | hidden | `BEAT_AUX_INFO::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c890` | 152 | operator | hidden | `BEAT_AUX_INFO::operator=(BEAT_AUX_INFO const&)` | — | 1. `BEAT_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c928` | 152 | constructor | hidden | `BEAT_AUX_INFO::BEAT_AUX_INFO(BEAT_AUX_INFO const&)` | none (constructor) | 1. `BEAT_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c9c0` | 152 | library | hidden | `std::__1::list<int, std::__1::allocator<int>>::list(std::__1::list<int, std::__1::allocator<int>> const&)` | — | 1. `std::__1::list<int, std::__1::allocator<int>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070ca58` | 112 | destructor | hidden | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070cac8` | 88 | library | hidden | `std::__1::__vector_base<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070cb20` | 144 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>>::__swap_out_circular_buffer(std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>&)` | — | 1. `std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070cbb0` | 124 | library | hidden | `std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ftool::expr_tool::ExprSelection>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ftool::expr_tool::ExprSelection>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070cc2c` | 76 | library | hidden | `std::__1::__split_buffer<ftool::expr_tool::ExprSelection, std::__1::allocator<ftool::expr_tool::ExprSelection>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070cc78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070cc88` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070cc98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070cca0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070cca8` | 748 | static initializer | file-local | `__GLOBAL__sub_I_DYNROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:421` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b179d8` | 36 | cold clone | file-local | `ftool::expr_tool::UpdateExpressionHandles(bool) (.cold.1)`<br>part of `0x100705b00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100705b00; range-inference:421` |
| `0x100b179fc` | 36 | cold clone | file-local | `ftool::expr_tool::UpdateExpressionHandles(bool) (.cold.2)`<br>part of `0x100705b00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100705b00; range-inference:421` |
| `0x100b17a20` | 36 | cold clone | file-local | `ftool::expr_tool::ExprDoNudge(int) (.cold.1)`<br>part of `0x1007073ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007073ac; range-inference:421` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e8e8` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::ExpressionDragHelper` | most functions of `ftool::expr_tool::ExpressionDragHelper` are here |  | `N5ftool9expr_tool20ExpressionDragHelperE` |
| `0x10286e911` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::ExpressionDragger` | most functions of `ftool::expr_tool::ExpressionDragger` are here |  | `N5ftool9expr_tool17ExpressionDraggerE` |
| `0x10286e937` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::ExpressionTool` | most functions of `ftool::expr_tool::ExpressionTool` are here |  | `N5ftool9expr_tool14ExpressionToolE` |
| `0x10286e95a` | 50 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::FinaleCloseActiveBaselineTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleCloseActiveBaselineTest` are here”, pointed to range 78) |  | `N5ftool9expr_tool29FinaleCloseActiveBaselineTestE` |
| `0x10286e98c` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::FinaleDoProcessNormalKeyTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleDoProcessNormalKeyTest` are here”, pointed to range 78) |  | `N5ftool9expr_tool28FinaleDoProcessNormalKeyTestE` |
| `0x10286e9bd` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ftool::expr_tool::ExprResetPair>` | most functions of `FinVector<ftool::expr_tool::ExprResetPair>` are here |  | `9FinVectorIN5ftool9expr_tool13ExprResetPairEE` |
| `0x10286e9eb` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BEAT_AUX_INFO` | most functions of `BEAT_AUX_INFO` are here |  | `13BEAT_AUX_INFO` |
| `0x1028fb4c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::ExpressionDragHelper` | used by code in this file only | 2 functions (`ftool::expr_tool::ExpressionTool::DoDragItemHandler`, `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler`) | single base: `FinDragHelper` (public) |
| `0x1028fb4d8` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::ExpressionDragger` | used by code in this file only | 4 functions (`ftool::expr_tool::ExpressionTool::DoMouseClickHandler`, `ftool::expr_tool::ExpressionDragger::ExpressionDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028fb550` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::ExpressionDragHelper` | used by code in this file only | 3 functions (`ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler`, `ftool::expr_tool::ExpressionDragger::ExpressionDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1028fb580` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::ExpressionDragger` | most functions of `ftool::expr_tool::ExpressionDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028fb598` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::ExpressionTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028fb7f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::ExpressionTool` | most functions of `ftool::expr_tool::ExpressionTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028fb808` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::FinaleCloseActiveBaselineTest` | used by code in this file only | 1 function (`ftool::expr_tool::FinaleCloseActiveBaselineTest::FinaleCloseActiveBaselineTest`) | 1 group, 3 slots; see Classes |
| `0x1028fb830` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::FinaleCloseActiveBaselineTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleCloseActiveBaselineTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fb848` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::FinaleDoProcessNormalKeyTest` | used by code in this file only | 1 function (`ftool::expr_tool::FinaleDoProcessNormalKeyTest::FinaleDoProcessNormalKeyTest`) | 1 group, 3 slots; see Classes |
| `0x1028fb870` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::FinaleDoProcessNormalKeyTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleDoProcessNormalKeyTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fb888` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ftool::expr_tool::ExprResetPair>` | used by code in this file only | 3 functions (`ftool::expr_tool::DoExprResetPosition`, `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028fb8b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ftool::expr_tool::ExprResetPair>` | most functions of `FinVector<ftool::expr_tool::ExprResetPair>` are here |  | no base |
| `0x1028fb8c0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BEAT_AUX_INFO` | virtual functions of `BEAT_AUX_INFO` are in this file | 14 functions (`ftool::expr_tool::UpdateExpressionHandles`, `ftool::expr_tool::SetExprSelectionStartPoints`, …) | 1 group, 5 slots; see Classes |
| `0x1028fb8f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BEAT_AUX_INFO` | used by code in this file only | 1 function (`BEAT_AUX_INFO::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x102959270` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `ftool::expr_tool::ShowTriangles` | used only by code in this file | 9 functions (`ftool::expr_tool::GetShowExpressionBaselines`, `ftool::expr_tool::SetShowExpressionBaselines`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959274` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `ftool::expr_tool::INDEPENDENT_MASTER_DRAG_OVERRIDE_KEY` | used only by code in this file | 2 functions (`ftool::expr_tool::SetMasterDragOverrideKey`, `ftool::expr_tool::SetOverrideKeyStates`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959276` | ≤ 10 | `__DATA,__data` | function-local static | hidden | `FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprResetPair>::operator[]`): write 4 at +0x0 |  |
| `0x102959280` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprResetPair>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprResetPair>::operator[]`) |  |
| `0x102b8b780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8b790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b7f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b8d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`) | zero-filled |
| `0x102b8b8e8` | ≤ 72 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::ExprAboveBaseLineWindow` | used only by code in this file | 11 functions (`ftool::expr_tool::UpdateExprBaseLineWnd`, `ftool::expr_tool::CloseActiveBaseline`, …) | zero-filled |
| `0x102b8b930` | ≤ 72 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::ExprBelowBaseLineWindow` | used only by code in this file | 11 functions (`ftool::expr_tool::UpdateExprBaseLineWnd`, `ftool::expr_tool::CloseActiveBaseline`, …) | zero-filled |
| `0x102b8b978` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::ToolIsHidden` | used only by code in this file | 5 functions (`ftool::expr_tool::ExpressionTool::DoToolInitHandler`, `ftool::expr_tool::UpdateExpressionHandles`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b97c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::BaseLineImtOffset` | used only by code in this file | 3 functions (`ftool::expr_tool::UpdateExprBaseLineWnd`, `ftool::expr_tool::RefreshExpressionBaselines`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8b980` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::ExprToolState` | used only by code in this file | 10 functions (`ftool::expr_tool::ExpressionTool::DoToolInitHandler`, `ftool::expr_tool::SetExprToolState`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8b984` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::lastMetaKey` | used only by code in this file | 2 functions (`ftool::expr_tool::ExpressionTool::DoKeyDownHandler`, `ftool::expr_tool::ExpressionTool::DoKeyUpHandler`): read 2 at +0x0 | zero-filled |
| `0x102b8b988` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::metaKeyUpTicks` | used only by code in this file | 2 functions (`ftool::expr_tool::ExpressionTool::DoKeyDownHandler`, `ftool::expr_tool::ExpressionTool::DoKeyUpHandler`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8b990` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ftool::expr_tool::DoProcessMetaKey(TM_KEYDOWN_DATA const&, bool&)::lastMetaKeyTickCount` | used only by code in this file | 1 function (`ftool::expr_tool::ExpressionTool::DoKeyDownHandler`): read 8 at +0x0 | zero-filled |
| `0x102bc4198` | ≤ 1 | `__DATA,__common` | static member | hidden | `ftool::expr_tool::ExpressionTool::s_dragging` | used by code in this file only | 2 functions (`ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler`, `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4199` | ≤ 7 | `__DATA,__common` | static member | hidden | `ftool::expr_tool::ExpressionTool::s_scrolled` | used by code in this file only | 2 functions (`ftool::expr_tool::ExpressionTool::DoScrollHandler`, `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc41a0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `ftool::expr_tool::FinaleCloseActiveBaselineInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`) | zero-filled |
| `0x102bc41b8` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `ftool::expr_tool::FinaleDoProcessNormalKeyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DYNROTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::expr_tool::ExpressionDragger`

Vtable `0x1028fb4d8`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::expr_tool::ExpressionDragger::UpdateStartDrag()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::expr_tool::ExpressionDragger::UpdateEndDrag()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::expr_tool::ExpressionDragger::UpdateTrackMouseCallback()` | [421](421-DYNROTS.CPP.md) |

</details>
### `ftool::expr_tool::ExpressionDragHelper`

Vtable `0x1028fb550`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::expr_tool::ExpressionDragHelper::UpdateStartDrag()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::expr_tool::ExpressionDragHelper::UpdateEndDrag()` | [421](421-DYNROTS.CPP.md) |

</details>
### `ftool::expr_tool::ExpressionTool`

Vtable `0x1028fb598`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::expr_tool::ExpressionTool::DoAdjustMenusHandler(EMENU const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::expr_tool::ExpressionTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::expr_tool::ExpressionTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::expr_tool::ExpressionTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::expr_tool::ExpressionTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::expr_tool::ExpressionTool::DoLayerChangeDoneHandler(short)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::expr_tool::ExpressionTool::DoMenuHandler(TM_MENU_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::expr_tool::ExpressionTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::expr_tool::ExpressionTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::expr_tool::ExpressionTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::expr_tool::ExpressionTool::DoMouseExitedWindowHandler()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::expr_tool::ExpressionTool::DoScrollHandler(bool)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::expr_tool::ExpressionTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::expr_tool::ExpressionTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::expr_tool::ExpressionTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::expr_tool::ExpressionTool::DoDeleteHandler(edraw::HitList_Item const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::expr_tool::ExpressionTool::DoClearHandler(edraw::HitList_Item const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::expr_tool::ExpressionTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::expr_tool::ExpressionTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::expr_tool::ExpressionTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::expr_tool::ExpressionTool::DoSetCursorHandler(EHPOINT const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::expr_tool::FinaleCloseActiveBaselineTest`

Vtable `0x1028fb808`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::expr_tool::FinaleCloseActiveBaselineTest::run(TestResult&)` | [421](421-DYNROTS.CPP.md) |

</details>
### `ftool::expr_tool::FinaleDoProcessNormalKeyTest`

Vtable `0x1028fb848`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::expr_tool::FinaleDoProcessNormalKeyTest::run(TestResult&)` | [421](421-DYNROTS.CPP.md) |

</details>
### `FinVector<ftool::expr_tool::ExprResetPair>`

Vtable `0x1028fb888`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ftool::expr_tool::ExprResetPair>::~FinVector()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ftool::expr_tool::ExprResetPair>::SetSize(int)` | [421](421-DYNROTS.CPP.md) |

</details>
### `BEAT_AUX_INFO`

Vtable `0x1028fb8c0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 1 | function `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 2 | function `BEAT_AUX_INFO::Clone() const` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 3 | function `BEAT_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [421](421-DYNROTS.CPP.md) |
| 0 (0) | 4 | function `BEAT_AUX_INFO::operator=(BEAT_AUX_INFO const&)` | [421](421-DYNROTS.CPP.md) |

</details>
