# TupletDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 557 of 635 · previous: [PercNotation.cpp](556-PercNotation.cpp.md) · next: [ChordKeydown.cpp](558-ChordKeydown.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100922c58` |
| End (exclusive) | `0x100924df4` |
| Bytes | 8,604 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_TupletDefMarkup.cpp` at `0x100924d3c`, 184 bytes |
| Types | static initializer 1, method 37, qualified function 3, library 6 |
| Linkage | hidden 42, file-local 5 |
| Main owners | `TupletDef` 37, `std::__1` 4, `VolumeMap` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 5 objects: qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 516 more |
| Exception tables | 10 (876 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100922c58` | 220 | qualified function | hidden | `VolumeMap::Init()` |
| `0x100922d34` | 72 | qualified function | hidden | `VolumeMap::IntIndexToFloatGain(int)` |
| `0x100922d7c` | 148 | qualified function | hidden | `VolumeMap::FloatGainToIntIndex(float)` |
| `0x100922e10` | 184 | method | hidden | `TupletDef::LoadMask(TupletDef&, int, short, short)` |
| `0x100922ec8` | 92 | method | hidden | `TupletDef::GetTupletDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100922f24` | 64 | method | hidden | `TupletDef::SetSymbolicNum(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100922f64` | 56 | method | hidden | `TupletDef::SetSymbolicDur(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100922f9c` | 56 | method | hidden | `TupletDef::SetReferenceNumber(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100922fd4` | 56 | method | hidden | `TupletDef::SetReferenceDuration(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x10092300c` | 44 | method | hidden | `TupletDef::SetFlat(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923038` | 44 | method | hidden | `TupletDef::SetFullDura(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923064` | 44 | method | hidden | `TupletDef::SetMetricCenter(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923090` | 44 | method | hidden | `TupletDef::SetAvoidStaff(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009230bc` | 108 | method | hidden | `TupletDef::SetAutoBracketStyle(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923128` | 84 | method | hidden | `TupletDef::SetAutoBracketStyle(TupAutoBracketStyle)` |
| `0x10092317c` | 44 | method | hidden | `TupletDef::SetHidden(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009231a8` | 52 | method | hidden | `TupletDef::SetTupOffsetX(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009231dc` | 52 | method | hidden | `TupletDef::SetTupOffsetY(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923210` | 52 | method | hidden | `TupletDef::SetBracketOffsetX(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923244` | 52 | method | hidden | `TupletDef::SetBracketOffsetY(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923278` | 96 | method | hidden | `TupletDef::SetNumStyle(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009232d8` | 108 | method | hidden | `TupletDef::SetPosStyle(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923344` | 44 | method | hidden | `TupletDef::SetAllowHorz(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923370` | 44 | method | hidden | `TupletDef::SetIgnoreGlobalOffsets(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x10092339c` | 44 | method | hidden | `TupletDef::SetBreakBracket(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009233c8` | 44 | method | hidden | `TupletDef::SetMatchHooks(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009233f4` | 44 | method | hidden | `TupletDef::SetNoteBelow(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923420` | 96 | method | hidden | `TupletDef::SetBrackStyle(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923480` | 44 | method | hidden | `TupletDef::SetSmartTuplet(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009234ac` | 52 | method | hidden | `TupletDef::SetLeftHookLen(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009234e0` | 52 | method | hidden | `TupletDef::SetLeftHookExt(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923514` | 52 | method | hidden | `TupletDef::SetRightHookLen(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x100923548` | 52 | method | hidden | `TupletDef::SetRightHookExt(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x10092357c` | 52 | method | hidden | `TupletDef::SetSlope(TupletDef&, TupletDef&, MarkupElement const&)` |
| `0x1009235b0` | 2,460 | method | hidden | `TupletDef::CreateMarkupMap()` |
| `0x100923f4c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>>>::~map()` |
| `0x100923f74` | 504 | method | hidden | `TupletDef::CreateTupletDef(MarkupElement const&, void*)` |
| `0x10092416c` | 20 | method | hidden | `TupletDef::SetTupletDataFromMarkup(MarkupElement const&, TupletDef&, TupletDef&, bool)` |
| `0x100924180` | 172 | method | hidden | `TupletDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10092422c` | 304 | method | hidden | `TupletDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` |
| `0x10092435c` | 1,896 | method | hidden | `TupletDef::AddTupletDataToMarkup(MarkupElement&, TupletDef const*, bool) const` |
| `0x100924ac4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100924b60` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100924c04` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100924c70` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletDef&, TupletDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100924cbc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100924d3c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_TupletDefMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959d28` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `TupletDef::loadMask` | used by code in this file only | 1 function (`TupletDef::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `TupletDef::LoadMask(TupletDef&, int, short, short)` |
| `0x102bc6a64` | ≤ 404 | `__DATA,__common` | qualified variable | hidden | `VolumeMap::vmap` | used by code in this file only | 3 functions (`VolumeMap::Init`, `VolumeMap::IntIndexToFloatGain`, …): write 4 at +0x140; write 4 at +0x144 | zero-filled |
| `0x102bc6bf8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `VolumeMap::vmapInited` | used by code in this file only | 3 functions (`VolumeMap::Init`, `VolumeMap::IntIndexToFloatGain`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc6c00` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TupletDef::markupReader` | most functions of `TupletDef` are here | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `TupletDef::CreateTupletDef`, …) | zero-filled |
| `0x102bc6c48` | ≤ 24 | `__DATA,__common` | static member | hidden | `TupletDef::m_markupMap` | used by code in this file only | 2 functions (`TupletDef::GetTupletDefSetterFromTag`, `__GLOBAL__sub_I_TupletDefMarkup.cpp`) | zero-filled |
