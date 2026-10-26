# NEXTPLME.CPP

[Index](../SOURCE-FILES.md) · range 539 of 635 · previous: [ConfigFiles.cpp](538-ConfigFiles.cpp.md) · next: [FontOptions.cpp](540-FontOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008d1390` |
| End (exclusive) | `0x1008d2b78` |
| Bytes | 6,120 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_NEXTPLME.CPP` at `0x1008d28e4`, 660 bytes |
| Types | static initializer 1, method 4, namespace function 4, template instantiation 2, library 4 |
| Linkage | hidden 12, file-local 3 |
| Main owners | `eplay::RepeatPlayManagerClass` 4, `eplay` 4, `FinVector<short>` 2, `std::__1::vector<short, std::__1::allocator<short>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008d1390` | 1,592 | method | hidden | `eplay::RepeatPlayManagerClass::NextPlayMeasure(short, MeasPoint const&, short&, bool*)` |
| `0x1008d19c8` | 148 | method | hidden | `eplay::RepeatPlayManagerClass::IncrementMeasurePass(short, short&)` |
| `0x1008d1a5c` | 108 | method | hidden | `eplay::RepeatPlayManagerClass::FindRepeatMark(short) const` |
| `0x1008d1ac8` | 208 | template instantiation | hidden | `FinVector<short>::InsertItems(int, int, short const*)` |
| `0x1008d1b98` | 148 | method | hidden | `eplay::RepeatPlayManagerClass::DecrementMeasurePass(short, short&)` |
| `0x1008d1c2c` | 1,292 | namespace function | hidden | `eplay::TestPlaybackRoute()` |
| `0x1008d2138` | 12 | namespace function | hidden | `eplay::InvalidateCalcRepeatPassesCache()` |
| `0x1008d2144` | 380 | namespace function | hidden | `eplay::CalcRepeatPassesForMeasPoint(MeasPoint const&)` |
| `0x1008d22c0` | 40 | namespace function | hidden | `eplay::IncrementMeasurePassInRepeatPassesCache(short, short&)` |
| `0x1008d22e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1008d2330` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1008d235c` | 332 | template instantiation | hidden | `FinVector<short>::AddItems(int, short const*)` |
| `0x1008d24a8` | 536 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<short const*>::value && is_constructible<short, std::__1::iterator_traits<short const*>::reference>::value, std::__1::__wrap_iter<short*>>::type std::__1::vector<short, std::__1::allocator<short>>::insert<short const*>(std::__1::__wrap_iter<short const*>, short const*, short const*)` |
| `0x1008d26c0` | 548 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::insert(std::__1::__wrap_iter<short const*>, unsigned long, short const&)` |
| `0x1008d28e4` | 660 | static initializer | file-local | `__GLOBAL__sub_I_NEXTPLME.CPP` |
