# `fcdlg::FCPercMIDIMapEditorDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 46, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 542 bytes | |
| Polymorphic | yes: vtable `0x10290e390`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 48 in 1 file range | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) (48) |
| Declared in the header | 48 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00f8` | 8 | read 8×13; read 16×5; write 16×1 | 13 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 4×1; read 8×4; read 16×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0128` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0188` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x0218` | 2 | read 2×4; write 2×1; write 4×1 | 6 | `int16_t` **slot** | `field_0x0218` **slot** | observed accesses |
| `0x021a` | 1 | read 1×3; write 1×2 | 3 | `uint8_t` **slot** | `field_0x021a` **slot** | observed accesses |
| `0x021b` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x021b` **slot** | observed accesses |
| `0x021c` | 2 | read 2×1; write 2×4 | 3 | `int16_t` **slot** | `field_0x021c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 1 | function `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCPercMIDIMapEditorDlg::OnCancel()` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 6 | function `fcdlg::FCPercMIDIMapEditorDlg::OnOK()` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 7 | function `fcdlg::FCPercMIDIMapEditorDlg::OnInitDialog()` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 8 | function `fcdlg::FCPercMIDIMapEditorDlg::OnWM_COMMAND(int, int, long, long)` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCPercMIDIMapEditorDlg::OnMSG(unsigned int, long, long)` | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009c67f4` | `fcdlg::FCPercMIDIMapEditorDlg::FCPercMIDIMapEditorDlg(EWND, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c67f8` | `fcdlg::FCPercMIDIMapEditorDlg::~FCPercMIDIMapEditorDlg()` | destructor | none | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6988` | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentMapIndex() const` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6990` | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceIndex() const` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6998` | `fcdlg::FCPercMIDIMapEditorDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6aa0` | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIDevice()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6b60` | `fcdlg::FCPercMIDIMapEditorDlg::OnSelchangeMIDIMap()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6bd4` | `fcdlg::FCPercMIDIMapEditorDlg::OnAddNoteType()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6cd0` | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveNoteType()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6e2c` | `fcdlg::FCPercMIDIMapEditorDlg::OnChangeMidiDeviceNoteName()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c6ee0` | `fcdlg::FCPercMIDIMapEditorDlg::OnAddMIDIDevice()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7138` | `fcdlg::FCPercMIDIMapEditorDlg::OnRemoveMIDIMap()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c72ac` | `fcdlg::FCPercMIDIMapEditorDlg::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7364` | `fcdlg::FCPercMIDIMapEditorDlg::HandleListen()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7444` | `fcdlg::FCPercMIDIMapEditorDlg::OnEndNoteTypeEdit(NMHDR*, long*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7538` | `fcdlg::FCPercMIDIMapEditorDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c75a4` | `fcdlg::FCPercMIDIMapEditorDlg::EnableMIDIMapControls(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c772c` | `fcdlg::FCPercMIDIMapEditorDlg::InitNoteTypeTable()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c77a0` | `fcdlg::FCPercMIDIMapEditorDlg::InitMenus()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c78bc` | `fcdlg::FCPercMIDIMapEditorDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c795c` | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIDevice(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c79d0` | `fcdlg::FCPercMIDIMapEditorDlg::CleanupMIDIListen() const` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7a2c` | `fcdlg::FCPercMIDIMapEditorDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7ab4` | `fcdlg::FCPercMIDIMapEditorDlg::UpdatePercNoteTypeName(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7cdc` | `fcdlg::FCPercMIDIMapEditorDlg::IsNoteTypeInList() const` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7d70` | `fcdlg::FCPercMIDIMapEditorDlg::AddNoteTypeRow(int, unsigned short, unsigned char, FinUString const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7f8c` | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapControls()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c7fbc` | `fcdlg::FCPercMIDIMapEditorDlg::AddToMIDIDeviceMenu(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8124` | `fcdlg::FCPercMIDIMapEditorDlg::RefreshMIDIDeviceMenu()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8198` | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapMenu(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c838c` | `fcdlg::FCPercMIDIMapEditorDlg::GetNoteTypeForRow(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8434` | `fcdlg::FCPercMIDIMapEditorDlg::SetNoteTypeSelection(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c84a4` | `fcdlg::FCPercMIDIMapEditorDlg::EnableCustomNoteTypeControl(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c85bc` | `fcdlg::FCPercMIDIMapEditorDlg::GetMIDIMapItemFromList(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8728` | `fcdlg::FCPercMIDIMapEditorDlg::UpdateForMIDIDevice(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8798` | `fcdlg::FCPercMIDIMapEditorDlg::RefreshNoteTypePopup()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8848` | `fcdlg::FCPercMIDIMapEditorDlg::SaveCurrentMIDIMap()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8898` | `fcdlg::FCPercMIDIMapEditorDlg::PromptToSaveMIDIDevice(bool&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8950` | `fcdlg::FCPercMIDIMapEditorDlg::GetCurrentDeviceName()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c89b4` | `fcdlg::FCPercMIDIMapEditorDlg::WriteCurrentMIDIDeviceFile()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8b00` | `fcdlg::FCPercMIDIMapEditorDlg::DeleteOrRefreshFileForDeletedMaps()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8c14` | `fcdlg::FCPercMIDIMapEditorDlg::SaveMIDIMapName()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8d28` | `fcdlg::FCPercMIDIMapEditorDlg::SaveNoteTypeList()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8e38` | `fcdlg::FCPercMIDIMapEditorDlg::CheckForDuplicateMapName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c8ef0` | `fcdlg::FCPercMIDIMapEditorDlg::AddNewMapToList(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9094` | `fcdlg::FCPercMIDIMapEditorDlg::HasCurrentMapChanged(PercussionMIDIMap const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c91d4` | `fcdlg::FCPercMIDIMapEditorDlg::UpdateMIDIMapName()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c92a4` | `fcdlg::FCPercMIDIMapEditorDlg::UpdateNoteTypeList()` | method | `unknown_return_t` **slot** | none | [585](../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:585` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCPercMIDIMapEditorDlg.h`.

<!-- header: fcdlg/FCPercMIDIMapEditorDlg.h -->
```cpp
// Draft header for `fcdlg::FCPercMIDIMapEditorDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCPercMIDIMapEditorDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[104];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    uint8_t unknown_0x00e0[24];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[32];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[88];
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    uint8_t unknown_0x0190[136];
    int16_t field_0x0218;  // +0x218, 2 bytes, observed accesses
    uint8_t field_0x021a;  // +0x21a, 1 bytes, observed accesses
    uint8_t field_0x021b;  // +0x21b, 1 bytes, observed accesses
    int16_t field_0x021c;  // +0x21c, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCPercMIDIMapEditorDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    // Constructors and destructor.
    FCPercMIDIMapEditorDlg(EWND a1, short a2, short a3);
    // Methods.
    unknown_return_t AddNewMapToList(FinUString const& a1);
    unknown_return_t AddNoteTypeRow(int a1, unsigned short a2, unsigned char a3, FinUString const& a4, FinUString const& a5);
    unknown_return_t AddToMIDIDeviceMenu(FinUString const& a1);
    unknown_return_t CheckForDuplicateMapName(FinUString const& a1);
    unknown_return_t CleanupMIDIListen() const;
    unknown_return_t DeleteOrRefreshFileForDeletedMaps();
    unknown_return_t EnableCustomNoteTypeControl(bool a1);
    unknown_return_t EnableMIDIMapControls(bool a1);
    unknown_return_t GetCurrentDeviceIndex() const;
    unknown_return_t GetCurrentDeviceName();
    unknown_return_t GetCurrentMapIndex() const;
    unknown_return_t GetMIDIMapItemFromList(int a1) const;
    unknown_return_t GetNoteTypeForRow(int a1) const;
    unknown_return_t HandleListen();
    unknown_return_t HasCurrentMapChanged(PercussionMIDIMap const& a1);
    unknown_return_t InitMenus();
    unknown_return_t InitNoteTypeTable();
    unknown_return_t IsNoteTypeInList() const;
    unknown_return_t OnAddMIDIDevice();
    unknown_return_t OnAddNoteType();
    unknown_return_t OnChangeMidiDeviceNoteName();
    unknown_return_t OnEndNoteTypeEdit(NMHDR* a1, long* a2);
    unknown_return_t OnRemoveMIDIMap();
    unknown_return_t OnRemoveNoteType();
    unknown_return_t OnSelchangeMIDIDevice();
    unknown_return_t OnSelchangeMIDIMap();
    unknown_return_t PromptToSaveMIDIDevice(bool& a1);
    unknown_return_t RefreshMIDIDeviceMenu();
    unknown_return_t RefreshNoteTypePopup();
    unknown_return_t SaveCurrentMIDIDevice(bool a1);
    unknown_return_t SaveCurrentMIDIMap();
    unknown_return_t SaveMIDIMapName();
    unknown_return_t SaveNoteTypeList();
    unknown_return_t SetNoteTypeSelection(int a1);
    unknown_return_t UpdateForMIDIDevice(bool a1);
    unknown_return_t UpdateMIDIMapControls();
    unknown_return_t UpdateMIDIMapMenu(bool a1);
    unknown_return_t UpdateMIDIMapName();
    unknown_return_t UpdateNoteTypeList();
    unknown_return_t UpdatePercNoteTypeName(int a1);
    unknown_return_t WriteCurrentMIDIDeviceFile();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x0218) == 0x218, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x021a) == 0x21a, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x021b) == 0x21b, "");
static_assert(__builtin_offsetof(fcdlg::FCPercMIDIMapEditorDlg, field_0x021c) == 0x21c, "");
#pragma clang diagnostic pop
```
