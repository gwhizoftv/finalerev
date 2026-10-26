# OPNPLAMB.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 128 of 635 · previous: [TGF.CPP](127-TGF.CPP.md) · next: [SMRTROTS.CPP](129-SMRTROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10022fba4` |
| End (exclusive) | `0x1002329d8` |
| Bytes | 11,828 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_OPNPLAMB.CPP` at `0x100232990`, 72 bytes |
| Types | static initializer 1, constructor 8, destructor 8, method 50, namespace function 4, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 72 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 70, file-local 2 |
| Main owners | `FCMacMenu` 41, `freg::DemographicData` 10, `FCMenu` 7, `fcdlg::RegistrationWizardDialog` 5, `freg` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 72, return types for 17; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: file-local static 1, function-local static 1, qualified variable 1, typeinfo 4, typeinfo name 3, vtable 3 |
| Data bytes | 1,062 exact, plus at most 40 more |
| Exception tables | 26 (980 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10022fba4` | 188 | constructor | hidden | `fcdlg::RegistrationWizardDialog::RegistrationWizardDialog()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10022fc60` | 352 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10022fdc0` | 704 | method | hidden | `freg::DemographicData::SaveDataToFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230080` | 4 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230084` | 20 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230098` | 8 | method | hidden | `fcdlg::RegistrationWizardDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002300a0` | 112 | namespace function | hidden | `freg::DoRegistrationWizard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230110` | 136 | constructor | hidden | `freg::DemographicData::DemographicData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230198` | 4 | constructor | hidden | `freg::DemographicData::DemographicData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023019c` | 1,756 | method | hidden | `freg::DemographicData::LoadDataFromFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230878` | 324 | namespace function | file-local | `freg::MakeINIFileLineFinUString(FinString const&, FinUString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002309bc` | 232 | method | hidden | `freg::DemographicData::GetSerialNumberTypeAsString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230aa4` | 136 | method | hidden | `freg::DemographicData::FormatSerialNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230b2c` | 340 | method | hidden | `freg::DemographicData::EnsureSerialNumHasDash()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230c80` | 288 | method | hidden | `freg::DemographicData::ValidateData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230da0` | 272 | method | hidden | `freg::DemographicData::ValidateEmailAmpersandAndDotLocations() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230eb0` | 196 | method | hidden | `freg::DemographicData::ValidateEmailCharacters() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f74` | 4 | method | hidden | `FCMenu::DrawItem(DrawItemInfo&)` | — | 1. `DrawItemInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f78` | 4 | method | hidden | `FCMenu::MeasureItem(MeasureItemInfo&)` | — | 1. `MeasureItemInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f7c` | 12 | method | hidden | `FCMenu::DrawButton(DrawItemInfo&)` | — | 1. `DrawItemInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f88` | 48 | method | hidden | `FCMenu::SetupForContextMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230fb8` | 156 | method | hidden | `FCMacMenu::SetFont(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231054` | 228 | method | hidden | `FCMenu::AppendAsSubMenu(FCMenu&, FinUString const&)` | — | 1. `FCMenu&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231138` | 52 | method | hidden | `FCMacMenu::IsValid() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023116c` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(bool, short, bool)` | none (constructor) | 1. `bool`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002311a0` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(bool, short, bool)` | none (constructor) | 1. `bool`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002311d4` | 40 | constructor | hidden | `FCMacMenu::FCMacMenu(OpaqueCocoaMenu*, bool)` | none (constructor) | 1. `OpaqueCocoaMenu*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002311fc` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(EMENU, bool)` | none (constructor) | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231230` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(EMENU, bool)` | none (constructor) | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231264` | 128 | destructor | hidden | `FCMacMenu::~FCMacMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002312e4` | 4 | destructor | hidden | `FCMacMenu::~FCMacMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002312e8` | 20 | destructor | hidden | `FCMacMenu::~FCMacMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002312fc` | 120 | method | hidden | `FCMacMenu::SetEMENU(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231374` | 160 | method | hidden | `FCMacMenu::CreateForContextMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231414` | 120 | method | hidden | `FCMacMenu::AppendItem(int, char const* const&)` | — | 1. `int`<br>2. `char const* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023148c` | 124 | method | hidden | `FCMacMenu::AppendItem(int, __CFString const*)` | — | 1. `int`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231508` | 172 | method | hidden | `FCMacMenu::AppendItem(int, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002315b4` | 108 | method | hidden | `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | — | 1. `int`<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231620` | 176 | method | hidden | `FCMacMenu::InsertItem(int, int, FinUString const&)` | — | 1. `int`<br>2. `int`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002316d0` | 72 | method | hidden | `FCMacMenu::RemoveItemByPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231718` | 4 | method | hidden | `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `char const* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023171c` | 196 | method | hidden | `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002317e0` | 120 | method | hidden | `FCMacMenu::AppendSeparator()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231858` | 120 | method | hidden | `FCMacMenu::CheckItem(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002318d0` | 164 | method | hidden | `FCMacMenu::CheckItemByPos(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231974` | 216 | method | hidden | `FCMacMenu::GetItemText(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231a4c` | 216 | method | hidden | `FCMacMenu::GetItemTextByPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231b24` | 176 | method | hidden | `FCMacMenu::GetItemTextA(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231bd4` | 176 | method | hidden | `FCMacMenu::GetItemTextByPosA(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231c84` | 120 | method | hidden | `FCMacMenu::CopyItemTextByPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231cfc` | 212 | method | hidden | `FCMacMenu::SetItemText(int, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231dd0` | 120 | method | hidden | `FCMacMenu::SetItemText(int, __CFString const*)` | — | 1. `int`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231e48` | 212 | method | hidden | `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231f1c` | 120 | method | hidden | `FCMacMenu::SetItemTextByPos(int, __CFString const*)` | — | 1. `int`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231f94` | 64 | method | hidden | `FCMacMenu::SetItemText(int, FinString const&)` | — | 1. `int`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231fd4` | 64 | method | hidden | `FCMacMenu::SetItemTextByPos(int, FinString const&)` | — | 1. `int`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232014` | 108 | method | hidden | `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | — | 1. `int`<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232080` | 108 | method | hidden | `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | — | 1. `int`<br>2. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002320ec` | 124 | method | hidden | `FCMacMenu::CheckItemHierarchically(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232168` | 84 | method | hidden | `FCMacMenu::GetItemCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002321bc` | 104 | method | hidden | `FCMacMenu::GetEMENUID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232224` | 64 | method | hidden | `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | — | 1. `FCMenuInterface::FCMENU_METRIC` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232264` | 160 | method | hidden | `FCMacMenu::DrawCheckMark(EDRECT const&)` | — | 1. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232304` | 84 | method | hidden | `FCSubMenu::AppendToParent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232358` | 4 | destructor | hidden | `FCMenu::~FCMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023235c` | 20 | destructor | hidden | `FCMenu::~FCMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232370` | 128 | namespace function | hidden | `eplay::AllocPlaybackState(eplay::PLAYMODE, bool)` | — | 1. `eplay::PLAYMODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002323f0` | 104 | namespace function | hidden | `eplay::FreePlaybackState(eplay::PLAYMODE, bool, eplay::PLAYFILE*)` | — | 1. `eplay::PLAYMODE`<br>2. `bool`<br>3. `eplay::PLAYFILE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232458` | 384 | method | hidden | `eplay::PLAYFILE::GetPlayPacket(eplay::GPP_COMMAND, eplay::PLAYPACKET&)` | — | 1. `eplay::GPP_COMMAND`<br>2. `eplay::PLAYPACKET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002325d8` | 876 | method | hidden | `eplay::PLAYFILE::LoadPlayDiskBuffers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232944` | 76 | C++ function | hidden | `ScaleTimeEDU(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232990` | 72 | static initializer | file-local | `__GLOBAL__sub_I_OPNPLAMB.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:128` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b526` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::RegistrationWizardDialog` | most functions of `fcdlg::RegistrationWizardDialog` are here |  | `N5fcdlg24RegistrationWizardDialogE` |
| `0x10285b54c` | 8 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCMenu` | most functions of `FCMenu` are here |  | `6FCMenu` |
| `0x10285b554` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCMacMenu` | most functions of `FCMacMenu` are here |  | `9FCMacMenu` |
| `0x1028da3e8` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RegistrationWizardDialog` | used by code in this file only | 2 functions (`fcdlg::RegistrationWizardDialog::RegistrationWizardDialog`, `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog`) | 1 group, 46 slots; see Classes |
| `0x1028da568` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::RegistrationWizardDialog` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 458) | 1 function (`freg::DoFinishAuthorizationWizard`) | single base: `fcdlg::FCFinPropertySheet` (public) |
| `0x1028da580` | 264 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCMacMenu` | used by code in this file only | 6 functions (`FCMacMenu::FCMacMenu`, `FCMacMenu::FCMacMenu`, …) | 1 group, 31 slots; see Classes |
| `0x1028da688` | 272 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCMenu` | virtual functions of `FCMenu` are in this file | 10 functions (`BuildCoreMIDIPatchMenu`, `__GLOBAL__sub_I_PercNoteTypeMenu.cpp`, …) | 1 group, 32 slots; see Classes |
| `0x1028da798` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCMenuInterface` | lies between data placed in this file |  | no base |
| `0x1028da7a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCMacMenu` | most functions of `FCMacMenu` are here |  | single base: `FCMenuInterface` (public) |
| `0x1028da7c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCMenu` | most functions of `FCMenu` are here |  | single base: `FCMacMenu` (public) |
| `0x102954f98` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `FCMacMenu::GetNextTempMenuID()::TempMenuID` | used only by code in this file | 1 function (`FCMacMenu::CreateForContextMenu`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029e9a00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OPNPLAMB.CPP`) | zero-filled |
| `0x1029e9a18` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `eplay::OldPlayTime` | used only by code in this file | 2 functions (`eplay::PLAYFILE::GetPlayPacket`, `eplay::PLAYFILE::LoadPlayDiskBuffers`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::RegistrationWizardDialog`

Vtable `0x1028da3e8`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 1 | function `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::RegistrationWizardDialog::OnInitDialog()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FCMacMenu`

Vtable `0x1028da580`, 264 bytes, 1 group(s), 31 slot(s). Typeinfo: single base: `FCMenuInterface` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCMacMenu::~FCMacMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 1 | function `FCMacMenu::~FCMacMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 2 | function `FCMacMenu::CreateForContextMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 3 | function `FCMacMenu::GetEMENU()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 4 | function `FCMacMenu::AppendItem(int, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 5 | function `FCMacMenu::AppendItem(int, FinString const&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 6 | function `FCMacMenu::AppendItem(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 7 | function `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 8 | function `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 9 | function `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 10 | function `FCMacMenu::AppendSeparator()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 11 | function `FCMacMenu::CheckItem(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 12 | function `FCMacMenu::CheckItemByPos(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 13 | function `FCMacMenu::GetItemText(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 14 | function `FCMacMenu::GetItemTextByPos(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 15 | function `FCMacMenu::GetItemTextA(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 16 | function `FCMacMenu::GetItemTextByPosA(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 17 | function `FCMacMenu::SetItemText(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 18 | function `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 19 | function `FCMacMenu::SetItemText(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 20 | function `FCMacMenu::SetItemTextByPos(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 21 | function `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 22 | function `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 23 | function `FCMacMenu::RelinquishOwnership()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 24 | function `FCMacMenu::CheckItemHierarchically(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 25 | function `FCMacMenu::GetItemCount() const` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 26 | function `FCMacMenu::GetEMENUID(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 30 | function `FCMacMenu::DrawCheckMark(EDRECT const&)` | [128](128-OPNPLAMB.CPP.md) |

</details>
### `FCMenu`

Vtable `0x1028da688`, 272 bytes, 1 group(s), 32 slot(s). Typeinfo: single base: `FCMacMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCMenu::~FCMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 1 | function `FCMenu::~FCMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 2 | function `FCMacMenu::CreateForContextMenu()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 3 | function `FCMacMenu::GetEMENU()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 4 | function `FCMacMenu::AppendItem(int, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 5 | function `FCMacMenu::AppendItem(int, FinString const&)` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 6 | function `FCMacMenu::AppendItem(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 7 | function `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 8 | function `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 9 | function `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 10 | function `FCMacMenu::AppendSeparator()` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 11 | function `FCMacMenu::CheckItem(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 12 | function `FCMacMenu::CheckItemByPos(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 13 | function `FCMacMenu::GetItemText(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 14 | function `FCMacMenu::GetItemTextByPos(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 15 | function `FCMacMenu::GetItemTextA(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 16 | function `FCMacMenu::GetItemTextByPosA(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 17 | function `FCMacMenu::SetItemText(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 18 | function `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 19 | function `FCMacMenu::SetItemText(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 20 | function `FCMacMenu::SetItemTextByPos(int, FinString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 21 | function `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 22 | function `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 23 | function `FCMacMenu::RelinquishOwnership()` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 24 | function `FCMacMenu::CheckItemHierarchically(int, bool)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 25 | function `FCMacMenu::GetItemCount() const` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 26 | function `FCMacMenu::GetEMENUID(int)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 27 | function `FCMenu::DrawItem(DrawItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 28 | function `FCMenu::MeasureItem(MeasureItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 29 | function `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 30 | function `FCMacMenu::DrawCheckMark(EDRECT const&)` | [128](128-OPNPLAMB.CPP.md) |
| 0 (0) | 31 | function `FCMenu::DrawButton(DrawItemInfo&)` | [128](128-OPNPLAMB.CPP.md) |

</details>
