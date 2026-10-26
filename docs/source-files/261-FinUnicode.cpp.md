# FinUnicode.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 261 of 635 · previous: [PercLayoutDesigner.cpp](260-PercLayoutDesigner.cpp.md) · next: [STRPSMPL.CPP](262-STRPSMPL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100463098` |
| End (exclusive) | `0x100464784` |
| Bytes | 5,868 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_FinUnicode.cpp` at `0x100464720`, 100 bytes |
| Types | static initializer 1, constructor 2, method 2, C++ function 9, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 5 |
| Main owners | (unqualified) 10, `FinaleCheckUnicodeTest` 2, `std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>` 2, `FinaleTestUnicodeStringSplitTest` 2, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 18, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: global 2, typeinfo 1, vtable 2 |
| Data bytes | 104 exact, plus at most 48 more |
| Exception tables | 13 (536 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100463098` | 104 | C++ function | hidden | `UnicodeString_to_CFString(icu::UnicodeString const&)` | — | 1. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100463100` | 472 | C++ function | hidden | `FinString_to_UnicodeString(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x1004632d8` | 208 | C++ function | hidden | `UnicodeString_to_FinStringEncoded(icu::UnicodeString const&, TEXT_ENCODING)` | — | 1. `icu::UnicodeString const&`<br>2. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x1004633a8` | 388 | C++ function | file-local | `UnicodeString_to_FinStringUTF8(icu::UnicodeString const&)` | — | 1. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x10046352c` | 148 | C++ function | hidden | `UnicodeString_to_FinString(icu::UnicodeString const&, bool)` | — | 1. `icu::UnicodeString const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x1004635c0` | 44 | C++ function | hidden | `FinUString_to_UnicodeString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x1004635ec` | 140 | C++ function | hidden | `UnicodeString_to_FinUString(icu::UnicodeString const&)` | — | 1. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100463678` | 284 | C++ function | hidden | `CFString_to_UnicodeString(__CFString const* const&)` | — | 1. `__CFString const* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100463794` | 784 | method | hidden | `FinaleCheckUnicodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100463aa4` | 520 | C++ function | hidden | `SplitUnicodeStringList(std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>&, icu::UnicodeString const&, icu::UnicodeString const&)` | — | 1. `std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>&`<br>2. `icu::UnicodeString const&`<br>3. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100463cac` | 276 | library | file-local | `std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>::push_back(icu::UnicodeString const&)` | — | 1. `icu::UnicodeString const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100463dc0` | 1,924 | method | hidden | `FinaleTestUnicodeStringSplitTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x100464544` | 108 | constructor | hidden | `FinaleCheckUnicodeTest::FinaleCheckUnicodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x1004645b0` | 108 | constructor | hidden | `FinaleTestUnicodeStringSplitTest::FinaleTestUnicodeStringSplitTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |
| `0x10046461c` | 144 | library | hidden | `std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>::__swap_out_circular_buffer(std::__1::__split_buffer<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>&>&)` | — | 1. `std::__1::__split_buffer<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004646ac` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004646f4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100464720` | 100 | static initializer | file-local | `__GLOBAL__sub_I_FinUnicode.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:261` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028eab68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCheckUnicodeTest` | used by code in this file only | 1 function (`FinaleCheckUnicodeTest::FinaleCheckUnicodeTest`) | 1 group, 3 slots; see Classes |
| `0x1028eab90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCheckUnicodeTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCheckUnicodeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028eaba8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUnicodeStringSplitTest` | used by code in this file only | 1 function (`FinaleTestUnicodeStringSplitTest::FinaleTestUnicodeStringSplitTest`) | 1 group, 3 slots; see Classes |
| `0x102bc0f70` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCheckUnicodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FinUnicode.cpp`) | zero-filled |
| `0x102bc0f88` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUnicodeStringSplitInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FinUnicode.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleCheckUnicodeTest`

Vtable `0x1028eab68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCheckUnicodeTest::run(TestResult&)` | [261](261-FinUnicode.cpp.md) |

</details>
### `FinaleTestUnicodeStringSplitTest`

Vtable `0x1028eaba8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUnicodeStringSplitTest::run(TestResult&)` | [261](261-FinUnicode.cpp.md) |

</details>
