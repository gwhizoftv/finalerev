# StemOptions.cpp

[Index](../SOURCE-FILES.md) · range 360 of 635 · previous: [ViSetupMarkup.cpp](359-ViSetupMarkup.cpp.md) · next: [ApplyHumanPlayback.cpp](361-ApplyHumanPlayback.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100629e18` |
| End (exclusive) | `0x10062c22c` |
| Bytes | 9,236 |
| Functions | 58 (58 names) |
| Static initializer | `__GLOBAL__sub_I_StemOptions.cpp` at `0x10062beac`, 896 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 37, operator 1, qualified function 2, C function 4, library 5 |
| Linkage | hidden 48, file-local 10 |
| Main owners | `StemOptions` 25, `STEMCONNECT` 9, (unqualified) 5, `SAVEPEN` 4, `EPEN` 3 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100629e18` | 40 | method | hidden | `EPEN::SetEnigmaPenLineCap(LINECAP const&)` |
| `0x100629e40` | 8 | method | hidden | `EPEN::GetEnigmaPenLineCap() const` |
| `0x100629e48` | 8 | method | hidden | `egraf::EGraphicsContextHard::ResetHardGray()` |
| `0x100629e50` | 96 | method | hidden | `EPEN::ResetGray()` |
| `0x100629eb0` | 76 | constructor | hidden | `SAVEPEN::SAVEPEN()` |
| `0x100629efc` | 4 | constructor | hidden | `SAVEPEN::SAVEPEN()` |
| `0x100629f00` | 56 | destructor | hidden | `SAVEPEN::~SAVEPEN()` |
| `0x100629f38` | 4 | destructor | hidden | `SAVEPEN::~SAVEPEN()` |
| `0x100629f3c` | 412 | qualified function | hidden | `EHPEN::MakeDevicePen(EPEN const&)` |
| `0x10062a0d8` | 240 | qualified function | hidden | `EHPEN::ScalePen(EPEN const&, double)` |
| `0x10062a1c8` | 384 | constructor | hidden | `StemOptionsTags::StemOptionsTags()` |
| `0x10062a348` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10062a3e4` | 80 | method | hidden | `StemOptionsTags::GetInstance()` |
| `0x10062a434` | 288 | constructor | hidden | `StemConnectTags::StemConnectTags()` |
| `0x10062a554` | 80 | method | hidden | `StemConnectTags::GetInstance()` |
| `0x10062a5a4` | 68 | method | hidden | `StemOptions::GetStemOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10062a5e8` | 44 | method | hidden | `StemOptions::SetHalfStemLength(StemOptions&, MarkupElement const&)` |
| `0x10062a614` | 44 | method | hidden | `StemOptions::SetStemLength(StemOptions&, MarkupElement const&)` |
| `0x10062a640` | 44 | method | hidden | `StemOptions::SetSecondaryStemLength(StemOptions&, MarkupElement const&)` |
| `0x10062a66c` | 44 | method | hidden | `StemOptions::SetRevStemAdj(StemOptions&, MarkupElement const&)` |
| `0x10062a698` | 12 | method | hidden | `StemOptions::SetNoReverseStems(StemOptions&, MarkupElement const&)` |
| `0x10062a6a4` | 44 | method | hidden | `StemOptions::SetStemWidth(StemOptions&, MarkupElement const&)` |
| `0x10062a6d0` | 44 | method | hidden | `StemOptions::SetStemLift(StemOptions&, MarkupElement const&)` |
| `0x10062a6fc` | 12 | method | hidden | `StemOptions::SetUseStemConnections(StemOptions&, MarkupElement const&)` |
| `0x10062a708` | 132 | method | hidden | `StemOptions::SetStemConnect(StemOptions&, MarkupElement const&)` |
| `0x10062a78c` | 868 | method | hidden | `StemOptions::CreateMarkupMap()` |
| `0x10062aaf0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StemOptions&, MarkupElement const&)>>>::~map()` |
| `0x10062ab18` | 120 | constructor | hidden | `StemOptions::StemOptions(StemOptions const&)` |
| `0x10062ab90` | 4 | constructor | hidden | `StemOptions::StemOptions(StemOptions const&)` |
| `0x10062ab94` | 112 | operator | hidden | `StemOptions::operator=(StemOptions const&)` |
| `0x10062ac04` | 468 | method | hidden | `StemOptions::CreateStemOptions(MarkupElement const&, void*)` |
| `0x10062add8` | 72 | method | hidden | `StemOptions::Load()` |
| `0x10062ae20` | 208 | method | hidden | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10062aef0` | 688 | method | hidden | `StemOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10062b1a0` | 532 | method | hidden | `STEMCONNECT::AddToMarkup(MarkupElement&, int) const` |
| `0x10062b3b4` | 416 | method | hidden | `StemOptions::InitializeLibIOList() const` |
| `0x10062b554` | 68 | method | hidden | `STEMCONNECT::GetStemConnectSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10062b598` | 612 | method | hidden | `STEMCONNECT::CreateStemConnectMarkupMap()` |
| `0x10062b7fc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(STEMCONNECT&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(STEMCONNECT&, MarkupElement const&)>>>::~map()` |
| `0x10062b824` | 44 | method | hidden | `STEMCONNECT::SetFont(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b850` | 44 | method | hidden | `STEMCONNECT::SetSymbol(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b87c` | 44 | method | hidden | `STEMCONNECT::SetUpStemVert(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b8a8` | 44 | method | hidden | `STEMCONNECT::SetDownStemVert(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b8d4` | 44 | method | hidden | `STEMCONNECT::SetUpStemHorz(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b900` | 44 | method | hidden | `STEMCONNECT::SetDownStemHorz(STEMCONNECT&, MarkupElement const&)` |
| `0x10062b92c` | 148 | method | hidden | `StemOptions::Reset()` |
| `0x10062b9c0` | 80 | method | hidden | `StemOptions::Save() const` |
| `0x10062ba10` | 140 | method | hidden | `StemOptions::ReadLibRecord(LIBFILE&)` |
| `0x10062ba9c` | 140 | method | hidden | `StemOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10062bb28` | 332 | method | hidden | `StemOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10062bc74` | 340 | method | hidden | `StemOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10062bdc8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10062bdfc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10062be7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10062be8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10062be9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10062bea4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10062beac` | 896 | static initializer | file-local | `__GLOBAL__sub_I_StemOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b155e4` | 36 | cold clone | file-local | `StemOptions::CreateStemOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10062ac04` |
| `0x100b15608` | 36 | cold clone | file-local | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10062ae20` |
| `0x100b1562c` | 36 | cold clone | file-local | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10062ae20` |
| `0x100b15650` | 36 | cold clone | file-local | `StemOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10062bb28` |
| `0x100b15674` | 36 | cold clone | file-local | `StemOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10062bc74` |
