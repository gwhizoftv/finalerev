# SPROTS.CPP

[Index](../SOURCE-FILES.md) · range 369 of 635 · previous: [LaunchURL.cpp](368-LaunchURL.cpp.md) · next: [EGraphicsContext.CPP](370-EGraphicsContext.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100649fbc` |
| End (exclusive) | `0x10064ed44` |
| Bytes | 19,848 |
| Functions | 80 (80 names) |
| Static initializer | `__GLOBAL__sub_I_SPROTS.CPP` at `0x10064eb18`, 556 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 2, destructor 2, method 59, namespace function 2, C++ function 6, C function 4, library 3 |
| Linkage | hidden 70, file-local 10 |
| Main owners | `ftool::SpeedyEntryTool` 20, `ftool::GraphicsTool` 18, (unqualified) 12, `FCDialogDataHandler` 10, `MachineIDEx` 6 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100649fbc` | 468 | method | hidden | `TextExpression::DrawAlignedTextExpressionAndEnclosure(int, int, HORZ_EXPR_ALIGN, bool, ERECT*, edraw::ENTREPORT const*) const` |
| `0x10064a190` | 160 | method | hidden | `MachineIDEx::Create(unsigned char const*, unsigned long)` |
| `0x10064a230` | 268 | method | hidden | `MachineIDEx::SetOriginalRawData(unsigned char const*, unsigned long)` |
| `0x10064a33c` | 80 | method | hidden | `MachineIDEx::GetRawData(unsigned char*, unsigned long) const` |
| `0x10064a38c` | 864 | method | hidden | `MachineIDEx::ConformRawData(unsigned char const*, unsigned long)` |
| `0x10064a6ec` | 60 | destructor | hidden | `MachineIDEx::~MachineIDEx()` |
| `0x10064a728` | 60 | destructor | hidden | `MachineIDEx::~MachineIDEx()` |
| `0x10064a764` | 104 | library | hidden | `std::__1::shared_ptr<MachineID>::shared_ptr<MachineIDEx>(MachineIDEx*, std::__1::enable_if<__compatible_with<MachineIDEx, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type)` |
| `0x10064a7cc` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__get_deleter(std::type_info const&) const` |
| `0x10064a830` | 12 | C++ function | hidden | `IsGraphicsToolHidden()` |
| `0x10064a83c` | 56 | method | hidden | `ftool::GraphicsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10064a874` | 172 | method | hidden | `ftool::GraphicsTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10064a920` | 100 | method | hidden | `ftool::GraphicsTool::DoScrollHandler(bool)` |
| `0x10064a984` | 72 | method | hidden | `ftool::GraphicsTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10064a9cc` | 36 | method | hidden | `ftool::GraphicsTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10064a9f0` | 60 | method | hidden | `ftool::GraphicsTool::DoUpdateDoneHandler()` |
| `0x10064aa2c` | 36 | method | hidden | `ftool::GraphicsTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x10064aa50` | 36 | method | hidden | `ftool::GraphicsTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10064aa74` | 68 | method | hidden | `ftool::GraphicsTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10064aab8` | 64 | method | hidden | `ftool::GraphicsTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10064aaf8` | 32 | method | hidden | `ftool::GraphicsTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x10064ab18` | 160 | namespace function | file-local | `ftool::GR_SelectItemTask(edraw::HitList_Item const*, XGraphic**)` |
| `0x10064abb8` | 272 | method | hidden | `ftool::GraphicsTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x10064acc8` | 64 | method | hidden | `ftool::GraphicsTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x10064ad08` | 80 | method | hidden | `ftool::GraphicsTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x10064ad58` | 152 | method | hidden | `ftool::GraphicsTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x10064adf0` | 40 | method | hidden | `ftool::GraphicsTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x10064ae18` | 88 | method | hidden | `ftool::GraphicsTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x10064ae70` | 80 | method | hidden | `ftool::GraphicsTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x10064aec0` | 52 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnSetActive()` |
| `0x10064aef4` | 400 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnOpenSmartMusicClicked()` |
| `0x10064b084` | 104 | method | hidden | `fcdlg::SuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x10064b0ec` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10064b120` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x10064b1d8` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemUtwobyte(EDLG, short) const` |
| `0x10064b218` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemUtwobyte(EDLG, short, unsigned short) const` |
| `0x10064b25c` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemTwobyte(EDLG, short) const` |
| `0x10064b29c` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemTwobyte(EDLG, short, short) const` |
| `0x10064b2e0` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemText(EDLG, short, FinUString const&) const` |
| `0x10064b324` | 68 | method | hidden | `FCDialogDataHandler::CheckEDLGButton(EDLG, short, short) const` |
| `0x10064b368` | 64 | method | hidden | `FCDialogDataHandler::IsCheckboxChecked(EDLG, short) const` |
| `0x10064b3a8` | 68 | method | hidden | `FCDialogDataHandler::InitEDLGClefFrame(EDLG, short, short) const` |
| `0x10064b3ec` | 64 | method | hidden | `FCDialogDataHandler::GetEDLGItemClefFrame(EDLG, short) const` |
| `0x10064b42c` | 68 | method | hidden | `FCDialogDataHandler::SetEDLGItemClefFrame(EDLG, short, short) const` |
| `0x10064b470` | 12 | C++ function | hidden | `GetSpeedyRecalcAuto()` |
| `0x10064b47c` | 528 | method | hidden | `ftool::SpeedyEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10064b68c` | 452 | method | hidden | `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int)` |
| `0x10064b850` | 116 | method | hidden | `ftool::SpeedyEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10064b8c4` | 364 | method | hidden | `ftool::SpeedyEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10064ba30` | 120 | C++ function | file-local | `ScreenToSpeedyWindow(EHPOINT&)` |
| `0x10064baa8` | 1,124 | method | hidden | `SPEEDYFRAME::SP_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` |
| `0x10064bf0c` | 324 | method | hidden | `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler(short)` |
| `0x10064c050` | 3,780 | method | hidden | `ftool::SpeedyEntryTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10064cf14` | 88 | method | hidden | `ftool::SpeedyEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` |
| `0x10064cf6c` | 176 | C++ function | hidden | `StartSpeedyMIDI()` |
| `0x10064d01c` | 48 | method | hidden | `ftool::SpeedyEntryTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10064d04c` | 2,368 | C++ function | hidden | `AdjustSpeedyMenu(EMENU)` |
| `0x10064d98c` | 52 | method | hidden | `ftool::SpeedyEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x10064d9c0` | 228 | method | hidden | `SPEEDYFRAME::SP_SelectItemTask(edraw::HitList_Item const&, short&, short&)` |
| `0x10064daa4` | 36 | method | hidden | `ftool::SpeedyEntryTool::DoActivateAppHandler()` |
| `0x10064dac8` | 36 | method | hidden | `ftool::SpeedyEntryTool::DoDeactivateAppHandler()` |
| `0x10064daec` | 68 | C++ function | hidden | `StopSpeedyMIDI()` |
| `0x10064db30` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x10064db50` | 848 | namespace function | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool)` |
| `0x10064dea0` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x10064dec0` | 84 | method | hidden | `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler()` |
| `0x10064df14` | 200 | method | hidden | `ftool::SpeedyEntryTool::DoClickPlayDoneHandler()` |
| `0x10064dfdc` | 212 | method | hidden | `ftool::SpeedyEntryTool::DoScrollHandler(bool)` |
| `0x10064e0b0` | 448 | method | hidden | `ftool::SpeedyEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10064e270` | 72 | method | hidden | `ftool::SpeedyEntryTool::DoPostUpdateHandler()` |
| `0x10064e2b8` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoInitMidiHandler()` |
| `0x10064e2d8` | 32 | method | hidden | `ftool::SpeedyEntryTool::DoExitMidiHandler()` |
| `0x10064e2f8` | 1,700 | method | hidden | `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::run(TestResult&)` |
| `0x10064e99c` | 224 | constructor | hidden | `SPEEDYFRAME::SPEEDYFRAME()` |
| `0x10064ea7c` | 108 | constructor | hidden | `FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest::FinaleShiftedLetterMenuItemKeyEquivCanBeFoundWhenSwitchingToAndFromSpeedyTest()` |
| `0x10064eae8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10064eaf8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10064eb08` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10064eb10` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10064eb18` | 556 | static initializer | file-local | `__GLOBAL__sub_I_SPROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b160e0` | 36 | cold clone | file-local | `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int) (.cold.1)`<br>part of `0x10064b68c` |
| `0x100b16104` | 36 | cold clone | file-local | `AdjustSpeedyMenu(EMENU) (.cold.1)`<br>part of `0x10064d04c` |
| `0x100b16128` | 36 | cold clone | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool) (.cold.1)`<br>part of `0x10064db50` |
| `0x100b1614c` | 36 | cold clone | file-local | `ftool::UndoRedoPrepareTask(edb::DocUndoInfo const&, bool) (.cold.2)`<br>part of `0x10064db50` |
