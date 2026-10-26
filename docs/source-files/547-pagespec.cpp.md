# pagespec.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 547 of 635 · previous: [PROCARAT.CPP](546-PROCARAT.CPP.md) · next: [IMPORT.CPP](548-IMPORT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008faef8` |
| End (exclusive) | `0x1008fc760` |
| Bytes | 6,248 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_pagespec.cpp` at `0x1008fc4f4`, 620 bytes |
| Types | static initializer 1, constructor 5, method 23, C++ function 4, C function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 32, file-local 3 |
| Main owners | `PageSpec` 24, (unqualified) 6, `FinaleGetLayoutSpaceTest` 2, `FinaleGetTotalSystemHeightTest` 2, `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 34, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, global 2, typeinfo 1, vtable 2 |
| Data bytes | 104 exact, plus at most 384 more |
| Exception tables | 6 (296 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008faef8` | 12 | constructor | hidden | `PageSpec::PageSpec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008faf04` | 80 | method | hidden | `PageSpec::LoadPageSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008faf54` | 80 | constructor | hidden | `PageSpec::PageSpec(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fafa4` | 68 | method | hidden | `PageSpec::LoadPageSpec(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fafe8` | 68 | constructor | hidden | `PageSpec::PageSpec(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb02c` | 48 | method | hidden | `PageSpec::SavePageSpec(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb05c` | 36 | method | hidden | `PageSpec::SavePageSpec(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb080` | 624 | method | hidden | `PageSpec::GetPageSpec(PageSpec&, short)` | — | 1. `PageSpec&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb2f0` | 144 | method | hidden | `PageSpec::InitToDefault(short, short, PAGEFORMAT const&)` | — | 1. `short`<br>2. `short`<br>3. `PAGEFORMAT const&` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb380` | 12 | method | hidden | `PageSpec::IsPageBlank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb38c` | 140 | method | hidden | `PageSpec::GetPageRect(ERECT&) const` | — | 1. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb418` | 144 | method | hidden | `PageSpec::GetOffsetPageRect(ERECT&, short) const` | — | 1. `ERECT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb4a8` | 224 | method | hidden | `PageSpec::GetMarginRect(ERECT&) const` | — | 1. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb588` | 144 | method | hidden | `PageSpec::GetOffsetMarginRect(ERECT&, short) const` | — | 1. `ERECT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb618` | 156 | method | hidden | `PageSpec::GetLayoutSpace() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb6b4` | 480 | method | hidden | `FinaleGetLayoutSpaceTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb894` | 164 | method | hidden | `PageSpec::GetTotalSystemHeight(PageSpec const&, bool, bool) const` | — | 1. `PageSpec const&`<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb938` | 1,128 | method | hidden | `FinaleGetTotalSystemHeightTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbda0` | 104 | method | hidden | `PageSpec::IsPageBlank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe08` | 44 | method | hidden | `PageSpec::ExistPageSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe34` | 36 | method | hidden | `PageSpec::ExistPageSpecPart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe58` | 32 | method | hidden | `PageSpec::DeletePageSpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe78` | 148 | method | hidden | `PageSpec::AdjustPageNumForCoverPages(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbf0c` | 244 | method | hidden | `PageSpec::CalcMaxAndCurrCoverPages(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc000` | 152 | method | hidden | `PageSpec::CountPages()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc098` | 132 | method | hidden | `PageSpec::CountMaxPages()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc11c` | 112 | C++ function | hidden | `FindSystem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc18c` | 32 | C++ function | hidden | `FindPage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc1ac` | 184 | C++ function | hidden | `FindSystemPage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc264` | 420 | C++ function | hidden | `GetPageSizeInPoints(short, double&, double&)` | — | 1. `short`<br>2. `double&`<br>3. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc408` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008fc40c` | 108 | constructor | hidden | `FinaleGetLayoutSpaceTest::FinaleGetLayoutSpaceTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc478` | 108 | constructor | hidden | `FinaleGetTotalSystemHeightTest::FinaleGetTotalSystemHeightTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc4e4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc4f4` | 620 | static initializer | file-local | `__GLOBAL__sub_I_pagespec.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:547` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c510` | 52 | cold clone | file-local | `PageSpec::GetPageSpec(PageSpec&, short) (.cold.1)`<br>part of `0x1008fb080` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fb080; range-inference:547` |
| `0x100b1c544` | 52 | cold clone | file-local | `GetPageSizeInPoints(short, double&, double&) (.cold.1)`<br>part of `0x1008fc264` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fc264; range-inference:547` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029070a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetLayoutSpaceTest` | used by code in this file only | 1 function (`FinaleGetLayoutSpaceTest::FinaleGetLayoutSpaceTest`) | 1 group, 3 slots; see Classes |
| `0x1029070c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetLayoutSpaceTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetLayoutSpaceTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1029070e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetTotalSystemHeightTest` | used by code in this file only | 1 function (`FinaleGetTotalSystemHeightTest::FinaleGetTotalSystemHeightTest`) | 1 group, 3 slots; see Classes |
| `0x102b97860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b978f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b979a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_pagespec.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc68b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetLayoutSpaceInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_pagespec.cpp`) | zero-filled |
| `0x102bc68d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetTotalSystemHeightInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_pagespec.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleGetLayoutSpaceTest`

Vtable `0x1029070a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetLayoutSpaceTest::run(TestResult&)` | [547](547-pagespec.cpp.md) |

</details>
### `FinaleGetTotalSystemHeightTest`

Vtable `0x1029070e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetTotalSystemHeightTest::run(TestResult&)` | [547](547-pagespec.cpp.md) |

</details>
