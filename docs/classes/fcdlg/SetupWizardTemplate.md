# `fcdlg::SetupWizardTemplate`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 352 bytes | |
| Polymorphic | yes: vtable `0x1028e5dc0`, 84 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCWizardPage` (public) | typeinfo |
| Functions | 30 in 1 file range | [211](../../source-files/211-SetupWizardTemplate.cpp.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d0` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d1` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x00d1` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×19; write 8×1; write 16×1 | 8 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×11; read 16×1; write 8×1 | 7 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×1; read 16×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x0100` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0138` | 1 | read 1×2; write 1×2; write 2×1 | 4 | `uint8_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0139` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0139` **slot** | observed accesses |
| `0x013a` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x013a` **slot** | observed accesses |
| `0x0158` | 8 | read 8×7; write 8×1 | 5 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 1 | function `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `fcdlg::SetupWizardTemplate::OnInitDialog()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 8 | function `fcdlg::SetupWizardTemplate::OnWM_COMMAND(int, int, long, long)` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::SetupWizardTemplate::DoDataExchange(void*)` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `fcdlg::SetupWizardTemplate::OnKillActive()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 39 | function `fcdlg::SetupWizardTemplate::OnSetActive()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::SetupWizardTemplate::OnWizardNext()` | [211](../../source-files/211-SetupWizardTemplate.cpp.md) |
| 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](../../source-files/002-findata.cpp.md) |
| 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](../../source-files/002-findata.cpp.md) |
| 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](../../source-files/002-findata.cpp.md) |
| 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003926a4` | `fcdlg::SetupWizardTemplate::SetupWizardTemplate(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` | constructor | none | `a1`, `a2`, `a3` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003927f4` | `fcdlg::SetupWizardTemplate::~SetupWizardTemplate()` | destructor | none | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039288c` | `fcdlg::SetupWizardTemplate::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392890` | `fcdlg::SetupWizardTemplate::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003928c8` | `fcdlg::SetupWizardTemplate::InitPageControls()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392a10` | `fcdlg::SetupWizardTemplate::InitDocStyleList()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392a9c` | `fcdlg::SetupWizardTemplate::OnSetActive()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392b58` | `fcdlg::SetupWizardTemplate::InitEnsembleList()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392cf0` | `fcdlg::SetupWizardTemplate::OnSelchangeDocStyle()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392d74` | `fcdlg::SetupWizardTemplate::OnKillActive()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392e38` | `fcdlg::SetupWizardTemplate::GetDocStyleRelativePath() const` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392eb4` | `fcdlg::SetupWizardTemplate::GetDocStyleAbsolutePath() const` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392fa8` | `fcdlg::SetupWizardTemplate::OnWizardNext()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100392ff8` | `fcdlg::SetupWizardTemplate::GetSelectedDocumentStyle() const` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393074` | `fcdlg::SetupWizardTemplate::LoadEnsembleData()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039324c` | `fcdlg::SetupWizardTemplate::ResetSelectedEnsemble()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393348` | `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393460` | `fcdlg::SetupWizardTemplate::UpdatePartPageRadios(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003934cc` | `fcdlg::SetupWizardTemplate::UpdateScorePageRadios(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393538` | `fcdlg::SetupWizardTemplate::OnDeleteEnsembleClicked()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039367c` | `fcdlg::SetupWizardTemplate::GetEnsembleDocStyle() const` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393760` | `fcdlg::SetupWizardTemplate::SaveEnsembleDocStyle(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393838` | `fcdlg::SetupWizardTemplate::SetShowAsterisk(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393af8` | `fcdlg::SetupWizardTemplate::OnAssociateDocStyleClicked()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393bb0` | `fcdlg::SetupWizardTemplate::UpdateAssociateButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393c84` | `fcdlg::SetupWizardTemplate::UpdateForDocStyle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393d70` | `fcdlg::SetupWizardTemplate::OpenDocStyleFile(bool*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393dd0` | `fcdlg::SetupWizardTemplate::SetPageControlValues()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393e5c` | `fcdlg::SetupWizardTemplate::SetDocStyleDescription()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100393ec0` | `fcdlg::SetupWizardTemplate::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/SetupWizardTemplate.h`.

<!-- header: fcdlg/SetupWizardTemplate.h -->
```cpp
// Draft header for `fcdlg::SetupWizardTemplate`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCWizardPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class SetupWizardTemplate : public fcdlg::FCWizardPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0059[119];
    uint8_t field_0x00d0;  // +0xd0, 1 bytes, observed accesses
    uint8_t field_0x00d1;  // +0xd1, 1 bytes, observed accesses
    uint8_t unknown_0x00d2[14];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    uint8_t unknown_0x00f8[8];
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    uint8_t unknown_0x0104[52];
    uint8_t field_0x0138;  // +0x138, 1 bytes, observed accesses
    uint8_t field_0x0139;  // +0x139, 1 bytes, observed accesses
    uint8_t field_0x013a;  // +0x13a, 1 bytes, observed accesses
    uint8_t unknown_0x013b[29];
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SetupWizardTemplate();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `fcdlg::FCMacDialog::DoModal()`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `fcdlg::FCMacDialog::DoModeless(EWND)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `fcdlg::FCMacDialog::EndModeless()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `fcdlg::FCMacPropertyPage::OnCancel()`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `fcdlg::FCMacPropertyPage::OnOK()`
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)`
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `fcdlg::FCMacDialog::GetFCDlgButton3State(short)`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)`
    virtual unknown_return_t vslot_21();  // slot 21: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)`
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)`
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)`
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const`
    virtual unknown_return_t vslot_26();  // slot 26: code shared with `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const`
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const`
    virtual unknown_return_t vslot_28();  // slot 28: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const`
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)`
    virtual unknown_return_t vslot_33();  // slot 33: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)`
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `fcdlg::FCMacPropertyPage::OnReset()`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `fcdlg::FCMacPropertyPage::OnApply()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `fcdlg::FCMacPropertyPage::OnQueryCancel()`
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `fcdlg::FCMacPropertyPage::OnWizardBack()`
    virtual unknown_return_t OnWizardNext();  // slot 41
    virtual unknown_return_t vslot_42();  // slot 42: code shared with `fcdlg::FCMacPropertyPage::OnWizardFinish()`
    virtual unknown_return_t vslot_43();  // slot 43: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)`
    virtual unknown_return_t vslot_44();  // slot 44: code shared with `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)`
    virtual unknown_return_t vslot_45();  // slot 45: code shared with `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const`
    virtual unknown_return_t vslot_46();  // slot 46: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)`
    virtual unknown_return_t vslot_47();  // slot 47: code shared with `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)`
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)`
    virtual unknown_return_t vslot_49();  // slot 49: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const`
    virtual unknown_return_t vslot_50();  // slot 50: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)`
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)`
    virtual unknown_return_t vslot_53();  // slot 53: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const`
    virtual unknown_return_t vslot_54();  // slot 54: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)`
    virtual unknown_return_t vslot_55();  // slot 55: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const`
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const`
    virtual unknown_return_t vslot_58();  // slot 58: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)`
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const`
    virtual unknown_return_t vslot_66();  // slot 66: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const`
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const`
    virtual unknown_return_t vslot_68();  // slot 68: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const`
    virtual unknown_return_t vslot_69();  // slot 69: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const`
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)`
    virtual unknown_return_t vslot_73();  // slot 73: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)`
    virtual unknown_return_t vslot_74();  // slot 74: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)`
    virtual unknown_return_t vslot_75();  // slot 75: code shared with `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)`
    virtual unknown_return_t vslot_76();  // slot 76: code shared with `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)`
    virtual unknown_return_t vslot_77();  // slot 77: code shared with `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)`
    virtual unknown_return_t vslot_78();  // slot 78: code shared with `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)`
    virtual unknown_return_t vslot_79();  // slot 79: code shared with `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)`
    virtual unknown_return_t vslot_80();  // slot 80: code shared with `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)`
    virtual unknown_return_t vslot_81();  // slot 81: code shared with `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)`
    virtual unknown_return_t vslot_82();  // slot 82: code shared with `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)`
    virtual unknown_return_t vslot_83();  // slot 83: code shared with `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)`
    // Constructors and destructor.
    SetupWizardTemplate(FinINIFile const& a1, FinINIFile& a2, DirectoryContentsList* a3);
    // Methods.
    unknown_return_t GetDocStyleAbsolutePath() const;
    unknown_return_t GetDocStyleRelativePath() const;
    unknown_return_t GetEnsembleDocStyle() const;
    unknown_return_t GetSelectedDocumentStyle() const;
    unknown_return_t InitDocStyleList();
    unknown_return_t InitEnsembleList();
    unknown_return_t InitPageControls();
    unknown_return_t LoadEnsembleData();
    unknown_return_t OnAssociateDocStyleClicked();
    unknown_return_t OnDeleteEnsembleClicked();
    unknown_return_t OnSelchangeDocStyle();
    unknown_return_t OnSelchangeEnsemble();
    unknown_return_t OpenDocStyleFile(bool* a1);
    unknown_return_t ResetSelectedEnsemble();
    unknown_return_t SaveEnsembleDocStyle(FinUString const& a1);
    unknown_return_t SetDocStyleDescription();
    unknown_return_t SetPageControlValues();
    unknown_return_t SetShowAsterisk(bool a1);
    unknown_return_t UpdateAssociateButton();
    unknown_return_t UpdateForDocStyle(bool a1);
    unknown_return_t UpdatePartPageRadios(bool a1);
    unknown_return_t UpdateScorePageRadios(bool a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x00d1) == 0xd1, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x0139) == 0x139, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x013a) == 0x13a, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardTemplate, field_0x0158) == 0x158, "");
#pragma clang diagnostic pop
```
