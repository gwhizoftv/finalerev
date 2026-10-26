# timesignature.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 529 of 635 · previous: [ApplyHumanPlaybackDlg.cpp](528-ApplyHumanPlaybackDlg.cpp.md) · next: [EXDATA.CPP](530-EXDATA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10088bb00` |
| End (exclusive) | `0x10088e83c` |
| Bytes | 11,580 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_timesignature.cpp` at `0x10088e5ec`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 26, C++ function 4, C function 4, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 52 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 41, file-local 5 |
| Main owners | `ENIGMAFILE` 19, `fcdlg::FCTimeSignature` 15, (unqualified) 9, `std::__1::basic_ifstream<char, std::__1::char_traits<char>>` 1, `std::__1::__tree<EFILE_SEG, std::__1::less<EFILE_SEG>, std::__1::allocator<EFILE_SEG>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 42, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 754 exact, plus at most 360 more |
| Exception tables | 12 (504 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10088bb00` | 336 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(EFOLDER)` | none (constructor) | 1. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bc50` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(EFOLDER)` | none (constructor) | 1. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bc54` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinPathSpec25 const&)` | none (constructor) | 1. `FinPathSpec25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bcf4` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinPathSpec25 const&)` | none (constructor) | 1. `FinPathSpec25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bcf8` | 228 | method | hidden | `ENIGMAFILE::WriteEnigmaFileGeneric(GenericBinaryContainer const*)` | — | 1. `GenericBinaryContainer const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bddc` | 224 | method | hidden | `ENIGMAFILE::ReadEnigmaFileGeneric(GenericBinaryContainer*)` | — | 1. `GenericBinaryContainer*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bebc` | 64 | method | hidden | `ENIGMAFILE::GetFinPathSpec25(FinPathSpec25&) const` | — | 1. `FinPathSpec25&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088befc` | 28 | method | hidden | `ENIGMAFILE::SetFinPathSpec25(FinPathSpec25 const&)` | — | 1. `FinPathSpec25 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bf18` | 428 | method | hidden | `ENIGMAFILE::IdentifyEnigmaFile(EFILE_TYPE&)` | — | 1. `EFILE_TYPE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088c0c4` | 1,940 | method | hidden | `ENIGMAFILE::IdentifyBinaryFile(EFILE_TYPE&)` | — | 1. `EFILE_TYPE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088c858` | 1,404 | method | hidden | `ENIGMAFILE::IdentifyFileByExtension(EFILE_TYPE&)` | — | 1. `EFILE_TYPE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cdd4` | 8 | method | hidden | `ENIGMAFILE::GetEfileType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cddc` | 152 | method | hidden | `ENIGMAFILE::ReadEnigmaFileSegmentHeader(EF_SEGMENT&)` | — | 1. `EF_SEGMENT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088ce74` | 364 | method | hidden | `ENIGMAFILE::FindEnigmaFileSegment(EFILE_SEG, unsigned int&)` | — | 1. `EFILE_SEG`<br>2. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cfe0` | 192 | method | hidden | `ENIGMAFILE::WriteEnigmaFileSegmentHeader(int, EFILE_SEG, unsigned int, bool)` | — | 1. `int`<br>2. `EFILE_SEG`<br>3. `unsigned int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d0a0` | 288 | C++ function | hidden | `getVolume(NSString*)` | — | 1. `NSString*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d1c0` | 660 | method | hidden | `ENIGMAFILE::CompareEnigmaFile(ENIGMAFILE const&, ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d454` | 4 | method | hidden | `ENIGMAFILE::ShowInDesktop() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d458` | 16 | method | hidden | `ENIGMAFILE::GetProgressBarName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d468` | 8 | method | hidden | `ENIGMAFILE::SetProgressBarName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d470` | 76 | C++ function | hidden | `GetAHFile(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d4bc` | 100 | C++ function | hidden | `GetEnigmaFile(ahLibFConv::ahFile const&)` | — | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d520` | 180 | C++ function | hidden | `ifstream_openFromENIGMAFILE(std::__1::basic_ifstream<char, std::__1::char_traits<char>>&, ENIGMAFILE const&)` | — | 1. `std::__1::basic_ifstream<char, std::__1::char_traits<char>>&`<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d5d4` | 76 | library | hidden | `std::__1::basic_ifstream<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` | — | 1. `char const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088d620` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<EFILE_SEG, std::__1::__tree_node<EFILE_SEG, void*>*, long>, bool> std::__1::__tree<EFILE_SEG, std::__1::less<EFILE_SEG>, std::__1::allocator<EFILE_SEG>>::__emplace_unique_key_args<EFILE_SEG, EFILE_SEG>(EFILE_SEG const&, EFILE_SEG&&)` | `std::__1::pair<std::__1::__tree_iterator<EFILE_SEG, std::__1::__tree_node<EFILE_SEG, void*>*, long>, bool>` | 1. `EFILE_SEG const&`<br>2. `EFILE_SEG&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088d6e8` | 344 | library | hidden | `std::__1::basic_filebuf<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` | — | 1. `char const*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088d840` | 80 | constructor | hidden | `fcdlg::FCTimeSignature::FCTimeSignature()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d890` | 628 | method | hidden | `fcdlg::FCTimeSignature::LoadTimeSigSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088db04` | 4 | constructor | hidden | `fcdlg::FCTimeSignature::FCTimeSignature()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088db08` | 4 | destructor | hidden | `fcdlg::FCTimeSignature::~FCTimeSignature()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088db0c` | 20 | destructor | hidden | `fcdlg::FCTimeSignature::~FCTimeSignature()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088db20` | 4 | method | hidden | `fcdlg::FCTimeSignature::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088db24` | 188 | method | hidden | `fcdlg::FCTimeSignature::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088dbe0` | 8 | method | hidden | `fcdlg::FCTimeSignature::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088dbe8` | 544 | method | hidden | `fcdlg::FCTimeSignature::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088de08` | 556 | method | hidden | `fcdlg::FCTimeSignature::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e034` | 756 | method | hidden | `fcdlg::FCTimeSignature::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e328` | 224 | method | hidden | `fcdlg::FCTimeSignature::OnSelectCommonTimeChar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e408` | 224 | method | hidden | `fcdlg::FCTimeSignature::OnSelectCutTimeChar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e4e8` | 208 | method | hidden | `fcdlg::FCTimeSignature::OnPlusCharSelect(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5b8` | 4 | method | hidden | `fcdlg::FCTimeSignature::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088e5ec` | 592 | static initializer | file-local | `__GLOBAL__sub_I_timesignature.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:529` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b93c` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::LoadTimeSigSettings() (.cold.1)`<br>part of `0x10088d890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088d890; range-inference:529` |
| `0x100b1b960` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::LoadTimeSigSettings() (.cold.2)`<br>part of `0x10088d890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088d890; range-inference:529` |
| `0x100b1b984` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.1)`<br>part of `0x10088e034` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088e034; range-inference:529` |
| `0x100b1b9a8` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.2)`<br>part of `0x10088e034` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088e034; range-inference:529` |
| `0x100b1b9cc` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.3)`<br>part of `0x10088e034` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088e034; range-inference:529` |
| `0x100b1b9f0` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.4)`<br>part of `0x10088e034` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10088e034; range-inference:529` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874727` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCTimeSignature` | most functions of `fcdlg::FCTimeSignature` are here |  | `N5fcdlg15FCTimeSignatureE` |
| `0x102904e80` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTimeSignature` | used by code in this file only | 1 function (`fcdlg::FCTimeSignature::FCTimeSignature`) | 1 group, 86 slots; see Classes |
| `0x102905140` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTimeSignature` | most functions of `fcdlg::FCTimeSignature` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b95448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b954f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b95598` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_timesignature.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCTimeSignature`

Vtable `0x102904e80`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCTimeSignature::~FCTimeSignature()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCTimeSignature::~FCTimeSignature()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCTimeSignature::OnOK()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCTimeSignature::OnInitDialog()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCTimeSignature::OnWM_COMMAND(int, int, long, long)` | [529](529-timesignature.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCTimeSignature::DoDataExchange(void*)` | [529](529-timesignature.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCTimeSignature::OnKillActive()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCTimeSignature::OnSetActive()` | [529](529-timesignature.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCTimeSignature::LoadSettings()` | [529](529-timesignature.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
