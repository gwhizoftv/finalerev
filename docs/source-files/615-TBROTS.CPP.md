# TBROTS.CPP

[Index](../SOURCE-FILES.md) · range 615 of 635 · previous: [RepeatEndingStart.cpp](614-RepeatEndingStart.cpp.md) · next: [USTROTS.CPP](616-USTROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a7e038` |
| End (exclusive) | `0x100a88488` |
| Bytes | 42,064 |
| Functions | 134 (134 names) |
| Static initializer | `__GLOBAL__sub_I_TBROTS.CPP` at `0x100a881e0`, 680 bytes |
| Types | static initializer 1, constructor 5, destructor 13, method 58, namespace function 1, qualified function 2, C++ function 37, C function 4, thunk 2, template instantiation 2, library 9 |
| Linkage | hidden 102, file-local 32 |
| Main owners | (unqualified) 42, `ftool::TextTool` 29, `EDIT_TEXT_BLOCK_SESSION` 12, `WizardKeySig` 10, `TextBlockDragHelper` 6 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a7e038` | 76 | constructor | hidden | `WizardKeySig::WizardKeySig()` |
| `0x100a7e084` | 44 | destructor | hidden | `WizardKeySig::~WizardKeySig()` |
| `0x100a7e0b0` | 44 | method | hidden | `WizardKeySig::RedrawFrame() const` |
| `0x100a7e0dc` | 20 | method | hidden | `WizardKeySig::DoFrameScroll(unsigned int, unsigned int)` |
| `0x100a7e0f0` | 72 | method | hidden | `WizardKeySig::DoPopup(EDLG, short)` |
| `0x100a7e138` | 232 | method | hidden | `WizardKeySig::InitKeySig(EDLG, short, ECNTL)` |
| `0x100a7e220` | 156 | method | hidden | `WizardKeySig::SetupKeySigInDoc() const` |
| `0x100a7e2bc` | 20 | method | hidden | `WizardKeySig::GetHideKeySigShowAccis() const` |
| `0x100a7e2d0` | 12 | method | hidden | `WizardKeySig::SetHideKeySigShowAccis(bool)` |
| `0x100a7e2dc` | 20 | method | hidden | `WizardKeySig::GetIsKeyless() const` |
| `0x100a7e2f0` | 116 | method | hidden | `ftool::TextTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a7e364` | 48 | method | hidden | `ftool::TextTool::DoSaveFilePrepareHandler()` |
| `0x100a7e394` | 336 | C++ function | file-local | `SaveEditText(bool)` |
| `0x100a7e4e4` | 324 | method | hidden | `ftool::TextTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100a7e628` | 1,256 | method | hidden | `ftool::TextTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a7eb10` | 64 | method | hidden | `ftool::TextTool::DoOptionClickHandler(edraw::HitList_Item const&)` |
| `0x100a7eb50` | 28 | method | hidden | `ftool::TextTool::DoViewPercChangeDoneHandler(short)` |
| `0x100a7eb6c` | 1,628 | C++ function | file-local | `CloseEditText(bool)` |
| `0x100a7f1c8` | 104 | method | hidden | `ftool::TextTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100a7f230` | 68 | method | hidden | `ftool::TextTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100a7f274` | 72 | method | hidden | `ftool::TextTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100a7f2bc` | 76 | method | hidden | `ftool::TextTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x100a7f308` | 36 | method | hidden | `ftool::TextTool::DoPostUpdateHandler()` |
| `0x100a7f32c` | 1,784 | C++ function | file-local | `BuildTextBlockHandles(bool)` |
| `0x100a7fa24` | 168 | method | hidden | `ftool::TextTool::DoScrollHandler(bool)` |
| `0x100a7facc` | 72 | method | hidden | `ftool::TextTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x100a7fb14` | 36 | method | hidden | `ftool::TextTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100a7fb38` | 260 | method | hidden | `ftool::TextTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x100a7fc3c` | 116 | method | hidden | `ftool::TextTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` |
| `0x100a7fcb0` | 516 | method | hidden | `ftool::TextTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x100a7feb4` | 40 | method | hidden | `ftool::TextTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100a7fedc` | 636 | C++ function | file-local | `TB_SelectItemTask(edraw::HitList_Item const*, bool, DeprecatedSelectionHandle**, bool)` |
| `0x100a80158` | 136 | method | hidden | `ftool::TextTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100a801e0` | 308 | C++ function | hidden | `SelectCompanionPageTextBlocks(bool, FinVector<EOBJID>*)` |
| `0x100a80314` | 72 | method | hidden | `ftool::TextTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x100a8035c` | 204 | method | hidden | `TextBlockDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x100a80428` | 56 | method | hidden | `ftool::TextTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x100a80460` | 60 | method | hidden | `ftool::TextTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100a8049c` | 668 | C++ function | file-local | `NudgeSelectedTextBlocks(int)` |
| `0x100a80738` | 116 | method | hidden | `ftool::TextTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100a807ac` | 568 | C++ function | file-local | `TB_ContextMenu(DeprecatedSelectionHandle&, EWND, EHPOINT const&)` |
| `0x100a809e4` | 76 | method | hidden | `ftool::TextTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100a80a30` | 644 | C++ function | file-local | `DoTB_ContextMenuCommand(int, DeprecatedSelectionHandle&)` |
| `0x100a80cb4` | 44 | method | hidden | `ftool::TextTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x100a80ce0` | 880 | C++ function | file-local | `DeleteSelectedTextBlocks()` |
| `0x100a81050` | 112 | method | hidden | `ftool::TextTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100a810c0` | 96 | C++ function | hidden | `GetMarkedAttributes(int)` |
| `0x100a81120` | 12 | C++ function | hidden | `SetCurrentMarkedAttributesIndex(int)` |
| `0x100a8112c` | 12 | C++ function | hidden | `GetCurrentMarkedAttributesIndex()` |
| `0x100a81138` | 136 | C++ function | hidden | `AddMarkedAttributes(__CFDictionary const*)` |
| `0x100a811c0` | 140 | C++ function | hidden | `AddMarkedAttributes()` |
| `0x100a8124c` | 164 | C++ function | hidden | `AddMarkedAttributesAtIndex(int)` |
| `0x100a812f0` | 20 | C++ function | hidden | `SetMarkedRange(CFRange&)` |
| `0x100a81304` | 96 | C++ function | hidden | `SetInsertString(__CFAttributedString const*, long)` |
| `0x100a81364` | 816 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFAttributedString const*, CFRange&, bool)` |
| `0x100a81694` | 620 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFString const*, CFRange&, bool)` |
| `0x100a81900` | 96 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoKeyForCommand(int, bool, bool, bool)` |
| `0x100a81960` | 188 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::UnmarkText(CFRange&)` |
| `0x100a81a1c` | 40 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::SelectedRange(CFRange&)` |
| `0x100a81a44` | 36 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::SetSelectedRange(CFRange&)` |
| `0x100a81a68` | 40 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::CharacterIndexForPoint(EHPOINT)` |
| `0x100a81a90` | 48 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::FirstRectForCharacterRange(CFRange&, CFRange*)` |
| `0x100a81ac0` | 28 | method | hidden | `ftool::TextTool::HasOpenEditText() const` |
| `0x100a81adc` | 16 | method | hidden | `ftool::TextTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` |
| `0x100a81aec` | 16 | method | hidden | `ftool::TextTool::InsertText(__CFString const*, CFRange&, bool) const` |
| `0x100a81afc` | 116 | C++ function | hidden | `GetPageAndMarginRects(short, ERECT&, ERECT&)` |
| `0x100a81b70` | 80 | method | hidden | `TextBlockDragger::UpdateTrackMouseCallback()` |
| `0x100a81bc0` | 176 | method | hidden | `TextBlockDragHelper::UpdateStartDrag()` |
| `0x100a81c70` | 400 | C++ function | file-local | `DrawSelectedPageTextBlocks(UpdateRectList*)` |
| `0x100a81e00` | 1,260 | C++ function | file-local | `DrawSelectedMeasureTextBlocks(UpdateRectList*)` |
| `0x100a822ec` | 1,712 | C++ function | file-local | `AlterTBPageSel(int, int, bool)` |
| `0x100a8299c` | 1,456 | C++ function | file-local | `AlterTBMeasSel(int, int, bool)` |
| `0x100a82f4c` | 192 | method | hidden | `TextBlockDragHelper::UpdateEndDrag()` |
| `0x100a8300c` | 1,312 | method | hidden | `edlg::TBASG_STUFF::EnableAttributeControls(EDLG) const` |
| `0x100a8352c` | 172 | C++ function | hidden | `StartTextBlockEdit(int, bool)` |
| `0x100a835d8` | 836 | C++ function | file-local | `SaveEditText()` |
| `0x100a8391c` | 480 | C++ function | hidden | `EndTextBlockEdit(bool, bool)` |
| `0x100a83afc` | 144 | method | hidden | `OverlayEditTextDraw::DrawOverlayObject(MusView*)` |
| `0x100a83b8c` | 156 | method | hidden | `EDIT_TEXT_INFO::SetupEditTextPaint()` |
| `0x100a83c28` | 3,196 | C++ function | hidden | `DoFrameAttributes(DeprecatedSelectionHandle const&)` |
| `0x100a848a4` | 880 | C++ function | file-local | `UpdateReportObjectAndSelectionsForFrameAttributes(PageTextAssign const&, EPAGERANGE const&, short, short, short, short, short, short, bool)` |
| `0x100a84c14` | 80 | C++ function | file-local | `IsIndRightPagePos(short, short)` |
| `0x100a84c64` | 1,388 | qualified function | hidden | `EditTextHandler::OpenEditText(DeprecatedSelectionHandle const&, bool, bool)` |
| `0x100a851d0` | 404 | qualified function | hidden | `EditTextHandler::MouseEditTask(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle&)` |
| `0x100a85364` | 356 | C++ function | file-local | `HitHyperlink(DeprecatedSelectionHandle const&, bool, bool)` |
| `0x100a854c8` | 48 | destructor | hidden | `TextBlockDragger::~TextBlockDragger()` |
| `0x100a854f8` | 500 | C++ function | file-local | `initTBPagePerc_Double(short)` |
| `0x100a856ec` | 280 | C++ function | file-local | `initTBScrollPerc_Double(short, short)` |
| `0x100a85804` | 64 | C++ function | file-local | `InitEditTextDrawing()` |
| `0x100a85844` | 92 | method | hidden | `OverlayEditTextDraw::GetInstance()` |
| `0x100a858a0` | 4 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` |
| `0x100a858a4` | 20 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` |
| `0x100a858b8` | 52 | destructor | hidden | `TextBlockDragger::~TextBlockDragger()` |
| `0x100a858ec` | 72 | method | hidden | `TextBlockDragger::UpdateStartDrag()` |
| `0x100a85934` | 88 | method | hidden | `TextBlockDragger::UpdateEndDrag()` |
| `0x100a8598c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a859d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a85a00` | 96 | constructor | hidden | `TEXT_STYLE_MASK::TEXT_STYLE_MASK(bool)` |
| `0x100a85a60` | 84 | destructor | hidden | `TBROTS_DATA::~TBROTS_DATA()` |
| `0x100a85ab4` | 64 | destructor | hidden | `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` |
| `0x100a85af4` | 60 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` |
| `0x100a85b30` | 20 | destructor | hidden | `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` |
| `0x100a85b44` | 8 | method | hidden | `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` |
| `0x100a85b4c` | 8 | method | hidden | `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` |
| `0x100a85b54` | 4 | method | hidden | `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` |
| `0x100a85b58` | 64 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` |
| `0x100a85b98` | 420 | C++ function | file-local | `ShowTextBlocks(DeprecatedSelectionHandle const&, bool)` |
| `0x100a85d3c` | 208 | C++ function | file-local | `LinkTextBlocks(int)` |
| `0x100a85e0c` | 1,204 | C++ function | file-local | `NewPageTextBlock(TM_MOUSECLICK_DATA const&)` |
| `0x100a862c0` | 448 | C++ function | file-local | `DragCreateTextBlock(EHPOINT const&, int&, int&)` |
| `0x100a86480` | 120 | C++ function | file-local | `FindPageTBHandle(short, short, short, short)` |
| `0x100a864f8` | 112 | destructor | hidden | `egraf::OBJECT_MARKER_ADDER::~OBJECT_MARKER_ADDER()` |
| `0x100a86568` | 588 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>::insert(std::__1::__wrap_iter<DeprecatedSelectionHandle* const*>, DeprecatedSelectionHandle* const&)` |
| `0x100a867b4` | 4,344 | namespace function | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a878ac` | 300 | constructor | hidden | `edlg::TBASG_STUFF::TBASG_STUFF()` |
| `0x100a879d8` | 160 | destructor | hidden | `edlg::TBASG_STUFF::~TBASG_STUFF()` |
| `0x100a87a78` | 208 | template instantiation | hidden | `FinVector<edraw::Page_Att_Text_Object>::DeleteItem(int)` |
| `0x100a87b48` | 104 | constructor | hidden | `TextBlockDragger::TextBlockDragger()` |
| `0x100a87bb0` | 372 | constructor | hidden | `EDIT_TEXT_INFO::EDIT_TEXT_INFO(short, short, unsigned short, short, short, bool)` |
| `0x100a87d24` | 52 | destructor | hidden | `FinVector<EDUNDOINFO>::~FinVector()` |
| `0x100a87d58` | 52 | destructor | hidden | `FinVector<EDUNDOINFO>::~FinVector()` |
| `0x100a87d8c` | 12 | template instantiation | hidden | `FinVector<EDUNDOINFO>::SetSize(int)` |
| `0x100a87d98` | 88 | library | hidden | `std::__1::__vector_base<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::~__vector_base()` |
| `0x100a87df0` | 132 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::resize(unsigned long)` |
| `0x100a87e74` | 372 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::__append(unsigned long)` |
| `0x100a87fe8` | 144 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>&)` |
| `0x100a88078` | 124 | library | hidden | `std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EDUNDOINFO>&)` |
| `0x100a880f4` | 76 | library | hidden | `std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>::~__split_buffer()` |
| `0x100a88140` | 112 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` |
| `0x100a881b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a881c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a881d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a881d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a881e0` | 680 | static initializer | file-local | `__GLOBAL__sub_I_TBROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24be4` | 36 | cold clone | file-local | `DrawSelectedMeasureTextBlocks(UpdateRectList*) (.cold.1)`<br>part of `0x100a81e00` |
| `0x100b24c08` | 36 | cold clone | file-local | `initTBPagePerc_Double(short) (.cold.1)`<br>part of `0x100a854f8` |
| `0x100b24c2c` | 36 | cold clone | file-local | `NewPageTextBlock(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100a85e0c` |
| `0x100b24c50` | 36 | cold clone | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a867b4` |
| `0x100b24c74` | 36 | cold clone | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a867b4` |
