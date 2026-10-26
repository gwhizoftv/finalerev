# BypassFxValueMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 575 of 635 · previous: [EventTrackingStrings.cpp](574-EventTrackingStrings.cpp.md) · next: [PlaybackRouteMarkup.cpp](576-PlaybackRouteMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100999380` |
| End (exclusive) | `0x10099a9d0` |
| Bytes | 5,712 |
| Functions | 64 (64 names) |
| Static initializer | `__GLOBAL__sub_I_BypassFxValueMarkup.cpp` at `0x10099a918`, 184 bytes |
| Types | static initializer 1, constructor 5, destructor 1, method 44, operator 2, qualified function 1, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 68 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 55, file-local 9 |
| Main owners | `NAMEPOS` 46, `BypassFxValue` 6, (unqualified) 5, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 56, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (192 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100999380` | 8 | constructor | hidden | `NAMEPOS::NAMEPOS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999388` | 52 | method | hidden | `NAMEPOS::LoadNamePos(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009993bc` | 92 | constructor | hidden | `NAMEPOS::NAMEPOS(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999418` | 12 | method | hidden | `NAMEPOS::SetOffsets(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999424` | 32 | method | hidden | `NAMEPOS::SetIndivPos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999444` | 16 | method | hidden | `NAMEPOS::SetJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999454` | 24 | method | hidden | `NAMEPOS::SetAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099946c` | 28 | method | hidden | `NAMEPOS::SetExpandSingleWord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999488` | 40 | method | hidden | `NAMEPOS::LoadNamePos(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009994b0` | 80 | constructor | hidden | `NAMEPOS::NAMEPOS(short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999500` | 68 | method | hidden | `NAMEPOS::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999544` | 4 | destructor | hidden | `NAMEPOS::~NAMEPOS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999548` | 396 | method | hidden | `NAMEPOS::Reset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009996d4` | 140 | operator | hidden | `NAMEPOS::operator=(DefStaffOrGroupNamePos const&)` | — | 1. `DefStaffOrGroupNamePos const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999760` | 60 | operator | hidden | `NAMEPOS::operator!=(NAMEPOS const&) const` | — | 1. `NAMEPOS const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099979c` | 140 | constructor | hidden | `NAMEPOS::NAMEPOS(DefStaffOrGroupNamePos const&)` | none (constructor) | 1. `DefStaffOrGroupNamePos const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999828` | 4 | constructor | hidden | `NAMEPOS::NAMEPOS(DefStaffOrGroupNamePos const&)` | none (constructor) | 1. `DefStaffOrGroupNamePos const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099982c` | 24 | method | hidden | `NAMEPOS::SaveNamePos(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999844` | 600 | method | hidden | `NAMEPOS::SaveNamePos(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999a9c` | 12 | method | hidden | `NAMEPOS::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999aa8` | 12 | method | hidden | `NAMEPOS::GetIndivPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ab4` | 12 | method | hidden | `NAMEPOS::GetHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ac0` | 32 | method | hidden | `NAMEPOS::SetHidden(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ae0` | 296 | method | hidden | `NAMEPOS::SetLinkState(SET_LINK_STATE, short, unsigned short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `unsigned short`<br>4. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c08` | 48 | method | hidden | `NAMEPOS::LoadNamePosFull(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c38` | 32 | method | hidden | `NAMEPOS::SaveNamePosFull(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c58` | 48 | method | hidden | `NAMEPOS::LoadNamePosAbbrv(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c88` | 32 | method | hidden | `NAMEPOS::SaveNamePosAbbrv(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ca8` | 48 | method | hidden | `NAMEPOS::LoadNamePosFullStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999cd8` | 32 | method | hidden | `NAMEPOS::SaveNamePosFullStyle(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999cf8` | 48 | method | hidden | `NAMEPOS::LoadNamePosAbbrvStyle(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d28` | 32 | method | hidden | `NAMEPOS::SaveNamePosAbbrvStyle(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d48` | 20 | method | hidden | `NAMEPOS::GetOffsets(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d5c` | 12 | method | hidden | `NAMEPOS::GetJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d68` | 12 | method | hidden | `NAMEPOS::GetAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d74` | 12 | method | hidden | `NAMEPOS::GetExpandSingleWord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d80` | 12 | method | hidden | `NAMEPOS::DeleteNamePos(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d8c` | 96 | method | hidden | `NAMEPOS::SweepAllNamePos(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999dec` | 96 | method | hidden | `NAMEPOS::SweepBackNamePos(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999e4c` | 144 | method | hidden | `NAMEPOS::GetLinkState(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999edc` | 232 | method | hidden | `NAMEPOS::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999fc4` | 200 | method | hidden | `NAMEPOS::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a08c` | 24 | method | hidden | `NAMEPOS::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a0a4` | 132 | method | hidden | `NAMEPOS::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a128` | 192 | method | hidden | `NAMEPOS::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a1e8` | 204 | method | hidden | `NAMEPOS::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a2b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a2c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a2d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a2dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a2e4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a380` | 88 | qualified function | hidden | `BypassFxValueTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a3d8` | 68 | method | hidden | `BypassFxValue::GetBypassFxValueSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a41c` | 12 | method | hidden | `BypassFxValue::SetBypass(BypassFxValue&, MarkupElement const&)` | — | 1. `BypassFxValue&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a428` | 180 | method | hidden | `BypassFxValue::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a4dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BypassFxValue&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a504` | 216 | method | hidden | `BypassFxValue::CreateBypassFxValue(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a5dc` | 88 | method | hidden | `BypassFxValue::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a634` | 264 | method | hidden | `BypassFxValue::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a73c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a7e0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a84c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BypassFxValue&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a898` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099a918` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BypassFxValueMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:575` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1de10` | 36 | cold clone | file-local | `NAMEPOS::Reset(short) (.cold.1)`<br>part of `0x100999548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100999548; range-inference:575` |
| `0x100b1de34` | 36 | cold clone | file-local | `NAMEPOS::Reset(short) (.cold.2)`<br>part of `0x100999548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100999548; range-inference:575` |
| `0x100b1de58` | 36 | cold clone | file-local | `NAMEPOS::Reset(short) (.cold.3)`<br>part of `0x100999548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100999548; range-inference:575` |
| `0x100b1de7c` | 36 | cold clone | file-local | `NAMEPOS::Reset(short) (.cold.4)`<br>part of `0x100999548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100999548; range-inference:575` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc7180` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BypassFxValueTags::instance` | used by code in this file only | 1 function (`BypassFxValueTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7188` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BypassFxValue::markupReader` | most functions of `BypassFxValue` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BypassFxValue::CreateBypassFxValue`, …) | zero-filled |
| `0x102bc71d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `BypassFxValue::m_markupMap` | used by code in this file only | 2 functions (`BypassFxValue::GetBypassFxValueSetterFromTag`, `__GLOBAL__sub_I_BypassFxValueMarkup.cpp`) | zero-filled |
