# HPOptionsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 229 of 635 · previous: [CHDEFDLG.CPP](228-CHDEFDLG.CPP.md) · next: [PartOptions.cpp](230-PartOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100400164` |
| End (exclusive) | `0x100403488` |
| Bytes | 13,092 |
| Functions | 51 (51 names) |
| Static initializer | `__GLOBAL__sub_I_HPOptionsMarkup.cpp` at `0x100402b6c`, 2,332 bytes |
| Types | static initializer 1, constructor 1, method 39, C function 1, template instantiation 1, library 8 |
| Linkage | hidden 44, file-local 7 |
| Main owners | `HP_OPTIONS` 36, `std::__1` 4, `HPOptionsTags` 2, `HPPresetMarkup` 2, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 26 objects: file-local static 1, function-local static 20, qualified variable 2, static member 3 |
| Data bytes | 0 exact, plus at most 1,480 more |
| Exception tables | 12 (1,220 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100400164` | 1,564 | constructor | hidden | `HPOptionsTags::HPOptionsTags()` |
| `0x100400780` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10040081c` | 80 | method | hidden | `HPOptionsTags::GetInstance()` |
| `0x10040086c` | 908 | method | hidden | `HPPresetMarkup::CreateMarkupMap()` |
| `0x100400bf8` | 40 | library | file-local | `std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>::~map()` |
| `0x100400c20` | 328 | template instantiation | hidden | `short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>, short, FinString>(std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>> const&, short const&, FinString const&)` |
| `0x100400d68` | 284 | method | hidden | `HPPresetMarkup::GetMarkupTextFromHPPreset(short, bool)` |
| `0x100400e84` | 68 | method | hidden | `HP_OPTIONS::GetHPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100400ec8` | 136 | method | hidden | `HP_OPTIONS::SetSelectedPreset(HP_OPTIONS&, MarkupElement const&)` |
| `0x100400f50` | 48 | method | hidden | `HP_OPTIONS::SetRhythmicFeel(HP_OPTIONS&, MarkupElement const&)` |
| `0x100400f80` | 48 | method | hidden | `HP_OPTIONS::SetRhythmicAccents(HP_OPTIONS&, MarkupElement const&)` |
| `0x100400fb0` | 48 | method | hidden | `HP_OPTIONS::SetRubato(HP_OPTIONS&, MarkupElement const&)` |
| `0x100400fe0` | 48 | method | hidden | `HP_OPTIONS::SetReverb(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401010` | 48 | method | hidden | `HP_OPTIONS::SetSwing(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401040` | 48 | method | hidden | `HP_OPTIONS::SetMood(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401070` | 8 | method | hidden | `HP_OPTIONS::SetPedalMarkings(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401078` | 8 | method | hidden | `HP_OPTIONS::SetInterpretSlurs(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401080` | 8 | method | hidden | `HP_OPTIONS::SetInterpretHairpins(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401088` | 8 | method | hidden | `HP_OPTIONS::SetInterpretGlissandiAndBends(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401090` | 8 | method | hidden | `HP_OPTIONS::SetInterpretAccRallTexts(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401098` | 8 | method | hidden | `HP_OPTIONS::SetInterpretFermatas(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010a0` | 8 | method | hidden | `HP_OPTIONS::SetInterpretFinalBars(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010a8` | 8 | method | hidden | `HP_OPTIONS::SetInterpretOrnaments(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010b0` | 8 | method | hidden | `HP_OPTIONS::SetEmphasizeShortSyncops(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010b8` | 8 | method | hidden | `HP_OPTIONS::SetAutomaticPedaling(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010c0` | 8 | method | hidden | `HP_OPTIONS::SetAutomaticPanning(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010c8` | 8 | method | hidden | `HP_OPTIONS::SetStringHarmonics(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010d0` | 8 | method | hidden | `HP_OPTIONS::SetAdjustDottedEighth(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010d8` | 8 | method | hidden | `HP_OPTIONS::SetAdjustLonger(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010e0` | 8 | method | hidden | `HP_OPTIONS::SetBaroqueStyle(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010e8` | 8 | method | hidden | `HP_OPTIONS::SetAutomaticEspressivo(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010f0` | 8 | method | hidden | `HP_OPTIONS::SetDetectAccompaniment(HP_OPTIONS&, MarkupElement const&)` |
| `0x1004010f8` | 8 | method | hidden | `HP_OPTIONS::SetAdjustChordBalance(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401100` | 8 | method | hidden | `HP_OPTIONS::SetSoftenBasses(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401108` | 8 | method | hidden | `HP_OPTIONS::SetAutoDetectSolo(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401110` | 8 | method | hidden | `HP_OPTIONS::SetVienneseWaltzFeel(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401118` | 8 | method | hidden | `HP_OPTIONS::SetInterpretCadences(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401120` | 8 | method | hidden | `HP_OPTIONS::SetStrumChords(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401128` | 8 | method | hidden | `HP_OPTIONS::SetExactDrumRolls(HP_OPTIONS&, MarkupElement const&)` |
| `0x100401130` | 2,712 | method | hidden | `HP_OPTIONS::CreateMarkupMap()` |
| `0x100401bc8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HP_OPTIONS&, MarkupElement const&)>>>::~map()` |
| `0x100401bf0` | 336 | method | hidden | `HP_OPTIONS::CreateHPOptions(MarkupElement const&, void*)` |
| `0x100401d40` | 120 | method | hidden | `HP_OPTIONS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100401db8` | 2,120 | method | hidden | `HP_OPTIONS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100402600` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, short>, std::__1::__tree_node<std::__1::__value_type<FinString, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, short>>>::find<FinString>(FinString const&) const` |
| `0x100402958` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004029d8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100402a7c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100402ae8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HP_OPTIONS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100402b34` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x100402b6c` | 2,332 | static initializer | file-local | `__GLOBAL__sub_I_HPOptionsMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b71c68` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HPOptionsMarkup.cpp`) | zero-filled |
| `0x102b71f18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetNone` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71f38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetClassical` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71f58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetRomantic` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71f78` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetBaroque` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71f98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetJazz` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71fb8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetRock` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71fd8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetBlues` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b71ff8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPreset21stCentury` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72018` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetCustom` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72038` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetLightWaltz` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72058` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetVienneseWaltz` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72078` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetLatin` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72098` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetSamba` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b720b8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetFunk` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b720d8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetBallad` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b720f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetReggae` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72118` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetPop` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72138` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetStandard` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72158` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HPPresetMarchingBand` | used only by code in this file | 3 functions (`HPPresetMarkup::CreateMarkupMap`, `HPPresetMarkup::GetMarkupTextFromHPPreset`, …) | zero-filled |
| `0x102b72178` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundSelectedPreset` | used only by code in this file | 2 functions (`HP_OPTIONS::SetSelectedPreset`, `HP_OPTIONS::CreateHPOptions`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc01d8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `HPOptionsTags::instance` | used by code in this file only | 1 function (`HPOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc01e0` | ≤ 24 | `__DATA,__common` | static member | hidden | `HPPresetMarkup::m_markupMap` | used by code in this file only | 2 functions (`HP_OPTIONS::SetSelectedPreset`, `__GLOBAL__sub_I_HPOptionsMarkup.cpp`) | zero-filled |
| `0x102bc01f8` | ≤ 48 | `__DATA,__common` | static member | hidden | `HPPresetMarkup::m_markupEnumReader` | most functions of `HPPresetMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `HP_OPTIONS::SetSelectedPreset`, …) | zero-filled |
| `0x102bc0228` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `HP_OPTIONS::markupReader` | lies between data placed in this file (other evidence, “most functions of `HP_OPTIONS` are here”, pointed to range 113) | 3 functions (`HP_OPTIONS::CreateHPOptions`, `__GLOBAL__sub_I_HPOptionsMarkup.cpp`, …) | zero-filled |
| `0x102bc0270` | ≤ 24 | `__DATA,__common` | static member | hidden | `HP_OPTIONS::m_markupMap` | used by code in this file only | 2 functions (`HP_OPTIONS::GetHPOptionsSetterFromTag`, `__GLOBAL__sub_I_HPOptionsMarkup.cpp`) | zero-filled |
