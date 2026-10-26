# TBROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 615 of 635 · previous: [RepeatEndingStart.cpp](614-RepeatEndingStart.cpp.md) · next: [USTROTS.CPP](616-USTROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a7e038` |
| End (exclusive) | `0x100a88488` |
| Bytes | 42,064 |
| Functions | 134 (134 names) |
| Static initializer | `__GLOBAL__sub_I_TBROTS.CPP` at `0x100a881e0`, 680 bytes |
| Types | static initializer 1, constructor 5, destructor 13, method 58, namespace function 1, qualified function 2, C++ function 37, C function 4, thunk 2, template instantiation 2, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 139 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 102, file-local 32 |
| Main owners | (unqualified) 42, `ftool::TextTool` 29, `EDIT_TEXT_BLOCK_SESSION` 12, `WizardKeySig` 10, `TextBlockDragHelper` 6 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 130, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 53 objects: file-local static 33, function-local static 2, guard variable 1, qualified variable 2, typeinfo 5, typeinfo name 5, vtable 5 |
| Data bytes | 730 exact, plus at most 544 more |
| Exception tables | 42 (2,636 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a7e038` | 76 | constructor | hidden | `WizardKeySig::WizardKeySig()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e084` | 44 | destructor | hidden | `WizardKeySig::~WizardKeySig()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0b0` | 44 | method | hidden | `WizardKeySig::RedrawFrame() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0dc` | 20 | method | hidden | `WizardKeySig::DoFrameScroll(unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e0f0` | 72 | method | hidden | `WizardKeySig::DoPopup(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e138` | 232 | method | hidden | `WizardKeySig::InitKeySig(EDLG, short, ECNTL)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e220` | 156 | method | hidden | `WizardKeySig::SetupKeySigInDoc() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2bc` | 20 | method | hidden | `WizardKeySig::GetHideKeySigShowAccis() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2d0` | 12 | method | hidden | `WizardKeySig::SetHideKeySigShowAccis(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2dc` | 20 | method | hidden | `WizardKeySig::GetIsKeyless() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e2f0` | 116 | method | hidden | `ftool::TextTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e364` | 48 | method | hidden | `ftool::TextTool::DoSaveFilePrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e394` | 336 | C++ function | file-local | `SaveEditText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e4e4` | 324 | method | hidden | `ftool::TextTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e628` | 1,256 | method | hidden | `ftool::TextTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7eb10` | 64 | method | hidden | `ftool::TextTool::DoOptionClickHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7eb50` | 28 | method | hidden | `ftool::TextTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7eb6c` | 1,628 | C++ function | file-local | `CloseEditText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f1c8` | 104 | method | hidden | `ftool::TextTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f230` | 68 | method | hidden | `ftool::TextTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f274` | 72 | method | hidden | `ftool::TextTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f2bc` | 76 | method | hidden | `ftool::TextTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f308` | 36 | method | hidden | `ftool::TextTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f32c` | 1,784 | C++ function | file-local | `BuildTextBlockHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fa24` | 168 | method | hidden | `ftool::TextTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7facc` | 72 | method | hidden | `ftool::TextTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fb14` | 36 | method | hidden | `ftool::TextTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fb38` | 260 | method | hidden | `ftool::TextTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fc3c` | 116 | method | hidden | `ftool::TextTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fcb0` | 516 | method | hidden | `ftool::TextTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7feb4` | 40 | method | hidden | `ftool::TextTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fedc` | 636 | C++ function | file-local | `TB_SelectItemTask(edraw::HitList_Item const*, bool, DeprecatedSelectionHandle**, bool)` | — | 1. `edraw::HitList_Item const*`<br>2. `bool`<br>3. `DeprecatedSelectionHandle**`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80158` | 136 | method | hidden | `ftool::TextTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a801e0` | 308 | C++ function | hidden | `SelectCompanionPageTextBlocks(bool, FinVector<EOBJID>*)` | — | 1. `bool`<br>2. `FinVector<EOBJID>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80314` | 72 | method | hidden | `ftool::TextTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8035c` | 204 | method | hidden | `TextBlockDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80428` | 56 | method | hidden | `ftool::TextTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80460` | 60 | method | hidden | `ftool::TextTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8049c` | 668 | C++ function | file-local | `NudgeSelectedTextBlocks(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80738` | 116 | method | hidden | `ftool::TextTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a807ac` | 568 | C++ function | file-local | `TB_ContextMenu(DeprecatedSelectionHandle&, EWND, EHPOINT const&)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a809e4` | 76 | method | hidden | `ftool::TextTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80a30` | 644 | C++ function | file-local | `DoTB_ContextMenuCommand(int, DeprecatedSelectionHandle&)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80cb4` | 44 | method | hidden | `ftool::TextTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80ce0` | 880 | C++ function | file-local | `DeleteSelectedTextBlocks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81050` | 112 | method | hidden | `ftool::TextTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a810c0` | 96 | C++ function | hidden | `GetMarkedAttributes(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81120` | 12 | C++ function | hidden | `SetCurrentMarkedAttributesIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8112c` | 12 | C++ function | hidden | `GetCurrentMarkedAttributesIndex()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81138` | 136 | C++ function | hidden | `AddMarkedAttributes(__CFDictionary const*)` | — | 1. `__CFDictionary const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a811c0` | 140 | C++ function | hidden | `AddMarkedAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8124c` | 164 | C++ function | hidden | `AddMarkedAttributesAtIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a812f0` | 20 | C++ function | hidden | `SetMarkedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81304` | 96 | C++ function | hidden | `SetInsertString(__CFAttributedString const*, long)` | — | 1. `__CFAttributedString const*`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81364` | 816 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFAttributedString const*, CFRange&, bool)` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81694` | 620 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFString const*, CFRange&, bool)` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81900` | 96 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoKeyForCommand(int, bool, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81960` | 188 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::UnmarkText(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a1c` | 40 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::SelectedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a44` | 36 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::SetSelectedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a68` | 40 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::CharacterIndexForPoint(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a90` | 48 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::FirstRectForCharacterRange(CFRange&, CFRange*)` | — | 1. `CFRange&`<br>2. `CFRange*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81ac0` | 28 | method | hidden | `ftool::TextTool::HasOpenEditText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81adc` | 16 | method | hidden | `ftool::TextTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81aec` | 16 | method | hidden | `ftool::TextTool::InsertText(__CFString const*, CFRange&, bool) const` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81afc` | 116 | C++ function | hidden | `GetPageAndMarginRects(short, ERECT&, ERECT&)` | — | 1. `short`<br>2. `ERECT&`<br>3. `ERECT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81b70` | 80 | method | hidden | `TextBlockDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81bc0` | 176 | method | hidden | `TextBlockDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81c70` | 400 | C++ function | file-local | `DrawSelectedPageTextBlocks(UpdateRectList*)` | — | 1. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81e00` | 1,260 | C++ function | file-local | `DrawSelectedMeasureTextBlocks(UpdateRectList*)` | — | 1. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a822ec` | 1,712 | C++ function | file-local | `AlterTBPageSel(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8299c` | 1,456 | C++ function | file-local | `AlterTBMeasSel(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a82f4c` | 192 | method | hidden | `TextBlockDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8300c` | 1,312 | method | hidden | `edlg::TBASG_STUFF::EnableAttributeControls(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8352c` | 172 | C++ function | hidden | `StartTextBlockEdit(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a835d8` | 836 | C++ function | file-local | `SaveEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8391c` | 480 | C++ function | hidden | `EndTextBlockEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a83afc` | 144 | method | hidden | `OverlayEditTextDraw::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a83b8c` | 156 | method | hidden | `EDIT_TEXT_INFO::SetupEditTextPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a83c28` | 3,196 | C++ function | hidden | `DoFrameAttributes(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a848a4` | 880 | C++ function | file-local | `UpdateReportObjectAndSelectionsForFrameAttributes(PageTextAssign const&, EPAGERANGE const&, short, short, short, short, short, short, bool)` | — | 1. `PageTextAssign const&`<br>2. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a84c14` | 80 | C++ function | file-local | `IsIndRightPagePos(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a84c64` | 1,388 | qualified function | hidden | `EditTextHandler::OpenEditText(DeprecatedSelectionHandle const&, bool, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a851d0` | 404 | qualified function | hidden | `EditTextHandler::MouseEditTask(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85364` | 356 | C++ function | file-local | `HitHyperlink(DeprecatedSelectionHandle const&, bool, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a854c8` | 48 | destructor | hidden | `TextBlockDragger::~TextBlockDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a854f8` | 500 | C++ function | file-local | `initTBPagePerc_Double(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a856ec` | 280 | C++ function | file-local | `initTBScrollPerc_Double(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85804` | 64 | C++ function | file-local | `InitEditTextDrawing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85844` | 92 | method | hidden | `OverlayEditTextDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a858a0` | 4 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a858a4` | 20 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a858b8` | 52 | destructor | hidden | `TextBlockDragger::~TextBlockDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a858ec` | 72 | method | hidden | `TextBlockDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85934` | 88 | method | hidden | `TextBlockDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a8598c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a859d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a85a00` | 96 | constructor | hidden | `TEXT_STYLE_MASK::TEXT_STYLE_MASK(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85a60` | 84 | destructor | hidden | `TBROTS_DATA::~TBROTS_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85ab4` | 64 | destructor | hidden | `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85af4` | 60 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b30` | 20 | destructor | hidden | `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b44` | 8 | method | hidden | `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b4c` | 8 | method | hidden | `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b54` | 4 | method | hidden | `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b58` | 64 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b98` | 420 | C++ function | file-local | `ShowTextBlocks(DeprecatedSelectionHandle const&, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85d3c` | 208 | C++ function | file-local | `LinkTextBlocks(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85e0c` | 1,204 | C++ function | file-local | `NewPageTextBlock(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a862c0` | 448 | C++ function | file-local | `DragCreateTextBlock(EHPOINT const&, int&, int&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `int&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a86480` | 120 | C++ function | file-local | `FindPageTBHandle(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a864f8` | 112 | destructor | hidden | `egraf::OBJECT_MARKER_ADDER::~OBJECT_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a86568` | 588 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>::insert(std::__1::__wrap_iter<DeprecatedSelectionHandle* const*>, DeprecatedSelectionHandle* const&)` | — | 1. `std::__1::__wrap_iter<DeprecatedSelectionHandle* const*>`<br>2. `DeprecatedSelectionHandle* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a867b4` | 4,344 | namespace function | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a878ac` | 300 | constructor | hidden | `edlg::TBASG_STUFF::TBASG_STUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a879d8` | 160 | destructor | hidden | `edlg::TBASG_STUFF::~TBASG_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87a78` | 208 | template instantiation | hidden | `FinVector<edraw::Page_Att_Text_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87b48` | 104 | constructor | hidden | `TextBlockDragger::TextBlockDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87bb0` | 372 | constructor | hidden | `EDIT_TEXT_INFO::EDIT_TEXT_INFO(short, short, unsigned short, short, short, bool)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87d24` | 52 | destructor | hidden | `FinVector<EDUNDOINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87d58` | 52 | destructor | hidden | `FinVector<EDUNDOINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87d8c` | 12 | template instantiation | hidden | `FinVector<EDUNDOINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87d98` | 88 | library | hidden | `std::__1::__vector_base<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a87df0` | 132 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a87e74` | 372 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a87fe8` | 144 | library | hidden | `std::__1::vector<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>&)` | — | 1. `std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a88078` | 124 | library | hidden | `std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EDUNDOINFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<EDUNDOINFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a880f4` | 76 | library | hidden | `std::__1::__split_buffer<EDUNDOINFO, std::__1::allocator<EDUNDOINFO>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a88140` | 112 | destructor | hidden | `TextBlockDragHelper::~TextBlockDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a881b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a881c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a881d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a881d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a881e0` | 680 | static initializer | file-local | `__GLOBAL__sub_I_TBROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:615` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24be4` | 36 | cold clone | file-local | `DrawSelectedMeasureTextBlocks(UpdateRectList*) (.cold.1)`<br>part of `0x100a81e00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a81e00; range-inference:615` |
| `0x100b24c08` | 36 | cold clone | file-local | `initTBPagePerc_Double(short) (.cold.1)`<br>part of `0x100a854f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a854f8; range-inference:615` |
| `0x100b24c2c` | 36 | cold clone | file-local | `NewPageTextBlock(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x100a85e0c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a85e0c; range-inference:615` |
| `0x100b24c50` | 36 | cold clone | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a867b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a867b4; range-inference:615` |
| `0x100b24c74` | 36 | cold clone | file-local | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a867b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a867b4; range-inference:615` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a49b` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::TextTool` | most functions of `ftool::TextTool` are here |  | `N5ftool8TextToolE` |
| `0x10287a4ad` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OverlayEditTextDraw` | lies between data placed in this file (other evidence, “most functions of `OverlayEditTextDraw` are here”, pointed to range 72) |  | `19OverlayEditTextDraw` |
| `0x10287a4c4` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextBlockDragHelper` | most functions of `TextBlockDragHelper` are here |  | `19TextBlockDragHelper` |
| `0x10287a4da` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextBlockDragger` | most functions of `TextBlockDragger` are here |  | `16TextBlockDragger` |
| `0x10287a4ed` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EDUNDOINFO>` | most functions of `FinVector<EDUNDOINFO>` are here |  | `9FinVectorI10EDUNDOINFOE` |
| `0x102910a38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::TextTool` | most functions of `ftool::TextTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x102910a50` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OverlayEditTextDraw` | used by code in this file only | 1 function (`OverlayEditTextDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x102910a80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OverlayEditTextDraw` | lies between data placed in this file (other evidence, “most functions of `OverlayEditTextDraw` are here”, pointed to range 72) |  | single base: `OverlayDrawing` (public) |
| `0x102910a98` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextBlockDragHelper` | used by code in this file only | 3 functions (`ftool::TextTool::DoDragItemPrepareHandler`, `TextBlockDragger::TextBlockDragger`, …) | 1 group, 4 slots; see Classes |
| `0x102910ac8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextBlockDragHelper` | used by code in this file only | 1 function (`ftool::TextTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x102910ae0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextBlockDragger` | used by code in this file only | 4 functions (`EditTextHandler::MouseEditTask`, `TextBlockDragger::~TextBlockDragger`, …) | 1 group, 13 slots; see Classes |
| `0x102910b58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextBlockDragger` | most functions of `TextBlockDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x102910b70` | 256 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EDIT_TEXT_BLOCK_SESSION` | virtual functions of `EDIT_TEXT_BLOCK_SESSION` are in this file | 12 functions (`EDIT_TEXT_SCROLLER::LoadScrollerTextBlock`, `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock`, …) | 2 groups, 28 slots; see Classes |
| `0x102910c70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EDUNDOINFO>` | virtual functions of `FinVector<EDUNDOINFO>` are in this file | 10 functions (`EDIT_TEXT_SCROLLER::LoadScrollerTextBlock`, `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock`, …) | 1 group, 3 slots; see Classes |
| `0x102910c98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EDUNDOINFO>` | most functions of `FinVector<EDUNDOINFO>` are here |  | no base |
| `0x10295b718` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `InsertStringAttributedLocation` | used only by code in this file | 2 functions (`AddMarkedAttributesAtIndex`, `SetInsertString`): read 8 at +0x0; write 8 at +0x0 |  |
| `0x10295b720` | ≤ 16 | `__DATA,__data` | file-local static | file-local | `MarkedRange` | used only by code in this file | 2 functions (`AddMarkedAttributesAtIndex`, `SetMarkedRange`): read 8 at +0x0; write 16 at +0x0; read 8 at +0x8 |  |
| `0x10295b730` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `EditTextHandler::openEditText` | used by code in this file only | 6 functions (`ftool::TextTool::DoKeyDownHandler`, `ftool::TextTool::DoMouseClickHandler`, …): read 8 at +0x0 | 1 pointer: +0x0 function `EditTextHandler::OpenEditText(DeprecatedSelectionHandle const&, bool, bool)` |
| `0x10295b738` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `EditTextHandler::doFrameAttributes` | used by code in this file only | 1 function (`EditTextHandler::MouseEditTask`): read 8 at +0x0 | 1 pointer: +0x0 function `DoFrameAttributes(DeprecatedSelectionHandle const&)` |
| `0x10295b740` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `OverlayEditTextDraw::GetInstance()::oeid` | static in `OverlayEditTextDraw::GetInstance()` | 1 function (`OverlayEditTextDraw::GetInstance`): write 16 at +0x0 |  |
| `0x10295b750` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for OverlayEditTextDraw::GetInstance()::oeid` | static in `OverlayEditTextDraw::GetInstance()` | 1 function (`OverlayEditTextDraw::GetInstance`) |  |
| `0x102b9c950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c9f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ca90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9caa0` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBROTS.CPP`) | zero-filled |
| `0x102b9caba` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 3 functions (`ftool::TextTool::DoToolInitHandler`, `BuildTextBlockHandles`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9cabb` | ≤ 5 | `__DATA,__bss` | file-local static | file-local | `HaveHyperlinkCursor` | used only by code in this file | 4 functions (`ftool::TextTool::DoToolInitHandler`, `ftool::TextTool::DoSetCursorHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9cac0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `TD` | used only by code in this file | 22 functions (`ftool::TextTool::DoToolInitHandler`, `ftool::TextTool::DoSaveFilePrepareHandler`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9cac8` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `TextRestoreStyle` | used only by code in this file | 3 functions (`EDIT_TEXT_BLOCK_SESSION::InsertText`, `EDIT_TEXT_BLOCK_SESSION::InsertText`, …): write 4 at +0x0; write 2 at +0x4; write 8 at +0x6; write 16 at +0x10; write 4 at +0x20; write 2 at +0x24 | zero-filled |
| `0x102b9caf0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextRestoreStyleMask` | used only by code in this file | 3 functions (`EDIT_TEXT_BLOCK_SESSION::InsertText`, `EDIT_TEXT_BLOCK_SESSION::InsertText`, …) | zero-filled |
| `0x102b9cb08` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `FontAttributesForMarkedText` | used only by code in this file | 2 functions (`GetMarkedAttributes`, `AddMarkedAttributes`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9cb10` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `CurrentMarkedAttributesIndex` | used only by code in this file | 2 functions (`SetCurrentMarkedAttributesIndex`, `GetCurrentMarkedAttributesIndex`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9cb18` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `AddMarkedAttributes()::attrs` | static in `AddMarkedAttributes()` | 1 function (`AddMarkedAttributes`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9cb20` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `InsertStringAttributed` | used only by code in this file | 2 functions (`AddMarkedAttributesAtIndex`, `SetInsertString`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b9cb28` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DidSetRestoreStyle` | used only by code in this file | 2 functions (`EDIT_TEXT_BLOCK_SESSION::InsertText`, `EDIT_TEXT_BLOCK_SESSION::InsertText`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `OverlayEditTextDraw`

Vtable `0x102910a50`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OverlayEditTextDraw::DrawOverlayObject(MusView*)` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `TextBlockDragHelper`

Vtable `0x102910a98`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TextBlockDragHelper::~TextBlockDragHelper()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 1 | function `TextBlockDragHelper::~TextBlockDragHelper()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 2 | function `TextBlockDragHelper::UpdateStartDrag()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 3 | function `TextBlockDragHelper::UpdateEndDrag()` | [615](615-TBROTS.CPP.md) |

</details>
### `TextBlockDragger`

Vtable `0x102910ae0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TextBlockDragger::~TextBlockDragger()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 1 | function `TextBlockDragger::~TextBlockDragger()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `TextBlockDragger::UpdateStartDrag()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 11 | function `TextBlockDragger::UpdateEndDrag()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 12 | function `TextBlockDragger::UpdateTrackMouseCallback()` | [615](615-TBROTS.CPP.md) |

</details>
### `EDIT_TEXT_BLOCK_SESSION`

Vtable `0x102910b70`, 256 bytes, 2 group(s), 28 slot(s). Typeinfo: single base: `EDIT_TEXT_BLOCK` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 1 | function `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 15 | function `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 16 | function `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 17 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 18 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 19 | function `EDIT_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 20 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 21 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 22 | function `EDIT_TEXT_BLOCK::PoseCaretOn()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 23 | function `EDIT_TEXT_BLOCK::PoseCaretOff()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 0 | function `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](615-TBROTS.CPP.md) |
| 1 (392) | 1 | function `non-virtual thunk to EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](615-TBROTS.CPP.md) |
| 1 (392) | 2 | function `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOn()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 3 | function `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOff()` | [418](418-EDTEXT.CPP.md) |

</details>
### `FinVector<EDUNDOINFO>`

Vtable `0x102910c70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EDUNDOINFO>::~FinVector()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<EDUNDOINFO>::~FinVector()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<EDUNDOINFO>::SetSize(int)` | [615](615-TBROTS.CPP.md) |

</details>
