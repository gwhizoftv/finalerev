# EntryMarkup.cpp

[Index](../SOURCE-FILES.md) · range 385 of 635 · previous: [DRAWFRBR.CPP](384-DRAWFRBR.CPP.md) · next: [BankInfoMarkup.cpp](386-BankInfoMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100680358` |
| End (exclusive) | `0x100684bec` |
| Bytes | 18,580 |
| Functions | 101 (104 names) |
| Static initializer | `__GLOBAL__sub_I_EntryMarkup.cpp` at `0x100684934`, 696 bytes |
| Types | static initializer 1, constructor 1, method 86, library 13 |
| Linkage | hidden 93, file-local 8 |
| Main owners | `HENTRY` 85, `std::__1` 10, `EntryTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::length_error` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 92, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 20, function-local static 3, qualified variable 3, static member 2 |
| Data bytes | 0 exact, plus at most 457 more |
| Exception tables | 9 (1,316 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100680358` | 2,136 | constructor | hidden | `EntryTags::EntryTags()` | none (constructor) | none |
| `0x100680bb0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100680c4c` | 80 | method | hidden | `EntryTags::GetInstance()` | — | none |
| `0x100680c9c` | 68 | method | hidden | `HENTRY::GetEntrySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100680ce0` | 56 | method | hidden | `HENTRY::SetDura(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680d18` | 56 | method | hidden | `HENTRY::SetNumNotes(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680d50` | 44 | method | hidden | `HENTRY::SetPosi(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680d7c` | 16 | method | hidden | `HENTRY::SetIsValid(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680d8c` | 16 | method | hidden | `HENTRY::SetIsNote(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680d9c` | 16 | method | hidden | `HENTRY::SetController(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680dac` | 16 | method | hidden | `HENTRY::SetV2(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680dbc` | 16 | method | hidden | `HENTRY::SetCreatedByHP(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680dcc` | 16 | method | hidden | `HENTRY::SetPlayDisabledByHP(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680ddc` | 16 | method | hidden | `HENTRY::SetFloatRest(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680dec` | 16 | method | hidden | `HENTRY::SetGraceNote(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680dfc` | 16 | method | hidden | `HENTRY::SetNoteDetail(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e0c` | 16 | method | hidden | `HENTRY::SetArticDetail(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e1c` | 16 | method | hidden | `HENTRY::SetLyricDetail(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e2c` | 16 | method | hidden | `HENTRY::SetTupletStart(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e3c` | 16 | method | hidden | `HENTRY::SetSplitRest(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e4c` | 16 | method | hidden | `HENTRY::SetPerformanceData(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e5c` | 16 | method | hidden | `HENTRY::SetIgnore(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e6c` | 16 | method | hidden | `HENTRY::SetBeamExt(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e7c` | 16 | method | hidden | `HENTRY::SetFlipTie(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e8c` | 16 | method | hidden | `HENTRY::SetDotTieAlt(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680e9c` | 16 | method | hidden | `HENTRY::SetBeam(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680eac` | 16 | method | hidden | `HENTRY::SetSecBeam(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680ebc` | 16 | method | hidden | `HENTRY::SetFreezeStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680ecc` | 16 | method | hidden | `HENTRY::SetStemDetail(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680edc` | 16 | method | hidden | `HENTRY::SetCrossStaff(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680eec` | 16 | method | hidden | `HENTRY::SetReverseUpStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680efc` | 16 | method | hidden | `HENTRY::SetReverseDownStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f0c` | 16 | method | hidden | `HENTRY::SetDoubleStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f1c` | 16 | method | hidden | `HENTRY::SetSplitStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f2c` | 16 | method | hidden | `HENTRY::SetUpStem(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f3c` | 16 | method | hidden | `HENTRY::SetCheckAccisForConverter(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f4c` | 16 | method | hidden | `HENTRY::SetDummy(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f5c` | 16 | method | hidden | `HENTRY::SetSmartShapeDetail(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f6c` | 16 | method | hidden | `HENTRY::SetNoLeger(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f7c` | 16 | method | hidden | `HENTRY::SetSorted(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f8c` | 16 | method | hidden | `HENTRY::SetSlashGrace(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680f9c` | 16 | method | hidden | `HENTRY::SetFlatBeam(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680fac` | 16 | method | hidden | `HENTRY::SetNoPlayback(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680fbc` | 16 | method | hidden | `HENTRY::SetNoSpacing(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680fcc` | 16 | method | hidden | `HENTRY::SetFreezeBeam(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x100680fdc` | 96 | method | hidden | `HENTRY::SetNote(HENTRY&, MarkupElement const&)` | — | 1. `HENTRY&`<br>2. `MarkupElement const&` |
| `0x10068103c` | 12 | method | hidden | `HENTRY::IsFloatRest() const` | — | none<br>qualifier `const` |
| `0x100681048` | 1,928 | method | hidden | `HENTRY::CreateMarkupMap()` | — | none |
| `0x1006817d0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HENTRY&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1006817f8` | 10,208 | method | hidden | `HENTRY::CreateTagToFlagGetVec()` | — | none |
| `0x100683fd8` | 12 | method | hidden | `HENTRY::IsValidEntry() const` | — | none<br>qualifier `const` |
| `0x100683fe4` | 12 | method | hidden | `HENTRY::IsNote() const` | — | none<br>qualifier `const` |
| `0x100683ff0` | 12 | method | hidden | `HENTRY::IsVoice2Controller() const` | — | none<br>qualifier `const` |
| `0x100683ffc` | 12 | method | hidden | `HENTRY::IsVoice2() const` | — | none<br>qualifier `const` |
| `0x100684008` | 12 | method | hidden | `HENTRY::IsCreatedByHP() const` | — | none<br>qualifier `const` |
| `0x100684014` | 12 | method | hidden | `HENTRY::IsPlayDisabledByHP() const` | — | none<br>qualifier `const` |
| `0x100684020` | 12 | method | hidden | `HENTRY::IsGraceNote() const` | — | none<br>qualifier `const` |
| `0x10068402c` | 12 | method | hidden | `HENTRY::HasNoteDetail() const` | — | none<br>qualifier `const` |
| `0x100684038` | 12 | method | hidden | `HENTRY::HasArticulations() const` | — | none<br>qualifier `const` |
| `0x100684044` | 12 | method | hidden | `HENTRY::HasLyrics() const` | — | none<br>qualifier `const` |
| `0x100684050` | 12 | method | hidden | `HENTRY::IsTupletStart() const` | — | none<br>qualifier `const` |
| `0x10068405c` | 12 | method | hidden | `HENTRY::IsSplitRest() const` | — | none<br>qualifier `const` |
| `0x100684068` | 12 | method | hidden | `HENTRY::GetHasPerformanceData() const` | — | none<br>qualifier `const` |
| `0x100684074` | 12 | method | hidden | `HENTRY::GetIgnore() const` | — | none<br>qualifier `const` |
| `0x100684080` | 12 | method | hidden | `HENTRY::GetBeamExt() const` | — | none<br>qualifier `const` |
| `0x10068408c` | 12 | method | hidden | `HENTRY::GetFlipTie() const` | — | none<br>qualifier `const` |
| `0x100684098` | 12 | method | hidden | `HENTRY::GetDotTieAlt() const` | — | none<br>qualifier `const` |
| `0x1006840a4` | 12 | method | hidden | `HENTRY::GetBeam() const` | — | none<br>qualifier `const` |
| `0x1006840b0` | 12 | method | hidden | `HENTRY::GetSecBeam() const` | — | none<br>qualifier `const` |
| `0x1006840bc` | 12 | method | hidden | `HENTRY::GetFreezeStem() const` | — | none<br>qualifier `const` |
| `0x1006840c8` | 12 | method | hidden | `HENTRY::GetStemDetail() const` | — | none<br>qualifier `const` |
| `0x1006840d4` | 12 | method | hidden | `HENTRY::GetCrossStaff() const` | — | none<br>qualifier `const` |
| `0x1006840e0` | 12 | method | hidden | `HENTRY::GetReverseUpStem() const` | — | none<br>qualifier `const` |
| `0x1006840ec` | 12 | method | hidden | `HENTRY::GetReverseDownStem() const` | — | none<br>qualifier `const` |
| `0x1006840f8` | 12 | method | hidden | `HENTRY::GetDoubleStem() const` | — | none<br>qualifier `const` |
| `0x100684104` | 12 | method | hidden | `HENTRY::GetSplitStem() const` | — | none<br>qualifier `const` |
| `0x100684110` | 12 | method | hidden | `HENTRY::GetUpStem() const` | — | none<br>qualifier `const` |
| `0x10068411c` | 12 | method | hidden | `HENTRY::GetIsDummy() const` | — | none<br>qualifier `const` |
| `0x100684128` | 12 | method | hidden | `HENTRY::GetSmartShapeDetail() const` | — | none<br>qualifier `const` |
| `0x100684134` | 12 | method | hidden | `HENTRY::GetNoLedger() const` | — | none<br>qualifier `const` |
| `0x100684140` | 12 | method | hidden | `HENTRY::GetEntryIsSorted() const` | — | none<br>qualifier `const` |
| `0x10068414c` | 12 | method | hidden | `HENTRY::GetSlashGrace() const` | — | none<br>qualifier `const` |
| `0x100684158` | 12 | method | hidden | `HENTRY::GetFlatBeam() const` | — | none<br>qualifier `const` |
| `0x100684164` | 12 | method | hidden | `HENTRY::GetNoPlayback() const` | — | none<br>qualifier `const` |
| `0x100684170` | 12 | method | hidden | `HENTRY::GetNoSpacing() const` | — | none<br>qualifier `const` |
| `0x10068417c` | 12 | method | hidden | `HENTRY::GetFreezeBeam() const` | — | none<br>qualifier `const` |
| `0x100684188` | 4 | library | file-local | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::~vector()` | — | — |
| `0x10068418c` | 440 | method | hidden | `HENTRY::CreateEntry(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100684344` | 120 | method | hidden | `HENTRY::AddMarkupElementsFromFlags(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` |
| `0x1006843bc` | 348 | method | hidden | `HENTRY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>qualifier `const` |
| `0x100684518` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x100684560` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10068458c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100684630` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10068469c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1006846e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100684768` | 112 | library | hidden | `std::__1::__vector_base<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::~__vector_base()`<br>also `std::__1::__vector_base<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>>::~__vector_base()` | — | — |
| `0x1006847d8` | 132 | library | hidden | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>&)`<br>also `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&>&)` | — | — |
| `0x10068485c` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&)` | — | — |
| `0x1006848d4` | 96 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&>::~__split_buffer()` | — | — |
| `0x100684934` | 696 | static initializer | file-local | `__GLOBAL__sub_I_EntryMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cc1d` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`HENTRY::CreateMarkupMap`) |  |
| `0x102b7e080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e0f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e1b0` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EntryMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e1bc` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundDura` | used only by code in this file | 2 functions (`HENTRY::SetDura`, `HENTRY::CreateEntry`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7e1bd` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundNumNotes` | used only by code in this file | 2 functions (`HENTRY::SetNumNotes`, `HENTRY::CreateEntry`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7e1c0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::noteCount` | used only by code in this file | 2 functions (`HENTRY::SetNote`, `HENTRY::CreateEntry`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc36a8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `EntryTags::instance` | used by code in this file only | 1 function (`EntryTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc36b0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `HENTRY::markupReader` | most functions of `HENTRY` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `HENTRY::CreateEntry`, …) | zero-filled |
| `0x102bc36f8` | ≤ 24 | `__DATA,__common` | static member | hidden | `HENTRY::m_markupMap` | used by code in this file only | 2 functions (`HENTRY::GetEntrySetterFromTag`, `__GLOBAL__sub_I_EntryMarkup.cpp`) | zero-filled |
| `0x102bc3710` | ≤ 24 | `__DATA,__common` | static member | hidden | `HENTRY::m_markupVector` | used by code in this file only | 2 functions (`HENTRY::AddMarkupElementsFromFlags`, `__GLOBAL__sub_I_EntryMarkup.cpp`): read 16 at +0x0; read 8 at +0x8 | zero-filled |
