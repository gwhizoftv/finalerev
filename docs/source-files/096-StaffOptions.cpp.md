# StaffOptions.cpp

[Index](../SOURCE-FILES.md) · range 96 of 635 · previous: [DRAWREPT.CPP](095-DRAWREPT.CPP.md) · next: [HumanPlaybackStyleBase.cpp](097-HumanPlaybackStyleBase.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001bcf0c` |
| End (exclusive) | `0x1001bf844` |
| Bytes | 10,552 |
| Functions | 51 (51 names) |
| Static initializer | `__GLOBAL__sub_I_StaffOptions.cpp` at `0x1001bf4e4`, 864 bytes |
| Types | static initializer 1, constructor 1, method 33, C++ function 1, C function 4, library 11 |
| Linkage | hidden 39, file-local 12 |
| Main owners | `StaffOptions` 20, `std::__1` 9, `DefStaffOrGroupNamePos` 8, (unqualified) 6, `MeasNumbRegion` 4 |
| Cold parts at the end of the code | 6 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001bcf0c` | 76 | C++ function | hidden | `GetMeasureData(short, MSPEC const*)` |
| `0x1001bcf58` | 224 | method | hidden | `MeasNumbRegion::AreMeasureNumbersVisible(short, MSPEC const&, ViewStyle const&) const` |
| `0x1001bd038` | 316 | method | hidden | `MeasNumbRegion::QueryShowMeasureNumberHere(IULIST const&, short, short, bool, bool, MSPEC const*, StaffSpec const*, bool, bool*, edraw::EPageMgr const*) const` |
| `0x1001bd174` | 1,256 | method | hidden | `MeasNumbRegion::QueryMeasureNumberHelper(IULIST const&, short, short, short, bool, bool, MSPEC const&, StaffSpec const*, bool, bool, bool*) const` |
| `0x1001bd65c` | 444 | method | hidden | `MeasNumbRegion::QueryMeasureNumberBreaksMMRest(IULIST const&, short, short, MSPEC const*, StaffSpec const*) const` |
| `0x1001bd818` | 576 | constructor | hidden | `StaffOptionsTags::StaffOptionsTags()` |
| `0x1001bda58` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001bdaf4` | 80 | method | hidden | `StaffOptionsTags::GetInstance()` |
| `0x1001bdb44` | 68 | method | hidden | `DefStaffOrGroupNamePos::GetDefGroupPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001bdb88` | 44 | method | hidden | `DefStaffOrGroupNamePos::SetHorzOff(DefStaffOrGroupNamePos&, MarkupElement const&)` |
| `0x1001bdbb4` | 44 | method | hidden | `DefStaffOrGroupNamePos::SetVertOff(DefStaffOrGroupNamePos&, MarkupElement const&)` |
| `0x1001bdbe0` | 96 | method | hidden | `DefStaffOrGroupNamePos::SetJustify(DefStaffOrGroupNamePos&, MarkupElement const&)` |
| `0x1001bdc40` | 96 | method | hidden | `DefStaffOrGroupNamePos::SetHalign(DefStaffOrGroupNamePos&, MarkupElement const&)` |
| `0x1001bdca0` | 8 | method | hidden | `DefStaffOrGroupNamePos::SetExpand(DefStaffOrGroupNamePos&, MarkupElement const&)` |
| `0x1001bdca8` | 528 | method | hidden | `DefStaffOrGroupNamePos::CreateMarkupMap()` |
| `0x1001bdeb8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>>>::~map()` |
| `0x1001bdee0` | 512 | method | hidden | `DefStaffOrGroupNamePos::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` |
| `0x1001be0e0` | 68 | method | hidden | `StaffOptions::GetStaffOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001be124` | 44 | method | hidden | `StaffOptions::SetStaffSeparation(StaffOptions&, MarkupElement const&)` |
| `0x1001be150` | 44 | method | hidden | `StaffOptions::SetStaffSeparIncr(StaffOptions&, MarkupElement const&)` |
| `0x1001be17c` | 12 | method | hidden | `StaffOptions::SetAutoAdjustStaffSepar(StaffOptions&, MarkupElement const&)` |
| `0x1001be188` | 88 | method | hidden | `StaffOptions::SetNamePos(StaffOptions&, MarkupElement const&)` |
| `0x1001be1e0` | 88 | method | hidden | `StaffOptions::SetNamePosAbbrv(StaffOptions&, MarkupElement const&)` |
| `0x1001be238` | 88 | method | hidden | `StaffOptions::SetGroupNameFullPos(StaffOptions&, MarkupElement const&)` |
| `0x1001be290` | 88 | method | hidden | `StaffOptions::SetGroupNameAbbrvPos(StaffOptions&, MarkupElement const&)` |
| `0x1001be2e8` | 696 | method | hidden | `StaffOptions::CreateMarkupMap()` |
| `0x1001be5a0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffOptions&, MarkupElement const&)>>>::~map()` |
| `0x1001be5c8` | 464 | method | hidden | `StaffOptions::CreateStaffOptions(MarkupElement const&, void*)` |
| `0x1001be798` | 72 | method | hidden | `StaffOptions::Load()` |
| `0x1001be7e0` | 208 | method | hidden | `StaffOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1001be8b0` | 608 | method | hidden | `StaffOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1001beb10` | 548 | method | hidden | `StaffOptions::InitializeLibIOList() const` |
| `0x1001bed34` | 144 | method | hidden | `StaffOptions::Reset()` |
| `0x1001bedc4` | 80 | method | hidden | `StaffOptions::Save() const` |
| `0x1001bee14` | 140 | method | hidden | `StaffOptions::ReadLibRecord(LIBFILE&)` |
| `0x1001beea0` | 140 | method | hidden | `StaffOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1001bef2c` | 244 | method | hidden | `StaffOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1001bf020` | 296 | method | hidden | `StaffOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1001bf148` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1001bf17c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001bf220` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001bf28c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DefStaffOrGroupNamePos&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1001bf2d8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1001bf358` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001bf3fc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001bf468` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1001bf4b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001bf4c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001bf4d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001bf4dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001bf4e4` | 864 | static initializer | file-local | `__GLOBAL__sub_I_StaffOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b09e9c` | 64 | cold clone | file-local | `MeasNumbRegion::QueryMeasureNumberBreaksMMRest(IULIST const&, short, short, MSPEC const*, StaffSpec const*) const (.cold.1)`<br>part of `0x1001bd65c` |
| `0x100b09edc` | 36 | cold clone | file-local | `StaffOptions::CreateStaffOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001be5c8` |
| `0x100b09f00` | 36 | cold clone | file-local | `StaffOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001be7e0` |
| `0x100b09f24` | 36 | cold clone | file-local | `StaffOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1001be7e0` |
| `0x100b09f48` | 36 | cold clone | file-local | `StaffOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1001bef2c` |
| `0x100b09f6c` | 36 | cold clone | file-local | `StaffOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1001bf020` |
