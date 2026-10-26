# ChangeInstrumentsController.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 167 of 635 · previous: [InfoDynamic.cpp](166-InfoDynamic.cpp.md) · next: [FontOffsetsOverride.cpp](168-FontOffsetsOverride.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002feb70` |
| End (exclusive) | `0x1002ff574` |
| Bytes | 2,564 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_ChangeInstrumentsController.mm` at `0x1002ff34c`, 552 bytes |
| Types | static initializer 1, C++ function 1, C function 3, Objective-C method 10, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 15 |
| Main owners | `ChangeInstrumentsController` 10, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 13, return types for 11; see [record layouts](record-layouts.md) |
| Objective-C classes | [`ChangeInstrumentsController`](objective-c-classes.md#class-ChangeInstrumentsController) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 344 more |
| Exception tables | 3 (144 bytes) |
| Objective-C metadata | `ChangeInstrumentsController` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002feb70` | 520 | C++ function | hidden | `ChangeInstrumentDialog(void*, int&, bool)` | — | 1. `void*`<br>2. `int&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002fed78` | 60 | Objective-C method | file-local | `-[ChangeInstrumentsController init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002fedb4` | 476 | Objective-C method | file-local | `-[ChangeInstrumentsController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002fef90` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002ff02c` | 112 | Objective-C method | file-local | `-[ChangeInstrumentsController windowWillClose:]` | `void` | windowWillClose: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff09c` | 56 | Objective-C method | file-local | `-[ChangeInstrumentsController cancelClicked:]` | `void` | cancelClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff0d4` | 436 | Objective-C method | file-local | `-[ChangeInstrumentsController selectClicked:]` | `void` | selectClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff288` | 80 | Objective-C method | file-local | `-[ChangeInstrumentsController filterByInstrument:]` | `void` | filterByInstrument: `struct FCInstrumentData *` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff2d8` | 16 | Objective-C method | file-local | `-[ChangeInstrumentsController instrumentBrowser]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff2e8` | 16 | Objective-C method | file-local | `-[ChangeInstrumentsController setInstrumentBrowser:]` | `void` | setInstrumentBrowser: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff2f8` | 16 | Objective-C method | file-local | `-[ChangeInstrumentsController result]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff308` | 16 | Objective-C method | file-local | `-[ChangeInstrumentsController setResult:]` | `void` | setResult: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff318` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff328` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff340` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |
| `0x1002ff34c` | 552 | static initializer | file-local | `__GLOBAL__sub_I_ChangeInstrumentsController.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:167` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0cd4c` | 80 | cold clone | file-local | `-[ChangeInstrumentsController windowDidLoad].cold.1`<br>part of `0x1002fedb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fedb4; range-inference:167` |
| `0x100b0cd9c` | 52 | cold clone | file-local | `-[ChangeInstrumentsController windowDidLoad].cold.2`<br>part of `0x1002fedb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002fedb4; range-inference:167` |
| `0x100b0cdd0` | 80 | cold clone | file-local | `-[ChangeInstrumentsController selectClicked:].cold.1`<br>part of `0x1002ff0d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ff0d4; range-inference:167` |
| `0x100b0ce20` | 52 | cold clone | file-local | `-[ChangeInstrumentsController selectClicked:].cold.2`<br>part of `0x1002ff0d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ff0d4; range-inference:167` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029ece10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`) | zero-filled |
| `0x1029ece28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ece98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eceb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eced8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ecf58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChangeInstrumentsController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
