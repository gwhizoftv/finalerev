# FNGRBRD.CPP

[Index](../SOURCE-FILES.md) · range 473 of 635 · previous: [MetaClefMarkup.cpp](472-MetaClefMarkup.cpp.md) · next: [StaffGroup.cpp](474-StaffGroup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007caaac` |
| End (exclusive) | `0x1007cc7cc` |
| Bytes | 7,456 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_FNGRBRD.CPP` at `0x1007cc57c`, 592 bytes |
| Types | static initializer 1, method 3, C++ function 5, C function 4, template instantiation 1, library 6 |
| Linkage | hidden 11, file-local 9 |
| Main owners | (unqualified) 10, `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>` 4, `ChordAssign` 3, `FinVector<Efix32BoundRect>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007caaac` | 340 | C++ function | hidden | `find_pound(char*, int&, short)` |
| `0x1007cac00` | 1,732 | C++ function | hidden | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&)` |
| `0x1007cb2c4` | 160 | template instantiation | hidden | `FinVector<Efix32BoundRect>::InsertItem(int, Efix32BoundRect const&)` |
| `0x1007cb364` | 1,616 | C++ function | hidden | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&)` |
| `0x1007cb9b4` | 312 | library | file-local | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::push_back(Efix32BoundRect const&)` |
| `0x1007cbaec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007cbb34` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007cbb60` | 544 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::insert(std::__1::__wrap_iter<Efix32BoundRect const*>, Efix32BoundRect const&)` |
| `0x1007cbd80` | 64 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__move_range(Efix32BoundRect*, Efix32BoundRect*, Efix32BoundRect*)` |
| `0x1007cbdc0` | 144 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__swap_out_circular_buffer(std::__1::__split_buffer<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>&>&, Efix32BoundRect*)` |
| `0x1007cbe50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007cbe60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007cbe70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007cbe78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007cbe80` | 440 | method | hidden | `ChordAssign::fingerboard(int, int, EKeySig const&, ObjectPosition*, bool) const` |
| `0x1007cc038` | 924 | method | hidden | `ChordAssign::GetFingerboardID(EKeySig const&) const` |
| `0x1007cc3d4` | 376 | C++ function | hidden | `discrete_MIDIkeys(short*, short, short, EKeySig const&)` |
| `0x1007cc54c` | 32 | method | hidden | `ChordAssign::GetFretGroupCmper() const` |
| `0x1007cc56c` | 16 | C++ function | file-local | `twobCompare(void const*, void const*)` |
| `0x1007cc57c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FNGRBRD.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19300` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.1)`<br>part of `0x1007cac00` |
| `0x100b19324` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.2)`<br>part of `0x1007cac00` |
| `0x100b19348` | 36 | cold clone | file-local | `DrawUpFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.3)`<br>part of `0x1007cac00` |
| `0x100b1936c` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.1)`<br>part of `0x1007cb364` |
| `0x100b19390` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.2)`<br>part of `0x1007cb364` |
| `0x100b193b4` | 36 | cold clone | file-local | `DrawDownFlag(int, double, double, double, bool, FinVector<Efix32BoundRect>&) (.cold.3)`<br>part of `0x1007cb364` |
