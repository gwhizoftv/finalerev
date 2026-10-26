# BEATCHRT.CPP

[Index](../SOURCE-FILES.md) · range 612 of 635 · previous: [BookmarkMarkup.cpp](611-BookmarkMarkup.cpp.md) · next: [LYRICS.CPP](613-LYRICS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a78f70` |
| End (exclusive) | `0x100a7b1e8` |
| Bytes | 8,824 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_BEATCHRT.CPP` at `0x100a7b1b8`, 48 bytes |
| Types | static initializer 1, destructor 4, method 13, qualified function 1, C++ function 19, template instantiation 2, library 8 |
| Linkage | hidden 44, file-local 4 |
| Main owners | (unqualified) 20, `BEATCHART` 8, `BEATCHARTCONTROL` 5, `FinVector<BEATCHARTSTUFF>` 3, `FinVector<BEATCHART>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a78f70` | 64 | destructor | hidden | `FinVector<BEATCHARTSTUFF>::~FinVector()` |
| `0x100a78fb0` | 136 | C++ function | hidden | `LoadBeatChartArray(short)` |
| `0x100a79038` | 348 | C++ function | file-local | `ReloadBeatChartArray()` |
| `0x100a79194` | 72 | C++ function | hidden | `FreeBeatChartArray()` |
| `0x100a791dc` | 2,124 | qualified function | hidden | `BEATCHARTSTUFF::InitBeatChartArrayWidth(short, short)` |
| `0x100a79a28` | 44 | C++ function | hidden | `GetBeatChartArrayBase(short)` |
| `0x100a79a54` | 64 | C++ function | hidden | `GetBeatChartArraySize(short)` |
| `0x100a79a94` | 128 | C++ function | hidden | `GetBeatChartControl(short, BEATCHARTCONTROL&)` |
| `0x100a79b14` | 116 | C++ function | hidden | `SetBeatChartControl(short, BEATCHARTCONTROL const&)` |
| `0x100a79b88` | 568 | C++ function | hidden | `ComputeIdealMeasureWidth(short)` |
| `0x100a79dc0` | 564 | C++ function | hidden | `ModifyBeatChart(short, int, short, short, bool)` |
| `0x100a79ff4` | 280 | C++ function | hidden | `GetBeatChartElement(short, int, BEATCHART*)` |
| `0x100a7a10c` | 412 | C++ function | hidden | `InsertBeatChart(short, BEATCHART const&)` |
| `0x100a7a2a8` | 520 | C++ function | hidden | `SaveBeatChartArray(short)` |
| `0x100a7a4b0` | 84 | method | hidden | `BEATCHART::LoadBeatChart(short, short, short*)` |
| `0x100a7a504` | 32 | method | hidden | `BEATCHART::SaveBeatChart(short, short) const` |
| `0x100a7a524` | 300 | C++ function | hidden | `DeleteBeatChartElement(short, short)` |
| `0x100a7a650` | 460 | C++ function | hidden | `CreateBeatChart(short, short, TIMESIG const&)` |
| `0x100a7a81c` | 100 | C++ function | hidden | `DeleteBeatChart(short)` |
| `0x100a7a880` | 32 | method | hidden | `BEATCHARTCONTROL::SaveBeatChartControl(short) const` |
| `0x100a7a8a0` | 20 | method | hidden | `BEATCHART::DeleteAll(short, short)` |
| `0x100a7a8b4` | 16 | method | hidden | `BEATCHART::Exist(short, short)` |
| `0x100a7a8c4` | 160 | C++ function | hidden | `ConvertBeatChart(short, short, int)` |
| `0x100a7a964` | 80 | method | hidden | `BEATCHARTCONTROL::LoadBeatChartControl(short, short*)` |
| `0x100a7a9b4` | 68 | method | hidden | `BEATCHARTCONTROL::LoadBeatChartControl(short, short, short*)` |
| `0x100a7a9f8` | 20 | method | hidden | `BEATCHARTCONTROL::SaveBeatChartControl(short, short) const` |
| `0x100a7aa0c` | 40 | C++ function | hidden | `operator==(BEATCHARTCONTROL const&, BEATCHARTCONTROL const&)` |
| `0x100a7aa34` | 24 | C++ function | hidden | `operator!=(BEATCHARTCONTROL const&, BEATCHARTCONTROL const&)` |
| `0x100a7aa4c` | 20 | method | hidden | `BEATCHARTCONTROL::CopyBeatChart(short, short)` |
| `0x100a7aa60` | 68 | method | hidden | `BEATCHART::LoadBeatChart(short, short, short, short*)` |
| `0x100a7aaa4` | 16 | method | hidden | `BEATCHART::SaveBeatChart(short, short, short) const` |
| `0x100a7aab4` | 16 | method | hidden | `BEATCHART::Exist(short)` |
| `0x100a7aac4` | 20 | method | hidden | `BEATCHART::ExistPart(short, short, short)` |
| `0x100a7aad8` | 76 | C++ function | hidden | `operator!=(BEATCHART const&, BEATCHART const&)` |
| `0x100a7ab24` | 64 | destructor | hidden | `FinVector<BEATCHART>::~FinVector()` |
| `0x100a7ab64` | 64 | destructor | hidden | `FinVector<BEATCHART>::~FinVector()` |
| `0x100a7aba4` | 12 | template instantiation | hidden | `FinVector<BEATCHART>::SetSize(int)` |
| `0x100a7abb0` | 60 | library | hidden | `std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>::resize(unsigned long)` |
| `0x100a7abec` | 448 | library | hidden | `std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>::__append(unsigned long)` |
| `0x100a7adac` | 120 | library | hidden | `std::__1::__split_buffer<BEATCHART, std::__1::allocator<BEATCHART>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<BEATCHART>&)` |
| `0x100a7ae24` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a7ae6c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a7ae98` | 68 | library | hidden | `std::__1::vector<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>>::resize(unsigned long)` |
| `0x100a7aedc` | 532 | library | hidden | `std::__1::vector<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>>::__append(unsigned long)` |
| `0x100a7b0f0` | 124 | library | hidden | `std::__1::__split_buffer<BEATCHARTSTUFF, std::__1::allocator<BEATCHARTSTUFF>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<BEATCHARTSTUFF>&)` |
| `0x100a7b16c` | 64 | destructor | hidden | `FinVector<BEATCHARTSTUFF>::~FinVector()` |
| `0x100a7b1ac` | 12 | template instantiation | hidden | `FinVector<BEATCHARTSTUFF>::SetSize(int)` |
| `0x100a7b1b8` | 48 | static initializer | file-local | `__GLOBAL__sub_I_BEATCHRT.CPP` |
