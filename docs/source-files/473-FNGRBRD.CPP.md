# FNGRBRD.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 473 of 635 · previous: [MetaClefMarkup.cpp](472-MetaClefMarkup.cpp.md) · next: [StaffGroup.cpp](474-StaffGroup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007caaac` |
| End (exclusive) | `0x1007cc7cc` |
| Bytes | 7,456 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_FNGRBRD.CPP` at `0x1007cc57c`, 592 bytes |
| Types | static initializer 1, method 3, C++ function 5, C function 4, template instantiation 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 9 |
| Main owners | (unqualified) 10, `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>` 4, `ChordAssign` 3, `FinVector<Efix32BoundRect>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 16, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 6 (436 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007caaac` | 340 | C++ function | hidden | `find_pound(char*, int&, short)` | — | 1. `char*`<br>2. `int&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cac00` | 1,732 | C++ function | hidden | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&)` | — | 1. `int`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `bool`<br>6. `FinVector<Efix32BoundRect>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cb2c4` | 160 | template instantiation | hidden | `FinVector<Efix32BoundRect>::InsertItem(int, Efix32BoundRect const&)` | — | 1. `int`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cb364` | 1,616 | C++ function | hidden | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&)` | — | 1. `int`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `bool`<br>6. `FinVector<Efix32BoundRect>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cb9b4` | 312 | library | file-local | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::push_back(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbaec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbb34` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbb60` | 544 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::insert(std::__1::__wrap_iter<Efix32BoundRect const*>, Efix32BoundRect const&)` | — | 1. `std::__1::__wrap_iter<Efix32BoundRect const*>`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbd80` | 64 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__move_range(Efix32BoundRect*, Efix32BoundRect*, Efix32BoundRect*)` | — | 1. `Efix32BoundRect*`<br>2. `Efix32BoundRect*`<br>3. `Efix32BoundRect*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbdc0` | 144 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__swap_out_circular_buffer(std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&, Efix32BoundRect*)` | — | 1. `std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&`<br>2. `Efix32BoundRect*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cbe50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cbe60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cbe70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cbe78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cbe80` | 440 | method | hidden | `ChordAssign::fingerboard(int, int, EKeySig const&, ObjectPosition*, bool) const` | — | 1. `int`<br>2. `int`<br>3. `EKeySig const&`<br>4. `ObjectPosition*`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc038` | 924 | method | hidden | `ChordAssign::GetFingerboardID(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc3d4` | 376 | C++ function | hidden | `discrete_MIDIkeys(short*, short, short, EKeySig const&)` | — | 1. `short*`<br>2. `short`<br>3. `short`<br>4. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc54c` | 32 | method | hidden | `ChordAssign::GetFretGroupCmper() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc56c` | 16 | C++ function | file-local | `twobCompare(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc57c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FNGRBRD.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:473` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19300` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.1)`<br>part of `0x1007cac00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cac00; range-inference:473` |
| `0x100b19324` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.2)`<br>part of `0x1007cac00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cac00; range-inference:473` |
| `0x100b19348` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.3)`<br>part of `0x1007cac00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cac00; range-inference:473` |
| `0x100b1936c` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.1)`<br>part of `0x1007cb364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cb364; range-inference:473` |
| `0x100b19390` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.2)`<br>part of `0x1007cb364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cb364; range-inference:473` |
| `0x100b193b4` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.3)`<br>part of `0x1007cb364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cb364; range-inference:473` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8fcf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8fd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fda0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fdb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fdc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fdd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fde0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fdf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe40` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FNGRBRD.CPP`) | zero-filled |
