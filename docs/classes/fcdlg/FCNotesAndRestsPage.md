# `fcdlg::FCNotesAndRestsPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | yes: vtable `0x102902c78`, 86 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinOptionPropertyPage` (public) | typeinfo |
| Functions | 30 in 1 file range | [496](../../source-files/496-NotesAndRestsPage.cpp.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×90; write 8×1 | 19 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | read 2×5; write 2×1 | 6 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 1 | function `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCNotesAndRestsPage::OnOK()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 7 | function `fcdlg::FCNotesAndRestsPage::OnInitDialog()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 8 | function `fcdlg::FCNotesAndRestsPage::OnWM_COMMAND(int, int, long, long)` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCNotesAndRestsPage::OnMSG(unsigned int, long, long)` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 11 | function `fcdlg::FCNotesAndRestsPage::DoDataExchange(void*)` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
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
| 38 | function `fcdlg::FCNotesAndRestsPage::OnKillActive()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 39 | function `fcdlg::FCNotesAndRestsPage::OnSetActive()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](../../source-files/002-findata.cpp.md) |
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
| 84 | function `fcdlg::FCNotesAndRestsPage::LoadSettings()` | [496](../../source-files/496-NotesAndRestsPage.cpp.md) |
| 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](../../source-files/508-OptionPage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10082a224` | `fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage()` | constructor | none | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a2b8` | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a940` | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | destructor | none | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a9ec` | `fcdlg::FCNotesAndRestsPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aa14` | `fcdlg::FCNotesAndRestsPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aa18` | `fcdlg::FCNotesAndRestsPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ac0c` | `fcdlg::FCNotesAndRestsPage::OnNotesCharactersBtn()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ad08` | `fcdlg::FCNotesAndRestsPage::OnRestCharactersBtn()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ae04` | `fcdlg::FCNotesAndRestsPage::OnSymbolSelect()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aec8` | `fcdlg::FCNotesAndRestsPage::OnUseNoteShapes()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b014` | `fcdlg::FCNotesAndRestsPage::OnResetNoteColors()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b064` | `fcdlg::FCNotesAndRestsPage::OnChangeReplaceCombo()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b124` | `fcdlg::FCNotesAndRestsPage::OnChangeScaleDegree()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b230` | `fcdlg::FCNotesAndRestsPage::OnNoteColorChanged(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b314` | `fcdlg::FCNotesAndRestsPage::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b344` | `fcdlg::FCNotesAndRestsPage::DoSpin(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b3e4` | `fcdlg::FCNotesAndRestsPage::OnOK()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b3e8` | `fcdlg::FCNotesAndRestsPage::SaveSettings()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082baa4` | `fcdlg::FCNotesAndRestsPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082bac8` | `fcdlg::FCNotesAndRestsPage::InstallSettings()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082be80` | `fcdlg::FCNotesAndRestsPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082be98` | `fcdlg::FCNotesAndRestsPage::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c030` | `fcdlg::FCNotesAndRestsPage::doCharSelectionDlg(unsigned int, EFONTIDX)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c11c` | `fcdlg::FCNotesAndRestsPage::UpdateNoteShapeRBs()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c1a4` | `fcdlg::FCNotesAndRestsPage::SetPitchPopupIndexFromScaleDegree()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c214` | `fcdlg::FCNotesAndRestsPage::InstallSymbol(fcdlg::NoteHeadPopupIdx, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c3c0` | `fcdlg::FCNotesAndRestsPage::InstallNoteColors()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c484` | `fcdlg::FCNotesAndRestsPage::ExtractSymbol()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c54c` | `fcdlg::FCNotesAndRestsPage::LoadSettings()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c550` | `fcdlg::FCNotesAndRestsPage::GetScaleDegreeFromPitchPopup()` | method | `unknown_return_t` **slot** | none | [496](../../source-files/496-NotesAndRestsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:496` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029598c8` | `fcdlg::FCNotesAndRestsPage::m_replaceNotesPopupIndex` | ≤ 4 | `__DATA,__data` |
| `0x1029598cc` | `fcdlg::FCNotesAndRestsPage::m_noteCharPopupIndex` | ≤ 4 | `__DATA,__data` |
| `0x1029598d0` | `fcdlg::FCNotesAndRestsPage::m_restCharPopupIndex` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCNotesAndRestsPage.h`.

<!-- header: fcdlg/FCNotesAndRestsPage.h -->
```cpp
// Draft header for `fcdlg::FCNotesAndRestsPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinOptionPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCNotesAndRestsPage : public fcdlg::FCFinOptionPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x005b[5];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCNotesAndRestsPage();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t LoadSettings();  // slot 84
    // Constructors and destructor.
    FCNotesAndRestsPage();
    // Methods.
    unknown_return_t DoSpin(bool a1);
    unknown_return_t ExtractSettings();
    unknown_return_t ExtractSymbol();
    unknown_return_t GetScaleDegreeFromPitchPopup();
    unknown_return_t InstallNoteColors();
    unknown_return_t InstallSettings();
    unknown_return_t InstallSymbol(fcdlg::NoteHeadPopupIdx a1, short a2);
    unknown_return_t LoadNotesRestsSettings();
    unknown_return_t OnChangeReplaceCombo();
    unknown_return_t OnChangeScaleDegree();
    unknown_return_t OnNoteColorChanged(unsigned int a1);
    unknown_return_t OnNotesCharactersBtn();
    unknown_return_t OnResetNoteColors();
    unknown_return_t OnRestCharactersBtn();
    unknown_return_t OnSymbolSelect();
    unknown_return_t OnUseNoteShapes();
    unknown_return_t SaveSettings();
    unknown_return_t SetPitchPopupIndexFromScaleDegree();
    unknown_return_t UpdateNoteShapeRBs();
    unknown_return_t doCharSelectionDlg(unsigned int a1, EFONTIDX a2);
    // Static members.
    static int32_t m_replaceNotesPopupIndex;  // 4 bytes at most, at `0x1029598c8`
    static int32_t m_noteCharPopupIndex;  // 4 bytes at most, at `0x1029598cc`
    static int64_t m_restCharPopupIndex;  // 8 bytes at most, at `0x1029598d0`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCNotesAndRestsPage, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCNotesAndRestsPage, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
