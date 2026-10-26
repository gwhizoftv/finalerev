# NEXTPLME.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 539 of 635 · previous: [ConfigFiles.cpp](538-ConfigFiles.cpp.md) · next: [FontOptions.cpp](540-FontOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008d1390` |
| End (exclusive) | `0x1008d2b78` |
| Bytes | 6,120 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_NEXTPLME.CPP` at `0x1008d28e4`, 660 bytes |
| Types | static initializer 1, method 4, namespace function 4, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 3 |
| Main owners | `eplay::RepeatPlayManagerClass` 4, `eplay` 4, `FinVector<short>` 2, `std::__1::vector<short, std::__1::allocator<short>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 22, qualified variable 2 |
| Data bytes | 0 exact, plus at most 432 more |
| Exception tables | 4 (256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008d1390` | 1,592 | method | hidden | `eplay::RepeatPlayManagerClass::NextPlayMeasure(short, MeasPoint const&, short&, bool*)` | — | 1. `short`<br>2. `MeasPoint const&`<br>3. `short&`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d19c8` | 148 | method | hidden | `eplay::RepeatPlayManagerClass::IncrementMeasurePass(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1a5c` | 108 | method | hidden | `eplay::RepeatPlayManagerClass::FindRepeatMark(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1ac8` | 208 | template instantiation | hidden | `FinVector<short>::InsertItems(int, int, short const*)` | — | 1. `int`<br>2. `int`<br>3. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1b98` | 148 | method | hidden | `eplay::RepeatPlayManagerClass::DecrementMeasurePass(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d1c2c` | 1,292 | namespace function | hidden | `eplay::TestPlaybackRoute()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d2138` | 12 | namespace function | hidden | `eplay::InvalidateCalcRepeatPassesCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d2144` | 380 | namespace function | hidden | `eplay::CalcRepeatPassesForMeasPoint(MeasPoint const&)` | — | 1. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d22c0` | 40 | namespace function | hidden | `eplay::IncrementMeasurePassInRepeatPassesCache(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d22e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008d2330` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008d235c` | 332 | template instantiation | hidden | `FinVector<short>::AddItems(int, short const*)` | — | 1. `int`<br>2. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |
| `0x1008d24a8` | 536 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<short const*>::value && is_constructible<short, std::__1::iterator_traits<short const*>::reference>::value, std::__1::__wrap_iter<short*>>::type std::__1::vector<short, std::__1::allocator<short>>::insert<short const*>(std::__1::__wrap_iter<short const*>, short const*, short const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<short const*>::value && is_constructible<short, std::__1::iterator_traits<short const*>::reference>::value, std::__1::__wrap_iter<short*>>::type` | 1. `std::__1::__wrap_iter<short const*>`<br>2. `short const*`<br>3. `short const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008d26c0` | 548 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::insert(std::__1::__wrap_iter<short const*>, unsigned long, short const&)` | — | 1. `std::__1::__wrap_iter<short const*>`<br>2. `unsigned long`<br>3. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008d28e4` | 660 | static initializer | file-local | `__GLOBAL__sub_I_NEXTPLME.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:539` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b96198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b961f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b962a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b962b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b962c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b962d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b962e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEXTPLME.CPP`) | zero-filled |
| `0x102b96300` | ≤ 64 | `__DATA,__bss` | qualified variable | file-local | `eplay::CachedRepeatPlayManager` | used only by code in this file | 3 functions (`eplay::CalcRepeatPassesForMeasPoint`, `eplay::IncrementMeasurePassInRepeatPassesCache`, …): write 16 at +0x0; write 16 at +0x10; write 16 at +0x20; read 16 at +0x28; write 16 at +0x30 | zero-filled |
| `0x102b96340` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `eplay::cacheValid` | used only by code in this file | 3 functions (`eplay::InvalidateCalcRepeatPassesCache`, `eplay::CalcRepeatPassesForMeasPoint`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
