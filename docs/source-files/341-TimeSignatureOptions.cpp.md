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
| Signatures | parameter types for 93, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 21, qualified variable 12, static member 2 |
| Data bytes | 0 exact, plus at most 494 more |
| Exception tables | 14 (744 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1005f5c4c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricMode()` | — | none |
| `0x1005f5c58` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricMode(ftool::lyric_tool::LyricMode)` | — | 1. `ftool::lyric_tool::LyricMode` |
| `0x1005f5c64` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricShapeNum(unsigned short)` | — | 1. `unsigned short` |
| `0x1005f5c70` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricInst()` | — | none |
| `0x1005f5c7c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricMeas()` | — | none |
| `0x1005f5c88` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricEntry()` | — | none |
| `0x1005f5c94` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricDragInProgress()` | — | none |
| `0x1005f5ca0` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricIsNewSyll()` | — | none |
| `0x1005f5cac` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricShapeNum()` | — | none |
| `0x1005f5cb8` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricInst(short)` | — | 1. `short` |
| `0x1005f5cc4` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricMeas(short)` | — | 1. `short` |
| `0x1005f5cd0` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricEntry(int)` | — | 1. `int` |
| `0x1005f5cdc` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricDragInProgress(bool)` | — | 1. `bool` |
| `0x1005f5ce8` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricIsNewSyll(bool)` | — | 1. `bool` |
| `0x1005f5cf4` | 72 | namespace function | hidden | `ftool::lyric_tool::SetupLyricEntryInfo(EHPOINT const&, bool, int)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `int` |
| `0x1005f5d3c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricToolIsHidden()` | — | none |
| `0x1005f5d48` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricToolIsHidden(bool)` | — | 1. `bool` |
| `0x1005f5d54` | 12 | namespace function | hidden | `ftool::lyric_tool::SetLyricAutoUpdateShapes(bool)` | — | 1. `bool` |
| `0x1005f5d60` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricAutoUpdateShapes()` | — | none |
| `0x1005f5d6c` | 64 | namespace function | hidden | `ftool::lyric_tool::GetDefaultLyricFontIndex()` | — | none |
| `0x1005f5dac` | 40 | namespace function | hidden | `ftool::lyric_tool::GetLyricAssignmentTag()` | — | none |
| `0x1005f5dd4` | 8 | namespace function | hidden | `ftool::lyric_tool::GetMaxVerses()` | — | none |
| `0x1005f5ddc` | 512 | namespace function | hidden | `ftool::lyric_tool::FixLyricCollisions(short, short, bool, bool, UpdateMusicTracker*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `UpdateMusicTracker*` |
| `0x1005f5fdc` | 48 | namespace function | hidden | `ftool::lyric_tool::HaveAssignedLyrics(short)` | — | 1. `short` |
| `0x1005f600c` | 88 | namespace function | hidden | `ftool::lyric_tool::GetLyricTextTag()` | — | none |
| `0x1005f6064` | 80 | namespace function | hidden | `ftool::lyric_tool::SetLyricAssignmentTag(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x1005f60b4` | 80 | namespace function | hidden | `ftool::lyric_tool::SetLyricNumberAndTag(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1005f6104` | 76 | namespace function | hidden | `ftool::lyric_tool::SetLyricNumber(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x1005f6150` | 40 | namespace function | hidden | `ftool::lyric_tool::GetLyricNumber()` | — | none |
| `0x1005f6178` | 68 | namespace function | hidden | `ftool::lyric_tool::SetLyricSyllable(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x1005f61bc` | 36 | C++ function | hidden | `GetLyricSyllable()` | — | none |
| `0x1005f61e0` | 680 | constructor | hidden | `TimeSignatureOptionsTags::TimeSignatureOptionsTags()` | none (constructor) | none |
| `0x1005f6488` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1005f6524` | 80 | method | hidden | `TimeSignatureOptionsTags::GetInstance()` | — | none |
| `0x1005f6574` | 68 | method | hidden | `TimeSignatureOptions::GetTimeSignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1005f65b8` | 16 | constructor | hidden | `TimeSignatureOptions::TimeSignatureOptions()` | none (constructor) | none |
| `0x1005f65c8` | 72 | method | hidden | `TimeSignatureOptions::Load()` | — | none |
| `0x1005f6610` | 120 | method | hidden | `TimeSignatureOptions::Reset()` | — | none |
| `0x1005f6688` | 80 | method | hidden | `TimeSignatureOptions::Save() const` | — | none<br>qualifier `const` |
| `0x1005f66d8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeUpperLift(short)` | — | 1. `short` |
| `0x1005f66e0` | 8 | method | hidden | `TimeSignatureOptions::SetTimeFrontSepar(short)` | — | 1. `short` |
| `0x1005f66e8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeBackSepar(short)` | — | 1. `short` |
| `0x1005f66f0` | 8 | method | hidden | `TimeSignatureOptions::SetTimeFrontSeparParts(short)` | — | 1. `short` |
| `0x1005f66f8` | 8 | method | hidden | `TimeSignatureOptions::SetTimeBackSeparParts(short)` | — | 1. `short` |
| `0x1005f6700` | 8 | method | hidden | `TimeSignatureOptions::SetTimeUpperLiftParts(short)` | — | 1. `short` |
| `0x1005f6708` | 8 | method | hidden | `TimeSignatureOptions::SetTimeLowerLiftParts(short)` | — | 1. `short` |
| `0x1005f6710` | 8 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLiftParts(short)` | — | 1. `short` |
| `0x1005f6718` | 8 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(bool)` | — | 1. `bool` |
| `0x1005f6720` | 8 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCut(bool)` | — | 1. `bool` |
| `0x1005f6728` | 8 | method | hidden | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(short)` | — | 1. `short` |
| `0x1005f6730` | 8 | method | hidden | `TimeSignatureOptions::SetCautionaryTimeChanges(bool)` | — | 1. `bool` |
| `0x1005f6738` | 8 | method | hidden | `TimeSignatureOptions::SetTimeLowerLift(short)` | — | 1. `short` |
| `0x1005f6740` | 8 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLift(short)` | — | 1. `short` |
| `0x1005f6748` | 44 | method | hidden | `TimeSignatureOptions::SetTimeUpperLift(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f6774` | 44 | method | hidden | `TimeSignatureOptions::SetTimeFrontSepar(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f67a0` | 44 | method | hidden | `TimeSignatureOptions::SetTimeBackSepar(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f67cc` | 44 | method | hidden | `TimeSignatureOptions::SetTimeFrontSeparParts(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f67f8` | 44 | method | hidden | `TimeSignatureOptions::SetTimeBackSeparParts(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f6824` | 44 | method | hidden | `TimeSignatureOptions::SetTimeUpperLiftParts(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f6850` | 44 | method | hidden | `TimeSignatureOptions::SetTimeLowerLiftParts(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f687c` | 44 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLiftParts(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f68a8` | 12 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCommon(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f68b4` | 12 | method | hidden | `TimeSignatureOptions::SetTimeSigDoAbrvCut(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f68c0` | 44 | method | hidden | `TimeSignatureOptions::SetFractionalTimeSigDecimalPlaces(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f68ec` | 12 | method | hidden | `TimeSignatureOptions::SetCautionaryTimeChanges(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f68f8` | 44 | method | hidden | `TimeSignatureOptions::SetTimeLowerLift(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f6924` | 44 | method | hidden | `TimeSignatureOptions::SetTimeAbrvLift(TimeSignatureOptions&, MarkupElement const&)` | — | 1. `TimeSignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1005f6950` | 1,284 | method | hidden | `TimeSignatureOptions::CreateMarkupMap()` | — | none |
| `0x1005f6e54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1005f6e7c` | 464 | method | hidden | `TimeSignatureOptions::CreateTimeSignatureOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1005f704c` | 208 | method | hidden | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x1005f711c` | 940 | method | hidden | `TimeSignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x1005f74c8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeUpperLift() const` | — | none<br>qualifier `const` |
| `0x1005f74d0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeFrontSepar() const` | — | none<br>qualifier `const` |
| `0x1005f74d8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeBackSepar() const` | — | none<br>qualifier `const` |
| `0x1005f74e0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeFrontSeparParts() const` | — | none<br>qualifier `const` |
| `0x1005f74e8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeBackSeparParts() const` | — | none<br>qualifier `const` |
| `0x1005f74f0` | 8 | method | hidden | `TimeSignatureOptions::GetTimeUpperLiftParts() const` | — | none<br>qualifier `const` |
| `0x1005f74f8` | 8 | method | hidden | `TimeSignatureOptions::GetTimeLowerLiftParts() const` | — | none<br>qualifier `const` |
| `0x1005f7500` | 8 | method | hidden | `TimeSignatureOptions::GetTimeAbrvLiftParts() const` | — | none<br>qualifier `const` |
| `0x1005f7508` | 16 | method | hidden | `TimeSignatureOptions::GetTimeSigDoAbrvCommon() const` | — | none<br>qualifier `const` |
| `0x1005f7518` | 16 | method | hidden | `TimeSignatureOptions::GetTimeSigDoAbrvCut() const` | — | none<br>qualifier `const` |
| `0x1005f7528` | 8 | method | hidden | `TimeSignatureOptions::GetFractionalTimeSigDecimalPlaces() const` | — | none<br>qualifier `const` |
| `0x1005f7530` | 16 | method | hidden | `TimeSignatureOptions::GetCautionaryTimeChanges() const` | — | none<br>qualifier `const` |
| `0x1005f7540` | 8 | method | hidden | `TimeSignatureOptions::GetTimeLowerLift() const` | — | none<br>qualifier `const` |
| `0x1005f7548` | 8 | method | hidden | `TimeSignatureOptions::GetTimeAbrvLift() const` | — | none<br>qualifier `const` |
| `0x1005f7550` | 532 | method | hidden | `TimeSignatureOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x1005f7764` | 204 | method | hidden | `TimeSignatureOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x1005f7830` | 204 | method | hidden | `TimeSignatureOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x1005f78fc` | 276 | method | hidden | `TimeSignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1005f7a10` | 348 | method | hidden | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1005f7b6c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x1005f7ba0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005f7c44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005f7cb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TimeSignatureOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1005f7cfc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005f7d7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1005f7d8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1005f7d9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1005f7da4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1005f7dac` | 736 | static initializer | file-local | `__GLOBAL__sub_I_TimeSignatureOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b14a50` | 64 | cold clone | file-local | `ftool::lyric_tool::FixLyricCollisions(short, short, bool, bool, UpdateMusicTracker*) (.cold.1)`<br>part of `0x1005f5ddc` |
| `0x100b14a90` | 36 | cold clone | file-local | `TimeSignatureOptions::CreateTimeSignatureOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1005f6e7c` |
| `0x100b14ab4` | 36 | cold clone | file-local | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1005f704c` |
| `0x100b14ad8` | 36 | cold clone | file-local | `TimeSignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1005f704c` |
| `0x100b14afc` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1005f78fc` |
| `0x100b14b20` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005f7a10` |
| `0x100b14b44` | 36 | cold clone | file-local | `TimeSignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005f7a10` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b562` | ≤ 2 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`TimeSignatureOptions::CreateMarkupMap`) |  |
| `0x102958e18` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `ftool::lyric_tool::LyMode` | used only by code in this file | 2 functions (`ftool::lyric_tool::GetLyricMode`, `ftool::lyric_tool::SetLyricMode`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958e1c` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `ftool::lyric_tool::AutoUpdateSmartLyricShapes` | used only by code in this file | 2 functions (`ftool::lyric_tool::SetLyricAutoUpdateShapes`, `ftool::lyric_tool::GetLyricAutoUpdateShapes`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b799fc` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::CurrShapeNum` | used only by code in this file | 2 functions (`ftool::lyric_tool::SetLyricShapeNum`, `ftool::lyric_tool::GetLyricShapeNum`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b799fe` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyricInst` | used only by code in this file | 3 functions (`ftool::lyric_tool::GetLyricInst`, `ftool::lyric_tool::SetLyricInst`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b79a00` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyricMeas` | used only by code in this file | 3 functions (`ftool::lyric_tool::GetLyricMeas`, `ftool::lyric_tool::SetLyricMeas`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b79a04` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyEnt` | used only by code in this file | 2 functions (`ftool::lyric_tool::GetLyricEntry`, `ftool::lyric_tool::SetLyricEntry`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b79a08` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::DragInProgress` | used only by code in this file | 2 functions (`ftool::lyric_tool::GetLyricDragInProgress`, `ftool::lyric_tool::SetLyricDragInProgress`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79a09` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::bNewSyll` | used only by code in this file | 2 functions (`ftool::lyric_tool::GetLyricIsNewSyll`, `ftool::lyric_tool::SetLyricIsNewSyll`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79a0a` | ≤ 6 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::ToolIsHidden` | used only by code in this file | 2 functions (`ftool::lyric_tool::GetLyricToolIsHidden`, `ftool::lyric_tool::SetLyricToolIsHidden`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b79a10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TimeSignatureOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc2888` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TimeSignatureOptionsTags::instance` | used by code in this file only | 1 function (`TimeSignatureOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2890` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TimeSignatureOptions::markupReader` | most functions of `TimeSignatureOptions` are here | 3 functions (`TimeSignatureOptions::CreateTimeSignatureOptions`, `__GLOBAL__sub_I_TimeSignatureOptions.cpp`, …) | zero-filled |
| `0x102bc28d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TimeSignatureOptions::m_markupMap` | used by code in this file only | 2 functions (`TimeSignatureOptions::GetTimeSignatureOptionsSetterFromTag`, `__GLOBAL__sub_I_TimeSignatureOptions.cpp`) | zero-filled |
| `0x102bc28f0` | ≤ 24 | `__DATA,__common` | static member | hidden | `TimeSignatureOptions::s_libIOItems` | used by code in this file only | 4 functions (`TimeSignatureOptions::InitializeLibIOList`, `TimeSignatureOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x10; write 8 at +0x10 | zero-filled |
