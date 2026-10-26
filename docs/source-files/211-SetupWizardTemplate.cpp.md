# SetupWizardTemplate.cpp

[Index](../SOURCE-FILES.md) · range 211 of 635 · previous: [CLEFROTS.CPP](210-CLEFROTS.CPP.md) · next: [FontAnnotation.cpp](212-FontAnnotation.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10038d6bc` |
| End (exclusive) | `0x100394348` |
| Bytes | 27,788 |
| Functions | 79 (79 names) |
| Static initializer | `__GLOBAL__sub_I_SetupWizardTemplate.cpp` at `0x100394104`, 580 bytes |
| Types | static initializer 1, constructor 5, destructor 6, method 51, namespace function 8, C++ function 4, C function 4 |
| Linkage | hidden 65, file-local 14 |
| Main owners | `fcdlg::SetupWizardTemplate` 33, `edlg::STAFF_STYLE_DATA` 23, (unqualified) 9, `edlg` 7, `FCDocumentStyleTreeList` 3 |
| Cold parts at the end of the code | 5 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10038d6bc` | 196 | namespace function | hidden | `edlg::StaffStyleDialog(EWND, short)` |
| `0x10038d780` | 80 | namespace function | file-local | `edlg::StaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10038d7d0` | 4,480 | method | hidden | `edlg::STAFF_STYLE_DATA::StaffStyleBoxProc(EDLG, unsigned int, long, long)` |
| `0x10038e950` | 284 | method | hidden | `edlg::STAFF_STYLE_DATA::InitStaffStyleDialog()` |
| `0x10038ea6c` | 724 | method | hidden | `edlg::STAFF_STYLE_DATA::LoadStaffStyle(int)` |
| `0x10038ed40` | 380 | method | hidden | `edlg::STAFF_STYLE_DATA::SaveStaffStyle()` |
| `0x10038eebc` | 1,768 | method | hidden | `edlg::STAFF_STYLE_DATA::DoNewStyle()` |
| `0x10038f5a4` | 336 | method | hidden | `edlg::STAFF_STYLE_DATA::DoDeleteStyleButton()` |
| `0x10038f6f4` | 156 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStyleName()` |
| `0x10038f790` | 340 | namespace function | file-local | `edlg::DisplayStaffName(EDLG, StaffStyle const&, bool)` |
| `0x10038f8e4` | 244 | method | hidden | `edlg::STAFF_STYLE_DATA::DoPositionButton(bool)` |
| `0x10038f9d8` | 252 | method | hidden | `edlg::STAFF_STYLE_DATA::DoTransposeButton()` |
| `0x10038fad4` | 212 | method | hidden | `edlg::STAFF_STYLE_DATA::DoFloatMusicFontButton()` |
| `0x10038fba8` | 248 | method | hidden | `edlg::STAFF_STYLE_DATA::DoFloatShapeButton()` |
| `0x10038fca0` | 136 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateChordCheckboxAndData(TRISTATE)` |
| `0x10038fd28` | 136 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateFretboardCheckboxAndData(TRISTATE)` |
| `0x10038fdb0` | 188 | method | hidden | `edlg::STAFF_STYLE_DATA::DoStaffSetupButton()` |
| `0x10038fe6c` | 132 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStaffSetupPopup()` |
| `0x10038fef0` | 348 | method | hidden | `edlg::STAFF_STYLE_DATA::ExtractHideStaffSettings()` |
| `0x10039004c` | 168 | method | hidden | `edlg::STAFF_STYLE_DATA::DoStaffSpin(bool)` |
| `0x1003900f4` | 260 | method | hidden | `edlg::STAFF_STYLE_DATA::BuildStaffStylePopup()` |
| `0x1003901f8` | 2,416 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateDialogBoxControls()` |
| `0x100390b68` | 284 | method | hidden | `edlg::STAFF_STYLE_DATA::InstallHideStaffControls()` |
| `0x100390c84` | 112 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStylePopupItem()` |
| `0x100390cf4` | 200 | namespace function | hidden | `edlg::SelectStaffStyleDialog(EWND, short, bool)` |
| `0x100390dbc` | 724 | namespace function | file-local | `edlg::SelectStaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100391090` | 200 | constructor | hidden | `edlg::STAFF_STYLE_DATA::STAFF_STYLE_DATA()` |
| `0x100391158` | 80 | destructor | hidden | `edlg::STAFF_STYLE_DATA::~STAFF_STYLE_DATA()` |
| `0x1003911a8` | 820 | namespace function | file-local | `edlg::BuildStaffStyleAssignList(EDLG, FinVector<STYLEINFO>&, short)` |
| `0x1003914dc` | 12 | namespace function | file-local | `edlg::StyleListCmpProc(STYLEINFO const*, STYLEINFO const*)` |
| `0x1003914e8` | 2,440 | method | hidden | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const` |
| `0x100391e70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100391e80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100391e90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100391e98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100391ea0` | 1,068 | C++ function | hidden | `UnTieRegion(FINREGION const&)` |
| `0x1003922cc` | 412 | C++ function | file-local | `DeleteEntryTCDTieBit(int, bool, short, short const*, short, short)` |
| `0x100392468` | 292 | C++ function | file-local | `FillTieArray(int, bool, short*, short, bool, short, short)` |
| `0x10039258c` | 280 | C++ function | file-local | `doFillTieArray(int, bool, short, short*, short, bool, short, short)` |
| `0x1003926a4` | 332 | constructor | hidden | `fcdlg::SetupWizardTemplate::SetupWizardTemplate(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` |
| `0x1003927f0` | 4 | constructor | hidden | `fcdlg::SetupWizardTemplate::SetupWizardTemplate(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` |
| `0x1003927f4` | 128 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` |
| `0x100392874` | 4 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` |
| `0x100392878` | 20 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` |
| `0x10039288c` | 4 | method | hidden | `fcdlg::SetupWizardTemplate::DoDataExchange(void*)` |
| `0x100392890` | 56 | method | hidden | `fcdlg::SetupWizardTemplate::OnInitDialog()` |
| `0x1003928c8` | 328 | method | hidden | `fcdlg::SetupWizardTemplate::InitPageControls()` |
| `0x100392a10` | 140 | method | hidden | `fcdlg::SetupWizardTemplate::InitDocStyleList()` |
| `0x100392a9c` | 188 | method | hidden | `fcdlg::SetupWizardTemplate::OnSetActive()` |
| `0x100392b58` | 236 | method | hidden | `fcdlg::SetupWizardTemplate::InitEnsembleList()` |
| `0x100392c44` | 172 | namespace function | file-local | `fcdlg::FindMatchingPath(FCTreeControl const&, FCTreeControlItem const&, void*)` |
| `0x100392cf0` | 132 | method | hidden | `fcdlg::SetupWizardTemplate::OnSelchangeDocStyle()` |
| `0x100392d74` | 196 | method | hidden | `fcdlg::SetupWizardTemplate::OnKillActive()` |
| `0x100392e38` | 124 | method | hidden | `fcdlg::SetupWizardTemplate::GetDocStyleRelativePath() const` |
| `0x100392eb4` | 244 | method | hidden | `fcdlg::SetupWizardTemplate::GetDocStyleAbsolutePath() const` |
| `0x100392fa8` | 80 | method | hidden | `fcdlg::SetupWizardTemplate::OnWizardNext()` |
| `0x100392ff8` | 124 | method | hidden | `fcdlg::SetupWizardTemplate::GetSelectedDocumentStyle() const` |
| `0x100393074` | 472 | method | hidden | `fcdlg::SetupWizardTemplate::LoadEnsembleData()` |
| `0x10039324c` | 252 | method | hidden | `fcdlg::SetupWizardTemplate::ResetSelectedEnsemble()` |
| `0x100393348` | 280 | method | hidden | `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble()` |
| `0x100393460` | 108 | method | hidden | `fcdlg::SetupWizardTemplate::UpdatePartPageRadios(bool)` |
| `0x1003934cc` | 108 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateScorePageRadios(bool)` |
| `0x100393538` | 324 | method | hidden | `fcdlg::SetupWizardTemplate::OnDeleteEnsembleClicked()` |
| `0x10039367c` | 228 | method | hidden | `fcdlg::SetupWizardTemplate::GetEnsembleDocStyle() const` |
| `0x100393760` | 216 | method | hidden | `fcdlg::SetupWizardTemplate::SaveEnsembleDocStyle(FinUString const&)` |
| `0x100393838` | 704 | method | hidden | `fcdlg::SetupWizardTemplate::SetShowAsterisk(bool)` |
| `0x100393af8` | 184 | method | hidden | `fcdlg::SetupWizardTemplate::OnAssociateDocStyleClicked()` |
| `0x100393bb0` | 212 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateAssociateButton()` |
| `0x100393c84` | 236 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateForDocStyle(bool)` |
| `0x100393d70` | 96 | method | hidden | `fcdlg::SetupWizardTemplate::OpenDocStyleFile(bool*)` |
| `0x100393dd0` | 140 | method | hidden | `fcdlg::SetupWizardTemplate::SetPageControlValues()` |
| `0x100393e5c` | 100 | method | hidden | `fcdlg::SetupWizardTemplate::SetDocStyleDescription()` |
| `0x100393ec0` | 220 | method | hidden | `fcdlg::SetupWizardTemplate::OnWM_COMMAND(int, int, long, long)` |
| `0x100393f9c` | 4 | method | hidden | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::run(TestResult&)` |
| `0x100393fa0` | 144 | constructor | hidden | `FCDocumentStyleTreeList::FCDocumentStyleTreeList()` |
| `0x100394030` | 52 | destructor | hidden | `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` |
| `0x100394064` | 52 | destructor | hidden | `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` |
| `0x100394098` | 108 | constructor | hidden | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::FinaleGetAdjustedListBoxSelectionTest()` |
| `0x100394104` | 580 | static initializer | file-local | `__GLOBAL__sub_I_SetupWizardTemplate.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0e72c` | 64 | cold clone | file-local | `edlg::STAFF_STYLE_DATA::LoadStaffStyle(int) (.cold.1)`<br>part of `0x10038ea6c` |
| `0x100b0e76c` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.1)`<br>part of `0x1003914e8` |
| `0x100b0e790` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.2)`<br>part of `0x1003914e8` |
| `0x100b0e7b4` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.3)`<br>part of `0x1003914e8` |
| `0x100b0e7d8` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.4)`<br>part of `0x1003914e8` |
