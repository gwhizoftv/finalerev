# augdotoptionspage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 169 of 635 · previous: [FontOffsetsOverride.cpp](168-FontOffsetsOverride.cpp.md) · next: [MetaKeySigMarkup.cpp](170-MetaKeySigMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100300138` |
| End (exclusive) | `0x100300b74` |
| Bytes | 2,620 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_augdotoptionspage.cpp` at `0x100300924`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 9, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 5 |
| Main owners | `fcdlg::FCAugDotOptionsPage` 13, (unqualified) 5 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 14, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 21, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 758 exact, plus at most 344 more |
| Exception tables | 3 (148 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100300138` | 92 | constructor | hidden | `fcdlg::FCAugDotOptionsPage::FCAugDotOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300194` | 448 | method | hidden | `fcdlg::FCAugDotOptionsPage::LoadAugDotSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300354` | 4 | constructor | hidden | `fcdlg::FCAugDotOptionsPage::FCAugDotOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300358` | 4 | destructor | hidden | `fcdlg::FCAugDotOptionsPage::~FCAugDotOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x10030035c` | 20 | destructor | hidden | `fcdlg::FCAugDotOptionsPage::~FCAugDotOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300370` | 4 | method | hidden | `fcdlg::FCAugDotOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300374` | 156 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300410` | 180 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnSelectClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x1003004c4` | 164 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300568` | 720 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300838` | 176 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x1003008e8` | 8 | method | hidden | `fcdlg::FCAugDotOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x1003008f0` | 4 | method | hidden | `fcdlg::FCAugDotOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x1003008f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300904` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300914` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x10030091c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |
| `0x100300924` | 592 | static initializer | file-local | `__GLOBAL__sub_I_augdotoptionspage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:169` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0ce54` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::LoadAugDotSettings() (.cold.1)`<br>part of `0x100300194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300194; range-inference:169` |
| `0x100b0ce78` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::LoadAugDotSettings() (.cold.2)`<br>part of `0x100300194` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300194; range-inference:169` |
| `0x100b0ce9c` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::OnOK() (.cold.1)`<br>part of `0x100300568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300568; range-inference:169` |
| `0x100b0cec0` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::OnOK() (.cold.2)`<br>part of `0x100300568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300568; range-inference:169` |
| `0x100b0cee4` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::OnOK() (.cold.3)`<br>part of `0x100300568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300568; range-inference:169` |
| `0x100b0cf08` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::OnOK() (.cold.4)`<br>part of `0x100300568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300568; range-inference:169` |
| `0x100b0cf2c` | 36 | cold clone | file-local | `fcdlg::FCAugDotOptionsPage::OnOK() (.cold.5)`<br>part of `0x100300568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100300568; range-inference:169` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ec40` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCAugDotOptionsPage` | most functions of `fcdlg::FCAugDotOptionsPage` are here |  | `N5fcdlg19FCAugDotOptionsPageE` |
| `0x1028e12b0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCAugDotOptionsPage` | used by code in this file only | 1 function (`fcdlg::FCAugDotOptionsPage::FCAugDotOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028e1570` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCAugDotOptionsPage` | most functions of `fcdlg::FCAugDotOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1029ed008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ed148` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_augdotoptionspage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCAugDotOptionsPage`

Vtable `0x1028e12b0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCAugDotOptionsPage::~FCAugDotOptionsPage()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCAugDotOptionsPage::~FCAugDotOptionsPage()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCAugDotOptionsPage::OnOK()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCAugDotOptionsPage::OnInitDialog()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCAugDotOptionsPage::OnWM_COMMAND(int, int, long, long)` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCAugDotOptionsPage::DoDataExchange(void*)` | [169](169-augdotoptionspage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCAugDotOptionsPage::OnKillActive()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCAugDotOptionsPage::OnSetActive()` | [169](169-augdotoptionspage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCAugDotOptionsPage::LoadSettings()` | [169](169-augdotoptionspage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
