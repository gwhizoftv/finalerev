# RETRANS.CPP

[Index](../SOURCE-FILES.md) · range 568 of 635 · previous: [FCMeasureAttributesDlgController.mm](567-FCMeasureAttributesDlgController.mm.md) · next: [MIDIPLAYER.CPP](569-MIDIPLAYER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10097fa28` |
| End (exclusive) | `0x100982550` |
| Bytes | 11,048 |
| Functions | 20 (21 names) |
| Static initializer | `__GLOBAL__sub_I_RETRANS.CPP` at `0x100982280`, 720 bytes |
| Types | static initializer 1, destructor 4, operator 2, namespace function 4, template instantiation 2, library 7 |
| Linkage | hidden 14, file-local 6 |
| Main owners | `FinVector<escrb::FQ_BEATS>` 4, `FinVector<escrb::FQ_CHOP>` 4, `escrb` 4, `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>` 2, `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10097fa28` | 64 | destructor | hidden | `FinVector<escrb::FQ_BEATS>::~FinVector()` |
| `0x10097fa68` | 64 | destructor | hidden | `FinVector<escrb::FQ_CHOP>::~FinVector()` |
| `0x10097faa8` | 7,268 | namespace function | hidden | `escrb::retranscribe(FINREGION const&, PROGRESSDATA&)` |
| `0x10098170c` | 700 | namespace function | file-local | `escrb::setupFloatingQuantBeats(short, short, int, short, escrb::ScrbList const&)` |
| `0x1009819c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100981a10` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100981a3c` | 472 | namespace function | file-local | `escrb::mergeScrbBufs(escrb::ScrbList&, escrb::ScrbList&)` |
| `0x100981c14` | 80 | namespace function | file-local | `escrb::findMaxTime(escrb::ScrbList const&)` |
| `0x100981c64` | 160 | operator | hidden | `FinVector<escrb::FQ_BEATS>::operator[](int)` |
| `0x100981d04` | 12 | template instantiation | hidden | `FinVector<escrb::FQ_BEATS>::SetSize(int)` |
| `0x100981d10` | 160 | operator | hidden | `FinVector<escrb::FQ_CHOP>::operator[](int)` |
| `0x100981db0` | 12 | template instantiation | hidden | `FinVector<escrb::FQ_CHOP>::SetSize(int)` |
| `0x100981dbc` | 60 | library | hidden | `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>::resize(unsigned long)` |
| `0x100981df8` | 448 | library | hidden | `std::__1::vector<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>>::__append(unsigned long)` |
| `0x100981fb8` | 120 | library | hidden | `std::__1::__split_buffer<escrb::FQ_BEATS, std::__1::allocator<escrb::FQ_BEATS>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::FQ_BEATS>&)`<br>also `std::__1::__split_buffer<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::FQ_CHOP>&)` |
| `0x100982030` | 60 | library | hidden | `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>::resize(unsigned long)` |
| `0x10098206c` | 404 | library | hidden | `std::__1::vector<escrb::FQ_CHOP, std::__1::allocator<escrb::FQ_CHOP>>::__append(unsigned long)` |
| `0x100982200` | 64 | destructor | hidden | `FinVector<escrb::FQ_BEATS>::~FinVector()` |
| `0x100982240` | 64 | destructor | hidden | `FinVector<escrb::FQ_CHOP>::~FinVector()` |
| `0x100982280` | 720 | static initializer | file-local | `__GLOBAL__sub_I_RETRANS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1d8a8` | 64 | cold clone | file-local | `escrb::retranscribe(FINREGION const&, PROGRESSDATA&) (.cold.1)`<br>part of `0x10097faa8` |
