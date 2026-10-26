# SERCHIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 320 of 635 · previous: [DrumLayoutPmmRefMarkup.cpp](319-DrumLayoutPmmRefMarkup.cpp.md) · next: [ScoreManagerInstrumentsController.cpp](321-ScoreManagerInstrumentsController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100591f44` |
| End (exclusive) | `0x1005946cc` |
| Bytes | 10,120 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_SERCHIL.CPP` at `0x100594488`, 580 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 25, operator 1, C++ function 4, C function 4, template instantiation 1, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 7 |
| Main owners | `ShowStaffList` 28, (unqualified) 9, `FinVector<ILIST>` 3, `FinaleStaffListCreateDeleteTest` 2, `std::__1::vector<ILIST, std::__1::allocator<ILIST>>` 2 |
| Cold parts at the end of the code | 3 (216 bytes) |
| Signatures | parameter types for 43, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 22, global 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 173 exact, plus at most 392 more |
| Exception tables | 10 (376 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100591f44` | 316 | C++ function | hidden | `SearchStaffList(short, short, short, unsigned short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592080` | 160 | C++ function | hidden | `GetTopSlot(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592120` | 508 | C++ function | hidden | `InitDefaultCategoryStaffLists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059231c` | 92 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE)` | none (constructor) | 1. `STAFFLIST_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592378` | 228 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool)` | none (constructor) | 1. `STAFFLIST_TYPE`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059245c` | 216 | method | hidden | `ShowStaffList::LoadShowStaffList(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592534` | 4 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool)` | none (constructor) | 1. `STAFFLIST_TYPE`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592538` | 120 | operator | hidden | `ShowStaffList::operator=(ShowStaffList const&)` | — | 1. `ShowStaffList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005925b0` | 320 | method | hidden | `ShowStaffList::LoadListForTag(short, FinVector<short>&, bool&)` | — | 1. `short`<br>2. `FinVector<short>&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005926f0` | 64 | destructor | hidden | `FinVector<ILIST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592730` | 112 | method | hidden | `ShowStaffList::LoadName(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005927a0` | 368 | method | hidden | `ShowStaffList::SaveShowStaffList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592910` | 56 | method | hidden | `ShowStaffList::NewShowStaffList(STAFFLIST_TYPE)` | — | 1. `STAFFLIST_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592948` | 860 | method | hidden | `ShowStaffList::FindOrCreateStaffList(bool, bool*)` | — | 1. `bool`<br>2. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592ca4` | 108 | method | hidden | `ShowStaffList::SweepShowStaffList(STAFFLIST_TYPE, short&)` | — | 1. `STAFFLIST_TYPE`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592d10` | 268 | method | hidden | `ShowStaffList::Equivalent(ShowStaffList const&, ShowStaffList const&)` | — | 1. `ShowStaffList const&`<br>2. `ShowStaffList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592e1c` | 116 | method | hidden | `ShowStaffList::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592e90` | 336 | method | hidden | `ShowStaffList::FindTopInstScore(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100592fe0` | 276 | method | hidden | `ShowStaffList::FindTopInstPart(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005930f4` | 136 | method | hidden | `ShowStaffList::AddListElement(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059317c` | 152 | method | hidden | `ShowStaffList::AdjustShowStaffList(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593214` | 328 | method | hidden | `ShowStaffList::AdjustList(FinVector<short>&, unsigned short, unsigned short, short) const` | — | 1. `FinVector<short>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x10059335c` | 84 | method | hidden | `ShowStaffList::CopyPartsListToScoreList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005933b0` | 116 | method | hidden | `ShowStaffList::SimpleSearchStaffList(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593424` | 180 | method | hidden | `ShowStaffList::IsAllStaves(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005934d8` | 508 | method | hidden | `ShowStaffList::HandleNewStaffForMarkings(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005936d4` | 112 | method | hidden | `ShowStaffList::GetListPtr(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593744` | 268 | method | hidden | `ShowStaffList::SearchStaffList(short, short, unsigned short, short) const` | — | 1. `short`<br>2. `short`<br>3. `unsigned short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593850` | 480 | method | hidden | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593a30` | 80 | method | hidden | `ShowStaffList::IsListEmpty() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593a80` | 140 | method | hidden | `ShowStaffList::DeleteShowStaffList(STAFFLIST_TYPE, short)` | — | 1. `STAFFLIST_TYPE`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593b0c` | 212 | method | hidden | `ShowStaffList::ExistShowStaffList(STAFFLIST_TYPE, short)` | — | 1. `STAFFLIST_TYPE`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593be0` | 464 | C++ function | hidden | `GetCategoryStaffListName(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100593db0` | 776 | method | hidden | `FinaleStaffListCreateDeleteTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005940b8` | 108 | constructor | hidden | `FinaleStaffListCreateDeleteTest::FinaleStaffListCreateDeleteTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100594124` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10059416c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100594198` | 64 | destructor | hidden | `FinVector<ILIST>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005941d8` | 12 | template instantiation | hidden | `FinVector<ILIST>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x1005941e4` | 60 | library | hidden | `std::__1::vector<ILIST, std::__1::allocator<ILIST>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100594220` | 448 | library | hidden | `std::__1::vector<ILIST, std::__1::allocator<ILIST>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005943e0` | 120 | library | hidden | `std::__1::__split_buffer<ILIST, std::__1::allocator<ILIST>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ILIST>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ILIST>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100594458` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100594468` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100594478` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100594480` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |
| `0x100594488` | 580 | static initializer | file-local | `__GLOBAL__sub_I_SERCHIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:320` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b135a8` | 144 | cold clone | file-local | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool) (.cold.1)`<br>part of `0x100592378` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100592378; range-inference:320` |
| `0x100b13638` | 36 | cold clone | file-local | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const (.cold.1)`<br>part of `0x100593850` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100593850; range-inference:320` |
| `0x100b1365c` | 36 | cold clone | file-local | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const (.cold.2)`<br>part of `0x100593850` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100593850; range-inference:320` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286aa98` | ≤ 30 | `__TEXT,__const` | qualified variable | hidden | `ShowStaffList::StaffListTags` | most functions of `ShowStaffList` are here | 10 functions (`ShowStaffList::LoadShowStaffList`, `ShowStaffList::SaveShowStaffList`, …) |  |
| `0x10286aab6` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleStaffListCreateDeleteTest` | lies between data placed in this file (other evidence, “most functions of `FinaleStaffListCreateDeleteTest` are here”, pointed to range 78) |  | `31FinaleStaffListCreateDeleteTest` |
| `0x10286aad8` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `ALWAYS_SHOW_ON_TOP_INST` | used only by code in this file | 1 function (`InitDefaultCategoryStaffLists`) |  |
| `0x10286aada` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ILIST>` | most functions of `FinVector<ILIST>` are here |  | `9FinVectorI5ILISTE` |
| `0x1028f2570` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleStaffListCreateDeleteTest` | used by code in this file only | 1 function (`FinaleStaffListCreateDeleteTest::FinaleStaffListCreateDeleteTest`) | 1 group, 3 slots; see Classes |
| `0x1028f2598` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleStaffListCreateDeleteTest` | lies between data placed in this file (other evidence, “most functions of `FinaleStaffListCreateDeleteTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f25b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ILIST>` | virtual functions of `FinVector<ILIST>` are in this file | 4 functions (`ILIST::GenerateMarkup`, `ShowStaffList::LoadListForTag`, …) | 1 group, 3 slots; see Classes |
| `0x1028f25d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ILIST>` | most functions of `FinVector<ILIST>` are here |  | no base |
| `0x102b781d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b781e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b781f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b782f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc24f8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleStaffListCreateDeleteInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SERCHIL.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleStaffListCreateDeleteTest`

Vtable `0x1028f2570`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleStaffListCreateDeleteTest::run(TestResult&)` | [320](320-SERCHIL.CPP.md) |

</details>
### `FinVector<ILIST>`

Vtable `0x1028f25b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ILIST>::~FinVector()` | [320](320-SERCHIL.CPP.md) |
| 0 (0) | 1 | function `FinVector<ILIST>::~FinVector()` | [320](320-SERCHIL.CPP.md) |
| 0 (0) | 2 | function `FinVector<ILIST>::SetSize(int)` | [320](320-SERCHIL.CPP.md) |

</details>
