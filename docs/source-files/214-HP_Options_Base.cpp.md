# HP_Options_Base.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 214 of 635 · previous: [MappingsMarkup.cpp](213-MappingsMarkup.cpp.md) · next: [MarkingsListMarkup.cpp](215-MarkingsListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003a374c` |
| End (exclusive) | `0x1003a53fc` |
| Bytes | 7,344 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_HP_Options_Base.cpp` at `0x1003a51e0`, 540 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 22, Objective-C method 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 9 |
| Main owners | `fcdlg::FCHPOptionsPage_Base` 27, `HP_Options_Tab_Controller` 8, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 36, return types for 14; see [record layouts](record-layouts.md) |
| Objective-C classes | [`HP_Options_Tab_Controller`](objective-c-classes.md#class-HP_Options_Tab_Controller) |
| Data placed here | 24 objects: file-local static 21, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 759 exact, plus at most 352 more |
| Exception tables | 10 (424 bytes) |
| Objective-C metadata | `HP_Options_Tab_Controller` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a374c` | 424 | constructor | hidden | `fcdlg::FCHPOptionsPage_Base::FCHPOptionsPage_Base()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a38f4` | 4 | constructor | hidden | `fcdlg::FCHPOptionsPage_Base::FCHPOptionsPage_Base()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a38f8` | 140 | destructor | hidden | `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3984` | 4 | destructor | hidden | `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3988` | 20 | destructor | hidden | `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a399c` | 4 | method | hidden | `fcdlg::FCHPOptionsPage_Base::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a39a0` | 176 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3a50` | 736 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnDuplicateSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3d30` | 132 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnDeleteSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3db4` | 132 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3e38` | 204 | method | hidden | `fcdlg::FCHPOptionsPage_Base::PrefSetSelectionChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3f04` | 316 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnNameChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4040` | 88 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnLock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4098` | 316 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnAttachToFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a41d4` | 104 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a423c` | 340 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4390` | 136 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4418` | 492 | method | hidden | `fcdlg::FCHPOptionsPage_Base::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4604` | 736 | method | hidden | `fcdlg::FCHPOptionsPage_Base::SetupPrefSetPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a48e4` | 1,048 | method | hidden | `fcdlg::FCHPOptionsPage_Base::SetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4cfc` | 4 | method | hidden | `fcdlg::FCHPOptionsPage_Base::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4d00` | 156 | method | hidden | `fcdlg::FCHPOptionsPage_Base::SetupLock(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4d9c` | 240 | method | hidden | `fcdlg::FCHPOptionsPage_Base::SaveCurrentPrefSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4e8c` | 36 | method | hidden | `fcdlg::FCHPOptionsPage_Base::ValModfied(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4eb0` | 240 | method | hidden | `fcdlg::FCHPOptionsPage_Base::SetupPrefSetName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4fa0` | 72 | method | hidden | `fcdlg::FCHPOptionsPage_Base::DeleteAttachedSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4fe8` | 344 | method | hidden | `fcdlg::FCHPOptionsPage_Base::CheckForDetach()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a5140` | 52 | Objective-C method | file-local | `-[HP_Options_Tab_Controller initWithNibName:bundle:]` | `id` | initWithNibName: `id`<br>bundle: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a5174` | 16 | Objective-C method | file-local | `-[HP_Options_Tab_Controller SetPrefs:]` | `void` | SetPrefs: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a5184` | 4 | Objective-C method | file-local | `-[HP_Options_Tab_Controller LockPref:]` | `void` | LockPref: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a5188` | 16 | Objective-C method | file-local | `-[HP_Options_Tab_Controller SetParent:]` | `void` | SetParent: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a5198` | 4 | Objective-C method | file-local | `-[HP_Options_Tab_Controller UpdatePref]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a519c` | 12 | Objective-C method | file-local | `-[HP_Options_Tab_Controller ButtonClicked:]` | `void` | ButtonClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a51a8` | 12 | Objective-C method | file-local | `-[HP_Options_Tab_Controller controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a51b4` | 44 | Objective-C method | file-local | `-[HP_Options_Tab_Controller OnValueChanged]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a51e0` | 540 | static initializer | file-local | `__GLOBAL__sub_I_HP_Options_Base.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:214` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028636cc` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCHPOptionsPage_Base` | most functions of `fcdlg::FCHPOptionsPage_Base` are here |  | `N5fcdlg20FCHPOptionsPage_BaseE` |
| `0x1028e61f8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCHPOptionsPage_Base` | used by code in this file only | 2 functions (`fcdlg::FCHPOptionsPage_Base::FCHPOptionsPage_Base`, `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base`) | 1 group, 86 slots; see Classes |
| `0x1028e64b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCHPOptionsPage_Base` | most functions of `fcdlg::FCHPOptionsPage_Base` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1029f04b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`) | zero-filled |
| `0x1029f04d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f04e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f04f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f05f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_Options_Base.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCHPOptionsPage_Base`

Vtable `0x1028e61f8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCHPOptionsPage_Base::OnOK()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCHPOptionsPage_Base::OnInitDialog()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCHPOptionsPage_Base::OnWM_COMMAND(int, int, long, long)` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCHPOptionsPage_Base::DoDataExchange(void*)` | [214](214-HP_Options_Base.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCHPOptionsPage_Base::OnKillActive()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCHPOptionsPage_Base::OnSetActive()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCHPOptionsPage_Base::LoadSettings()` | [214](214-HP_Options_Base.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
