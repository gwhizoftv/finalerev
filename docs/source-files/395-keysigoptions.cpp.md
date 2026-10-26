# keysigoptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 395 of 635 · previous: [MetaRepeatMarkup.cpp](394-MetaRepeatMarkup.cpp.md) · next: [PrintRecordCocoaMarkup.cpp](396-PrintRecordCocoaMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006b57b4` |
| End (exclusive) | `0x1006b6acc` |
| Bytes | 4,888 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_keysigoptions.cpp` at `0x1006b67b0`, 796 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 10, C++ function 1, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 8 |
| Main owners | `fcdlg::FCKeySignatureOptions` 14, (unqualified) 6, `std::__1::map<int, KeySigType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, KeySigType>>>` 2, `std::__1` 1, `std::out_of_range` 1 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 20, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 23, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 760 exact, plus at most 385 more |
| Exception tables | 6 (276 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b57b4` | 244 | C++ function | hidden | `RegisterPerformanceLoggerCategorySharableLockLabels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b58a8` | 40 | library | file-local | `std::__1::map<int, KeySigType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, KeySigType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b58d0` | 128 | constructor | hidden | `fcdlg::FCKeySignatureOptions::FCKeySignatureOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5950` | 876 | method | hidden | `fcdlg::FCKeySignatureOptions::LoadKeySigSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5cbc` | 4 | constructor | hidden | `fcdlg::FCKeySignatureOptions::FCKeySignatureOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5cc0` | 52 | destructor | hidden | `fcdlg::FCKeySignatureOptions::~FCKeySignatureOptions()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5cf4` | 56 | destructor | hidden | `fcdlg::FCKeySignatureOptions::~FCKeySignatureOptions()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5d2c` | 4 | method | hidden | `fcdlg::FCKeySignatureOptions::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5d30` | 108 | method | hidden | `fcdlg::FCKeySignatureOptions::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5d9c` | 336 | method | hidden | `fcdlg::FCKeySignatureOptions::OnSelectMusicCharacter()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b5eec` | 400 | method | hidden | `fcdlg::FCKeySignatureOptions::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b607c` | 1,024 | method | hidden | `fcdlg::FCKeySignatureOptions::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b647c` | 464 | method | hidden | `fcdlg::FCKeySignatureOptions::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b664c` | 8 | method | hidden | `fcdlg::FCKeySignatureOptions::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b6654` | 96 | method | hidden | `fcdlg::FCKeySignatureOptions::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b66b4` | 84 | library | hidden | `std::__1::map<int, KeySigType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, KeySigType>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b6708` | 4 | method | hidden | `fcdlg::FCKeySignatureOptions::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b670c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b6754` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b6780` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b6790` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b67a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b67a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |
| `0x1006b67b0` | 796 | static initializer | file-local | `__GLOBAL__sub_I_keysigoptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:395` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16e24` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::LoadKeySigSettings() (.cold.1)`<br>part of `0x1006b5950` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b5950; range-inference:395` |
| `0x100b16e48` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::LoadKeySigSettings() (.cold.2)`<br>part of `0x1006b5950` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b5950; range-inference:395` |
| `0x100b16e6c` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::OnOK() (.cold.1)`<br>part of `0x1006b607c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b607c; range-inference:395` |
| `0x100b16e90` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::OnOK() (.cold.2)`<br>part of `0x1006b607c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b607c; range-inference:395` |
| `0x100b16eb4` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::OnOK() (.cold.3)`<br>part of `0x1006b607c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b607c; range-inference:395` |
| `0x100b16ed8` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::OnOK() (.cold.4)`<br>part of `0x1006b607c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b607c; range-inference:395` |
| `0x100b16efc` | 36 | cold clone | file-local | `fcdlg::FCKeySignatureOptions::OnOK() (.cold.5)`<br>part of `0x1006b607c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006b607c; range-inference:395` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286d6e4` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCKeySignatureOptions` | most functions of `fcdlg::FCKeySignatureOptions` are here |  | `N5fcdlg21FCKeySignatureOptionsE` |
| `0x10286d706` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`fcdlg::FCKeySignatureOptions::LoadKeySigSettings`, `fcdlg::FCKeySignatureOptions::OnSelectMusicCharacter`, …) |  |
| `0x1028f9bb8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCKeySignatureOptions` | used by code in this file only | 3 functions (`fcdlg::FCKeySignatureOptions::FCKeySignatureOptions`, `fcdlg::FCKeySignatureOptions::~FCKeySignatureOptions`, …) | 1 group, 86 slots; see Classes |
| `0x1028f9e78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCKeySignatureOptions` | most functions of `fcdlg::FCKeySignatureOptions` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b7eae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eaf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eb90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ebb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ebc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ebd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ebe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ebf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7ec30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_keysigoptions.cpp`) | zero-filled |
| `0x102b7ec48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `popupIdxToKeySigType` | used only by code in this file | 2 functions (`fcdlg::FCKeySignatureOptions::OnSelectMusicCharacter`, `__GLOBAL__sub_I_keysigoptions.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCKeySignatureOptions`

Vtable `0x1028f9bb8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCKeySignatureOptions::~FCKeySignatureOptions()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCKeySignatureOptions::~FCKeySignatureOptions()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCKeySignatureOptions::OnOK()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCKeySignatureOptions::OnInitDialog()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCKeySignatureOptions::OnWM_COMMAND(int, int, long, long)` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCKeySignatureOptions::DoDataExchange(void*)` | [395](395-keysigoptions.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCKeySignatureOptions::OnKillActive()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCKeySignatureOptions::OnSetActive()` | [395](395-keysigoptions.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCKeySignatureOptions::LoadSettings()` | [395](395-keysigoptions.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCKeySignatureOptions::OnValueModified()` | [395](395-keysigoptions.cpp.md) |

</details>
