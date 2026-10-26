# SetupWizardTemplate.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 211 of 635 · previous: [CLEFROTS.CPP](210-CLEFROTS.CPP.md) · next: [FontAnnotation.cpp](212-FontAnnotation.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10038d6bc` |
| End (exclusive) | `0x100394348` |
| Bytes | 27,788 |
| Functions | 79 (79 names) |
| Static initializer | `__GLOBAL__sub_I_SetupWizardTemplate.cpp` at `0x100394104`, 580 bytes |
| Types | static initializer 1, constructor 5, destructor 6, method 51, namespace function 8, C++ function 4, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 84 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 65, file-local 14 |
| Main owners | `fcdlg::SetupWizardTemplate` 33, `edlg::STAFF_STYLE_DATA` 23, (unqualified) 9, `edlg` 7, `FCDocumentStyleTreeList` 3 |
| Cold parts at the end of the code | 5 (208 bytes) |
| Signatures | parameter types for 75, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 21, function-local static 1, qualified variable 2, typeinfo 2, typeinfo name 1, vtable 3 |
| Data bytes | 838 exact, plus at most 372 more |
| Exception tables | 30 (1,144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10038d6bc` | 196 | namespace function | hidden | `edlg::StaffStyleDialog(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038d780` | 80 | namespace function | file-local | `edlg::StaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038d7d0` | 4,480 | method | hidden | `edlg::STAFF_STYLE_DATA::StaffStyleBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038e950` | 284 | method | hidden | `edlg::STAFF_STYLE_DATA::InitStaffStyleDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038ea6c` | 724 | method | hidden | `edlg::STAFF_STYLE_DATA::LoadStaffStyle(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038ed40` | 380 | method | hidden | `edlg::STAFF_STYLE_DATA::SaveStaffStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038eebc` | 1,768 | method | hidden | `edlg::STAFF_STYLE_DATA::DoNewStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f5a4` | 336 | method | hidden | `edlg::STAFF_STYLE_DATA::DoDeleteStyleButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f6f4` | 156 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStyleName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f790` | 340 | namespace function | file-local | `edlg::DisplayStaffName(EDLG, StaffStyle const&, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `StaffStyle const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f8e4` | 244 | method | hidden | `edlg::STAFF_STYLE_DATA::DoPositionButton(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f9d8` | 252 | method | hidden | `edlg::STAFF_STYLE_DATA::DoTransposeButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fad4` | 212 | method | hidden | `edlg::STAFF_STYLE_DATA::DoFloatMusicFontButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fba8` | 248 | method | hidden | `edlg::STAFF_STYLE_DATA::DoFloatShapeButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fca0` | 136 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateChordCheckboxAndData(TRISTATE)` | — | 1. `TRISTATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fd28` | 136 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateFretboardCheckboxAndData(TRISTATE)` | — | 1. `TRISTATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fdb0` | 188 | method | hidden | `edlg::STAFF_STYLE_DATA::DoStaffSetupButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fe6c` | 132 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStaffSetupPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fef0` | 348 | method | hidden | `edlg::STAFF_STYLE_DATA::ExtractHideStaffSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039004c` | 168 | method | hidden | `edlg::STAFF_STYLE_DATA::DoStaffSpin(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003900f4` | 260 | method | hidden | `edlg::STAFF_STYLE_DATA::BuildStaffStylePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003901f8` | 2,416 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateDialogBoxControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390b68` | 284 | method | hidden | `edlg::STAFF_STYLE_DATA::InstallHideStaffControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390c84` | 112 | method | hidden | `edlg::STAFF_STYLE_DATA::UpdateStylePopupItem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390cf4` | 200 | namespace function | hidden | `edlg::SelectStaffStyleDialog(EWND, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390dbc` | 724 | namespace function | file-local | `edlg::SelectStaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391090` | 200 | constructor | hidden | `edlg::STAFF_STYLE_DATA::STAFF_STYLE_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391158` | 80 | destructor | hidden | `edlg::STAFF_STYLE_DATA::~STAFF_STYLE_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003911a8` | 820 | namespace function | file-local | `edlg::BuildStaffStyleAssignList(EDLG, FinVector<STYLEINFO>&, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `FinVector<STYLEINFO>&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003914dc` | 12 | namespace function | file-local | `edlg::StyleListCmpProc(STYLEINFO const*, STYLEINFO const*)` | — | 1. `STYLEINFO const*`<br>2. `STYLEINFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003914e8` | 2,440 | method | hidden | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const` | — | 1. `ENIGMASTATE const&`<br>2. `double`<br>3. `double`<br>4. `int`<br>5. `int`<br>6. `STEMTYPE`<br>7. `int`<br>8. `Efix32BoundRect*`<br>9. `Efix32BoundRect*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391e70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391e80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391e90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391e98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391ea0` | 1,068 | C++ function | hidden | `UnTieRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003922cc` | 412 | C++ function | file-local | `DeleteEntryTCDTieBit(int, bool, short, short const*, short, short)` | — | 1. `int`<br>2. `bool`<br>3. `short`<br>4. `short const*`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392468` | 292 | C++ function | file-local | `FillTieArray(int, bool, short*, short, bool, short, short)` | — | 1. `int`<br>2. `bool`<br>3. `short*`<br>4. `short`<br>5. `bool`<br>6. `short`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039258c` | 280 | C++ function | file-local | `doFillTieArray(int, bool, short, short*, short, bool, short, short)` | — | 1. `int`<br>2. `bool`<br>3. `short`<br>4. `short*`<br>5. `short`<br>6. `bool`<br>7. `short`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003926a4` | 332 | constructor | hidden | `fcdlg::SetupWizardTemplate::SetupWizardTemplate(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` | none (constructor) | 1. `FinINIFile const&`<br>2. `FinINIFile&`<br>3. `DirectoryContentsList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003927f0` | 4 | constructor | hidden | `fcdlg::SetupWizardTemplate::SetupWizardTemplate(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` | none (constructor) | 1. `FinINIFile const&`<br>2. `FinINIFile&`<br>3. `DirectoryContentsList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003927f4` | 128 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392874` | 4 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392878` | 20 | destructor | hidden | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039288c` | 4 | method | hidden | `fcdlg::SetupWizardTemplate::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392890` | 56 | method | hidden | `fcdlg::SetupWizardTemplate::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003928c8` | 328 | method | hidden | `fcdlg::SetupWizardTemplate::InitPageControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392a10` | 140 | method | hidden | `fcdlg::SetupWizardTemplate::InitDocStyleList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392a9c` | 188 | method | hidden | `fcdlg::SetupWizardTemplate::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392b58` | 236 | method | hidden | `fcdlg::SetupWizardTemplate::InitEnsembleList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392c44` | 172 | namespace function | file-local | `fcdlg::FindMatchingPath(FCTreeControl const&, FCTreeControlItem const&, void*)` | — | 1. `FCTreeControl const&`<br>2. `FCTreeControlItem const&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392cf0` | 132 | method | hidden | `fcdlg::SetupWizardTemplate::OnSelchangeDocStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392d74` | 196 | method | hidden | `fcdlg::SetupWizardTemplate::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392e38` | 124 | method | hidden | `fcdlg::SetupWizardTemplate::GetDocStyleRelativePath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392eb4` | 244 | method | hidden | `fcdlg::SetupWizardTemplate::GetDocStyleAbsolutePath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392fa8` | 80 | method | hidden | `fcdlg::SetupWizardTemplate::OnWizardNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392ff8` | 124 | method | hidden | `fcdlg::SetupWizardTemplate::GetSelectedDocumentStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393074` | 472 | method | hidden | `fcdlg::SetupWizardTemplate::LoadEnsembleData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039324c` | 252 | method | hidden | `fcdlg::SetupWizardTemplate::ResetSelectedEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393348` | 280 | method | hidden | `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393460` | 108 | method | hidden | `fcdlg::SetupWizardTemplate::UpdatePartPageRadios(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003934cc` | 108 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateScorePageRadios(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393538` | 324 | method | hidden | `fcdlg::SetupWizardTemplate::OnDeleteEnsembleClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039367c` | 228 | method | hidden | `fcdlg::SetupWizardTemplate::GetEnsembleDocStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393760` | 216 | method | hidden | `fcdlg::SetupWizardTemplate::SaveEnsembleDocStyle(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393838` | 704 | method | hidden | `fcdlg::SetupWizardTemplate::SetShowAsterisk(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393af8` | 184 | method | hidden | `fcdlg::SetupWizardTemplate::OnAssociateDocStyleClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393bb0` | 212 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateAssociateButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393c84` | 236 | method | hidden | `fcdlg::SetupWizardTemplate::UpdateForDocStyle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393d70` | 96 | method | hidden | `fcdlg::SetupWizardTemplate::OpenDocStyleFile(bool*)` | — | 1. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393dd0` | 140 | method | hidden | `fcdlg::SetupWizardTemplate::SetPageControlValues()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393e5c` | 100 | method | hidden | `fcdlg::SetupWizardTemplate::SetDocStyleDescription()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393ec0` | 220 | method | hidden | `fcdlg::SetupWizardTemplate::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393f9c` | 4 | method | hidden | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393fa0` | 144 | constructor | hidden | `FCDocumentStyleTreeList::FCDocumentStyleTreeList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394030` | 52 | destructor | hidden | `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394064` | 52 | destructor | hidden | `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394098` | 108 | constructor | hidden | `fcdlg::FinaleGetAdjustedListBoxSelectionTest::FinaleGetAdjustedListBoxSelectionTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100394104` | 580 | static initializer | file-local | `__GLOBAL__sub_I_SetupWizardTemplate.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:211` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0e72c` | 64 | cold clone | file-local | `edlg::STAFF_STYLE_DATA::LoadStaffStyle(int) (.cold.1)`<br>part of `0x10038ea6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10038ea6c; range-inference:211` |
| `0x100b0e76c` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.1)`<br>part of `0x1003914e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003914e8; range-inference:211` |
| `0x100b0e790` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.2)`<br>part of `0x1003914e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003914e8; range-inference:211` |
| `0x100b0e7b4` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.3)`<br>part of `0x1003914e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003914e8; range-inference:211` |
| `0x100b0e7d8` | 36 | cold clone | file-local | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const (.cold.4)`<br>part of `0x1003914e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003914e8; range-inference:211` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861c2d` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SetupWizardTemplate` | most functions of `fcdlg::SetupWizardTemplate` are here |  | `N5fcdlg19SetupWizardTemplateE` |
| `0x1028e5dc0` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SetupWizardTemplate` | used by code in this file only | 2 functions (`fcdlg::SetupWizardTemplate::SetupWizardTemplate`, `fcdlg::SetupWizardTemplate::~SetupWizardTemplate`) | 1 group, 84 slots; see Classes |
| `0x1028e6070` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SetupWizardTemplate` | most functions of `fcdlg::SetupWizardTemplate` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x1028e6088` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FinaleGetAdjustedListBoxSelectionTest` | used by code in this file only | 1 function (`fcdlg::FinaleGetAdjustedListBoxSelectionTest::FinaleGetAdjustedListBoxSelectionTest`) | 1 group, 3 slots; see Classes |
| `0x1028e60b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FinaleGetAdjustedListBoxSelectionTest` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FinaleGetAdjustedListBoxSelectionTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028e60c8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCDocumentStyleTreeList` | used by code in this file only | 3 functions (`FCDocumentStyleTreeList::FCDocumentStyleTreeList`, `FCDocumentStyleTreeList::~FCDocumentStyleTreeList`, …) | 1 group, 2 slots; see Classes |
| `0x1029efe7c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastStyleUsed` | used only by code in this file | 4 functions (`edlg::StaffStyleDialog`, `edlg::STAFF_STYLE_DATA::SaveStaffStyle`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029efe80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efe90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efeb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029efef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eff90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029effa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029effb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029effc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029effd0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble()::prevIdx` | static in `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble()` | 1 function (`fcdlg::SetupWizardTemplate::OnSelchangeEnsemble`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbfbc0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FinaleGetAdjustedListBoxSelectionInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SetupWizardTemplate.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::SetupWizardTemplate`

Vtable `0x1028e5dc0`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 1 | function `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::SetupWizardTemplate::OnInitDialog()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 8 | function `fcdlg::SetupWizardTemplate::OnWM_COMMAND(int, int, long, long)` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::SetupWizardTemplate::DoDataExchange(void*)` | [211](211-SetupWizardTemplate.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::SetupWizardTemplate::OnKillActive()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 39 | function `fcdlg::SetupWizardTemplate::OnSetActive()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::SetupWizardTemplate::OnWizardNext()` | [211](211-SetupWizardTemplate.cpp.md) |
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
### `fcdlg::FinaleGetAdjustedListBoxSelectionTest`

Vtable `0x1028e6088`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FinaleGetAdjustedListBoxSelectionTest::run(TestResult&)` | [211](211-SetupWizardTemplate.cpp.md) |

</details>
### `FCDocumentStyleTreeList`

Vtable `0x1028e60c8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | [211](211-SetupWizardTemplate.cpp.md) |
| 0 (0) | 1 | function `FCDocumentStyleTreeList::~FCDocumentStyleTreeList()` | [211](211-SetupWizardTemplate.cpp.md) |

</details>
