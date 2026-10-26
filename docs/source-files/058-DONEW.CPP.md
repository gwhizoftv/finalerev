# DONEW.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 58 of 635 · previous: [MacFontMenu.cpp](057-MacFontMenu.cpp.md) · next: [FOND_UTILS.CPP](059-FOND_UTILS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f19b4` |
| End (exclusive) | `0x1000f2234` |
| Bytes | 2,176 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_DONEW.CPP` at `0x1000f1fe8`, 588 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, C++ function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 9 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 2 |
| Main owners | `FinaleNDDHasCurrentDateAndVersionTest` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 7, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 21, global 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 104 exact, plus at most 368 more |
| Exception tables | 3 (120 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f19b4` | 600 | C++ function | hidden | `DoNew(bool, bool, FinUString const&, bool*)` | — | 1. `bool`<br>2. `bool`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |
| `0x1000f1c0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1ca8` | 48 | destructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |
| `0x1000f1cd8` | 628 | method | hidden | `FinaleNDDHasCurrentDateAndVersionTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |
| `0x1000f1f4c` | 48 | destructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |
| `0x1000f1f7c` | 108 | constructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::FinaleNDDHasCurrentDateAndVersionTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |
| `0x1000f1fe8` | 588 | static initializer | file-local | `__GLOBAL__sub_I_DONEW.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:58` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08860` | 104 | cold clone | file-local | `DoNew(bool, bool, FinUString const&, bool*) (.cold.1)`<br>part of `0x1000f19b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000f19b4; range-inference:58` |
| `0x100b088c8` | 64 | cold clone | file-local | `DoNew(bool, bool, FinUString const&, bool*) (.cold.2)`<br>part of `0x1000f19b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000f19b4; range-inference:58` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29ab9` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleNDDHasCurrentDateAndVersionTest` | most functions of `FinaleNDDHasCurrentDateAndVersionTest` are here |  | `37FinaleNDDHasCurrentDateAndVersionTest` |
| `0x1028d18f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleNDDHasCurrentDateAndVersionTest` | used by code in this file only | 1 function (`FinaleNDDHasCurrentDateAndVersionTest::FinaleNDDHasCurrentDateAndVersionTest`) | 1 group, 3 slots; see Classes |
| `0x1028d1918` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleNDDHasCurrentDateAndVersionTest` | most functions of `FinaleNDDHasCurrentDateAndVersionTest` are here |  | single base: `Test` (public) |
| `0x102962150` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`) | zero-filled |
| `0x102962168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029621f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DONEW.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bbc0b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleNDDHasCurrentDateAndVersionInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DONEW.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleNDDHasCurrentDateAndVersionTest`

Vtable `0x1028d18f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` | [58](058-DONEW.CPP.md) |
| 0 (0) | 1 | function `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` | [58](058-DONEW.CPP.md) |
| 0 (0) | 2 | function `FinaleNDDHasCurrentDateAndVersionTest::run(TestResult&)` | [58](058-DONEW.CPP.md) |

</details>
