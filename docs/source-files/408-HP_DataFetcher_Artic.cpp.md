# HP_DataFetcher_Artic.cpp

[Index](../SOURCE-FILES.md) · range 408 of 635 · previous: [RepeatEndingTextMarkup.cpp](407-RepeatEndingTextMarkup.cpp.md) · next: [EFontManager.cpp](409-EFontManager.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006ddce4` |
| End (exclusive) | `0x1006dfc24` |
| Bytes | 8,000 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp` at `0x1006df708`, 1,308 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 13, C function 1, library 4 |
| Linkage | hidden 21, file-local 2 |
| Main owners | `humanplayback::HP_DataFetcher_Artic` 17, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` 2, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` 2, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006ddce4` | 192 | constructor | hidden | `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic(humanplayback::ScoreCanvas*)` |
| `0x1006ddda4` | 4 | constructor | hidden | `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic(humanplayback::ScoreCanvas*)` |
| `0x1006ddda8` | 2,004 | method | hidden | `humanplayback::HP_DataFetcher_Artic::FetchArticulation(humanplayback::InfoNote&)` |
| `0x1006de57c` | 168 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&)` |
| `0x1006de624` | 436 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulation(double, HPFontID&)` |
| `0x1006de7d8` | 76 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupNotePlaybackForArticulation(eedit::ArticDefEdit const&, humanplayback::InfoNote&)` |
| `0x1006de824` | 1,176 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont(humanplayback::InfoNote&, short, unsigned int, short, short, bool, bool)` |
| `0x1006decbc` | 176 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupDynamicForMaestroArticulation(unsigned int, HPFontID&)` |
| `0x1006ded6c` | 244 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont(humanplayback::InfoNote&, short, short)` |
| `0x1006dee60` | 128 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForNovExtraFont(humanplayback::InfoNote&, short, unsigned int)` |
| `0x1006deee0` | 248 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForArticFont(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` |
| `0x1006defd8` | 140 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontSet(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` |
| `0x1006df064` | 140 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontExtras(humanplayback::InfoNote&, short, unsigned int)` |
| `0x1006df0f0` | 396 | method | hidden | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForUnknownFont(humanplayback::InfoNote&, short, unsigned int, short, bool, bool)` |
| `0x1006df27c` | 868 | method | hidden | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&, short&)` |
| `0x1006df5e0` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` |
| `0x1006df620` | 64 | destructor | hidden | `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` |
| `0x1006df660` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` |
| `0x1006df674` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>::~__shared_ptr_emplace()` |
| `0x1006df698` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` |
| `0x1006df6ac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>::~__shared_ptr_emplace()` |
| `0x1006df6d0` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1006df708` | 1,308 | static initializer | file-local | `__GLOBAL__sub_I_HP_DataFetcher_Artic.cpp` |
