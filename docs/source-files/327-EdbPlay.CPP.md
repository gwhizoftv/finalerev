# EdbPlay.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 327 of 635 · previous: [MarkupTagMap.cpp](326-MarkupTagMap.cpp.md) · next: [ScoreManagerController.cpp](328-ScoreManagerController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005ba338` |
| End (exclusive) | `0x1005bcaf0` |
| Bytes | 10,168 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_EdbPlay.CPP` at `0x1005bc870`, 640 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 5, namespace function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 1 |
| Main owners | `eplay::FinPlayList` 5, `eplay` 4, `FinalePlayListTest` 2, `std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>` 2, `eplay::PLAYFILE` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 21, global 1, qualified variable 1, typeinfo 2, typeinfo name 1, vtable 3 |
| Data bytes | 166 exact, plus at most 400 more |
| Exception tables | 3 (1,120 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ba338` | 56 | destructor | hidden | `eplay::FinPlayList::~FinPlayList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba370` | 64 | namespace function | hidden | `eplay::InitPlayList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba3b0` | 64 | namespace function | hidden | `eplay::ClosePlayList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba3f0` | 20 | namespace function | hidden | `eplay::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` | — | 1. `eplay::PLAYPACKET const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba404` | 428 | method | hidden | `eplay::FinPlayList::LogPacketToPlayList(eplay::PLAYPACKET const&, bool)` | — | 1. `eplay::PLAYPACKET const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba5b0` | 16 | namespace function | hidden | `eplay::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` | — | 1. `eplay::PLAYPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba5c0` | 412 | method | hidden | `eplay::FinPlayList::DeletePacketFromPlayList(eplay::PLAYPACKET const&)` | — | 1. `eplay::PLAYPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba75c` | 104 | method | hidden | `eplay::FinPlayList::GetNextPlayRecord(std::__1::__map_const_iterator<std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>>&, eplay::FinPlayback&) const` | — | 1. `std::__1::__map_const_iterator<std::__1::__tree_const_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>>&`<br>2. `eplay::FinPlayback&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005ba7c4` | 1,304 | method | hidden | `eplay::PLAYFILE::LoadPlayFileFromPlayList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005bacdc` | 6,588 | method | hidden | `FinalePlayListTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005bc698` | 56 | destructor | hidden | `eplay::FinPlayList::~FinPlayList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005bc6d0` | 108 | constructor | hidden | `FinalePlayListTest::FinalePlayListTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |
| `0x1005bc73c` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>::__emplace_unique_key_args<eplay::FinPlayKey, std::__1::pair<eplay::FinPlayKey, eplay::FinPlayback>>(eplay::FinPlayKey const&, std::__1::pair<eplay::FinPlayKey, eplay::FinPlayback>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__tree_node<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, void*>*, long>, bool>` | 1. `eplay::FinPlayKey const&`<br>2. `std::__1::pair<eplay::FinPlayKey, eplay::FinPlayback>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005bc7d0` | 160 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::__map_value_compare<eplay::FinPlayKey, std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>, std::__1::less<eplay::FinPlayKey>, true>, std::__1::allocator<std::__1::__value_type<eplay::FinPlayKey, eplay::FinPlayback>>>::__find_equal<eplay::FinPlayKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, eplay::FinPlayKey const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `eplay::FinPlayKey const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005bc870` | 640 | static initializer | file-local | `__GLOBAL__sub_I_EdbPlay.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:327` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286aec2` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for eplay::FinPlayList` | most functions of `eplay::FinPlayList` are here |  | `N5eplay11FinPlayListE` |
| `0x1028f28b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalePlayListTest` | used by code in this file only | 1 function (`FinalePlayListTest::FinalePlayListTest`) | 1 group, 3 slots; see Classes |
| `0x1028f28d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinalePlayListTest` | lies between data placed in this file (other evidence, “most functions of `FinalePlayListTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f28f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::FinPlayList` | used by code in this file only | 3 functions (`eplay::FinPlayList::~FinPlayList`, `eplay::FinPlayList::~FinPlayList`, …) | 1 group, 2 slots; see Classes |
| `0x1028f2910` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eplay::FinPlayList` | most functions of `eplay::FinPlayList` are here |  | no base |
| `0x1028f2920` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::FinPlayback` | used by code in this file only | 4 functions (`eplay::FinPlayList::LogPacketToPlayList`, `eplay::PLAYFILE::LoadPlayFileFromPlayList`, …) | 1 group, 2 slots; see Classes |
| `0x102b78c90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`) | zero-filled |
| `0x102b78ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78de8` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `eplay::FinPlay` | used only by code in this file | 7 functions (`eplay::InitPlayList`, `eplay::ClosePlayList`, …): write 16 at +0x0; read 8 at +0x8; write 8 at +0x8; write 8 at +0x18 | zero-filled |
| `0x102bc26a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalePlayListInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EdbPlay.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinalePlayListTest`

Vtable `0x1028f28b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalePlayListTest::run(TestResult&)` | [327](327-EdbPlay.CPP.md) |

</details>
### `eplay::FinPlayList`

Vtable `0x1028f28f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `eplay::FinPlayList::~FinPlayList()` | [327](327-EdbPlay.CPP.md) |
| 0 (0) | 1 | function `eplay::FinPlayList::~FinPlayList()` | [327](327-EdbPlay.CPP.md) |

</details>
### `eplay::FinPlayback`

Vtable `0x1028f2920`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
