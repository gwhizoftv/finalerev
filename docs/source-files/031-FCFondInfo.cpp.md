# FCFondInfo.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 31 of 635 · previous: [MusicDocumentManager.cpp](030-MusicDocumentManager.cpp.md) · next: [UDOCUMENT.CPP](032-UDOCUMENT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10008a900` |
| End (exclusive) | `0x10008cbb8` |
| Bytes | 8,888 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_FCFondInfo.cpp` at `0x10008c678`, 1,344 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 10, C++ function 5, C function 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 30 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 7 |
| Main owners | (unqualified) 8, `FCFondInfo` 8, `egraf::EGraphicsContextHardCG` 4, `FinaleTestFCFondInfoTest` 4, `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 27, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 40 objects: file-local static 33, function-local static 2, global 1, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 91 exact, plus at most 6,024 more |
| Exception tables | 13 (480 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10008a900` | 620 | C++ function | hidden | `SelectFolderDialog(EWND, int, FolderSpec*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `FolderSpec*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008ab6c` | 752 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | — | 1. `DPOINT const*`<br>2. `FinVector<DPOINT>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008ae5c` | 232 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_Bezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008af44` | 164 | method | hidden | `egraf::EGraphicsContextHardCG::DoBezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008afe8` | 232 | method | hidden | `egraf::EGraphicsContextHardCG::EGCH_CurveTo(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b0d0` | 164 | method | hidden | `egraf::EGraphicsContextHardCG::DoCurveTo(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b174` | 44 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008b1a0` | 292 | library | hidden | `std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008b2c4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008b30c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008b338` | 604 | C++ function | hidden | `DoAbout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b594` | 608 | C++ function | file-local | `AboutBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b7f4` | 276 | constructor | hidden | `FCFondInfo::FCFondInfo(FinUString const&, bool)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b908` | 656 | method | hidden | `FCFondInfo::LoadOsXFond(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bb98` | 4 | constructor | hidden | `FCFondInfo::FCFondInfo(FinUString const&, bool)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bb9c` | 52 | destructor | hidden | `FCFondInfo::~FCFondInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bbd0` | 4 | destructor | hidden | `FCFondInfo::~FCFondInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bbd4` | 460 | method | hidden | `FCFondInfo::GetFondKernTable(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bda0` | 40 | C++ function | file-local | `KernCmpHard(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bdc8` | 332 | method | hidden | `FCFondInfo::GetFondPSFontName(FinUString&, bool&, unsigned short) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool&`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bf14` | 712 | method | hidden | `FCFondInfo::GetFondPSFontFileName(FinUString const&, FinUString&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c1dc` | 44 | C++ function | hidden | `IsATSAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c208` | 48 | destructor | hidden | `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c238` | 820 | method | hidden | `FinaleTestFCFondInfoTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c56c` | 48 | destructor | hidden | `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c59c` | 108 | constructor | hidden | `FinaleTestFCFondInfoTest::FinaleTestFCFondInfoTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c608` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c640` | 56 | C function | file-local | `___cxx_global_array_dtor.33` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008c678` | 1,344 | static initializer | file-local | `__GLOBAL__sub_I_FCFondInfo.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:31` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0755c` | 64 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&) (.cold.1)`<br>part of `0x10008ab6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10008ab6c; range-inference:31` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28137` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTestFCFondInfoTest` | most functions of `FinaleTestFCFondInfoTest` are here |  | `24FinaleTestFCFondInfoTest` |
| `0x1028cfc90` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestFCFondInfoTest` | used by code in this file only | 1 function (`FinaleTestFCFondInfoTest::FinaleTestFCFondInfoTest`) | 1 group, 3 slots; see Classes |
| `0x1028cfcb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestFCFondInfoTest` | most functions of `FinaleTestFCFondInfoTest` are here |  | single base: `Test` (public) |
| `0x10295e3c8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)::tableInit` | static in `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | 1 function (`egraf::EGraphicsContextHard::EGCH_GetCurvePointList`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295e3d0` | ≤ 5,160 | `__DATA,__bss` | qualified variable | file-local | `egraf::BezWeights` | used only by code in this file | 1 function (`egraf::EGraphicsContextHard::EGCH_GetCurvePointList`): write 16 at +0x0; write 16 at +0x10; write 8 at +0x20; write 8 at +0x1400; write 8 at +0x1408; write 8 at +0x1410 | zero-filled |
| `0x10295f7f8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::InitWeightTable()::init` | used only by code in this file | 1 function (`egraf::EGraphicsContextHard::EGCH_GetCurvePointList`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295f800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295f940` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `uDEFFONT` | used only by code in this file | 2 functions (`FCFondInfo::FCFondInfo`, `__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f958` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `macFONT1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f970` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `macFONT2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f988` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `macFONT3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f9a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `macFONT4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f9b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `macFONT5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f9d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `repFONT1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295f9e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `repFONT2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295fa00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `repFONT3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295fa18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `repFONT4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295fa30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `repFONT5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |
| `0x10295fa48` | ≤ 120 | `__DATA,__bss` | file-local static | file-local | `macFONTS` | used only by code in this file | 3 functions (`FCFondInfo::FCFondInfo`, `___cxx_global_array_dtor`, …) | zero-filled |
| `0x10295fac0` | ≤ 120 | `__DATA,__bss` | file-local static | file-local | `repFONTS` | used only by code in this file | 3 functions (`FCFondInfo::FCFondInfo`, `___cxx_global_array_dtor.33`, …) | zero-filled |
| `0x102bbb748` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestFCFondInfoInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCFondInfo.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestFCFondInfoTest`

Vtable `0x1028cfc90`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 1 | function `FinaleTestFCFondInfoTest::~FinaleTestFCFondInfoTest()` | [31](031-FCFondInfo.cpp.md) |
| 0 (0) | 2 | function `FinaleTestFCFondInfoTest::run(TestResult&)` | [31](031-FCFondInfo.cpp.md) |

</details>
