# Wizard.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 342 of 635 · previous: [TimeSignatureOptions.cpp](341-TimeSignatureOptions.cpp.md) · next: [EnigmaFontInfoMarkup.cpp](343-EnigmaFontInfoMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005f808c` |
| End (exclusive) | `0x1005f9a84` |
| Bytes | 6,648 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_Wizard.cpp` at `0x1005f9830`, 596 bytes |
| Types | static initializer 1, constructor 1, C++ function 10, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 23 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 7 |
| Main owners | (unqualified) 15, `std::__1::vector<FinUString, std::__1::allocator<FinUString>>` 1, `PAGEFORMAT` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 13, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 23, function-local static 1 |
| Data bytes | 0 exact, plus at most 424 more |
| Exception tables | 9 (560 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005f808c` | 976 | C++ function | hidden | `GetPagePopupEVPUs(FinINIFile const&, int, bool, int&, int&, int&, int&, int&, int&, int&)` | — | 1. `FinINIFile const&`<br>2. `int`<br>3. `bool`<br>4. `int&`<br>5. `int&`<br>6. `int&`<br>7. `int&`<br>8. `int&`<br>9. `int&`<br>10. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f845c` | 800 | C++ function | hidden | `GetPagePopupEVPUs(std::__1::pair<FinUString, FinUString> const&, bool, int&, int&, int&, int&, int&, int&, int&)` | — | 1. `std::__1::pair<FinUString, FinUString> const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool`<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>6. `int&`<br>7. `int&`<br>8. `int&`<br>9. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f877c` | 828 | C++ function | hidden | `LoadPageSizePopup(FinINIFile const&, UPopupMenu&)` | — | 1. `FinINIFile const&`<br>2. `UPopupMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f8ab8` | 1,624 | C++ function | hidden | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool)` | — | 1. `EPOINT const&`<br>2. `ERECT const&`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9110` | 480 | C++ function | hidden | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool)` | — | 1. `EPOINT const&`<br>2. `ERECT const&`<br>3. `int`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f92f0` | 260 | C++ function | hidden | `IntervalToStaffTrans(tInterval const&, bool)` | — | 1. `tInterval const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f93f4` | 100 | C++ function | hidden | `ChromToAbsTCD(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9458` | 240 | C++ function | hidden | `InitSetupWizDocStyleList(DirectoryContentsList&)` | — | 1. `DirectoryContentsList&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9548` | 164 | C++ function | file-local | `IsAllowedAsDocStyle(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f95ec` | 220 | C++ function | hidden | `ParseString(FinUString const&, std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::vector<FinUString, std::__1::allocator<FinUString>>&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f96c8` | 252 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005f97c4` | 60 | constructor | hidden | `PAGEFORMAT::PAGEFORMAT(PAGEFORMAT const&)` | none (constructor) | 1. `PAGEFORMAT const&` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9800` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9810` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9820` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9828` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |
| `0x1005f9830` | 596 | static initializer | file-local | `__GLOBAL__sub_I_Wizard.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:342` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b14b68` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005f8ab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f8ab8; range-inference:342` |
| `0x100b14b8c` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005f8ab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f8ab8; range-inference:342` |
| `0x100b14bb0` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.3)`<br>part of `0x1005f8ab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f8ab8; range-inference:342` |
| `0x100b14bd4` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.4)`<br>part of `0x1005f8ab8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f8ab8; range-inference:342` |
| `0x100b14bf8` | 36 | cold clone | file-local | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool) (.cold.1)`<br>part of `0x1005f9110` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f9110; range-inference:342` |
| `0x100b14c1c` | 36 | cold clone | file-local | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool) (.cold.2)`<br>part of `0x1005f9110` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005f9110; range-inference:342` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b564` | ≤ 56 | `__TEXT,__const` | file-local static | file-local | `kMajorToChromatic` | used only by code in this file | 2 functions (`IntervalToStaffTrans`, `ChromToAbsTCD`) |  |
| `0x102b79b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79bd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79be0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79bf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79c90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ca0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`) | zero-filled |
| `0x102b79cb8` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Wizard.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b79cca` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `InitSetupWizDocStyleList(DirectoryContentsList&)::checkedFolder` | static in `InitSetupWizDocStyleList(DirectoryContentsList&)` | 1 function (`InitSetupWizDocStyleList`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
