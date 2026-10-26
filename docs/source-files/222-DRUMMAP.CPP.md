# DRUMMAP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 222 of 635 · previous: [PrePlogueEngineMidi.cpp](221-PrePlogueEngineMidi.cpp.md) · next: [DURATION.CPP](223-DURATION.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003ca068` |
| End (exclusive) | `0x1003cfd24` |
| Bytes | 23,740 |
| Functions | 157 (166 names) |
| Static initializer | `__GLOBAL__sub_I_DRUMMAP.CPP` at `0x1003cfaa4`, 640 bytes |
| Types | static initializer 1, constructor 14, destructor 6, method 76, operator 7, qualified function 1, C++ function 34, C function 1, template instantiation 2, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 159 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 150, file-local 7 |
| Main owners | (unqualified) 36, `DRUMLIB` 29, `PercussionNoteInfo` 21, `PercussionNoteCode` 14, `fcdlg::SetupWizardInstruments` 13 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 156, return types for 26; see [record layouts](record-layouts.md) |
| Data placed here | 43 objects: file-local static 29, function-local static 2, guard variable 2, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 933 exact, plus at most 478 more |
| Exception tables | 25 (984 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ca068` | 52 | destructor | hidden | `FinVector<FinString>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca09c` | 88 | constructor | hidden | `fcdlg::SetupWizardInstruments::SetupWizardInstruments(FinINIFile&)` | none (constructor) | 1. `FinINIFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca0f4` | 68 | destructor | hidden | `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca138` | 72 | destructor | hidden | `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca180` | 4 | method | hidden | `fcdlg::SetupWizardInstruments::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca184` | 20 | method | hidden | `fcdlg::SetupWizardInstruments::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca198` | 256 | method | hidden | `fcdlg::SetupWizardInstruments::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca298` | 52 | method | hidden | `fcdlg::SetupWizardInstruments::OnWizardNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca2cc` | 156 | method | hidden | `fcdlg::SetupWizardInstruments::VerifyAutoCreateParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca368` | 52 | method | hidden | `fcdlg::SetupWizardInstruments::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca39c` | 220 | method | hidden | `fcdlg::SetupWizardInstruments::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca478` | 232 | method | hidden | `fcdlg::SetupWizardInstruments::OnSetupWizSaveEnsembleAs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca560` | 28 | method | hidden | `fcdlg::SetupWizardInstruments::SetEnsemble(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca57c` | 68 | method | hidden | `fcdlg::SetupWizardInstruments::EnableScoreListItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca5c0` | 52 | destructor | hidden | `FinVector<FinString>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca5f4` | 12 | template instantiation | hidden | `FinVector<FinString>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca600` | 124 | library | hidden | `std::__1::vector<FinString, std::__1::allocator<FinString>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003ca67c` | 332 | library | hidden | `std::__1::vector<FinString, std::__1::allocator<FinString>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003ca7c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003ca810` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003ca83c` | 84 | C++ function | hidden | `GetHLevFromPercNoteType(unsigned short, short&)` | — | 1. `unsigned short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca890` | 172 | C++ function | hidden | `PercNoteTypeInCurrentLayout(unsigned short, int*)` | — | 1. `unsigned short`<br>2. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca93c` | 160 | operator | hidden | `FinVector<PercussionNoteInfo>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca9dc` | 356 | C++ function | hidden | `GetPercussionFinChar(unsigned short, short, unsigned int&)` | — | 1. `unsigned short`<br>2. `short`<br>3. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cab40` | 112 | C++ function | hidden | `GetGPercNoteInfo(int, PercussionNoteInfo&)` | — | 1. `int`<br>2. `PercussionNoteInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cabb0` | 36 | operator | hidden | `PercussionNoteInfo::operator=(PercussionNoteInfo const&)` | — | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cabd4` | 176 | C++ function | hidden | `GetFirstPercNoteFromHarmLev(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cac84` | 272 | C++ function | hidden | `GetAnotherPercNoteFromHarmLev(short, unsigned short, PERC_SEARCH_DIRECTION, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `PERC_SEARCH_DIRECTION`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cad94` | 420 | C++ function | hidden | `GetNextPercussionHarmLev(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003caf38` | 432 | C++ function | hidden | `AdjustPercussionHarmLevel(short, bool, short&, bool, unsigned short&, short&)` | — | 1. `short`<br>2. `bool`<br>3. `short&`<br>4. `bool`<br>5. `unsigned short&`<br>6. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb0e8` | 36 | C++ function | hidden | `GetNumberOfDrumNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb10c` | 196 | C++ function | hidden | `GetPercussionHarmLevelBounds(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb1d0` | 108 | C++ function | hidden | `GetPercNoteTypeForRangeLoc(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb23c` | 44 | C++ function | hidden | `InvalidateGlobalDrumNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb268` | 12 | C++ function | hidden | `GetLoadedPercStaffNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb274` | 12 | C++ function | hidden | `GetLastDrumLibCmpLoaded()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb280` | 24 | C++ function | hidden | `LoadDrumLibName(unsigned short, FinUString&)` | — | 1. `unsigned short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb298` | 20 | C++ function | hidden | `SaveDrumLibName(unsigned short, FinUString const&)` | — | 1. `unsigned short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb2ac` | 24 | C++ function | hidden | `LoadDrumLibName_Pre2012b87(unsigned short, FinString&)` | — | 1. `unsigned short`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb2c4` | 20 | C++ function | hidden | `SaveDrumLibName_Pre2012b87(unsigned short, FinString const&)` | — | 1. `unsigned short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb2d8` | 116 | C++ function | hidden | `GetDefaultPercussionLayoutName(unsigned short, FinUString&)` | — | 1. `unsigned short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb34c` | 20 | C++ function | hidden | `GetAvailableDrumLibCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb360` | 244 | C++ function | hidden | `FindDrumLibByName(unsigned short const*, unsigned short&)` | — | 1. `unsigned short const*`<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb454` | 96 | C++ function | hidden | `SweepDrumLibs(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb4b4` | 32 | C++ function | hidden | `DeleteDrumStaffAssignment(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb4d4` | 84 | C++ function | hidden | `GetDrumLibCmperForDrumStaff(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb528` | 12 | constructor | hidden | `DRUMSTAFF::DRUMSTAFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb534` | 164 | C++ function | hidden | `UpdateDrumStaffAssignment(short, bool, unsigned short)` | — | 1. `short`<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb5d8` | 28 | method | hidden | `DRUMSTAFF::SaveDrumStaffAssignment(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb5f4` | 168 | C++ function | hidden | `IsPercussionStaff(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb69c` | 20 | C++ function | hidden | `SetPercussionOn(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb6b0` | 296 | C++ function | hidden | `percFetch_tcd(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb7d8` | 96 | C++ function | hidden | `Set_GHRnote_ByKeyNum(short, ENOTE&)` | — | 1. `short`<br>2. `ENOTE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb838` | 308 | method | hidden | `TENTRY::RotateNotesAtScaleDegree(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb96c` | 12 | C++ function | hidden | `GetPercussionOn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb978` | 96 | C++ function | hidden | `SetupPercussionState(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cb9d8` | 472 | C++ function | hidden | `SetupPercussionState(StaffSpec const&)` | — | 1. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbbb0` | 24 | method | hidden | `DRUMSTAFF::LoadDrumStaffAssignment(StaffSpec const&)` | — | 1. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbbc8` | 72 | constructor | hidden | `DRUMSTAFF::DRUMSTAFF(short, bool)` | none (constructor) | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbc10` | 68 | method | hidden | `DRUMSTAFF::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbc54` | 100 | method | hidden | `DRUMSTAFF::Sweep(short&, bool)` | — | 1. `short&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbcb8` | 28 | method | hidden | `DRUMSTAFF::Exist(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbcd4` | 60 | qualified function | hidden | `PercussionNoteInfo_Pre2010v56::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbd10` | 264 | constructor | hidden | `PercussionNoteInfo_2010v56::PercussionNoteInfo_2010v56(PercussionNoteInfo const&)` | none (constructor) | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbe18` | 108 | method | hidden | `PercussionNoteInfo_2010v56::LoadPercussionNoteInfo(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbe84` | 104 | method | hidden | `PercussionNoteInfo_2010v56::SavePercussionNoteInfo(unsigned short, short) const` | — | 1. `unsigned short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbeec` | 64 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(unsigned short, short, unsigned int, unsigned int, unsigned int, unsigned int)` | none (constructor) | 1. `unsigned short`<br>2. `short`<br>3. `unsigned int`<br>4. `unsigned int`<br>5. `unsigned int`<br>6. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbf2c` | 32 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo const&)` | none (constructor) | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbf4c` | 304 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo_2010v56 const&)` | none (constructor) | 1. `PercussionNoteInfo_2010v56 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc07c` | 84 | operator | hidden | `PercussionNoteInfo::operator=(PercussionNoteInfo_2010v56 const&)` | — | 1. `PercussionNoteInfo_2010v56 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc0d0` | 100 | method | hidden | `PercussionNoteInfo::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc134` | 172 | operator | hidden | `PercussionNoteInfo::operator==(PercussionNoteInfo const&) const` | — | 1. `PercussionNoteInfo const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc1e0` | 280 | method | hidden | `PercussionNoteInfo::LoadPercussionNoteInfo(unsigned short, short, short*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc2f8` | 148 | method | hidden | `PercussionNoteInfo::SavePercussionNoteInfo(unsigned short, short) const` | — | 1. `unsigned short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc38c` | 104 | method | hidden | `PercussionNoteInfo::CreatePercussionNoteInfo(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc3f4` | 92 | method | hidden | `PercussionNoteInfo::Exist(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc450` | 200 | method | hidden | `PercussionNoteInfo::Sweep(unsigned short&, short&)` | — | 1. `unsigned short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc518` | 196 | method | hidden | `PercussionNoteInfo::SweepBack(unsigned short&, short&)` | — | 1. `unsigned short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc5dc` | 96 | method | hidden | `PercussionNoteInfo::Delete(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc63c` | 20 | method | hidden | `PercussionNoteInfo::DeleteAll(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc650` | 404 | method | hidden | `PercussionNoteInfo::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc7e4` | 280 | method | hidden | `PercussionNoteInfo::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc8fc` | 296 | method | hidden | `PercussionNoteInfo::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cca24` | 32 | method | hidden | `PercussionNoteInfo::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cca44` | 124 | method | hidden | `PercussionNoteInfo::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccac0` | 124 | method | hidden | `PercussionNoteInfo::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb3c` | 20 | method | hidden | `DrumLayoutPMMRef::Load(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb50` | 16 | method | hidden | `DrumLayoutPMMRef::Save(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb60` | 16 | method | hidden | `DrumLayoutPMMRef::Exist(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccb70` | 96 | method | hidden | `DrumLayoutPMMRef::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccbd0` | 60 | constructor | hidden | `DRUMLIB::DRUMLIB()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccc0c` | 232 | constructor | hidden | `DRUMLIB::DRUMLIB(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cccf4` | 4 | constructor | hidden | `DRUMLIB::DRUMLIB(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cccf8` | 116 | constructor | hidden | `DRUMLIB::DRUMLIB(DRUMLIB const&)` | none (constructor) | 1. `DRUMLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccd6c` | 4 | constructor | hidden | `DRUMLIB::DRUMLIB(DRUMLIB const&)` | none (constructor) | 1. `DRUMLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccd70` | 244 | method | hidden | `DRUMLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cce64` | 28 | method | hidden | `DRUMLIB::GetPercNoteInfoCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cce80` | 84 | method | hidden | `DRUMLIB::GetPercussionNoteInfo(int, PercussionNoteInfo&) const` | — | 1. `int`<br>2. `PercussionNoteInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cced4` | 84 | method | hidden | `DRUMLIB::SetPercussionNoteInfo(int, PercussionNoteInfo const&)` | — | 1. `int`<br>2. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccf28` | 112 | C++ function | hidden | `bool operator==<PercussionNoteInfo>(FinVector<PercussionNoteInfo> const&, FinVector<PercussionNoteInfo> const&)` | — | 1. `FinVector<PercussionNoteInfo> const&`<br>2. `FinVector<PercussionNoteInfo> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccf98` | 32 | operator | hidden | `DRUMLIB::operator!=(DRUMLIB const&) const` | — | 1. `DRUMLIB const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccfb8` | 84 | operator | hidden | `DRUMLIB::operator=(DRUMLIB const&)` | — | 1. `DRUMLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd00c` | 8 | method | hidden | `DRUMLIB::GetDrumLibName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd014` | 180 | method | hidden | `DRUMLIB::GetPercussionNoteInfo(unsigned short, PercussionNoteInfo&) const` | — | 1. `unsigned short`<br>2. `PercussionNoteInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd0c8` | 160 | operator | hidden | `FinVector<PercussionNoteInfo>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd168` | 368 | method | hidden | `DRUMLIB::ChangeDuplicateNoteTypes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd2d8` | 264 | method | hidden | `DRUMLIB::AddPercNoteInfo_Pre2010v56(PercussionNoteInfo_Pre2010v56 const&)` | — | 1. `PercussionNoteInfo_Pre2010v56 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd3e0` | 232 | method | hidden | `DRUMLIB::SaveDrumLib(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd4c8` | 296 | method | hidden | `DRUMLIB::SaveDrumLib_2010v56(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd5f0` | 72 | method | hidden | `DRUMLIB::DeleteDrumLib(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd638` | 144 | method | hidden | `DRUMLIB::FindMatch(DRUMLIB const&)` | — | 1. `DRUMLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd6c8` | 492 | method | hidden | `DRUMLIB::DeleteDuplicates(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd8b4` | 144 | method | hidden | `DRUMLIB::CloseDrumLibCmperGaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cd944` | 224 | method | hidden | `DRUMLIB::Duplicate(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cda24` | 328 | method | hidden | `DRUMLIB::Swap(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdb6c` | 232 | method | hidden | `DRUMLIB::ReplaceLibAssign(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdc54` | 172 | method | hidden | `DRUMLIB::Move(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdd00` | 108 | method | hidden | `DRUMLIB::DeleteLibraryElementAndClose(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdd6c` | 196 | method | hidden | `DRUMLIB::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cde30` | 8 | method | hidden | `DRUMLIB::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cde38` | 220 | method | hidden | `DRUMLIB::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdf14` | 60 | method | hidden | `PercussionNoteCode::LoadNoteCode(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdf50` | 72 | constructor | hidden | `PercussionNoteCode::PercussionNoteCode(int, short)` | none (constructor) | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdf98` | 56 | method | hidden | `PercussionNoteCode::LoadNoteCodeByIncident(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdfd0` | 112 | method | hidden | `PercussionNoteCode::SaveNoteCode(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce040` | 60 | method | hidden | `PercussionNoteCode::SaveNoteCodeByIncident(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce07c` | 8 | method | hidden | `PercussionNoteCode::SaveNoteCode(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce084` | 16 | method | hidden | `PercussionNoteCode::Exist(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce094` | 16 | method | hidden | `PercussionNoteCode::ExistByIncident(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0a4` | 64 | method | hidden | `PercussionNoteCode::Exist(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0e4` | 20 | method | hidden | `PercussionNoteCode::Delete(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0f8` | 96 | method | hidden | `PercussionNoteCode::Delete(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce158` | 100 | method | hidden | `PercussionNoteCode::DeleteByIncident(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce1bc` | 80 | method | hidden | `PercussionNoteCode::Sweep(int, short&)` | — | 1. `int`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce20c` | 112 | method | hidden | `PercussionNoteCode::SweepAll(int&, short&)` | — | 1. `int&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce27c` | 72 | constructor | hidden | `DRUMMAPLIB::DRUMMAPLIB(DRUMMAPLIB const&)` | none (constructor) | 1. `DRUMMAPLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce2c4` | 1,572 | method | hidden | `DRUMMAPLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce8e8` | 376 | method | hidden | `DRUMMAPLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cea60` | 88 | method | hidden | `DRUMMAPLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ceab8` | 8 | method | hidden | `DRUMMAPLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ceac0` | 1,456 | C++ function | hidden | `SetupPercussionStaff(short, bool, FinUString const&, FinUString const&, FinUString const&, FinUString*)` | — | 1. `short`<br>2. `bool`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cf070` | 48 | destructor | hidden | `DRUMMAPLIB::~DRUMMAPLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cf0a0` | 48 | destructor | hidden | `DRUMMAPLIB::~DRUMMAPLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cf0d0` | 184 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::InsertItem(int, PercussionNoteInfo const&)` | — | 1. `int`<br>2. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cf188` | 352 | library | file-local | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::push_back(PercussionNoteInfo const&)` | — | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf2e8` | 840 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::insert(std::__1::__wrap_iter<PercussionNoteInfo const*>, PercussionNoteInfo const&)` | — | 1. `std::__1::__wrap_iter<PercussionNoteInfo const*>`<br>2. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf630` | 44 | library | file-local | `void std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__construct_one_at_end<PercussionNoteInfo const&>(PercussionNoteInfo const&)` | `void` | 1. `PercussionNoteInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf65c` | 56 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<PercussionNoteInfo>, PercussionNoteInfo*>(std::__1::allocator<PercussionNoteInfo>&, PercussionNoteInfo*, PercussionNoteInfo*, PercussionNoteInfo*&)` | `void` | 1. `std::__1::allocator<PercussionNoteInfo>&`<br>2. `PercussionNoteInfo*`<br>3. `PercussionNoteInfo*`<br>4. `PercussionNoteInfo*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf694` | 148 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__move_range(PercussionNoteInfo*, PercussionNoteInfo*, PercussionNoteInfo*)` | — | 1. `PercussionNoteInfo*`<br>2. `PercussionNoteInfo*`<br>3. `PercussionNoteInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf728` | 188 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&, PercussionNoteInfo*)` | — | 1. `std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&`<br>2. `PercussionNoteInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf7e4` | 72 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<PercussionNoteInfo*>>::value, void>::type std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>::__construct_at_end<std::__1::move_iterator<PercussionNoteInfo*>>(std::__1::move_iterator<PercussionNoteInfo*>, std::__1::move_iterator<PercussionNoteInfo*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<PercussionNoteInfo*>>::value, void>::type` | 1. `std::__1::move_iterator<PercussionNoteInfo*>`<br>2. `std::__1::move_iterator<PercussionNoteInfo*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf82c` | 136 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::vector(std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>> const&)` | — | 1. `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf8b4` | 80 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__vallocate(unsigned long)`<br>also `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__vallocate(unsigned long)`<br>also `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::__vallocate(unsigned long)`<br>also `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf904` | 60 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value, void>::type std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__construct_at_end<PercussionNoteInfo*>(PercussionNoteInfo*, PercussionNoteInfo*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value, void>::type` | 1. `PercussionNoteInfo*`<br>2. `PercussionNoteInfo*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cf940` | 340 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value && is_constructible<PercussionNoteInfo, std::__1::iterator_traits<PercussionNoteInfo*>::reference>::value, void>::type std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::assign<PercussionNoteInfo*>(PercussionNoteInfo*, PercussionNoteInfo*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value && is_constructible<PercussionNoteInfo, std::__1::iterator_traits<PercussionNoteInfo*>::reference>::value, void>::type` | 1. `PercussionNoteInfo*`<br>2. `PercussionNoteInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003cfa94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cfaa4` | 640 | static initializer | file-local | `__GLOBAL__sub_I_DRUMMAP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:222` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0f130` | 52 | cold clone | file-local | `GetPercussionFinChar(unsigned short, short, unsigned int&) (.cold.1)`<br>part of `0x1003ca9dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003ca9dc; range-inference:222` |
| `0x100b0f164` | 52 | cold clone | file-local | `SetupPercussionStaff(short, bool, FinUString const&, FinUString const&, FinUString const&, FinUString*) (.cold.1)`<br>part of `0x1003ceac0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003ceac0; range-inference:222` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864041` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SetupWizardInstruments` | most functions of `fcdlg::SetupWizardInstruments` are here |  | `N5fcdlg22SetupWizardInstrumentsE` |
| `0x102864062` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinString>` | most functions of `FinVector<FinString>` are here |  | `9FinVectorI9FinStringE` |
| `0x102864079` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DRUMMAPLIB` | most functions of `DRUMMAPLIB` are here |  | `10DRUMMAPLIB` |
| `0x1028e7568` | 696 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SetupWizardInstruments` | used by code in this file only | 3 functions (`fcdlg::SetupWizardInstruments::SetupWizardInstruments`, `fcdlg::SetupWizardInstruments::~SetupWizardInstruments`, …) | 1 group, 85 slots; see Classes |
| `0x1028e7820` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SetupWizardInstruments` | most functions of `fcdlg::SetupWizardInstruments` are here |  | single base: `fcdlg::WizardChooseInstrumentsPage` (public) |
| `0x1028e7838` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinString>` | used by code in this file only | 5 functions (`FinVector<FinString>::~FinVector`, `fcdlg::SetupWizardInstruments::SetupWizardInstruments`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7860` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinString>` | most functions of `FinVector<FinString>` are here |  | no base |
| `0x1028e7870` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DRUMMAPLIB` | virtual functions of `DRUMMAPLIB` are in this file | 10 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x1028e78b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DRUMMAPLIB` | most functions of `DRUMMAPLIB` are here | 3 functions (`ReadLibData`, `ReadStaffStyleLibraryRecord`, …) | single base: `LIBPACKET` (public) |
| `0x102957a32` | ≤ 6 | `__DATA,__data` | qualified variable | hidden | `fcdlg::SetupWizardInstruments::separateChannels` | most functions of `fcdlg::SetupWizardInstruments` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102957a38` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `LastDrumStaffCmper` | used only by code in this file | 2 functions (`InvalidateGlobalDrumNotes`, `SetupPercussionState`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102957a3a` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `LastDocuID` | used only by code in this file | 2 functions (`InvalidateGlobalDrumNotes`, `SetupPercussionState`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102957a3c` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `LoadedPercStaffNum` | used only by code in this file | 2 functions (`GetLoadedPercStaffNum`, `SetupPercussionState`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102957a40` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<PercussionNoteInfo>::operator[](int)::dummy` | static in `FinVector<PercussionNoteInfo>::operator[](int)` | 1 function (`FinVector<PercussionNoteInfo>::operator[]`): write 16 at +0x0; write 4 at +0x10; write 8 at +0x10 |  |
| `0x102957a58` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercussionNoteInfo>::operator[](int)::dummy` | static in `FinVector<PercussionNoteInfo>::operator[](int)` | 1 function (`FinVector<PercussionNoteInfo>::operator[]`) |  |
| `0x102957a60` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<PercussionNoteInfo>::operator[](int) const::dummy` | static in `FinVector<PercussionNoteInfo>::operator[](int) const` | 1 function (`FinVector<PercussionNoteInfo>::operator[]`): write 16 at +0x0; write 4 at +0x10; write 8 at +0x10 |  |
| `0x102957a78` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercussionNoteInfo>::operator[](int) const::dummy` | static in `FinVector<PercussionNoteInfo>::operator[](int) const` | 1 function (`FinVector<PercussionNoteInfo>::operator[]`) |  |
| `0x102b70eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b70ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b71000` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRUMMAP.CPP`) | zero-filled |
| `0x102b71018` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gPercussionNotes` | used only by code in this file | 13 functions (`GetHLevFromPercNoteType`, `PercNoteTypeInCurrentLayout`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b71038` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `LastDrumLibCmpLoaded` | used only by code in this file | 3 functions (`InvalidateGlobalDrumNotes`, `GetLastDrumLibCmpLoaded`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7103a` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `LastDrumStaffTag` | used only by code in this file | 2 functions (`InvalidateGlobalDrumNotes`, `SetupPercussionState`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7103c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `PERCUSSIONON` | used only by code in this file | 4 functions (`SetPercussionOn`, `Set_GHRnote_ByKeyNum`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::SetupWizardInstruments`

Vtable `0x1028e7568`, 696 bytes, 1 group(s), 85 slot(s). Typeinfo: single base: `fcdlg::WizardChooseInstrumentsPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::SetupWizardInstruments::OnInitDialog()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 8 | function `fcdlg::SetupWizardInstruments::OnWM_COMMAND(int, int, long, long)` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::SetupWizardInstruments::DoDataExchange(void*)` | [222](222-DRUMMAP.CPP.md) |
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
| 0 (0) | 38 | function `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | [511](511-RealizedInstalledFontLegacy.cpp.md) |
| 0 (0) | 39 | function `fcdlg::SetupWizardInstruments::OnSetActive()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::SetupWizardInstruments::OnWizardNext()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 42 | function `fcdlg::SetupWizardInstruments::OnWizardFinish()` | [222](222-DRUMMAP.CPP.md) |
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
| 0 (0) | 84 | function `fcdlg::SetupWizardInstruments::EnableScoreListItems()` | [222](222-DRUMMAP.CPP.md) |

</details>
### `FinVector<FinString>`

Vtable `0x1028e7838`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinString>::~FinVector()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 1 | function `FinVector<FinString>::~FinVector()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 2 | function `FinVector<FinString>::SetSize(int)` | [222](222-DRUMMAP.CPP.md) |

</details>
### `DRUMMAPLIB`

Vtable `0x1028e7870`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DRUMMAPLIB::~DRUMMAPLIB()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 1 | function `DRUMMAPLIB::~DRUMMAPLIB()` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 2 | function `DRUMMAPLIB::ReadLibRecord(LIBFILE&)` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 3 | function `DRUMMAPLIB::WriteLibRecord(LIBFILE&) const` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 4 | function `DRUMMAPLIB::CloneLibPacket() const` | [222](222-DRUMMAP.CPP.md) |
| 0 (0) | 5 | function `DRUMMAPLIB::ReverseBytes()` | [222](222-DRUMMAP.CPP.md) |

</details>
