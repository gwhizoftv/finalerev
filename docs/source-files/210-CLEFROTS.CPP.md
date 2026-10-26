# CLEFROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 210 of 635 · previous: [LOCKSYLL.CPP](209-LOCKSYLL.CPP.md) · next: [SetupWizardTemplate.cpp](211-SetupWizardTemplate.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100383818` |
| End (exclusive) | `0x10038d6bc` |
| Bytes | 40,612 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_CLEFROTS.CPP` at `0x10038d468`, 596 bytes |
| Types | static initializer 1, constructor 7, destructor 6, method 72, operator 3, namespace function 1, C++ function 13, C function 14, template instantiation 1, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 152 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 94, file-local 27 |
| Main owners | (unqualified) 28, `fcdlg::FCPageLayoutEditSysMargins` 18, `fcdlg::FCPgLayoutEditPageMargins` 16, `fcdlg::FCPgLayoutEditPageSize` 15, `ftool::ClefTool` 15 |
| Cold parts at the end of the code | 31 (1,348 bytes) |
| Signatures | parameter types for 107, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 72 objects: file-local static 22, function-local static 1, guard variable 1, qualified variable 12, static member 9, typeinfo 9, typeinfo name 9, vtable 9 |
| Data bytes | 4,346 exact, plus at most 424 more |
| Exception tables | 31 (2,360 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100383818` | 84 | constructor | hidden | `fcdlg::FCPageLayoutEditSysMargins::FCPageLayoutEditSysMargins(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038386c` | 172 | destructor | hidden | `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383918` | 4 | destructor | hidden | `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038391c` | 20 | destructor | hidden | `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383930` | 260 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::ShowWindow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383a34` | 164 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383ad8` | 212 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383bac` | 500 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383da0` | 68 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnSelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383de4` | 148 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnChangeSysrangeFrom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383e78` | 136 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnChangeSysrangeTo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100383f00` | 424 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnApplyTo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003840a8` | 316 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003841e4` | 896 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::UpdateDialog(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100384564` | 408 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003846fc` | 1,576 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnApply(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100384d24` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100384dc0` | 420 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100384f64` | 4 | method | hidden | `fcdlg::FCPageLayoutEditSysMargins::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100384f68` | 60 | constructor | hidden | `fcdlg::FCPgLayoutEditPageMargins::FCPgLayoutEditPageMargins(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100384fa4` | 260 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::ShowWindow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003850a8` | 136 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385130` | 212 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385204` | 296 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038532c` | 92 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnChangePageRangeFrom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385388` | 92 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnChangePageRangeTo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003853e4` | 608 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnChangeRadioButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385644` | 52 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnAdjustLrWithinRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385678` | 424 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnApplyTo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385820` | 424 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003859c8` | 4 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003859cc` | 408 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385b64` | 248 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385c5c` | 816 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::UpdateDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100385f8c` | 1,596 | method | hidden | `fcdlg::FCPgLayoutEditPageMargins::OnApply(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003865c8` | 112 | constructor | hidden | `fcdlg::FCPgLayoutEditPageSize::FCPgLayoutEditPageSize(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386638` | 4 | constructor | hidden | `fcdlg::FCPgLayoutEditPageSize::FCPgLayoutEditPageSize(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038663c` | 232 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386724` | 188 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnSelchangeSizePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003867e0` | 148 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnPortrait()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386874` | 148 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnLandscape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386908` | 232 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnChangeSizeEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003869f0` | 44 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnChangePartMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386a1c` | 56 | destructor | hidden | `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386a54` | 4 | destructor | hidden | `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386a58` | 20 | destructor | hidden | `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386a6c` | 168 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::FindPageSize(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386b14` | 488 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::InitPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386cfc` | 424 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100386ea4` | 1,120 | method | hidden | `fcdlg::FCPgLayoutEditPageSize::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387304` | 56 | constructor | hidden | `fcdlg::FCSpaceSystemsEvenly::FCSpaceSystemsEvenly(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038733c` | 156 | method | hidden | `fcdlg::FCSpaceSystemsEvenly::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003873d8` | 44 | method | hidden | `fcdlg::FCSpaceSystemsEvenly::OnChangePartMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387404` | 500 | method | hidden | `fcdlg::FCSpaceSystemsEvenly::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003875f8` | 456 | method | hidden | `fcdlg::FCSpaceSystemsEvenly::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003877c0` | 56 | constructor | hidden | `fcdlg::FCInsertSystems::FCInsertSystems(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003877f8` | 8 | method | hidden | `fcdlg::FCInsertSystems::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387800` | 208 | method | hidden | `fcdlg::FCInsertSystems::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003878d0` | 140 | method | hidden | `fcdlg::FCInsertSystems::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038795c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038796c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038797c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387994` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038799c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879a4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879c0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879c8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879d4` | 24 | method | hidden | `IFolderWatcher::Action()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003879ec` | 68 | method | hidden | `ftool::ClefTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387a30` | 1,268 | C++ function | file-local | `BuildClefSelections(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387f24` | 72 | method | hidden | `ftool::ClefTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387f6c` | 36 | method | hidden | `ftool::ClefTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100387f90` | 116 | method | hidden | `ftool::ClefTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100388004` | 168 | method | hidden | `ftool::ClefTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003880ac` | 32 | method | hidden | `ftool::ClefTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003880cc` | 84 | method | hidden | `ftool::ClefTool::DoRegionChangePrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100388120` | 148 | method | hidden | `ftool::ClefTool::DoRegionChangeDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003881b4` | 32 | method | hidden | `ftool::ClefTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003881d4` | 616 | C++ function | file-local | `CL_SelectItemTask(edraw::HitList_Item const*, bool)` | — | 1. `edraw::HitList_Item const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038843c` | 76 | method | hidden | `ftool::ClefTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100388488` | 284 | C++ function | file-local | `ClefToolContextMenu(EWND, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003885a4` | 52 | method | hidden | `ftool::ClefTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x1003885d8` | 372 | C++ function | hidden | `DoClefToolContextMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038874c` | 180 | method | hidden | `ftool::ClefTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100388800` | 2,624 | method | hidden | `ftool::ClefTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100389240` | 268 | C++ function | file-local | `DoEditClefDlgForRegion(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038934c` | 2,880 | C++ function | hidden | `CreateClefChange(FINREGION const&, CLEFRANGE, short, CLEFMODE, short, bool, short, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `CLEFRANGE`<br>3. `short`<br>4. `CLEFMODE`<br>5. `short`<br>6. `bool`<br>7. `short`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x100389e8c` | 980 | method | hidden | `ClefSelection::DeleteClef() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038a260` | 992 | method | hidden | `ClefSelection::EditMultClef(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038a640` | 1,420 | C++ function | file-local | `MoveSelectedClefs(int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038abcc` | 548 | C++ function | file-local | `LastClefDeleted(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038adf0` | 432 | C++ function | file-local | `UpdateClefMeasures(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038afa0` | 2,052 | method | hidden | `ftool::ClefTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038b7a4` | 228 | method | hidden | `ftool::ClefTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038b888` | 408 | method | hidden | `ClefSelection::EditSingleClef(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038ba20` | 168 | method | hidden | `ClefSelection::GetInstMeasPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038bac8` | 1,968 | C++ function | hidden | `EditSingleClef(short, GFHOLD const*, int, EHPOINT const*, int, bool, bool)` | — | 1. `short`<br>2. `GFHOLD const*`<br>3. `int`<br>4. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>5. `int`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c278` | 936 | C++ function | hidden | `GetClefChanges(FINREGION const&, FinVector<ClefChange>&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FinVector<ClefChange>&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c620` | 268 | template instantiation | hidden | `FinVector<ClefChange>::AddItem(ClefChange const&)` | — | 1. `ClefChange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c72c` | 268 | C++ function | hidden | `CreateClefsWithChangeList(FinVector<ClefChange> const&, FINREGION const&)` | — | 1. `FinVector<ClefChange> const&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c838` | 132 | operator | hidden | `FinVector<ClefChange>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c8bc` | 152 | method | hidden | `edlg::MIDCLEF_STUFF::GetHorzEDUs(EDLG, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c954` | 160 | method | hidden | `edlg::MIDCLEF_STUFF::SetHorzEDUs(EDLG, int, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c9f4` | 236 | C++ function | file-local | `GetClefObjectID(short, short, short, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cae0` | 176 | constructor | hidden | `ClefDragger::ClefDragger(ECNTL)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cb90` | 80 | method | hidden | `ClefDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cbe0` | 12 | method | hidden | `ClefDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cbec` | 132 | method | hidden | `ClefDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cc70` | 84 | method | hidden | `INSTMEASPOS::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038ccc4` | 108 | operator | hidden | `INSTMEASPOS::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cd30` | 44 | operator | hidden | `INSTMEASPOS::operator=(INSTMEASPOS const&)` | — | 1. `INSTMEASPOS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cd5c` | 1,640 | namespace function | file-local | `edlg::MultipleClefBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d3c4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10038d40c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10038d438` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d448` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d458` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d460` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d468` | 596 | static initializer | file-local | `__GLOBAL__sub_I_CLEFROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:210` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0e1e8` | 64 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApplyTo() (.cold.1)`<br>part of `0x100383f00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100383f00; range-inference:210` |
| `0x100b0e228` | 36 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApplyTo() (.cold.2)`<br>part of `0x100383f00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100383f00; range-inference:210` |
| `0x100b0e24c` | 64 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApply() (.cold.1)`<br>part of `0x100384564` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100384564; range-inference:210` |
| `0x100b0e28c` | 36 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApply() (.cold.2)`<br>part of `0x100384564` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100384564; range-inference:210` |
| `0x100b0e2b0` | 36 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApply(bool) (.cold.1)`<br>part of `0x1003846fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003846fc; range-inference:210` |
| `0x100b0e2d4` | 36 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnApply(bool) (.cold.2)`<br>part of `0x1003846fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003846fc; range-inference:210` |
| `0x100b0e2f8` | 64 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnCancel() (.cold.1)`<br>part of `0x100384dc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100384dc0; range-inference:210` |
| `0x100b0e338` | 36 | cold clone | file-local | `fcdlg::FCPageLayoutEditSysMargins::OnCancel() (.cold.2)`<br>part of `0x100384dc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100384dc0; range-inference:210` |
| `0x100b0e35c` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnChangeRadioButton() (.cold.1)`<br>part of `0x1003853e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003853e4; range-inference:210` |
| `0x100b0e380` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnChangeRadioButton() (.cold.2)`<br>part of `0x1003853e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003853e4; range-inference:210` |
| `0x100b0e3a4` | 64 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApplyTo() (.cold.1)`<br>part of `0x100385678` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385678; range-inference:210` |
| `0x100b0e3e4` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApplyTo() (.cold.2)`<br>part of `0x100385678` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385678; range-inference:210` |
| `0x100b0e408` | 64 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnCancel() (.cold.1)`<br>part of `0x100385820` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385820; range-inference:210` |
| `0x100b0e448` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnCancel() (.cold.2)`<br>part of `0x100385820` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385820; range-inference:210` |
| `0x100b0e46c` | 64 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApply() (.cold.1)`<br>part of `0x1003859cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003859cc; range-inference:210` |
| `0x100b0e4ac` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApply() (.cold.2)`<br>part of `0x1003859cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003859cc; range-inference:210` |
| `0x100b0e4d0` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::UpdateDialog() (.cold.1)`<br>part of `0x100385c5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385c5c; range-inference:210` |
| `0x100b0e4f4` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApply(bool) (.cold.1)`<br>part of `0x100385f8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385f8c; range-inference:210` |
| `0x100b0e518` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageMargins::OnApply(bool) (.cold.2)`<br>part of `0x100385f8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100385f8c; range-inference:210` |
| `0x100b0e53c` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageSize::OnOK() (.cold.1)`<br>part of `0x100386ea4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100386ea4; range-inference:210` |
| `0x100b0e560` | 36 | cold clone | file-local | `fcdlg::FCPgLayoutEditPageSize::OnOK() (.cold.2)`<br>part of `0x100386ea4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100386ea4; range-inference:210` |
| `0x100b0e584` | 36 | cold clone | file-local | `ftool::ClefTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x100388800` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100388800; range-inference:210` |
| `0x100b0e5a8` | 36 | cold clone | file-local | `CreateClefChange(FINREGION const&, CLEFRANGE, short, CLEFMODE, short, bool, short, short) (.cold.1)`<br>part of `0x10038934c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038934c; range-inference:210` |
| `0x100b0e5cc` | 36 | cold clone | file-local | `ClefSelection::DeleteClef() const (.cold.1)`<br>part of `0x100389e8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100389e8c; range-inference:210` |
| `0x100b0e5f0` | 36 | cold clone | file-local | `LastClefDeleted(short, short) (.cold.1)`<br>part of `0x10038abcc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038abcc; range-inference:210` |
| `0x100b0e614` | 36 | cold clone | file-local | `ftool::ClefTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10038afa0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038afa0; range-inference:210` |
| `0x100b0e638` | 36 | cold clone | file-local | `ftool::ClefTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x10038afa0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038afa0; range-inference:210` |
| `0x100b0e65c` | 36 | cold clone | file-local | `EditSingleClef(short, GFHOLD const*, int, EHPOINT const*, int, bool, bool) (.cold.1)`<br>part of `0x10038bac8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038bac8; range-inference:210` |
| `0x100b0e680` | 100 | cold clone | file-local | `EditSingleClef(short, GFHOLD const*, int, EHPOINT const*, int, bool, bool) (.cold.2)`<br>part of `0x10038bac8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038bac8; range-inference:210` |
| `0x100b0e6e4` | 36 | cold clone | file-local | `EditSingleClef(short, GFHOLD const*, int, EHPOINT const*, int, bool, bool) (.cold.3)`<br>part of `0x10038bac8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038bac8; range-inference:210` |
| `0x100b0e708` | 36 | cold clone | file-local | `ClefDragger::ClefDragger(ECNTL) (.cold.1)`<br>part of `0x10038cae0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038cae0; range-inference:210` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861a94` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPgLayoutEditPageMargins` | most functions of `fcdlg::FCPgLayoutEditPageMargins` are here |  | `N5fcdlg25FCPgLayoutEditPageMarginsE` |
| `0x102861ab8` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSpaceSystemsEvenly` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here |  | `N5fcdlg20FCSpaceSystemsEvenlyE` |
| `0x102861ad7` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCInsertSystems` | most functions of `fcdlg::FCInsertSystems` are here |  | `N5fcdlg15FCInsertSystemsE` |
| `0x102861af1` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPageLayoutEditSysMargins` | most functions of `fcdlg::FCPageLayoutEditSysMargins` are here |  | `N5fcdlg26FCPageLayoutEditSysMarginsE` |
| `0x102861b16` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPgLayoutEditPageSize` | most functions of `fcdlg::FCPgLayoutEditPageSize` are here |  | `N5fcdlg22FCPgLayoutEditPageSizeE` |
| `0x102861b40` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IFolderWatcher` | lies between data placed in this file (other evidence, “most functions of `IFolderWatcher` are here”, pointed to range 635) |  | `14IFolderWatcher` |
| `0x102861b55` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::ClefTool` | most functions of `ftool::ClefTool` are here |  | `N5ftool8ClefToolE` |
| `0x102861b67` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ClefDragger` | most functions of `ClefDragger` are here |  | `11ClefDragger` |
| `0x102861b75` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for INSTMEASPOS` | most functions of `INSTMEASPOS` are here |  | `11INSTMEASPOS` |
| `0x1028e4da8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPageLayoutEditSysMargins` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::FCPageLayoutEditSysMargins`, `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins`) | 1 group, 75 slots; see Classes |
| `0x1028e5010` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPgLayoutEditPageMargins` | used by code in this file only | 1 function (`fcdlg::FCPgLayoutEditPageMargins::FCPgLayoutEditPageMargins`) | 1 group, 75 slots; see Classes |
| `0x1028e5278` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPgLayoutEditPageSize` | used by code in this file only | 2 functions (`fcdlg::FCPgLayoutEditPageSize::FCPgLayoutEditPageSize`, `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize`) | 1 group, 75 slots; see Classes |
| `0x1028e54e0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSpaceSystemsEvenly` | used by code in this file only | 1 function (`fcdlg::FCSpaceSystemsEvenly::FCSpaceSystemsEvenly`) | 1 group, 75 slots; see Classes |
| `0x1028e5748` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCInsertSystems` | used by code in this file only | 1 function (`fcdlg::FCInsertSystems::FCInsertSystems`) | 1 group, 75 slots; see Classes |
| `0x1028e59b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPgLayoutEditPageMargins` | most functions of `fcdlg::FCPgLayoutEditPageMargins` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e59c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSpaceSystemsEvenly` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e59e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCInsertSystems` | most functions of `fcdlg::FCInsertSystems` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e59f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPageLayoutEditSysMargins` | most functions of `fcdlg::FCPageLayoutEditSysMargins` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e5a10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPgLayoutEditPageSize` | most functions of `fcdlg::FCPgLayoutEditPageSize` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028e5a28` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IFolderWatcher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 409) | 2 functions (`EFontManager::IsSMuFLFont`, `IFolderWatcher::~IFolderWatcher`) | 1 group, 5 slots; see Classes |
| `0x1028e5a60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IFolderWatcher` | lies between data placed in this file (other evidence, “most functions of `IFolderWatcher` are here”, pointed to range 635) |  | no base |
| `0x1028e5a70` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::ClefTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028e5cc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::ClefTool` | most functions of `ftool::ClefTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x1028e5ce0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ClefDragger` | used by code in this file only | 1 function (`ClefDragger::ClefDragger`) | 1 group, 13 slots; see Classes |
| `0x1028e5d58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ClefDragger` | most functions of `ClefDragger` are here |  | single base: `FinDragger` (public) |
| `0x1028e5d70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for INSTMEASPOS` | used by code in this file only | 2 functions (`ClefSelection::GetInstMeasPos`, `INSTMEASPOS::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028e5d88` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for INSTMEASPOS` | used by code in this file only | 2 functions (`ClefSelection::GetInstMeasPos`, `INSTMEASPOS::Clone`) | 1 group, 5 slots; see Classes |
| `0x102956f2c` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPageLayoutEditSysMargins::m_bTopIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos`, `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f2d` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPageLayoutEditSysMargins::m_bLeftIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos`, `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f2e` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPageLayoutEditSysMargins::m_bBottomIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos`, `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f2f` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPageLayoutEditSysMargins::m_bRightIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos`, `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f30` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPageLayoutEditSysMargins::m_bDistanceBetweenIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPageLayoutEditSysMargins::SaveWindowPos`, `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f31` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPgLayoutEditPageMargins::m_bTopIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPgLayoutEditPageMargins::SaveWindowPos`, `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f32` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPgLayoutEditPageMargins::m_bLeftIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPgLayoutEditPageMargins::SaveWindowPos`, `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f33` | ≤ 1 | `__DATA,__data` | static member | hidden | `fcdlg::FCPgLayoutEditPageMargins::m_bBottomIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPgLayoutEditPageMargins::SaveWindowPos`, `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f34` | ≤ 2 | `__DATA,__data` | static member | hidden | `fcdlg::FCPgLayoutEditPageMargins::m_bRightIsChecked` | used by code in this file only | 2 functions (`fcdlg::FCPgLayoutEditPageMargins::SaveWindowPos`, `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f36` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_nPercentFull` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f38` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_nCurrentRadioButton` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f3a` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_nNbrSystemsPerPage` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f3c` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCInsertSystems::sm_nNumMeasPerSys` | most functions of `fcdlg::FCInsertSystems` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f3e` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCInsertSystems::sm_nStartingSys` | most functions of `fcdlg::FCInsertSystems` are here | 3 functions (`fcdlg::FCInsertSystems::OnOK`, `fcdlg::FCInsertSystems::OnInitDialog`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f40` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCInsertSystems::sm_nNumSystems` | most functions of `fcdlg::FCInsertSystems` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f42` | ≤ 6 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCInsertSystems::sm_bDoSpaceSystems` | most functions of `fcdlg::FCInsertSystems` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956f48` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<ClefChange>::operator[](int) const::dummy` | static in `FinVector<ClefChange>::operator[](int) const` | 1 function (`FinVector<ClefChange>::operator[]`): write 16 at +0x0 |  |
| `0x102956f58` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ClefChange>::operator[](int) const::dummy` | static in `FinVector<ClefChange>::operator[](int) const` | 1 function (`FinVector<ClefChange>::operator[]`) |  |
| `0x1029efd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efda0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efdb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efdc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efdd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efde0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efdf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029efe60` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLEFROTS.CPP`) | zero-filled |
| `0x1029efe7a` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::ClefToolIsHidden` | used only by code in this file | 2 functions (`ftool::ClefTool::DoToolInitHandler`, `BuildClefSelections`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbfbb8` | ≤ 2 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_nFirstPage` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 2 functions (`fcdlg::FCSpaceSystemsEvenly::OnOK`, `SpaceSystemsEvenlyDlg`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bbfbba` | ≤ 2 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_nLastPage` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 2 functions (`fcdlg::FCSpaceSystemsEvenly::OnOK`, `SpaceSystemsEvenlyDlg`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bbfbbc` | ≤ 1 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_bReflowSystems` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbfbbd` | ≤ 3 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FCSpaceSystemsEvenly::sm_bNbrOfSystems` | most functions of `fcdlg::FCSpaceSystemsEvenly` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPageLayoutEditSysMargins`

Vtable `0x1028e4da8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCPageLayoutEditSysMargins::~FCPageLayoutEditSysMargins()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCPageLayoutEditSysMargins::OnCancel()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCPageLayoutEditSysMargins::OnOK()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCPageLayoutEditSysMargins::OnInitDialog()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCPageLayoutEditSysMargins::OnWM_COMMAND(int, int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCPageLayoutEditSysMargins::OnMSG(unsigned int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCPgLayoutEditPageMargins`

Vtable `0x1028e5010`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCPgLayoutEditPageMargins::OnCancel()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCPgLayoutEditPageMargins::OnOK()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCPgLayoutEditPageMargins::OnInitDialog()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCPgLayoutEditPageMargins::OnWM_COMMAND(int, int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCPgLayoutEditPageMargins::OnMSG(unsigned int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCPgLayoutEditPageSize`

Vtable `0x1028e5278`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCPgLayoutEditPageSize::~FCPgLayoutEditPageSize()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCPgLayoutEditPageSize::OnOK()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCPgLayoutEditPageSize::OnInitDialog()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCPgLayoutEditPageSize::OnWM_COMMAND(int, int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCSpaceSystemsEvenly`

Vtable `0x1028e54e0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCSpaceSystemsEvenly::OnOK()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCSpaceSystemsEvenly::OnInitDialog()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCSpaceSystemsEvenly::OnWM_COMMAND(int, int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `fcdlg::FCInsertSystems`

Vtable `0x1028e5748`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCInsertSystems::OnOK()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCInsertSystems::OnInitDialog()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCInsertSystems::OnWM_COMMAND(int, int, long, long)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `IFolderWatcher`

Vtable `0x1028e5a28`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `IFolderWatcher::Action()` | [210](210-CLEFROTS.CPP.md) |

</details>
### `ftool::ClefTool`

Vtable `0x1028e5a70`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::EditSelectTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::EditSelectTool::DoAdjustMenusHandler(EMENU const&)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::ClefTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::ClefTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::ClefTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::ClefTool::DoMenuHandler(TM_MENU_DATA const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::EditSelectTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::ClefTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::ClefTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::ClefTool::DoRegionChangePrepareHandler()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 37 | function `ftool::ClefTool::DoRegionChangeDoneHandler()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::ClefTool::DoScrollHandler(bool)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::EditSelectTool::DoSelectAllHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::ClefTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::ClefTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::ClefTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::ClefTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::ClefTool::DoPostUpdateHandler()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::ClefTool::DoUpdateDoneHandler()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::EditSelectTool::DoPostUpdateInactiveHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ClefDragger`

Vtable `0x1028e5ce0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ClefDragger::UpdateStartDrag()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 11 | function `ClefDragger::UpdateEndDrag()` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 12 | function `ClefDragger::UpdateTrackMouseCallback()` | [210](210-CLEFROTS.CPP.md) |

</details>
### `INSTMEASPOS`

Vtable `0x1028e5d88`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `INSTMEASPOS::Clone() const` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 3 | function `INSTMEASPOS::operator=(SelectionHandleAuxData const&)` | [210](210-CLEFROTS.CPP.md) |
| 0 (0) | 4 | function `INSTMEASPOS::operator=(INSTMEASPOS const&)` | [210](210-CLEFROTS.CPP.md) |

</details>
