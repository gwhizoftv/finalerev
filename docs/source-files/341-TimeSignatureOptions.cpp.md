# TimeSignatureOptions.cpp

[Index](../SOURCE-FILES.md) · range 341 of 635 · previous: [MetaStaffStyleMarkup.cpp](340-MetaStaffStyleMarkup.cpp.md) · next: [Wizard.cpp](342-Wizard.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005f5c4c` |
| End (exclusive) | `0x1005f808c` |
| Bytes | 9,280 |
| Functions | 101 (101 names) |
| Static initializer | `__GLOBAL__sub_I_TimeSignatureOptions.cpp` at `0x1005f7dac`, 736 bytes |
| Types | static initializer 1, constructor 2, method 56, namespace function 30, C++ function 1, C function 4, library 7 |
| Linkage | hidden 91, file-local 10 |
| Main owners | `TimeSignatureOptions` 56, `ftool::lyric_tool` 30, (unqualified) 6, `std::__1` 5, `TimeSignatureOptionsTags` 2 |
| Cold parts at the end of the code | 7 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005f5c4c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricMode()` |
| `0x1005f5c58` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricMode(ftool::lyric_tool::LyricMode)` |
| `0x1005f5c64` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricShapeNum(unsigned short)` |
| `0x1005f5c70` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricInst()` |
| `0x1005f5c7c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricMeas()` |
| `0x1005f5c88` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricEntry()` |
| `0x1005f5c94` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricDragInProgress()` |
| `0x1005f5ca0` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricIsNewSyll()` |
| `0x1005f5cac` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricShapeNum()` |
| `0x1005f5cb8` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricInst(short)` |
| `0x1005f5cc4` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricMeas(short)` |
| `0x1005f5cd0` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricEntry(int)` |
| `0x1005f5cdc` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricDragInProgress(bool)` |
| `0x1005f5ce8` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricIsNewSyll(bool)` |
| `0x1005f5cf4` | 72 | namespace function | hidden | `ftool::lyric_tool::SetupLyricEntryInfo(EHPOINT const&, bool, int)` |
| `0x1005f5d3c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricToolIsHidden()` |
| `0x1005f5d48` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricToolIsHidden(bool)` |
| `0x1005f5d54` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricAutoUpdateShapes(bool)` |
| `0x1005f5d60` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricAutoUpdateShapes()` |
| `0x1005f5d6c` | 64 | namespace function | hidden | `ftool::lyric_tool::GetDefaultLyricFontIndex()` |
| `0x1005f5dac` | 40 | namespace function | hidden | `ftool::lyric_tool::GetLyricAssignmentTag()` |
| `0x1005f5dd4` | 8 | namespace function | hidden | `ftool::lyric_tool::GetMaxVerses()` |
| `0x1005f5ddc` | 512 | namespace function | hidden | `ftool::lyric_tool::FixLyricCollisions(short, short, bool, bool, UpdateMusicTracker*)` |
| `0x1005f5fdc` | 48 | namespace function | hidden | `ftool::lyric_tool::HaveAssignedLyrics(short)` |
| `0x1005f600c` | 88 | namespace function | hidden | `ftool::lyric_tool::GetLyricTextTag()` |
| `0x1005f6064` | 80 | namespace function | hidden | `ftool::lyric_tool::SetLyricAssignmentTag(short, bool)` |
| `0x1005f60b4` | 80 | namespace function | hidden | `ftool::lyric_tool::SetLyricNumberAndTag(short, short)` |
| `0x1005f6104` | 76 | namespace function | hidden | `ftool::lyric_tool::SetLyricNumber(short, bool)` |
| `0x1005f6150` | 40 | namespace function | hidden | `ftool::lyric_tool::GetLyricNumber()` |
| `0x1005f6178` | 68 | namespace function | hidden | `ftool::lyric_tool::SetLyricSyllable(short, bool)` |
| `0x1005f61bc` | 36 | C++ function | hidden | `GetLyricSyllable()` |
| `0x1005f61e0` | 680 | constructor | hidden | `TimeSignatureOptionsTags::TimeSignatureOptionsTags()` |
| `0x1005f6488` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005f6524` | 80 | method | hidden | `TimeSignatureOptionsTags::GetInstance()` |
| `0x1005f6574` | 68 | method | hidden | `TimeSignatureOptions::GetTimeSignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005f65b8` | 16 | constructor | hidden | `TimeSignatureOptions::TimeSignatureOptions()` |
| `0x1005f65c8` | 72 | method | hidden | `TimeSignatureOptions::Load()` |
| `0x1005f6610` | 120 | method | hidden | `TimeSignatureOptions::Reset()` |
| `0x1005f6688` | 80 | method | hidden | `TimeSignatureOptions::Save() const` |
| `0x1005f66d8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeUpperLift(short)` |
| `0x1005f66e0` | 8 | method | hidden | `TimeSignatureOptions::SetTimeFrontSepar(short)` |
| `0x1005f66e8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeBackSepar(short)` |
| `0x1005f66f0` | 8 | method | hidden | `TimeSignatureOptions::SetTimeFrontSeparParts(short)` |
| `0x1005f66f8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeBackSeparParts(short)` |
| `0x1005f6700` | 8 | method | hidden | `TimeSignatureOptions::SetTimeUpperLiftParts(short)` |
| `0x1005f6708` | 8 | method | hidden | `TimeSignatureOptions::SetTimeLowerLiftParts(short)` |
| `0x1005f6710` | 8 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLiftParts(short)` |
| `0x1005f6718` | 8 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(bool)` |
| `0x1005f6720` | 8 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCut(bool)` |
| `0x1005f6728` | 8 | method | hidden | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(short)` |
| `0x1005f6730` | 8 | method | hidden | `TimeSignatureOptions::SetCautionaryTimeChanges(bool)` |
| `0x1005f6738` | 8 | method | hidden | `TimeSignatureOptions::SetTimeLowerLift(short)` |
| `0x1005f6740` | 8 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLift(short)` |
| `0x1005f6748` | 44 | method | hidden | `TimeSignatureOptions::SetTimeUpperLift(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f6774` | 44 | method | hidden | `TimeSignatureOptions::SetTimeFrontSepar(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f67a0` | 44 | method | hidden | `TimeSignatureOptions::SetTimeBackSepar(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f67cc` | 44 | method | hidden | `TimeSignatureOptions::SetTimeFrontSeparParts(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f67f8` | 44 | method | hidden | `TimeSignatureOptions::SetTimeBackSeparParts(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f6824` | 44 | method | hidden | `TimeSignatureOptions::SetTimeUpperLiftParts(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f6850` | 44 | method | hidden | `TimeSignatureOptions::SetTimeLowerLiftParts(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f687c` | 44 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLiftParts(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f68a8` | 12 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f68b4` | 12 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCut(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f68c0` | 44 | method | hidden | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f68ec` | 12 | method | hidden | `TimeSignatureOptions::SetCautionaryTimeChanges(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f68f8` | 44 | method | hidden | `TimeSignatureOptions::SetTimeLowerLift(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f6924` | 44 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLift(TimeSignatureOptions&, MarkupElement const&)` |
| `0x1005f6950` | 1,284 | method | hidden | `TimeSignatureOptions::CreateMarkupMap()` |
| `0x1005f6e54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::~map()` |
| `0x1005f6e7c` | 464 | method | hidden | `TimeSignatureOptions::CreateTimeSignatureOptions(MarkupElement const&, void*)` |
| `0x1005f704c` | 208 | method | hidden | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1005f711c` | 940 | method | hidden | `TimeSignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1005f74c8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeUpperLift() const` |
| `0x1005f74d0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeFrontSepar() const` |
| `0x1005f74d8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeBackSepar() const` |
| `0x1005f74e0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeFrontSeparParts() const` |
| `0x1005f74e8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeBackSeparParts() const` |
| `0x1005f74f0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeUpperLiftParts() const` |
| `0x1005f74f8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeLowerLiftParts() const` |
| `0x1005f7500` | 8 | method | hidden | `TimeSignatureOptions::GetTimeAbrvLiftParts() const` |
| `0x1005f7508` | 16 | method | hidden | `TimeSignatureOptions::GetTimeSigDoAbrvCommon() const` |
| `0x1005f7518` | 16 | method | hidden | `TimeSignatureOptions::GetTimeSigDoAbrvCut() const` |
| `0x1005f7528` | 8 | method | hidden | `TimeSignatureOptions::GetFractionalTimeSigDecimalPlaces() const` |
| `0x1005f7530` | 16 | method | hidden | `TimeSignatureOptions::GetCautionaryTimeChanges() const` |
| `0x1005f7540` | 8 | method | hidden | `TimeSignatureOptions::GetTimeLowerLift() const` |
| `0x1005f7548` | 8 | method | hidden | `TimeSignatureOptions::GetTimeAbrvLift() const` |
| `0x1005f7550` | 532 | method | hidden | `TimeSignatureOptions::InitializeLibIOList() const` |
| `0x1005f7764` | 204 | method | hidden | `TimeSignatureOptions::ReadLibRecord(LIBFILE&)` |
| `0x1005f7830` | 204 | method | hidden | `TimeSignatureOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1005f78fc` | 276 | method | hidden | `TimeSignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1005f7a10` | 348 | method | hidden | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1005f7b6c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1005f7ba0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005f7c44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005f7cb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1005f7cfc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005f7d7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005f7d8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005f7d9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005f7da4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005f7dac` | 736 | static initializer | file-local | `__GLOBAL__sub_I_TimeSignatureOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b14a50` | 64 | cold clone | file-local | `ftool::lyric_tool::FixLyricCollisions(short, short, bool, bool, UpdateMusicTracker*) (.cold.1)`<br>part of `0x1005f5ddc` |
| `0x100b14a90` | 36 | cold clone | file-local | `TimeSignatureOptions::CreateTimeSignatureOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1005f6e7c` |
| `0x100b14ab4` | 36 | cold clone | file-local | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1005f704c` |
| `0x100b14ad8` | 36 | cold clone | file-local | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1005f704c` |
| `0x100b14afc` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1005f78fc` |
| `0x100b14b20` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005f7a10` |
| `0x100b14b44` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005f7a10` |
