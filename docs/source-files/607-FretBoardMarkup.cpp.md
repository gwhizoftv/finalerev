# FretBoardMarkup.cpp

[Index](../SOURCE-FILES.md) · range 607 of 635 · previous: [TextRepeatAssign.cpp](606-TextRepeatAssign.cpp.md) · next: [MusicSymbolOptions.cpp](608-MusicSymbolOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a68af4` |
| End (exclusive) | `0x100a6d23c` |
| Bytes | 18,248 |
| Functions | 69 (69 names) |
| Static initializer | `__GLOBAL__sub_I_FretBoardMarkup.cpp` at `0x100a6cd1c`, 1,312 bytes |
| Types | static initializer 1, constructor 2, destructor 4, method 35, operator 3, template instantiation 3, library 21 |
| Linkage | hidden 57, file-local 12 |
| Main owners | `FCFretboard` 25, `std::__1` 13, `FinVector<NoteAlterWithTCD>` 5, `TGRAF` 4, `humanplayback::InfoMIDIData` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 51 objects: file-local static 21, function-local static 11, guard variable 3, qualified variable 5, static member 5, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 167 exact, plus at most 929 more |
| Exception tables | 19 (1,140 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a68af4` | 360 | method | hidden | `TGRAF::ReduceEntries(bool, short, TIMESIG const&, bool, bool, bool, EKeySig const*, short, short, int, int, bool, bool)` |
| `0x100a68c5c` | 4,988 | method | hidden | `TGRAF::doReduceEntries(bool, short, TIMESIG const&, bool, bool, bool, EKeySig const*, short, short, int, int, bool)` |
| `0x100a69fd8` | 576 | method | hidden | `TGRAF::reduceRests(bool, bool)` |
| `0x100a6a218` | 988 | method | hidden | `TGRAF::reduceTuplet(short, bool, bool, short, short, int&, bool&, bool&)` |
| `0x100a6a5f4` | 124 | method | hidden | `LTGRAF::FindNextAdjacentEntry(short) const` |
| `0x100a6a670` | 100 | method | hidden | `LTGRAF::ContainsNotes() const` |
| `0x100a6a6d4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a6a71c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a6a748` | 432 | template instantiation | hidden | `FinVector<NoteAlterWithTCD>::AddItem(NoteAlterWithTCD const&)` |
| `0x100a6a8f8` | 168 | template instantiation | hidden | `FinVector<NoteAlterWithTCD>::DeleteItem(int)` |
| `0x100a6a9a0` | 64 | destructor | hidden | `FinVector<NoteAlterWithTCD>::~FinVector()` |
| `0x100a6a9e0` | 64 | destructor | hidden | `FinVector<NoteAlterWithTCD>::~FinVector()` |
| `0x100a6aa20` | 12 | template instantiation | hidden | `FinVector<NoteAlterWithTCD>::SetSize(int)` |
| `0x100a6aa2c` | 68 | library | hidden | `std::__1::vector<NoteAlterWithTCD, std::__1::allocator<NoteAlterWithTCD>>::resize(unsigned long)` |
| `0x100a6aa70` | 472 | library | hidden | `std::__1::vector<NoteAlterWithTCD, std::__1::allocator<NoteAlterWithTCD>>::__append(unsigned long)` |
| `0x100a6ac48` | 116 | library | hidden | `std::__1::vector<NoteAlterWithTCD, std::__1::allocator<NoteAlterWithTCD>>::__swap_out_circular_buffer(std::__1::__split_buffer<NoteAlterWithTCD, std::__1::allocator<NoteAlterWithTCD>&>&)` |
| `0x100a6acbc` | 124 | library | hidden | `std::__1::__split_buffer<NoteAlterWithTCD, std::__1::allocator<NoteAlterWithTCD>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<NoteAlterWithTCD>&)` |
| `0x100a6ad38` | 56 | constructor | hidden | `humanplayback::InfoMIDIData::InfoMIDIData()` |
| `0x100a6ad70` | 16 | destructor | hidden | `humanplayback::InfoMIDIData::~InfoMIDIData()` |
| `0x100a6ad80` | 4 | destructor | hidden | `humanplayback::InfoMIDIData::~InfoMIDIData()` |
| `0x100a6ad84` | 56 | method | hidden | `humanplayback::InfoMIDIData::startsBefore(humanplayback::InfoExpression const&) const` |
| `0x100a6adbc` | 732 | constructor | hidden | `FretBoardTags::FretBoardTags()` |
| `0x100a6b098` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a6b134` | 80 | method | hidden | `FretBoardTags::GetInstance()` |
| `0x100a6b184` | 288 | method | hidden | `FretCellShapeMarkup::CreateMarkupMap()` |
| `0x100a6b2a4` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x100a6b2cc` | 116 | method | hidden | `FretCellShapeMarkup::GetMarkupTextFromFretCellShape(unsigned short, bool)` |
| `0x100a6b340` | 68 | method | hidden | `FCFretboard::GetFretBoardSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a6b384` | 68 | method | hidden | `FCFretboard::GetFretboardCellSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a6b3c8` | 68 | method | hidden | `FCFretboard::GetFretboardBarreSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a6b40c` | 56 | method | hidden | `FCFretboard::SetNumFrets(FCFretboard&, MarkupElement const&)` |
| `0x100a6b444` | 44 | method | hidden | `FCFretboard::SetFretNum(FCFretboard&, MarkupElement const&)` |
| `0x100a6b470` | 8 | method | hidden | `FCFretboard::SetLock(FCFretboard&, MarkupElement const&)` |
| `0x100a6b478` | 8 | method | hidden | `FCFretboard::SetShowNum(FCFretboard&, MarkupElement const&)` |
| `0x100a6b480` | 8 | method | hidden | `FCFretboard::SetSample(FCFretboard&, MarkupElement const&)` |
| `0x100a6b488` | 44 | method | hidden | `FCFretboard::SetNumFretCells(FCFretboard&, MarkupElement const&)` |
| `0x100a6b4b4` | 44 | method | hidden | `FCFretboard::SetNumFretBarres(FCFretboard&, MarkupElement const&)` |
| `0x100a6b4e0` | 52 | method | hidden | `FCFretboard::SetCellFret(FCFretCell&, MarkupElement const&)` |
| `0x100a6b514` | 52 | method | hidden | `FCFretboard::SetCellString(FCFretCell&, MarkupElement const&)` |
| `0x100a6b548` | 52 | method | hidden | `FCFretboard::SetCellFingerNum(FCFretCell&, MarkupElement const&)` |
| `0x100a6b57c` | 124 | method | hidden | `FCFretboard::SetCellFingerShape(FCFretCell&, MarkupElement const&)` |
| `0x100a6b5f8` | 444 | method | hidden | `FCFretboard::CreateCellMarkupMap()` |
| `0x100a6b7b4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretCell&, MarkupElement const&)>>>::~map()` |
| `0x100a6b7dc` | 244 | method | hidden | `FCFretboard::SetCell(FCFretboard&, MarkupElement const&)` |
| `0x100a6b8d0` | 44 | method | hidden | `FCFretboard::SetBarreFret(FCFretBarre&, MarkupElement const&)` |
| `0x100a6b8fc` | 44 | method | hidden | `FCFretboard::SetBarreStartString(FCFretBarre&, MarkupElement const&)` |
| `0x100a6b928` | 44 | method | hidden | `FCFretboard::SetBarreEndString(FCFretBarre&, MarkupElement const&)` |
| `0x100a6b954` | 360 | method | hidden | `FCFretboard::CreateBarreMarkupMap()` |
| `0x100a6babc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretBarre&, MarkupElement const&)>>>::~map()` |
| `0x100a6bae4` | 244 | method | hidden | `FCFretboard::SetBarre(FCFretboard&, MarkupElement const&)` |
| `0x100a6bbd8` | 132 | operator | hidden | `FinVector<FCFretBarre>::operator[](int)` |
| `0x100a6bc5c` | 864 | method | hidden | `FCFretboard::CreateMarkupMap()` |
| `0x100a6bfbc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretboard&, MarkupElement const&)>>>::~map()` |
| `0x100a6bfe4` | 332 | method | hidden | `FCFretboard::CreateFretboard(MarkupElement const&, void*)` |
| `0x100a6c130` | 116 | method | hidden | `FCFretboard::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100a6c1a4` | 1,500 | method | hidden | `FCFretboard::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` |
| `0x100a6c780` | 132 | operator | hidden | `FinVector<FCFretCell>::operator[](int) const` |
| `0x100a6c804` | 132 | operator | hidden | `FinVector<FCFretBarre>::operator[](int) const` |
| `0x100a6c888` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a6c908` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6c9ac` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6ca18` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretCell&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a6ca64` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6cb08` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6cb74` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretBarre&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a6cbc0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6cc64` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a6ccd0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretboard&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a6cd1c` | 1,312 | static initializer | file-local | `__GLOBAL__sub_I_FretBoardMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102879fa6` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<NoteAlterWithTCD>` | most functions of `FinVector<NoteAlterWithTCD>` are here |  | `9FinVectorI16NoteAlterWithTCDE` |
| `0x102879fc5` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::InfoMIDIData` | most functions of `humanplayback::InfoMIDIData` are here |  | `N13humanplayback12InfoMIDIDataE` |
| `0x102879fee` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FCFretboard::CreateCellMarkupMap`, …) |  |
| `0x102910178` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<NoteAlterWithTCD>` | used by code in this file only | 3 functions (`TGRAF::doReduceEntries`, `FinVector<NoteAlterWithTCD>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029101a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<NoteAlterWithTCD>` | most functions of `FinVector<NoteAlterWithTCD>` are here |  | no base |
| `0x1029101b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::InfoMIDIData` | virtual functions of `humanplayback::InfoMIDIData` are in this file | 5 functions (`humanplayback::ScoreCanvas::savePerformanceDatas`, `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::insert`, …) | 1 group, 2 slots; see Classes |
| `0x1029101d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::InfoMIDIData` | most functions of `humanplayback::InfoMIDIData` are here |  | no base |
| `0x10295b6e0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCFretBarre>::operator[](int)::dummy` | static in `FinVector<FCFretBarre>::operator[](int)` | 1 function (`FinVector<FCFretBarre>::operator[]`): write 4 at +0x0 |  |
| `0x10295b6e8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCFretBarre>::operator[](int)::dummy` | static in `FinVector<FCFretBarre>::operator[](int)` | 1 function (`FinVector<FCFretBarre>::operator[]`) |  |
| `0x10295b6f0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCFretCell>::operator[](int) const::dummy` | static in `FinVector<FCFretCell>::operator[](int) const` | 1 function (`FinVector<FCFretCell>::operator[]`): write 4 at +0x0 |  |
| `0x10295b6f8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCFretCell>::operator[](int) const::dummy` | static in `FinVector<FCFretCell>::operator[](int) const` | 1 function (`FinVector<FCFretCell>::operator[]`) |  |
| `0x10295b700` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FCFretBarre>::operator[](int) const::dummy` | static in `FinVector<FCFretBarre>::operator[](int) const` | 1 function (`FinVector<FCFretBarre>::operator[]`): write 4 at +0x0 |  |
| `0x10295b708` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCFretBarre>::operator[](int) const::dummy` | static in `FinVector<FCFretBarre>::operator[](int) const` | 1 function (`FinVector<FCFretBarre>::operator[]`) |  |
| `0x102b9c418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9c428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretBoardMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c568` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FretCellShapeNone` | used only by code in this file | 3 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FretCellShapeMarkup::GetMarkupTextFromFretCellShape`, …) | zero-filled |
| `0x102b9c588` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FretCellShapeClosed` | used only by code in this file | 3 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FretCellShapeMarkup::GetMarkupTextFromFretCellShape`, …) | zero-filled |
| `0x102b9c5a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FretCellShapeOpen` | used only by code in this file | 3 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FretCellShapeMarkup::GetMarkupTextFromFretCellShape`, …) | zero-filled |
| `0x102b9c5c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FretCellShapeMuted` | used only by code in this file | 3 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FretCellShapeMarkup::GetMarkupTextFromFretCellShape`, …) | zero-filled |
| `0x102b9c5e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FretCellShapeCustom` | used only by code in this file | 3 functions (`FretCellShapeMarkup::CreateMarkupMap`, `FretCellShapeMarkup::GetMarkupTextFromFretCellShape`, …) | zero-filled |
| `0x102b9c608` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundNumFrets` | used only by code in this file | 2 functions (`FCFretboard::SetNumFrets`, `FCFretboard::CreateFretboard`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9c60c` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NumFretCellsRead` | used only by code in this file | 2 functions (`FCFretboard::SetCell`, `FCFretboard::CreateFretboard`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9c610` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NumFretBarresRead` | used only by code in this file | 2 functions (`FCFretboard::SetBarre`, `FCFretboard::CreateFretboard`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7b48` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FretBoardTags::instance` | used by code in this file only | 1 function (`FretBoardTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7b50` | ≤ 24 | `__DATA,__common` | static member | hidden | `FretCellShapeMarkup::m_markupMap` | used by code in this file only | 2 functions (`FCFretboard::SetCellFingerShape`, `__GLOBAL__sub_I_FretBoardMarkup.cpp`) | zero-filled |
| `0x102bc7b68` | ≤ 48 | `__DATA,__common` | static member | hidden | `FretCellShapeMarkup::m_markupEnumReader` | most functions of `FretCellShapeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `FCFretboard::SetCellFingerShape`, …) | zero-filled |
| `0x102bc7b98` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretboard::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCFretboard` are here”, pointed to range 532) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FCFretboard::CreateFretboard`, …) | zero-filled |
| `0x102bc7be0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretboard::markupReaderForCell` | lies between data placed in this file (other evidence, “most functions of `FCFretboard` are here”, pointed to range 532) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FCFretboard::SetCell`, …) | zero-filled |
| `0x102bc7c28` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretboard::markupReaderForBarre` | lies between data placed in this file (other evidence, “most functions of `FCFretboard` are here”, pointed to range 532) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FCFretboard::SetBarre`, …) | zero-filled |
| `0x102bc7c70` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretboard::m_cellMarkupMap` | used by code in this file only | 2 functions (`FCFretboard::GetFretboardCellSetterFromTag`, `__GLOBAL__sub_I_FretBoardMarkup.cpp`) | zero-filled |
| `0x102bc7c88` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretboard::m_barreMarkupMap` | used by code in this file only | 2 functions (`FCFretboard::GetFretboardBarreSetterFromTag`, `__GLOBAL__sub_I_FretBoardMarkup.cpp`) | zero-filled |
| `0x102bc7ca0` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretboard::m_markupMap` | used by code in this file only | 2 functions (`FCFretboard::GetFretBoardSetterFromTag`, `__GLOBAL__sub_I_FretBoardMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<NoteAlterWithTCD>`

Vtable `0x102910178`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<NoteAlterWithTCD>::~FinVector()` | [607](607-FretBoardMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<NoteAlterWithTCD>::~FinVector()` | [607](607-FretBoardMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<NoteAlterWithTCD>::SetSize(int)` | [607](607-FretBoardMarkup.cpp.md) |

</details>
### `humanplayback::InfoMIDIData`

Vtable `0x1029101b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::InfoMIDIData::~InfoMIDIData()` | [607](607-FretBoardMarkup.cpp.md) |
| 0 (0) | 1 | function `humanplayback::InfoMIDIData::~InfoMIDIData()` | [607](607-FretBoardMarkup.cpp.md) |

</details>
