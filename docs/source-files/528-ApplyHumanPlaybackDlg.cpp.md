# ApplyHumanPlaybackDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 528 of 635 · previous: [WizardPickupMeasure.cpp](527-WizardPickupMeasure.cpp.md) · next: [timesignature.cpp](529-timesignature.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10088a3b0` |
| End (exclusive) | `0x10088bb00` |
| Bytes | 5,968 |
| Functions | 34 (34 names) |
| Static initializer | `__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp` at `0x10088b3ec`, 1,812 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 19, C function 10, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 12 |
| Main owners | `fcdlg::ApplyHPDlg` 22, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 6 (312 bytes) |
| Signatures | parameter types for 24, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 24, qualified variable 4, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 677 exact, plus at most 1,112 more |
| Exception tables | 7 (224 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10088a3b0` | 56 | constructor | hidden | `fcdlg::ApplyHPDlg::ApplyHPDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a3e8` | 4 | destructor | hidden | `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a3ec` | 20 | destructor | hidden | `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a400` | 280 | method | hidden | `fcdlg::ApplyHPDlg::ShowWindow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a518` | 144 | method | hidden | `fcdlg::ApplyHPDlg::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a5a8` | 88 | method | hidden | `fcdlg::ApplyHPDlg::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a600` | 244 | method | hidden | `fcdlg::ApplyHPDlg::SaveState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a6f4` | 184 | method | hidden | `fcdlg::ApplyHPDlg::UpdateCustomOptionsForClear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a7ac` | 140 | method | hidden | `fcdlg::ApplyHPDlg::SetupDialogState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a838` | 168 | method | hidden | `fcdlg::ApplyHPDlg::SetToSavedState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a8e0` | 12 | method | hidden | `fcdlg::ApplyHPDlg::SetSavedStateOptionsFromCustomStyle(HP_OPTIONS const&)` | — | 1. `HP_OPTIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a8ec` | 148 | method | hidden | `fcdlg::ApplyHPDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a980` | 196 | method | hidden | `fcdlg::ApplyHPDlg::SetupAHPTypeRadios()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088aa44` | 108 | method | hidden | `fcdlg::ApplyHPDlg::OnPrefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088aab0` | 156 | method | hidden | `fcdlg::ApplyHPDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088ab4c` | 4 | method | hidden | `fcdlg::ApplyHPDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088ab50` | 1,012 | method | hidden | `fcdlg::ApplyHPDlg::OnApply()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088af44` | 44 | method | hidden | `fcdlg::ApplyHPDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088af70` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088b00c` | 184 | method | hidden | `fcdlg::ApplyHPDlg::SetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b0c4` | 188 | method | hidden | `fcdlg::ApplyHPDlg::SetClearItemsFromOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b180` | 208 | method | hidden | `fcdlg::ApplyHPDlg::SetupSpecificElementsState(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b250` | 248 | method | hidden | `fcdlg::ApplyHPDlg::SetupClearItemsState(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b348` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b360` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b370` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b37c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b38c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b394` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b39c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b3a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b3ac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b3b4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b3ec` | 1,812 | static initializer | file-local | `__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:528` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b804` | 68 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.1)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |
| `0x100b1b848` | 36 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.2)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |
| `0x100b1b86c` | 68 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.3)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |
| `0x100b1b8b0` | 36 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.4)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |
| `0x100b1b8d4` | 68 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.5)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |
| `0x100b1b918` | 36 | cold clone | file-local | `fcdlg::ApplyHPDlg::OnApply() (.cold.6)`<br>part of `0x10088ab50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088ab50; range-inference:528` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028746ca` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::ApplyHPDlg` | most functions of `fcdlg::ApplyHPDlg` are here |  | `N5fcdlg10ApplyHPDlgE` |
| `0x102904bf0` | 632 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::ApplyHPDlg` | used by code in this file only | 1 function (`fcdlg::ApplyHPDlg::ApplyHPDlg`) | 1 group, 77 slots; see Classes |
| `0x102904e68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::ApplyHPDlg` | most functions of `fcdlg::ApplyHPDlg` are here |  | single base: `fcdlg::HumanPlaybackStyleBase` (public) |
| `0x102959a30` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `fcdlg::savedPreset` | used only by code in this file | 2 functions (`fcdlg::ApplyHPDlg::SaveState`, `fcdlg::ApplyHPDlg::SetToSavedState`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959a32` | ≤ 6 | `__DATA,__data` | qualified variable | file-local | `fcdlg::savedRadio` | used only by code in this file | 2 functions (`fcdlg::ApplyHPDlg::SaveState`, `fcdlg::ApplyHPDlg::SetToSavedState`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b94ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b950f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95128` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95134` | ≤ 684 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 5 functions (`fcdlg::ApplyHPDlg::SetupDialogState`, `fcdlg::ApplyHPDlg::OnWM_COMMAND`, …) | zero-filled |
| `0x102b953e0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0 | zero-filled |
| `0x102b953e8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`): write 8 at +0x0 | zero-filled |
| `0x102b953f0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ApplyHumanPlaybackDlg.cpp`) | zero-filled |
| `0x102b95410` | ≤ 36 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::savedCustom` | used only by code in this file | 5 functions (`fcdlg::ApplyHPDlg::SaveState`, `fcdlg::ApplyHPDlg::SetupDialogState`, …) | zero-filled |
| `0x102b95434` | ≤ 20 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::saveWindowRect` | used only by code in this file | 3 functions (`fcdlg::ApplyHPDlg::SetWindowPos`, `fcdlg::ApplyHPDlg::SaveWindowPos`, …): read 4 at +0x0; read 8 at +0x0; write 8 at +0x0; write 16 at +0x0; read 4 at +0x4; read 4 at +0x8; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::ApplyHPDlg`

Vtable `0x102904bf0`, 632 bytes, 1 group(s), 77 slot(s). Typeinfo: single base: `fcdlg::HumanPlaybackStyleBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::ApplyHPDlg::OnCancel()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::ApplyHPDlg::OnOK()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::ApplyHPDlg::OnInitDialog()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::ApplyHPDlg::OnWM_COMMAND(int, int, long, long)` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 75 | function `fcdlg::ApplyHPDlg::SetupDialog()` | [528](528-ApplyHumanPlaybackDlg.cpp.md) |
| 0 (0) | 76 | function `fcdlg::HumanPlaybackStyleBase::UpdateCustomHP()` | [97](097-HumanPlaybackStyleBase.cpp.md) |

</details>
