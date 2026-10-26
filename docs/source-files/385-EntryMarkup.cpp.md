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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100680358` | 2,136 | constructor | hidden | `EntryTags::EntryTags()` |
| `0x100680bb0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100680c4c` | 80 | method | hidden | `EntryTags::GetInstance()` |
| `0x100680c9c` | 68 | method | hidden | `HENTRY::GetEntrySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100680ce0` | 56 | method | hidden | `HENTRY::SetDura(HENTRY&, MarkupElement const&)` |
| `0x100680d18` | 56 | method | hidden | `HENTRY::SetNumNotes(HENTRY&, MarkupElement const&)` |
| `0x100680d50` | 44 | method | hidden | `HENTRY::SetPosi(HENTRY&, MarkupElement const&)` |
| `0x100680d7c` | 16 | method | hidden | `HENTRY::SetIsValid(HENTRY&, MarkupElement const&)` |
| `0x100680d8c` | 16 | method | hidden | `HENTRY::SetIsNote(HENTRY&, MarkupElement const&)` |
| `0x100680d9c` | 16 | method | hidden | `HENTRY::SetController(HENTRY&, MarkupElement const&)` |
| `0x100680dac` | 16 | method | hidden | `HENTRY::SetV2(HENTRY&, MarkupElement const&)` |
| `0x100680dbc` | 16 | method | hidden | `HENTRY::SetCreatedByHP(HENTRY&, MarkupElement const&)` |
| `0x100680dcc` | 16 | method | hidden | `HENTRY::SetPlayDisabledByHP(HENTRY&, MarkupElement const&)` |
| `0x100680ddc` | 16 | method | hidden | `HENTRY::SetFloatRest(HENTRY&, MarkupElement const&)` |
| `0x100680dec` | 16 | method | hidden | `HENTRY::SetGraceNote(HENTRY&, MarkupElement const&)` |
| `0x100680dfc` | 16 | method | hidden | `HENTRY::SetNoteDetail(HENTRY&, MarkupElement const&)` |
| `0x100680e0c` | 16 | method | hidden | `HENTRY::SetArticDetail(HENTRY&, MarkupElement const&)` |
| `0x100680e1c` | 16 | method | hidden | `HENTRY::SetLyricDetail(HENTRY&, MarkupElement const&)` |
| `0x100680e2c` | 16 | method | hidden | `HENTRY::SetTupletStart(HENTRY&, MarkupElement const&)` |
| `0x100680e3c` | 16 | method | hidden | `HENTRY::SetSplitRest(HENTRY&, MarkupElement const&)` |
| `0x100680e4c` | 16 | method | hidden | `HENTRY::SetPerformanceData(HENTRY&, MarkupElement const&)` |
| `0x100680e5c` | 16 | method | hidden | `HENTRY::SetIgnore(HENTRY&, MarkupElement const&)` |
| `0x100680e6c` | 16 | method | hidden | `HENTRY::SetBeamExt(HENTRY&, MarkupElement const&)` |
| `0x100680e7c` | 16 | method | hidden | `HENTRY::SetFlipTie(HENTRY&, MarkupElement const&)` |
| `0x100680e8c` | 16 | method | hidden | `HENTRY::SetDotTieAlt(HENTRY&, MarkupElement const&)` |
| `0x100680e9c` | 16 | method | hidden | `HENTRY::SetBeam(HENTRY&, MarkupElement const&)` |
| `0x100680eac` | 16 | method | hidden | `HENTRY::SetSecBeam(HENTRY&, MarkupElement const&)` |
| `0x100680ebc` | 16 | method | hidden | `HENTRY::SetFreezeStem(HENTRY&, MarkupElement const&)` |
| `0x100680ecc` | 16 | method | hidden | `HENTRY::SetStemDetail(HENTRY&, MarkupElement const&)` |
| `0x100680edc` | 16 | method | hidden | `HENTRY::SetCrossStaff(HENTRY&, MarkupElement const&)` |
| `0x100680eec` | 16 | method | hidden | `HENTRY::SetReverseUpStem(HENTRY&, MarkupElement const&)` |
| `0x100680efc` | 16 | method | hidden | `HENTRY::SetReverseDownStem(HENTRY&, MarkupElement const&)` |
| `0x100680f0c` | 16 | method | hidden | `HENTRY::SetDoubleStem(HENTRY&, MarkupElement const&)` |
| `0x100680f1c` | 16 | method | hidden | `HENTRY::SetSplitStem(HENTRY&, MarkupElement const&)` |
| `0x100680f2c` | 16 | method | hidden | `HENTRY::SetUpStem(HENTRY&, MarkupElement const&)` |
| `0x100680f3c` | 16 | method | hidden | `HENTRY::SetCheckAccisForConverter(HENTRY&, MarkupElement const&)` |
| `0x100680f4c` | 16 | method | hidden | `HENTRY::SetDummy(HENTRY&, MarkupElement const&)` |
| `0x100680f5c` | 16 | method | hidden | `HENTRY::SetSmartShapeDetail(HENTRY&, MarkupElement const&)` |
| `0x100680f6c` | 16 | method | hidden | `HENTRY::SetNoLeger(HENTRY&, MarkupElement const&)` |
| `0x100680f7c` | 16 | method | hidden | `HENTRY::SetSorted(HENTRY&, MarkupElement const&)` |
| `0x100680f8c` | 16 | method | hidden | `HENTRY::SetSlashGrace(HENTRY&, MarkupElement const&)` |
| `0x100680f9c` | 16 | method | hidden | `HENTRY::SetFlatBeam(HENTRY&, MarkupElement const&)` |
| `0x100680fac` | 16 | method | hidden | `HENTRY::SetNoPlayback(HENTRY&, MarkupElement const&)` |
| `0x100680fbc` | 16 | method | hidden | `HENTRY::SetNoSpacing(HENTRY&, MarkupElement const&)` |
| `0x100680fcc` | 16 | method | hidden | `HENTRY::SetFreezeBeam(HENTRY&, MarkupElement const&)` |
| `0x100680fdc` | 96 | method | hidden | `HENTRY::SetNote(HENTRY&, MarkupElement const&)` |
| `0x10068103c` | 12 | method | hidden | `HENTRY::IsFloatRest() const` |
| `0x100681048` | 1,928 | method | hidden | `HENTRY::CreateMarkupMap()` |
| `0x1006817d0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HENTRY&, MarkupElement const&)>>>::~map()` |
| `0x1006817f8` | 10,208 | method | hidden | `HENTRY::CreateTagToFlagGetVec()` |
| `0x100683fd8` | 12 | method | hidden | `HENTRY::IsValidEntry() const` |
| `0x100683fe4` | 12 | method | hidden | `HENTRY::IsNote() const` |
| `0x100683ff0` | 12 | method | hidden | `HENTRY::IsVoice2Controller() const` |
| `0x100683ffc` | 12 | method | hidden | `HENTRY::IsVoice2() const` |
| `0x100684008` | 12 | method | hidden | `HENTRY::IsCreatedByHP() const` |
| `0x100684014` | 12 | method | hidden | `HENTRY::IsPlayDisabledByHP() const` |
| `0x100684020` | 12 | method | hidden | `HENTRY::IsGraceNote() const` |
| `0x10068402c` | 12 | method | hidden | `HENTRY::HasNoteDetail() const` |
| `0x100684038` | 12 | method | hidden | `HENTRY::HasArticulations() const` |
| `0x100684044` | 12 | method | hidden | `HENTRY::HasLyrics() const` |
| `0x100684050` | 12 | method | hidden | `HENTRY::IsTupletStart() const` |
| `0x10068405c` | 12 | method | hidden | `HENTRY::IsSplitRest() const` |
| `0x100684068` | 12 | method | hidden | `HENTRY::GetHasPerformanceData() const` |
| `0x100684074` | 12 | method | hidden | `HENTRY::GetIgnore() const` |
| `0x100684080` | 12 | method | hidden | `HENTRY::GetBeamExt() const` |
| `0x10068408c` | 12 | method | hidden | `HENTRY::GetFlipTie() const` |
| `0x100684098` | 12 | method | hidden | `HENTRY::GetDotTieAlt() const` |
| `0x1006840a4` | 12 | method | hidden | `HENTRY::GetBeam() const` |
| `0x1006840b0` | 12 | method | hidden | `HENTRY::GetSecBeam() const` |
| `0x1006840bc` | 12 | method | hidden | `HENTRY::GetFreezeStem() const` |
| `0x1006840c8` | 12 | method | hidden | `HENTRY::GetStemDetail() const` |
| `0x1006840d4` | 12 | method | hidden | `HENTRY::GetCrossStaff() const` |
| `0x1006840e0` | 12 | method | hidden | `HENTRY::GetReverseUpStem() const` |
| `0x1006840ec` | 12 | method | hidden | `HENTRY::GetReverseDownStem() const` |
| `0x1006840f8` | 12 | method | hidden | `HENTRY::GetDoubleStem() const` |
| `0x100684104` | 12 | method | hidden | `HENTRY::GetSplitStem() const` |
| `0x100684110` | 12 | method | hidden | `HENTRY::GetUpStem() const` |
| `0x10068411c` | 12 | method | hidden | `HENTRY::GetIsDummy() const` |
| `0x100684128` | 12 | method | hidden | `HENTRY::GetSmartShapeDetail() const` |
| `0x100684134` | 12 | method | hidden | `HENTRY::GetNoLedger() const` |
| `0x100684140` | 12 | method | hidden | `HENTRY::GetEntryIsSorted() const` |
| `0x10068414c` | 12 | method | hidden | `HENTRY::GetSlashGrace() const` |
| `0x100684158` | 12 | method | hidden | `HENTRY::GetFlatBeam() const` |
| `0x100684164` | 12 | method | hidden | `HENTRY::GetNoPlayback() const` |
| `0x100684170` | 12 | method | hidden | `HENTRY::GetNoSpacing() const` |
| `0x10068417c` | 12 | method | hidden | `HENTRY::GetFreezeBeam() const` |
| `0x100684188` | 4 | library | file-local | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::~vector()` |
| `0x10068418c` | 440 | method | hidden | `HENTRY::CreateEntry(MarkupElement const&, void*)` |
| `0x100684344` | 120 | method | hidden | `HENTRY::AddMarkupElementsFromFlags(MarkupElement&) const` |
| `0x1006843bc` | 348 | method | hidden | `HENTRY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` |
| `0x100684518` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100684560` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10068458c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100684630` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10068469c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HENTRY&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006846e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100684768` | 112 | library | hidden | `std::__1::__vector_base<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::~__vector_base()`<br>also `std::__1::__vector_base<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>>::~__vector_base()` |
| `0x1006847d8` | 132 | library | hidden | `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>&)`<br>also `std::__1::vector<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&>&)` |
| `0x10068485c` | 120 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&)` |
| `0x1006848d4` | 96 | library | hidden | `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (HENTRY::*)() const>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, int (MarkupElement::*)() const>>&>::~__split_buffer()` |
| `0x100684934` | 696 | static initializer | file-local | `__GLOBAL__sub_I_EntryMarkup.cpp` |
