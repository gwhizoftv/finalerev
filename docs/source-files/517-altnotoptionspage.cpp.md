# altnotoptionspage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 517 of 635 · previous: [PlogueVirtualInstrumentHost.cpp](516-PlogueVirtualInstrumentHost.cpp.md) · next: [MarkupElement.cpp](518-MarkupElement.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100872fa8` |
| End (exclusive) | `0x100874100` |
| Bytes | 4,440 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_altnotoptionspage.cpp` at `0x100873ddc`, 804 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 10, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 30 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 8 |
| Main owners | `fcdlg::FCAltNotOptionsPage` 14, (unqualified) 5, `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>` 2, `std::__1` 1, `std::out_of_range` 1 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 19, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, qualified variable 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 758 exact, plus at most 392 more |
| Exception tables | 5 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100872fa8` | 40 | library | file-local | `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100872fd0` | 112 | constructor | hidden | `fcdlg::FCAltNotOptionsPage::FCAltNotOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873040` | 924 | method | hidden | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x1008733dc` | 4 | constructor | hidden | `fcdlg::FCAltNotOptionsPage::FCAltNotOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x1008733e0` | 52 | destructor | hidden | `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873414` | 56 | destructor | hidden | `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x10087344c` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873450` | 184 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873508` | 284 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnSelectClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873624` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873628` | 1,172 | method | hidden | `fcdlg::FCAltNotOptionsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873abc` | 8 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873ac4` | 316 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873c00` | 224 | method | hidden | `fcdlg::FCAltNotOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873ce0` | 4 | method | hidden | `fcdlg::FCAltNotOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873ce4` | 84 | library | hidden | `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100873d38` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100873d80` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100873dac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873dbc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873dcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873dd4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |
| `0x100873ddc` | 804 | static initializer | file-local | `__GLOBAL__sub_I_altnotoptionspage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:517` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b3c4` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings() (.cold.1)`<br>part of `0x100873040` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873040; range-inference:517` |
| `0x100b1b3e8` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::LoadAltNotSettings() (.cold.2)`<br>part of `0x100873040` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873040; range-inference:517` |
| `0x100b1b40c` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x100873628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873628; range-inference:517` |
| `0x100b1b430` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x100873628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873628; range-inference:517` |
| `0x100b1b454` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.3)`<br>part of `0x100873628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873628; range-inference:517` |
| `0x100b1b478` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.4)`<br>part of `0x100873628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873628; range-inference:517` |
| `0x100b1b49c` | 36 | cold clone | file-local | `fcdlg::FCAltNotOptionsPage::SaveSettings() (.cold.5)`<br>part of `0x100873628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100873628; range-inference:517` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028744a8` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCAltNotOptionsPage` | most functions of `fcdlg::FCAltNotOptionsPage` are here |  | `N5fcdlg19FCAltNotOptionsPageE` |
| `0x1029044e0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCAltNotOptionsPage` | used by code in this file only | 3 functions (`fcdlg::FCAltNotOptionsPage::FCAltNotOptionsPage`, `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage`, …) | 1 group, 86 slots; see Classes |
| `0x1029047a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCAltNotOptionsPage` | most functions of `fcdlg::FCAltNotOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102959a20` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCAltNotOptionsPage::musicCharsPopupIndex` | used by code in this file only | 3 functions (`fcdlg::FCAltNotOptionsPage::OnWM_COMMAND`, `fcdlg::FCAltNotOptionsPage::OnSelectClicked`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b94300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b943f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b94450` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_altnotoptionspage.cpp`) | zero-filled |
| `0x102b94468` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::popupIdxToAltNoteType` | used only by code in this file | 2 functions (`fcdlg::FCAltNotOptionsPage::OnSelectClicked`, `__GLOBAL__sub_I_altnotoptionspage.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCAltNotOptionsPage`

Vtable `0x1029044e0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCAltNotOptionsPage::~FCAltNotOptionsPage()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCAltNotOptionsPage::OnOK()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCAltNotOptionsPage::OnInitDialog()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCAltNotOptionsPage::OnWM_COMMAND(int, int, long, long)` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCAltNotOptionsPage::DoDataExchange(void*)` | [517](517-altnotoptionspage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCAltNotOptionsPage::OnKillActive()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCAltNotOptionsPage::OnSetActive()` | [517](517-altnotoptionspage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCAltNotOptionsPage::LoadSettings()` | [517](517-altnotoptionspage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
