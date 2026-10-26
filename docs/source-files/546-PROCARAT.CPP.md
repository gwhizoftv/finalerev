# PROCARAT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 546 of 635 · previous: [TestRegistry.cpp](545-TestRegistry.cpp.md) · next: [pagespec.cpp](547-pagespec.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008f8808` |
| End (exclusive) | `0x1008faef8` |
| Bytes | 9,968 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PROCARAT.CPP` at `0x1008facb4`, 580 bytes |
| Types | static initializer 1, constructor 1, method 5, C++ function 9, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 30 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | (unqualified) 14, `TEXTSTYLE` 4, `FinaleFontCategoryTagsTest` 2 |
| Cold parts at the end of the code | 10 (360 bytes) |
| Signatures | parameter types for 16, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 360 more |
| Exception tables | 4 (448 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008f8808` | 24 | method | hidden | `TEXTSTYLE::proc_caret(char const*, bool, INSERTINFO*)` | — | 1. `char const*`<br>2. `bool`<br>3. `INSERTINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8820` | 24 | method | hidden | `TEXTSTYLE::proc_caret(unsigned short*, bool, INSERTINFO*)` | — | 1. `unsigned short*`<br>2. `bool`<br>3. `INSERTINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8838` | 24 | method | hidden | `TEXTSTYLE::proc_caret(unsigned short const*, bool, INSERTINFO*)` | — | 1. `unsigned short const*`<br>2. `bool`<br>3. `INSERTINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8850` | 12 | method | hidden | `TEXTSTYLE::CalcIsTwobyteFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f885c` | 732 | C++ function | hidden | `char const* proc_caret<char>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8b38` | 4 | C++ function | hidden | `proc_caret(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8b3c` | 860 | C++ function | hidden | `unsigned short const* proc_caret<unsigned short>(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8e98` | 1,872 | method | hidden | `FinaleFontCategoryTagsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f95e8` | 348 | C++ function | hidden | `BinaryTagToAsciiTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f9744` | 712 | C++ function | hidden | `AsciiTagToBinaryTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f9a0c` | 168 | C++ function | hidden | `IsTextBlockInsertTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f9ab4` | 2,088 | C++ function | hidden | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&)` | — | 1. `char const*`<br>2. `bool`<br>3. `INSERTINFO*`<br>4. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008fa2dc` | 108 | C++ function | file-local | `FontTagToCategory(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008fa348` | 2,256 | C++ function | hidden | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&)` | — | 1. `unsigned short const*`<br>2. `bool`<br>3. `INSERTINFO*`<br>4. `TEXTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008fac18` | 108 | constructor | hidden | `FinaleFontCategoryTagsTest::FinaleFontCategoryTagsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008fac84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008fac94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008faca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008facac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008facb4` | 580 | static initializer | file-local | `__GLOBAL__sub_I_PROCARAT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:546` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c3a8` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.1)`<br>part of `0x1008f9ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f9ab4; range-inference:546` |
| `0x100b1c3cc` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.2)`<br>part of `0x1008f9ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f9ab4; range-inference:546` |
| `0x100b1c3f0` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.3)`<br>part of `0x1008f9ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f9ab4; range-inference:546` |
| `0x100b1c414` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.4)`<br>part of `0x1008f9ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f9ab4; range-inference:546` |
| `0x100b1c438` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.5)`<br>part of `0x1008f9ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f9ab4; range-inference:546` |
| `0x100b1c45c` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.1)`<br>part of `0x1008fa348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fa348; range-inference:546` |
| `0x100b1c480` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.2)`<br>part of `0x1008fa348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fa348; range-inference:546` |
| `0x100b1c4a4` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.3)`<br>part of `0x1008fa348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fa348; range-inference:546` |
| `0x100b1c4c8` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.4)`<br>part of `0x1008fa348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fa348; range-inference:546` |
| `0x100b1c4ec` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.5)`<br>part of `0x1008fa348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fa348; range-inference:546` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102907038` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleFontCategoryTagsTest` | used by code in this file only | 1 function (`FinaleFontCategoryTagsTest::FinaleFontCategoryTagsTest`) | 1 group, 3 slots; see Classes |
| `0x102b97710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b977f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc68a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleFontCategoryTagsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_PROCARAT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleFontCategoryTagsTest`

Vtable `0x102907038`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleFontCategoryTagsTest::run(TestResult&)` | [546](546-PROCARAT.CPP.md) |

</details>
