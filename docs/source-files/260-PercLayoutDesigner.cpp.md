# PercLayoutDesigner.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 260 of 635 · previous: [GFHoldMarkup.cpp](259-GFHoldMarkup.cpp.md) · next: [FinUnicode.cpp](261-FinUnicode.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10045bb4c` |
| End (exclusive) | `0x100463098` |
| Bytes | 30,028 |
| Functions | 120 (120 names) |
| Static initializer | `__GLOBAL__sub_I_PercLayoutDesigner.cpp` at `0x100462e48`, 592 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 2, destructor 3, method 84, operator 1, qualified function 4, C++ function 10, C function 10, template instantiation 1, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 133 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 101, file-local 19 |
| Main owners | `PercussionLayoutDesignerData` 42, `NoteShapesList` 23, (unqualified) 22, `fcdlg::FCPercussionLayoutDesignerDlg` 12, `fcdlg::HomePropertyPageLayout` 7 |
| Cold parts at the end of the code | 13 (584 bytes) |
| Signatures | parameter types for 110, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 23, global 1, typeinfo 2, typeinfo name 3, vtable 1 |
| Data bytes | 754 exact, plus at most 376 more |
| Exception tables | 37 (1,700 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10045bb4c` | 84 | method | hidden | `fcdlg::HomePropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bba0` | 96 | method | hidden | `fcdlg::HomePropertyPageLayout::OnPrivateClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bc00` | 100 | method | hidden | `fcdlg::HomePropertyPageLayout::OnPublicClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bc64` | 96 | method | hidden | `fcdlg::HomePropertyPageLayout::OnUploadOnlyClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bcc4` | 8 | method | hidden | `fcdlg::HomePropertyPageLayout::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bccc` | 104 | method | hidden | `fcdlg::HomePropertyPageLayout::DoMouseHover(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bd34` | 112 | method | hidden | `fcdlg::HomePropertyPageLayout::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bda4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10045bdd8` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045be90` | 52 | method | hidden | `NoteShapes::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bec4` | 68 | method | hidden | `NoteShapes::SetNoteHead(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bf08` | 272 | method | hidden | `NoteShapesList::LoadNoteheads(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c018` | 232 | method | hidden | `NoteShapesList::LoadNoteheads_PreFin2012b25(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c100` | 388 | method | hidden | `NoteShapesList::SaveNoteheads(short, unsigned short, unsigned short) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c284` | 548 | method | hidden | `NoteShapesList::LoadNoteShapesList(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c4a8` | 484 | method | hidden | `NoteShapesList::LoadNoteShapesList_PreFin2012b25(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c68c` | 204 | method | hidden | `NoteShapesList::SaveNoteShapesList(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c758` | 232 | method | hidden | `NoteShapesList::GetDoubleWholeNoteHead(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c840` | 228 | method | hidden | `NoteShapesList::GetWholeNoteHead(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045c924` | 228 | method | hidden | `NoteShapesList::GetHalfNoteHead(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ca08` | 228 | method | hidden | `NoteShapesList::GetQuarterNoteHead(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045caec` | 52 | method | hidden | `NoteShapesList::SetDoubleWholeNoteHead(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb20` | 48 | method | hidden | `NoteShapesList::SetWholeNoteHead(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb50` | 48 | method | hidden | `NoteShapesList::SetHalfNoteHead(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cb80` | 48 | method | hidden | `NoteShapesList::SetQuarterNoteHead(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cbb0` | 144 | method | hidden | `NoteShapesList::DeleteNoteShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cc40` | 176 | method | hidden | `NoteShapesList::ExistNoteShapesList(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ccf0` | 760 | method | hidden | `NoteShapesList::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int const&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045cfe8` | 620 | method | hidden | `NoteShapesList::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d254` | 88 | method | hidden | `NoteShapesList::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d2ac` | 56 | method | hidden | `NoteShapesList::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d2e4` | 176 | method | hidden | `NoteShapesList::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d394` | 176 | method | hidden | `NoteShapesList::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d444` | 68 | operator | hidden | `NoteShapesList::operator=(NoteShapesList const&)` | — | 1. `NoteShapesList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d488` | 124 | C++ function | hidden | `bool operator==<NoteShapes>(FinVector<NoteShapes> const&, FinVector<NoteShapes> const&)` | — | 1. `FinVector<NoteShapes> const&`<br>2. `FinVector<NoteShapes> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d504` | 24 | C++ function | hidden | `operator!=(NoteShapesList const&, NoteShapesList const&)` | — | 1. `NoteShapesList const&`<br>2. `NoteShapesList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d51c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d52c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d53c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d544` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045d54c` | 1,232 | qualified function | hidden | `UsageTracking::CheckForInitalPrefState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045da1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10045dab8` | 1,228 | qualified function | hidden | `UsageTracking::UpdateStatusWithDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045df84` | 324 | qualified function | hidden | `UsageTracking::InitalizeUsageTracking()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e0c8` | 548 | qualified function | hidden | `UsageTracking::CreateUsageTrackingException(NSException*)` | — | 1. `NSException*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e2ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e2fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e30c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e324` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e32c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e334` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e340` | 356 | method | hidden | `LTGRAF::DrawEntryNotes(ENIGMASTATE const&, EKeySig const&, short, Efix32BoundRect*, bool, Efix32BoundRect*, StaffSpecRangeList const*) const` | — | 1. `ENIGMASTATE const&`<br>2. `EKeySig const&`<br>3. `short`<br>4. `Efix32BoundRect*`<br>5. `bool`<br>6. `Efix32BoundRect*`<br>7. `StaffSpecRangeList const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e4a4` | 28 | method | hidden | `InstalledFontManager::isFontAMacSymbolFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e4c0` | 60 | method | hidden | `InstalledFontManager::getActiveFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e4fc` | 44 | method | hidden | `InstalledFontManager::setActiveFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e528` | 92 | method | hidden | `PercussionLayoutDesignerData::GetPercNoteInfoForRow(short, PercussionNoteInfo&)` | — | 1. `short`<br>2. `PercussionNoteInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e584` | 152 | method | hidden | `PercussionLayoutDesignerData::LoadPercNoteInfoFromDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e61c` | 132 | method | hidden | `PercussionLayoutDesignerData::SavePercNoteInfoToDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e6a0` | 132 | method | hidden | `PercussionLayoutDesignerData::SaveDrumLibNameToDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e724` | 12 | C++ function | hidden | `GetFilterPercNoteTypes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e730` | 12 | C++ function | hidden | `SetFilterPercNoteTypes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e73c` | 96 | constructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::FCPercussionLayoutDesignerDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e79c` | 4 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e7a0` | 400 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e930` | 124 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnViewNoteTypesClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e9ac` | 444 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnNewPercMidiMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045eb68` | 188 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ec24` | 2,412 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnDrawItem(int, DRAWITEMSTRUCT const*)` | — | 1. `int`<br>2. `DRAWITEMSTRUCT const*` (layout: [DRAWITEMSTRUCT](record-layouts.md#layout-DRAWITEMSTRUCT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f590` | 168 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f638` | 256 | method | hidden | `PercussionLayoutDesignerData::InitPercussionLayoutDesigner()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f738` | 112 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f7a8` | 312 | method | hidden | `PercussionLayoutDesignerData::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f8e0` | 116 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045f954` | 256 | method | hidden | `PercussionLayoutDesignerData::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045fa54` | 428 | method | hidden | `PercussionLayoutDesignerData::DoSymbolButton(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045fc00` | 592 | method | hidden | `PercussionLayoutDesignerData::SaveDialogDataToCurrentSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045fe50` | 252 | method | hidden | `PercussionLayoutDesignerData::InitializePercMapData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045ff4c` | 284 | method | hidden | `PercussionLayoutDesignerData::UpdateScrollingList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460068` | 268 | method | hidden | `PercussionLayoutDesignerData::AddAllNoteTypes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460174` | 292 | method | hidden | `PercussionLayoutDesignerData::DoListGoToNote()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460298` | 308 | method | hidden | `PercussionLayoutDesignerData::AddPercLayoutItem(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004603cc` | 96 | method | hidden | `PercussionLayoutDesignerData::DeleteSelectedDrumLayoutItem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10046042c` | 124 | method | hidden | `PercussionLayoutDesignerData::DoListSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004604a8` | 272 | C++ function | hidden | `PercussionLayoutDesignerDialog(EWND, unsigned short&, short, bool, ENIGMAFONT const&, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short&`<br>3. `short`<br>4. `bool`<br>5. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004605b8` | 48 | destructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004605e8` | 452 | method | hidden | `PercussionLayoutDesignerData::InitStaffLayerText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004607ac` | 340 | method | hidden | `PercussionLayoutDesignerData::CalcFontDimensions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460900` | 64 | C++ function | file-local | `EditFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460940` | 76 | method | hidden | `PercussionLayoutDesignerData::CreateSelectionHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10046098c` | 84 | method | hidden | `PercussionLayoutDesignerData::InitScrollingList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004609e0` | 1,308 | method | hidden | `PercussionLayoutDesignerData::UpdateDialogDataForCurrentSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100460efc` | 436 | method | hidden | `PercussionLayoutDesignerData::DisplayPMMName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004610b0` | 100 | method | hidden | `PercussionLayoutDesignerData::CheckForValidData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461114` | 1,048 | method | hidden | `PercussionLayoutDesignerData::CheckExistingNoteTypes(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10046152c` | 92 | method | hidden | `PercussionLayoutDesignerData::CheckHaveANoteType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461588` | 284 | method | hidden | `PercussionLayoutDesignerData::CheckHaveValidPercNoteType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004616a4` | 596 | method | hidden | `PercussionLayoutDesignerData::FindDuplicateNoteType(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004618f8` | 180 | method | hidden | `PercussionLayoutDesignerData::CheckLibraryName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004619ac` | 148 | method | hidden | `PercussionLayoutDesignerData::FindNoteType(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461a40` | 148 | method | hidden | `PercussionLayoutDesignerData::EditFrameProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461ad4` | 200 | method | hidden | `PercussionLayoutDesignerData::PaintEditFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461b9c` | 328 | method | hidden | `PercussionLayoutDesignerData::ClickHandle(ECNTL, EHPOINT const&)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461ce4` | 236 | method | hidden | `PercussionLayoutDesignerData::PaintEditFrame2(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461dd0` | 452 | method | hidden | `PercussionLayoutDesignerData::DrawEditFrame(EHRECT const&, short, short)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100461f94` | 172 | method | hidden | `PercussionLayoutDesignerData::PositionSelectionHandles() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462040` | 824 | C++ function | hidden | `DrawNoteHeadWithOptions(EHRECT const&, short, int, short, unsigned int, ENIGMAFONT const&, int&, int&, bool, bool)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `unsigned int`<br>6. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>7. `int&`<br>8. `int&`<br>9. `bool`<br>10. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462378` | 12 | C++ function | file-local | `HarmonicLevelDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462384` | 288 | method | hidden | `PercussionLayoutDesignerData::HarmonicLevelDragProc(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004624a4` | 56 | method | hidden | `PercussionLayoutDesignerData::InsertDrumLayoutItem(PercussionNoteInfo const&)` | — | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004624dc` | 204 | method | hidden | `PercussionLayoutDesignerData::CleanupNoteCodesOnStaff(short, MeasRange const&, bool, FinVector<unsigned short>&) const` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `bool`<br>4. `FinVector<unsigned short>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004625a8` | 148 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10046263c` | 148 | method | hidden | `PercussionLayoutDesignerData::MoveDrumLayoutItem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1004626d0` | 616 | method | hidden | `PercussionLayoutDesignerData::CleanupNoteCodesInMeasures(MeasRange const&, short, bool, FinVector<unsigned short>&) const` | — | 1. `MeasRange const&`<br>2. `short`<br>3. `bool`<br>4. `FinVector<unsigned short>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462938` | 52 | destructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10046296c` | 284 | constructor | hidden | `PercussionLayoutDesignerData::PercussionLayoutDesignerData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462a88` | 80 | destructor | hidden | `PercussionLayoutDesignerData::~PercussionLayoutDesignerData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462ad8` | 220 | C++ function | file-local | `DrumDlg_DrawColumnSeparator(EDC, EHRECT const&)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462bb4` | 304 | C++ function | file-local | `DrawCellText(EHRECT, int, int, EDC, FinUString const&, FSL_DT_XALIGN, CQuartzContext*)` | — | 1. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `int`<br>3. `int`<br>4. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `FSL_DT_XALIGN`<br>7. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100462ce4` | 356 | library | file-local | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::push_back(PercussionNoteInfo const&)` | — | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100462e48` | 592 | static initializer | file-local | `__GLOBAL__sub_I_PercLayoutDesigner.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:260` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10abc` | 36 | cold clone | file-local | `NoteShapesList::LoadNoteShapesList(short, short) (.cold.1)`<br>part of `0x10045c284` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045c284; range-inference:260` |
| `0x100b10ae0` | 36 | cold clone | file-local | `NoteShapesList::LoadNoteShapesList_PreFin2012b25(short, short) (.cold.1)`<br>part of `0x10045c4a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045c4a8; range-inference:260` |
| `0x100b10b04` | 36 | cold clone | file-local | `NoteShapesList::GetDoubleWholeNoteHead(short) const (.cold.1)`<br>part of `0x10045c758` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045c758; range-inference:260` |
| `0x100b10b28` | 36 | cold clone | file-local | `NoteShapesList::GetWholeNoteHead(short) const (.cold.1)`<br>part of `0x10045c840` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045c840; range-inference:260` |
| `0x100b10b4c` | 36 | cold clone | file-local | `NoteShapesList::GetHalfNoteHead(short) const (.cold.1)`<br>part of `0x10045c924` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045c924; range-inference:260` |
| `0x100b10b70` | 36 | cold clone | file-local | `NoteShapesList::GetQuarterNoteHead(short) const (.cold.1)`<br>part of `0x10045ca08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045ca08; range-inference:260` |
| `0x100b10b94` | 80 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.1)`<br>part of `0x10045d54c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045d54c; range-inference:260` |
| `0x100b10be4` | 36 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.2)`<br>part of `0x10045d54c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045d54c; range-inference:260` |
| `0x100b10c08` | 36 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.3)`<br>part of `0x10045d54c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045d54c; range-inference:260` |
| `0x100b10c2c` | 80 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.1)`<br>part of `0x10045dab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045dab8; range-inference:260` |
| `0x100b10c7c` | 36 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.2)`<br>part of `0x10045dab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045dab8; range-inference:260` |
| `0x100b10ca0` | 36 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.3)`<br>part of `0x10045dab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10045dab8; range-inference:260` |
| `0x100b10cc4` | 64 | cold clone | file-local | `PercussionLayoutDesignerData::AddPercLayoutItem(unsigned short) (.cold.1)`<br>part of `0x100460298` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100460298; range-inference:260` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102865ac4` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::HomePropertyPageLayout` | most functions of `fcdlg::HomePropertyPageLayout` are here |  | `N5fcdlg22HomePropertyPageLayoutE` |
| `0x102865b08` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteShapesList` | most functions of `NoteShapesList` are here |  | `14NoteShapesList` |
| `0x102865b56` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPercussionLayoutDesignerDlg` | most functions of `fcdlg::FCPercussionLayoutDesignerDlg` are here |  | `N5fcdlg29FCPercussionLayoutDesignerDlgE` |
| `0x1028ea8d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::HomePropertyPageLayout` | most functions of `fcdlg::HomePropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028ea8e8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPercussionLayoutDesignerDlg` | used by code in this file only | 4 functions (`fcdlg::FCPercussionLayoutDesignerDlg::FCPercussionLayoutDesignerDlg`, `PercussionLayoutDesignerDialog`, …) | 1 group, 75 slots; see Classes |
| `0x1028eab50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPercussionLayoutDesignerDlg` | most functions of `fcdlg::FCPercussionLayoutDesignerDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102957df8` | ≤ 8 | `__DATA,__data` | global | hidden | `_FilterPercNoteTypes` | used by code in this file only | 4 functions (`GetFilterPercNoteTypes`, `SetFilterPercNoteTypes`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b73588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b735f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b736a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b736b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b736c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b736d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutDesigner.cpp`) | zero-filled |
| `0x102b736f0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DlgDataPtr` | used only by code in this file | 2 functions (`fcdlg::FCPercussionLayoutDesignerDlg::OnDrawItem`, `PercussionLayoutDesignerDialog`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPercussionLayoutDesignerDlg`

Vtable `0x1028ea8e8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCPercussionLayoutDesignerDlg::OnCancel()` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCPercussionLayoutDesignerDlg::OnOK()` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCPercussionLayoutDesignerDlg::OnInitDialog()` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCPercussionLayoutDesignerDlg::OnWM_COMMAND(int, int, long, long)` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCPercussionLayoutDesignerDlg::OnMSG(unsigned int, long, long)` | [260](260-PercLayoutDesigner.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPercussionLayoutDesignerDlg::DoDataExchange(void*)` | [260](260-PercLayoutDesigner.cpp.md) |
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
