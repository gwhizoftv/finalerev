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
