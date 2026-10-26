# SPROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 369 of 635 · previous: [LaunchURL.cpp](368-LaunchURL.cpp.md) · next: [EGraphicsContext.CPP](370-EGraphicsContext.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100649fbc` |
| End (exclusive) | `0x10064ed44` |
| Bytes | 19,848 |
| Functions | 80 (80 names) |
| Static initializer | `__GLOBAL__sub_I_SPROTS.CPP` at `0x10064eb18`, 556 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 2, destructor 2, method 59, namespace function 2, C++ function 6, C function 4, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 84 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 70, file-local 10 |
| Main owners | `ftool::SpeedyEntryTool` 20, `ftool::GraphicsTool` 18, (unqualified) 12, `FCDialogDataHandler` 10, `MachineIDEx` 6 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 76, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 25, global 1, typeinfo 7, typeinfo name 8, vtable 7 |
| Data bytes | 2,657 exact, plus at most 360 more |
| Exception tables | 18 (804 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `ToolIsHidden` are placed here |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100649fbc` | 468 | method | hidden | `TextExpression::DrawAlignedTextExpressionAndEnclosure(int, int, HORZ_EXPR_ALIGN, bool, ERECT*, edraw::ENTREPORT const*) const` | — | 1. `int`<br>2. `int`<br>3. `HORZ_EXPR_ALIGN`<br>4. `bool`<br>5. `ERECT*`<br>6. `edraw::ENTREPORT const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a190` | 160 | method | hidden | `MachineIDEx::Create(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a230` | 268 | method | hidden | `MachineIDEx::SetOriginalRawData(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a33c` | 80 | method | hidden | `MachineIDEx::GetRawData(unsigned char*, unsigned long) const` | — | 1. `unsigned char*`<br>2. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a38c` | 864 | method | hidden | `MachineIDEx::ConformRawData(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a6ec` | 60 | destructor | hidden | `MachineIDEx::~MachineIDEx()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a728` | 60 | destructor | hidden | `MachineIDEx::~MachineIDEx()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a764` | 104 | library | hidden | `std::__1::shared_ptr<MachineID>::shared_ptr<MachineIDEx>(MachineIDEx*, std::__1::enable_if<__compatible_with<MachineIDEx, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type)` | — | 1. `MachineIDEx*`<br>2. `std::__1::enable_if<__compatible_with<MachineIDEx, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064a7cc` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064a830` | 12 | C++ function | hidden | `IsGraphicsToolHidden()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a83c` | 56 | method | hidden | `ftool::GraphicsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a874` | 172 | method | hidden | `ftool::GraphicsTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a920` | 100 | method | hidden | `ftool::GraphicsTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a984` | 72 | method | hidden | `ftool::GraphicsTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a9cc` | 36 | method | hidden | `ftool::GraphicsTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a9f0` | 60 | method | hidden | `ftool::GraphicsTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aa2c` | 36 | method | hidden | `ftool::GraphicsTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aa50` | 36 | method | hidden | `ftool::GraphicsTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aa74` | 68 | method | hidden | `ftool::GraphicsTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aab8` | 64 | method | hidden | `ftool::GraphicsTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aaf8` | 32 | method | hidden | `ftool::GraphicsTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ab18` | 160 | namespace function | file-local | `ftool::GR_SelectItemTask(edraw::HitList_Item const*, XGraphic**)` | — | 1. `edraw::HitList_Item const*`<br>2. `XGraphic**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064abb8` | 272 | method | hidden | `ftool::GraphicsTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064acc8` | 64 | method | hidden | `ftool::GraphicsTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ad08` | 80 | method | hidden | `ftool::GraphicsTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ad58` | 152 | method | hidden | `ftool::GraphicsTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064adf0` | 40 | method | hidden | `ftool::GraphicsTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ae18` | 88 | method | hidden | `ftool::GraphicsTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ae70` | 80 | method | hidden | `ftool::GraphicsTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aec0` | 52 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064aef4` | 400 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnOpenSmartMusicClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b084` | 104 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b0ec` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064b120` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b1d8` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemUtwobyte(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b218` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemUtwobyte(EDLG, short, unsigned short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b25c` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemTwobyte(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b29c` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemTwobyte(EDLG, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b2e0` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemText(EDLG, short, FinUString const&) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b324` | 68 | method | hidden | `FCDialogDataHandler::CheckEDLGButton(EDLG, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b368` | 64 | method | hidden | `FCDialogDataHandler::IsCheckboxChecked(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b3a8` | 68 | method | hidden | `FCDialogDataHandler::InitEDLGClefFrame(EDLG, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b3ec` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemClefFrame(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b42c` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemClefFrame(EDLG, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b470` | 12 | C++ function | hidden | `GetSpeedyRecalcAuto()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b47c` | 528 | method | hidden | `ftool::SpeedyEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b68c` | 452 | method | hidden | `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b850` | 116 | method | hidden | `ftool::SpeedyEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b8c4` | 364 | method | hidden | `ftool::SpeedyEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ba30` | 120 | C++ function | file-local | `ScreenToSpeedyWindow(EHPOINT&)` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064baa8` | 1,124 | method | hidden | `SPEEDYFRAME::SP_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064bf0c` | 324 | method | hidden | `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064c050` | 3,780 | method | hidden | `ftool::SpeedyEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064cf14` | 88 | method | hidden | `ftool::SpeedyEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064cf6c` | 176 | C++ function | hidden | `StartSpeedyMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d01c` | 48 | method | hidden | `ftool::SpeedyEntryTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d04c` | 2,368 | C++ function | hidden | `AdjustSpeedyMenu(EMENU)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d98c` | 52 | method | hidden | `ftool::SpeedyEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d9c0` | 228 | method | hidden | `SPEEDYFRAME::SP_SelectItemTask(edraw::HitList_Item const&, short&, short&)` | — | 1. `edraw::HitList_Item const&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064daa4` | 36 | method | hidden | `ftool::SpeedyEntryTool::DoActivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dac8` | 36 | method | hidden | `ftool::SpeedyEntryTool::DoDeactivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064daec` | 68 | C++ function | hidden | `StopSpeedyMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064db30` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064db50` | 848 | namespace function | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool)` | — | 1. `edb::DocUndoInfo const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dea0` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dec0` | 84 | method | hidden | `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064df14` | 200 | method | hidden | `ftool::SpeedyEntryTool::DoClickPlayDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dfdc` | 212 | method | hidden | `ftool::SpeedyEntryTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e0b0` | 448 | method | hidden | `ftool::SpeedyEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e270` | 72 | method | hidden | `ftool::SpeedyEntryTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e2b8` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoInitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e2d8` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoExitMidiHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e2f8` | 1,700 | method | hidden | `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e99c` | 224 | constructor | hidden | `SPEEDYFRAME::SPEEDYFRAME()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064ea7c` | 108 | constructor | hidden | `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064eae8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064eaf8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064eb08` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064eb10` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064eb18` | 556 | static initializer | file-local | `__GLOBAL__sub_I_SPROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:369` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b160e0` | 36 | cold clone | file-local | `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int) (.cold.1)`<br>part of `0x10064b68c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064b68c; range-inference:369` |
| `0x100b16104` | 36 | cold clone | file-local | `AdjustSpeedyMenu(EMENU) (.cold.1)`<br>part of `0x10064d04c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064d04c; range-inference:369` |
| `0x100b16128` | 36 | cold clone | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool) (.cold.1)`<br>part of `0x10064db50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064db50; range-inference:369` |
| `0x100b1614c` | 36 | cold clone | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool) (.cold.2)`<br>part of `0x10064db50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064db50; range-inference:369` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c579` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MachineIDEx` | most functions of `MachineIDEx` are here |  | `11MachineIDEx` |
| `0x10286c587` | 131 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_pointerIP11MachineIDExNS_10shared_ptrI` |
| `0x10286c60a` | 80 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__get_deleter`) | `NSt3__110shared_ptrI9MachineIDE27__shared_ptr_default_delete` |
| `0x10286c65a` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::GraphicsTool` | most functions of `ftool::GraphicsTool` are here |  | `N5ftool12GraphicsToolE` |
| `0x10286c671` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SuccessPropertyPageLayout` | most functions of `fcdlg::SuccessPropertyPageLayout` are here |  | `N5fcdlg25SuccessPropertyPageLayoutE` |
| `0x10286c695` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCDialogDataHandler` | most functions of `FCDialogDataHandler` are here |  | `19FCDialogDataHandler` |
| `0x10286c6ab` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDialogDataHandler` | lies between data placed in this file |  | `18IDialogDataHandler` |
| `0x10286c6d0` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpeedyEntryTool` | most functions of `ftool::SpeedyEntryTool` are here |  | `N5ftool15SpeedyEntryToolE` |
| `0x1028f6200` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MachineIDEx` | used by code in this file only | 3 functions (`MachineIDEx::Create`, `MachineIDEx::~MachineIDEx`, …) | 1 group, 4 slots; see Classes |
| `0x1028f6230` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MachineIDEx` | most functions of `MachineIDEx` are here |  | single base: `MachineID` (public) |
| `0x1028f6248` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>` | used by code in this file only | 1 function (`std::__1::shared_ptr<MachineID>::shared_ptr<MachineIDEx>`) | 1 group, 5 slots; see Classes |
| `0x1028f6280` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f6298` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::GraphicsTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028f64f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::GraphicsTool` | most functions of `ftool::GraphicsTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028f6508` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SuccessPropertyPageLayout` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`) | 1 group, 84 slots; see Classes |
| `0x1028f67b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SuccessPropertyPageLayout` | most functions of `fcdlg::SuccessPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028f67d0` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCDialogDataHandler` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 191) | 1 function (`edlg::TranscribeMidiToNewFileBoxProc`) | 1 group, 12 slots; see Classes |
| `0x1028f6840` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDialogDataHandler` | lies between data placed in this file |  | no base |
| `0x1028f6850` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCDialogDataHandler` | most functions of `FCDialogDataHandler` are here |  | single base: `IDialogDataHandler` (public) |
| `0x1028f6868` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SpeedyEntryTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028f6ac0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpeedyEntryTool` | most functions of `ftool::SpeedyEntryTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028f6ad8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest` | used by code in this file only | 1 function (`FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest`) | 1 group, 3 slots; see Classes |
| `0x102b7d078` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 6 functions (`IsGraphicsToolHidden`, `ftool::GraphicsTool::DoToolInitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_SPROTS.CPP`, `SetSavedSettings`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_SPROTS.CPP`, `SetSavedSettings`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b7d0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d0d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d0e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_SPROTS.CPP`, `SetSavedSettings`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d0f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1b0` | ≤ 14 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1be` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `bSaveRecalcAuto` | used only by code in this file | 6 functions (`GetSpeedyRecalcAuto`, `ftool::SpeedyEntryTool::DoToolInitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d1bf` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 3 functions (`ftool::SpeedyEntryTool::DoToolInitHandler`, `ftool::SpeedyEntryTool::DoPaletteClickHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d1c0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `bSpeedyIsInitialized` | used only by code in this file | 2 functions (`ftool::SpeedyEntryTool::DoToolInitHandler`, `ftool::SpeedyEntryTool::DoToolExitHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d1c1` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `SpeedyMidiIsOn` | used only by code in this file | 3 functions (`SPEEDYFRAME::SP_MouseClickTask`, `StartSpeedyMIDI`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3240` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SPROTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MachineIDEx`

Vtable `0x1028f6200`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `MachineID` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MachineIDEx::~MachineIDEx()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 1 | function `MachineIDEx::~MachineIDEx()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 2 | function `MachineIDEx::GetRawData(unsigned char*, unsigned long) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 3 | function `MachineIDEx::ConformRawData(unsigned char const*, unsigned long)` | [369](369-SPROTS.CPP.md) |

</details>
### `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>`

Vtable `0x1028f6248`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__get_deleter(std::type_info const&) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ftool::GraphicsTool`

Vtable `0x1028f6298`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::GraphicsTool::DoAdjustMenusHandler(EMENU const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::GraphicsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::GraphicsTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::GraphicsTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::GraphicsTool::DoMenuHandler(TM_MENU_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::GraphicsTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::GraphicsTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::GraphicsTool::DoScrollHandler(bool)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::GraphicsTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::GraphicsTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::GraphicsTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::GraphicsTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::GraphicsTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::GraphicsTool::DoDeleteHandler(edraw::HitList_Item const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::GraphicsTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::GraphicsTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::GraphicsTool::DoSetCursorHandler(EHPOINT const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::GraphicsTool::DoUpdateDoneHandler()` | [369](369-SPROTS.CPP.md) |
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
### `fcdlg::SuccessPropertyPageLayout`

Vtable `0x1028f6508`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPropertyPageLayout` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::SuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::SuccessPropertyPageLayout::OnSetActive()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `FCDialogDataHandler`

Vtable `0x1028f67d0`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: single base: `IDialogDataHandler` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `FCDialogDataHandler::GetEDLGItemUtwobyte(EDLG, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 3 | function `FCDialogDataHandler::SetEDLGItemUtwobyte(EDLG, short, unsigned short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 4 | function `FCDialogDataHandler::GetEDLGItemTwobyte(EDLG, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 5 | function `FCDialogDataHandler::SetEDLGItemTwobyte(EDLG, short, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 6 | function `FCDialogDataHandler::SetEDLGItemText(EDLG, short, FinUString const&) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 7 | function `FCDialogDataHandler::CheckEDLGButton(EDLG, short, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 8 | function `FCDialogDataHandler::IsCheckboxChecked(EDLG, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 9 | function `FCDialogDataHandler::InitEDLGClefFrame(EDLG, short, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 10 | function `FCDialogDataHandler::GetEDLGItemClefFrame(EDLG, short) const` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 11 | function `FCDialogDataHandler::SetEDLGItemClefFrame(EDLG, short, short) const` | [369](369-SPROTS.CPP.md) |

</details>
### `ftool::SpeedyEntryTool`

Vtable `0x1028f6868`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SpeedyEntryTool::DoActivateAppHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SpeedyEntryTool::DoDeactivateAppHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SpeedyEntryTool::DoAdjustMenusHandler(EMENU const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SpeedyEntryTool::DoClickPlayDoneHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SpeedyEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SpeedyEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SpeedyEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler(short)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SpeedyEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SpeedyEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SpeedyEntryTool::DoInitMidiHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SpeedyEntryTool::DoExitMidiHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SpeedyEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SpeedyEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SpeedyEntryTool::DoScrollHandler(bool)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::SpeedyEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::SpeedyEntryTool::DoPostUpdateHandler()` | [369](369-SPROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::SpeedyEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [369](369-SPROTS.CPP.md) |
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
### `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest`

Vtable `0x1028f6ad8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::run(TestResult&)` | [369](369-SPROTS.CPP.md) |

</details>
