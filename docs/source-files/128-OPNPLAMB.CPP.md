# OPNPLAMB.CPP

[Index](../SOURCE-FILES.md) · range 128 of 635 · previous: [TGF.CPP](127-TGF.CPP.md) · next: [SMRTROTS.CPP](129-SMRTROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10022fba4` |
| End (exclusive) | `0x1002329d8` |
| Bytes | 11,828 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_OPNPLAMB.CPP` at `0x100232990`, 72 bytes |
| Types | static initializer 1, constructor 8, destructor 8, method 50, namespace function 4, C++ function 1 |
| Linkage | hidden 70, file-local 2 |
| Main owners | `FCMacMenu` 41, `freg::DemographicData` 10, `FCMenu` 7, `fcdlg::RegistrationWizardDialog` 5, `freg` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10022fba4` | 188 | constructor | hidden | `fcdlg::RegistrationWizardDialog::RegistrationWizardDialog()` |
| `0x10022fc60` | 352 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` |
| `0x10022fdc0` | 704 | method | hidden | `freg::DemographicData::SaveDataToFile()` |
| `0x100230080` | 4 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` |
| `0x100230084` | 20 | destructor | hidden | `fcdlg::RegistrationWizardDialog::~RegistrationWizardDialog()` |
| `0x100230098` | 8 | method | hidden | `fcdlg::RegistrationWizardDialog::OnInitDialog()` |
| `0x1002300a0` | 112 | namespace function | hidden | `freg::DoRegistrationWizard()` |
| `0x100230110` | 136 | constructor | hidden | `freg::DemographicData::DemographicData()` |
| `0x100230198` | 4 | constructor | hidden | `freg::DemographicData::DemographicData()` |
| `0x10023019c` | 1,756 | method | hidden | `freg::DemographicData::LoadDataFromFile()` |
| `0x100230878` | 324 | namespace function | file-local | `freg::MakeINIFileLineFinUString(FinString const&, FinUString const&)` |
| `0x1002309bc` | 232 | method | hidden | `freg::DemographicData::GetSerialNumberTypeAsString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` |
| `0x100230aa4` | 136 | method | hidden | `freg::DemographicData::FormatSerialNum()` |
| `0x100230b2c` | 340 | method | hidden | `freg::DemographicData::EnsureSerialNumHasDash()` |
| `0x100230c80` | 288 | method | hidden | `freg::DemographicData::ValidateData() const` |
| `0x100230da0` | 272 | method | hidden | `freg::DemographicData::ValidateEmailAmpersandAndDotLocations() const` |
| `0x100230eb0` | 196 | method | hidden | `freg::DemographicData::ValidateEmailCharacters() const` |
| `0x100230f74` | 4 | method | hidden | `FCMenu::DrawItem(DrawItemInfo&)` |
| `0x100230f78` | 4 | method | hidden | `FCMenu::MeasureItem(MeasureItemInfo&)` |
| `0x100230f7c` | 12 | method | hidden | `FCMenu::DrawButton(DrawItemInfo&)` |
| `0x100230f88` | 48 | method | hidden | `FCMenu::SetupForContextMenu()` |
| `0x100230fb8` | 156 | method | hidden | `FCMacMenu::SetFont(unsigned short)` |
| `0x100231054` | 228 | method | hidden | `FCMenu::AppendAsSubMenu(FCMenu&, FinUString const&)` |
| `0x100231138` | 52 | method | hidden | `FCMacMenu::IsValid() const` |
| `0x10023116c` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(bool, short, bool)` |
| `0x1002311a0` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(bool, short, bool)` |
| `0x1002311d4` | 40 | constructor | hidden | `FCMacMenu::FCMacMenu(OpaqueCocoaMenu*, bool)` |
| `0x1002311fc` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(EMENU, bool)` |
| `0x100231230` | 52 | constructor | hidden | `FCMacMenu::FCMacMenu(EMENU, bool)` |
| `0x100231264` | 128 | destructor | hidden | `FCMacMenu::~FCMacMenu()` |
| `0x1002312e4` | 4 | destructor | hidden | `FCMacMenu::~FCMacMenu()` |
| `0x1002312e8` | 20 | destructor | hidden | `FCMacMenu::~FCMacMenu()` |
| `0x1002312fc` | 120 | method | hidden | `FCMacMenu::SetEMENU(EMENU const&)` |
| `0x100231374` | 160 | method | hidden | `FCMacMenu::CreateForContextMenu()` |
| `0x100231414` | 120 | method | hidden | `FCMacMenu::AppendItem(int, char const* const&)` |
| `0x10023148c` | 124 | method | hidden | `FCMacMenu::AppendItem(int, __CFString const*)` |
| `0x100231508` | 172 | method | hidden | `FCMacMenu::AppendItem(int, FinUString const&)` |
| `0x1002315b4` | 108 | method | hidden | `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` |
| `0x100231620` | 176 | method | hidden | `FCMacMenu::InsertItem(int, int, FinUString const&)` |
| `0x1002316d0` | 72 | method | hidden | `FCMacMenu::RemoveItemByPos(int)` |
| `0x100231718` | 4 | method | hidden | `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` |
| `0x10023171c` | 196 | method | hidden | `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` |
| `0x1002317e0` | 120 | method | hidden | `FCMacMenu::AppendSeparator()` |
| `0x100231858` | 120 | method | hidden | `FCMacMenu::CheckItem(int, bool)` |
| `0x1002318d0` | 164 | method | hidden | `FCMacMenu::CheckItemByPos(int, bool)` |
| `0x100231974` | 216 | method | hidden | `FCMacMenu::GetItemText(int, bool)` |
| `0x100231a4c` | 216 | method | hidden | `FCMacMenu::GetItemTextByPos(int)` |
| `0x100231b24` | 176 | method | hidden | `FCMacMenu::GetItemTextA(int, bool)` |
| `0x100231bd4` | 176 | method | hidden | `FCMacMenu::GetItemTextByPosA(int)` |
| `0x100231c84` | 120 | method | hidden | `FCMacMenu::CopyItemTextByPos(int)` |
| `0x100231cfc` | 212 | method | hidden | `FCMacMenu::SetItemText(int, FinUString const&)` |
| `0x100231dd0` | 120 | method | hidden | `FCMacMenu::SetItemText(int, __CFString const*)` |
| `0x100231e48` | 212 | method | hidden | `FCMacMenu::SetItemTextByPos(int, FinUString const&)` |
| `0x100231f1c` | 120 | method | hidden | `FCMacMenu::SetItemTextByPos(int, __CFString const*)` |
| `0x100231f94` | 64 | method | hidden | `FCMacMenu::SetItemText(int, FinString const&)` |
| `0x100231fd4` | 64 | method | hidden | `FCMacMenu::SetItemTextByPos(int, FinString const&)` |
| `0x100232014` | 108 | method | hidden | `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` |
| `0x100232080` | 108 | method | hidden | `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` |
| `0x1002320ec` | 124 | method | hidden | `FCMacMenu::CheckItemHierarchically(int, bool)` |
| `0x100232168` | 84 | method | hidden | `FCMacMenu::GetItemCount() const` |
| `0x1002321bc` | 104 | method | hidden | `FCMacMenu::GetEMENUID(int)` |
| `0x100232224` | 64 | method | hidden | `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` |
| `0x100232264` | 160 | method | hidden | `FCMacMenu::DrawCheckMark(EDRECT const&)` |
| `0x100232304` | 84 | method | hidden | `FCSubMenu::AppendToParent()` |
| `0x100232358` | 4 | destructor | hidden | `FCMenu::~FCMenu()` |
| `0x10023235c` | 20 | destructor | hidden | `FCMenu::~FCMenu()` |
| `0x100232370` | 128 | namespace function | hidden | `eplay::AllocPlaybackState(eplay::PLAYMODE, bool)` |
| `0x1002323f0` | 104 | namespace function | hidden | `eplay::FreePlaybackState(eplay::PLAYMODE, bool, eplay::PLAYFILE*)` |
| `0x100232458` | 384 | method | hidden | `eplay::PLAYFILE::GetPlayPacket(eplay::GPP_COMMAND, eplay::PLAYPACKET&)` |
| `0x1002325d8` | 876 | method | hidden | `eplay::PLAYFILE::LoadPlayDiskBuffers()` |
| `0x100232944` | 76 | C++ function | hidden | `ScaleTimeEDU(int, int, int)` |
| `0x100232990` | 72 | static initializer | file-local | `__GLOBAL__sub_I_OPNPLAMB.CPP` |
