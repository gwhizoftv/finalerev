# DYSTFLST.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 404 of 635 · previous: [MMBOXES.CPP](403-MMBOXES.CPP.md) · next: [MarkingCategories.cpp](405-MarkingCategories.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006d2db8` |
| End (exclusive) | `0x1006d5308` |
| Bytes | 9,552 |
| Functions | 35 (38 names) |
| Static initializer | `__GLOBAL__sub_I_DYSTFLST.CPP` at `0x1006d50b8`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 11, operator 1, namespace function 3, C++ function 6, template instantiation 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 28, file-local 7 |
| Main owners | `edlg::StaffListStuff` 13, (unqualified) 7, `FinVector<INST_SETTING>` 5, `edlg` 3, `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 35, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, function-local static 1, guard variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 83 exact, plus at most 400 more |
| Exception tables | 15 (412 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d2db8` | 560 | namespace function | hidden | `edlg::StaffListDialog(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d2fe8` | 24 | namespace function | file-local | `edlg::StaffListBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3000` | 1,584 | method | hidden | `edlg::StaffListStuff::StaffListBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3630` | 316 | method | hidden | `edlg::StaffListStuff::PrepDYFrameBoxes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d376c` | 284 | C++ function | hidden | `BuildStaffListPopup(UPopupValueMenu&, bool)` | — | 1. `UPopupValueMenu&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3888` | 476 | method | hidden | `edlg::StaffListStuff::LoadStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3a64` | 300 | method | hidden | `edlg::StaffListStuff::SaveStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3b90` | 364 | method | hidden | `edlg::StaffListStuff::DeleteStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3cfc` | 272 | method | hidden | `edlg::StaffListStuff::DoSpin(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3e0c` | 160 | C++ function | hidden | `GetDefaultStaffListName(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3eac` | 416 | method | hidden | `edlg::StaffListStuff::StaffListFrameProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d404c` | 832 | method | hidden | `edlg::StaffListStuff::draw_dlidisp(ECNTL, EDC) const` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d438c` | 200 | method | hidden | `edlg::StaffListStuff::dl_click(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4454` | 64 | namespace function | file-local | `edlg::StaffListFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4494` | 88 | method | hidden | `edlg::StaffListStuff::incScoreBits(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d44ec` | 92 | method | hidden | `edlg::StaffListStuff::incPartBits(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4548` | 256 | C++ function | file-local | `CreateStaffList(STAFFLIST_TYPE, FinVector<INST_SETTING> const&, short, FinUString const&)` | — | 1. `STAFFLIST_TYPE`<br>2. `FinVector<INST_SETTING> const&`<br>3. `short`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4648` | 264 | C++ function | hidden | `CreateStaffList(STAFFLIST_TYPE)` | — | 1. `STAFFLIST_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4750` | 308 | template instantiation | hidden | `FinVector<INST_SETTING>::AddItem(INST_SETTING const&)` | — | 1. `INST_SETTING const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4884` | 40 | destructor | hidden | `INST_SETTING::~INST_SETTING()`<br>also `PercGroupData::~PercGroupData()`<br>also `PercNoteTypeData::~PercNoteTypeData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d48ac` | 52 | destructor | hidden | `FinVector<INST_SETTING>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d48e0` | 76 | C++ function | hidden | `DeleteExistingStaffLists(STAFFLIST_TYPE)` | — | 1. `STAFFLIST_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d492c` | 212 | constructor | hidden | `edlg::StaffListStuff::StaffListStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4a00` | 88 | destructor | hidden | `edlg::StaffListStuff::~StaffListStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4a58` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d4aa0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d4acc` | 540 | C++ function | file-local | `CreateStaffListPart(FinVector<INST_SETTING> const&, short, short)` | — | 1. `FinVector<INST_SETTING> const&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4ce8` | 256 | operator | hidden | `FinVector<INST_SETTING>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4de8` | 52 | destructor | hidden | `FinVector<INST_SETTING>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4e1c` | 12 | template instantiation | hidden | `FinVector<INST_SETTING>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4e28` | 124 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d4ea4` | 296 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d4fcc` | 88 | library | hidden | `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d5024` | 148 | library | hidden | `std::__1::vector<FNNote, std::__1::allocator<FNNote>>::__swap_out_circular_buffer(std::__1::__split_buffer<FNNote, std::__1::allocator<FNNote>&>&)`<br>also `std::__1::vector<INST_SETTING, std::__1::allocator<INST_SETTING>>::__swap_out_circular_buffer(std::__1::__split_buffer<INST_SETTING, std::__1::allocator<INST_SETTING>&>&)` | — | 1. `std::__1::__split_buffer<FNNote, std::__1::allocator<FNNote>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d50b8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DYSTFLST.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:404` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ddc4` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<INST_SETTING>` | most functions of `FinVector<INST_SETTING>` are here |  | `9FinVectorI12INST_SETTINGE` |
| `0x1028fa518` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<INST_SETTING>` | used by code in this file only | 5 functions (`CreateStaffList`, `FinVector<INST_SETTING>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028fa540` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<INST_SETTING>` | most functions of `FinVector<INST_SETTING>` are here |  | no base |
| `0x1029591e0` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<INST_SETTING>::operator[](int) const::dummy` | static in `FinVector<INST_SETTING>::operator[](int) const` | 1 function (`FinVector<INST_SETTING>::operator[]`): write 4 at +0x0 |  |
| `0x102959200` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<INST_SETTING>::operator[](int) const::dummy` | static in `FinVector<INST_SETTING>::operator[](int) const` | 1 function (`FinVector<INST_SETTING>::operator[]`) |  |
| `0x102b7f200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f2f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7f350` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYSTFLST.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<INST_SETTING>`

Vtable `0x1028fa518`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<INST_SETTING>::~FinVector()` | [404](404-DYSTFLST.CPP.md) |
| 0 (0) | 1 | function `FinVector<INST_SETTING>::~FinVector()` | [404](404-DYSTFLST.CPP.md) |
| 0 (0) | 2 | function `FinVector<INST_SETTING>::SetSize(int)` | [404](404-DYSTFLST.CPP.md) |

</details>
