# MasterVolumeController.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 378 of 635 · previous: [HPTechniqueFilterMarkup.cpp](377-HPTechniqueFilterMarkup.cpp.md) · next: [SMPOptionsMarkup.cpp](379-SMPOptionsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10066d284` |
| End (exclusive) | `0x10066df38` |
| Bytes | 3,252 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_MasterVolumeController.cpp` at `0x10066dd10`, 552 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 6, qualified function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 4 |
| Main owners | `CSfntCmapFmtSixSubtable` 10, `MasterVolumeController` 4, `std::__1` 1, `std::length_error` 1, `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, function-local static 2, guard variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 130 exact, plus at most 360 more |
| Exception tables | 5 (156 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10066d284` | 76 | constructor | hidden | `CSfntCmapFmtSixSubtable::CSfntCmapFmtSixSubtable(unsigned short, unsigned short)` | none (constructor) | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d2d0` | 60 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d30c` | 4 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d310` | 20 | destructor | hidden | `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d324` | 108 | method | hidden | `CSfntCmapFmtSixSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short&`<br>5. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d390` | 424 | method | hidden | `CSfntCmapFmtSixSubtable::ReadFromStream(CStream*)` | — | 1. `CStream*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d538` | 180 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d5ec` | 176 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d69c` | 328 | method | hidden | `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&`<br>2. `std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d7e4` | 424 | method | hidden | `CSfntCmapFmtSixSubtable::DumpTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066d98c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066d9d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066da00` | 256 | library | file-local | `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>::operator=(unsigned short&&)` | — | 1. `unsigned short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066db00` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, bool> std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__emplace_hint_unique_key_args<unsigned short, unsigned short>(std::__1::__tree_const_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, unsigned short const&, unsigned short&&)` | `std::__1::pair<std::__1::__tree_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>`<br>2. `unsigned short const&`<br>3. `unsigned short&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066db84` | 72 | qualified function | hidden | `MasterVolumeController::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066dbcc` | 168 | qualified function | hidden | `MasterVolumeController::CoordinateVolumeSliders()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066dc74` | 84 | qualified function | hidden | `MasterVolumeController::SetMixerMasterVolumeSliderPos(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066dcc8` | 72 | qualified function | hidden | `MasterVolumeController::MixerMasterVolumeChanged(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |
| `0x10066dd10` | 552 | static initializer | file-local | `__GLOBAL__sub_I_MasterVolumeController.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:378` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286caa6` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CSfntCmapFmtSixSubtable` | most functions of `CSfntCmapFmtSixSubtable` are here |  | `23CSfntCmapFmtSixSubtable` |
| `0x1028f7cb8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CSfntCmapFmtSixSubtable` | used by code in this file only | 2 functions (`CSfntCmapFmtSixSubtable::CSfntCmapFmtSixSubtable`, `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable`) | 1 group, 8 slots; see Classes |
| `0x1028f7d08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CSfntCmapFmtSixSubtable` | most functions of `CSfntCmapFmtSixSubtable` are here |  | single base: `CSfntCmapSubtable` (public) |
| `0x102b7d918` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`) | zero-filled |
| `0x102b7d930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d9f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da60` | ≤ 14 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MasterVolumeController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da6e` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `MasterVolumeController::GetInstance()::theInstance` | static in `MasterVolumeController::GetInstance()` | 1 function (`MasterVolumeController::GetInstance`) | zero-filled |
| `0x102b7da70` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for MasterVolumeController::GetInstance()::theInstance` | static in `MasterVolumeController::GetInstance()` | 1 function (`MasterVolumeController::GetInstance`) | zero-filled |
| `0x102b7da78` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MasterVolumeController::CoordinateVolumeSliders()::inFunction` | static in `MasterVolumeController::CoordinateVolumeSliders()` | 1 function (`MasterVolumeController::CoordinateVolumeSliders`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CSfntCmapFmtSixSubtable`

Vtable `0x1028f7cb8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CSfntCmapSubtable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 1 | function `CSfntCmapFmtSixSubtable::~CSfntCmapFmtSixSubtable()` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 2 | function `CSfntCmapFmtSixSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 3 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 4 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 5 | function `CSfntCmapFmtSixSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 6 | function `CSfntCmapFmtSixSubtable::DumpTable()` | [378](378-MasterVolumeController.cpp.md) |
| 0 (0) | 7 | function `CSfntCmapFmtSixSubtable::ReadFromStream(CStream*)` | [378](378-MasterVolumeController.cpp.md) |

</details>
