# accidentals.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 531 of 635 · previous: [EXDATA.CPP](530-EXDATA.CPP.md) · next: [ExtractParts.cpp](532-ExtractParts.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008a8804` |
| End (exclusive) | `0x1008aa2a4` |
| Bytes | 6,816 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_accidentals.cpp` at `0x1008a9f80`, 804 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 15, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 8 |
| Main owners | `fcdlg::FCAccidentalsPage` 20, (unqualified) 5, `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>` 2, `std::__1` 1, `std::out_of_range` 1 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 25, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 23, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 756 exact, plus at most 392 more |
| Exception tables | 5 (312 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008a8804` | 40 | library | file-local | `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a882c` | 128 | constructor | hidden | `fcdlg::FCAccidentalsPage::FCAccidentalsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a88ac` | 1,072 | method | hidden | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8cdc` | 4 | constructor | hidden | `fcdlg::FCAccidentalsPage::FCAccidentalsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8ce0` | 72 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8d28` | 4 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8d2c` | 20 | destructor | hidden | `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8d40` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8d44` | 216 | method | hidden | `fcdlg::FCAccidentalsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8e1c` | 340 | method | hidden | `fcdlg::FCAccidentalsPage::OnSelectCharsButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8f70` | 24 | method | hidden | `fcdlg::FCAccidentalsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a8f88` | 212 | method | hidden | `fcdlg::FCAccidentalsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a905c` | 36 | method | hidden | `fcdlg::FCAccidentalsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9080` | 408 | method | hidden | `fcdlg::FCAccidentalsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9218` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a921c` | 1,364 | method | hidden | `fcdlg::FCAccidentalsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9770` | 84 | library | hidden | `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a97c4` | 328 | method | hidden | `fcdlg::FCAccidentalsPage::GetParenAccisAsString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a990c` | 260 | method | hidden | `fcdlg::FCAccidentalsPage::UpdateDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9a10` | 980 | method | hidden | `fcdlg::FCAccidentalsPage::ProcessParenAccisAsStringCheckbox(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9de4` | 4 | method | hidden | `fcdlg::FCAccidentalsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9de8` | 244 | method | hidden | `fcdlg::FCAccidentalsPage::RemoveManualAcciPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9edc` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a9f24` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a9f50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9f60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9f70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9f78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |
| `0x1008a9f80` | 804 | static initializer | file-local | `__GLOBAL__sub_I_accidentals.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:531` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1baa4` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings() (.cold.1)`<br>part of `0x1008a88ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a88ac; range-inference:531` |
| `0x100b1bac8` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::LoadAccidentalSettings() (.cold.2)`<br>part of `0x1008a88ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a88ac; range-inference:531` |
| `0x100b1baec` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.1)`<br>part of `0x1008a921c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a921c; range-inference:531` |
| `0x100b1bb10` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.2)`<br>part of `0x1008a921c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a921c; range-inference:531` |
| `0x100b1bb34` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.3)`<br>part of `0x1008a921c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a921c; range-inference:531` |
| `0x100b1bb58` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.4)`<br>part of `0x1008a921c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a921c; range-inference:531` |
| `0x100b1bb7c` | 36 | cold clone | file-local | `fcdlg::FCAccidentalsPage::SaveSettings() (.cold.5)`<br>part of `0x1008a921c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a921c; range-inference:531` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874a6c` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCAccidentalsPage` | most functions of `fcdlg::FCAccidentalsPage` are here |  | `N5fcdlg17FCAccidentalsPageE` |
| `0x102905db8` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCAccidentalsPage` | used by code in this file only | 2 functions (`fcdlg::FCAccidentalsPage::FCAccidentalsPage`, `fcdlg::FCAccidentalsPage::~FCAccidentalsPage`) | 1 group, 86 slots; see Classes |
| `0x102906078` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCAccidentalsPage` | most functions of `fcdlg::FCAccidentalsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102959a68` | ≤ 8 | `__DATA,__data` | static member | hidden | `fcdlg::FCAccidentalsPage::m_charPopupIndex` | used by code in this file only | 3 functions (`fcdlg::FCAccidentalsPage::OnWM_COMMAND`, `fcdlg::FCAccidentalsPage::InstallSettings`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b95868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b958f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b959a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b959b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_accidentals.cpp`) | zero-filled |
| `0x102b959d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `acciPopupIdxToAcciType` | used only by code in this file | 2 functions (`fcdlg::FCAccidentalsPage::OnSelectCharsButton`, `__GLOBAL__sub_I_accidentals.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCAccidentalsPage`

Vtable `0x102905db8`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` | [531](531-accidentals.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCAccidentalsPage::~FCAccidentalsPage()` | [531](531-accidentals.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCAccidentalsPage::OnOK()` | [531](531-accidentals.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCAccidentalsPage::OnWM_COMMAND(int, int, long, long)` | [531](531-accidentals.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCAccidentalsPage::DoDataExchange(void*)` | [531](531-accidentals.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCAccidentalsPage::OnKillActive()` | [531](531-accidentals.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCAccidentalsPage::OnSetActive()` | [531](531-accidentals.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCAccidentalsPage::LoadSettings()` | [531](531-accidentals.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
