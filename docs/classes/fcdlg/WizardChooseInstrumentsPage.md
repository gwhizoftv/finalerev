# `fcdlg::WizardChooseInstrumentsPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 40, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 400 bytes | |
| Polymorphic | yes: vtable `0x102903920`, 85 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCWizardPage` (public) | typeinfo |
| Functions | 42 in 1 file range | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) (42) |
| Declared in the header | 42 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00c0` | 4 | read 4×23; write 4×4 | 16 | `int32_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00e0` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e1` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x00e1` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×18 | 6 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | read 8×2; read 16×2 | 3 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0110` | 4 | read 4×3; write 4×6 | 6 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0114` | 1 | read 1×2; write 1×11 | 12 | `uint8_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0140` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0178` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x0180` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |
| `0x0188` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 1 | function `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `fcdlg::WizardChooseInstrumentsPage::OnInitDialog()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 8 | function `fcdlg::WizardChooseInstrumentsPage::OnWM_COMMAND(int, int, long, long)` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::WizardChooseInstrumentsPage::DoDataExchange(void*)` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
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
| 38 | function `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 39 | function `fcdlg::WizardChooseInstrumentsPage::OnSetActive()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::WizardChooseInstrumentsPage::OnWizardNext()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 42 | function `fcdlg::WizardChooseInstrumentsPage::OnWizardFinish()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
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
| 84 | function `fcdlg::WizardChooseInstrumentsPage::EnableScoreListItems()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100858dcc` | `fcdlg::WizardChooseInstrumentsPage::WizardChooseInstrumentsPage(unsigned int, FinINIFile&)` | constructor | none | `a1`, `a2` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858ee8` | `fcdlg::WizardChooseInstrumentsPage::~WizardChooseInstrumentsPage()` | destructor | none | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f68` | `fcdlg::WizardChooseInstrumentsPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100858f6c` | `fcdlg::WizardChooseInstrumentsPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859068` | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizSaveEnsemble()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x1008590c4` | `fcdlg::WizardChooseInstrumentsPage::OnSetupWizDeleteEnsemble()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085931c` | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupWizEnsemble()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085940c` | `fcdlg::WizardChooseInstrumentsPage::OnSetupRemovepart()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x1008595bc` | `fcdlg::WizardChooseInstrumentsPage::OnSetupAddpart()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085990c` | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveUpArrow()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859ad0` | `fcdlg::WizardChooseInstrumentsPage::OnSetupMoveDownArrow()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859c78` | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupGroupsList()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859cd4` | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupPartsList()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859d60` | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupScoreorder()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859dec` | `fcdlg::WizardChooseInstrumentsPage::OnSelchangeSetupFilter()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x100859e38` | `fcdlg::WizardChooseInstrumentsPage::BuildGroupList(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a0e4` | `fcdlg::WizardChooseInstrumentsPage::BuildPartsList(short, short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a4c4` | `fcdlg::WizardChooseInstrumentsPage::SetEnsembleDirty(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a4e8` | `fcdlg::WizardChooseInstrumentsPage::InsertPartIntoScore(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a628` | `fcdlg::WizardChooseInstrumentsPage::OnAddSpacing()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a73c` | `fcdlg::WizardChooseInstrumentsPage::DoesEnsembleNameExist(bool, std::__1::vector<FinUString, std::__1::allocator<FinUString>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085a970` | `fcdlg::WizardChooseInstrumentsPage::SaveEnsembleAs(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085ac1c` | `fcdlg::WizardChooseInstrumentsPage::WriteEnsembleData()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085af24` | `fcdlg::WizardChooseInstrumentsPage::SetEnsemblePopupSelection(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085afa8` | `fcdlg::WizardChooseInstrumentsPage::GetEnsembleInstruments(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b108` | `fcdlg::WizardChooseInstrumentsPage::SetSelectedPartsForEnsemble()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b414` | `fcdlg::WizardChooseInstrumentsPage::PromptEnsembleSave(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085b4f0` | `fcdlg::WizardChooseInstrumentsPage::LoadEnsembleData()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bb08` | `fcdlg::WizardChooseInstrumentsPage::InsertPartInEnsemble(int, int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bb80` | `fcdlg::WizardChooseInstrumentsPage::SortScoreList()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bd64` | `fcdlg::WizardChooseInstrumentsPage::SetControlValues(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085bf90` | `fcdlg::WizardChooseInstrumentsPage::SetScoreOrder()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c00c` | `fcdlg::WizardChooseInstrumentsPage::BuildFilterPopup()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c12c` | `fcdlg::WizardChooseInstrumentsPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c158` | `fcdlg::WizardChooseInstrumentsPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c1d8` | `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c2a4` | `fcdlg::WizardChooseInstrumentsPage::SaveInstrumentFilterAndUninitPopup()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c310` | `fcdlg::WizardChooseInstrumentsPage::OnWizardFinish()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c330` | `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c338` | `fcdlg::WizardChooseInstrumentsPage::LoadScoreOrderPopup()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c42c` | `fcdlg::WizardChooseInstrumentsPage::EnableScoreListItems()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c574` | `fcdlg::WizardChooseInstrumentsPage::OnWizardNext()` | method | `unknown_return_t` **slot** | none | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:511` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959a18` | `fcdlg::WizardChooseInstrumentsPage::s_instFilterIndex` | ≤ 4 | `__DATA,__data` |
| `0x102bc5940` | `fcdlg::WizardChooseInstrumentsPage::m_defaultScoreOrder` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/WizardChooseInstrumentsPage.h`.

<!-- header: fcdlg/WizardChooseInstrumentsPage.h -->
```cpp
// Draft header for `fcdlg::WizardChooseInstrumentsPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCWizardPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class WizardChooseInstrumentsPage : public fcdlg::FCWizardPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0059[103];
    int32_t field_0x00c0;  // +0xc0, 4 bytes, observed accesses
    uint8_t unknown_0x00c4[28];
    uint8_t field_0x00e0;  // +0xe0, 1 bytes, observed accesses
    uint8_t field_0x00e1;  // +0xe1, 1 bytes, observed accesses
    uint8_t unknown_0x00e2[6];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[8];
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    uint8_t field_0x0114;  // +0x114, 1 bytes, observed accesses
    uint8_t unknown_0x0115[43];
    int16_t field_0x0140;  // +0x140, 2 bytes, observed accesses
    uint8_t unknown_0x0142[54];
    int64_t field_0x0178;  // +0x178, 8 bytes, observed accesses
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~WizardChooseInstrumentsPage();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `fcdlg::FCMacDialog::DoModal()`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `fcdlg::FCMacDialog::DoModeless(EWND)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `fcdlg::FCMacDialog::EndModeless()`
    virtual unknown_return_t OnCancel();  // slot 5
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
    virtual unknown_return_t OnWizardFinish();  // slot 42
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
    virtual unknown_return_t EnableScoreListItems();  // slot 84
    // Constructors and destructor.
    WizardChooseInstrumentsPage(unsigned int a1, FinINIFile& a2);
    // Methods.
    unknown_return_t BuildFilterPopup();
    unknown_return_t BuildGroupList(int a1);
    unknown_return_t BuildPartsList(short a1, short a2, short a3, int a4);
    unknown_return_t DoesEnsembleNameExist(bool a1, std::__1::vector<FinUString, std::__1::allocator<FinUString>> const& a2);
    unknown_return_t GetEnsembleInstruments(FinString& a1);
    unknown_return_t InsertPartInEnsemble(int a1, int& a2, int& a3);
    unknown_return_t InsertPartIntoScore(int a1, int a2);
    unknown_return_t LoadEnsembleData();
    unknown_return_t LoadScoreOrderPopup();
    unknown_return_t OnAddSpacing();
    unknown_return_t OnSelchangeSetupFilter();
    unknown_return_t OnSelchangeSetupGroupsList();
    unknown_return_t OnSelchangeSetupPartsList();
    unknown_return_t OnSelchangeSetupScoreorder();
    unknown_return_t OnSelchangeSetupWizEnsemble();
    unknown_return_t OnSetupAddpart();
    unknown_return_t OnSetupMoveDownArrow();
    unknown_return_t OnSetupMoveUpArrow();
    unknown_return_t OnSetupRemovepart();
    unknown_return_t OnSetupWizDeleteEnsemble();
    unknown_return_t OnSetupWizSaveEnsemble();
    unknown_return_t PromptEnsembleSave(bool a1);
    unknown_return_t SaveEnsembleAs(bool a1);
    unknown_return_t SaveInstrumentFilterAndUninitPopup();
    unknown_return_t SetControlValues(bool a1, bool a2);
    unknown_return_t SetEnsembleDirty(bool a1);
    unknown_return_t SetEnsemblePopupSelection(bool a1);
    unknown_return_t SetScoreOrder();
    unknown_return_t SetSelectedPartsForEnsemble();
    unknown_return_t SortScoreList();
    unknown_return_t WriteEnsembleData();
    // Static members.
    static int32_t s_instFilterIndex;  // 4 bytes at most, at `0x102959a18`
    static int64_t m_defaultScoreOrder;  // 8 bytes at most, at `0x102bc5940`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00e1) == 0xe1, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0180) == 0x180, "");
static_assert(__builtin_offsetof(fcdlg::WizardChooseInstrumentsPage, field_0x0188) == 0x188, "");
#pragma clang diagnostic pop
```
