# edbEntries.cpp

[Index](../SOURCE-FILES.md) · range 144 of 635 · previous: [KeyFormatMarkup.cpp](143-KeyFormatMarkup.cpp.md) · next: [MultiStaffGroupIDMarkup.cpp](145-MultiStaffGroupIDMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10026d144` |
| End (exclusive) | `0x10026fefc` |
| Bytes | 11,704 |
| Functions | 79 (111 names) |
| Static initializer | `__GLOBAL__sub_I_edbEntries.cpp` at `0x10026fe88`, 116 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 11, destructor 6, method 39, operator 3, library 18 |
| Linkage | hidden 72, file-local 7 |
| Main owners | `edb::EntryRecordList` 23, `edb::eDocList` 10, `edb::FinEntry` 9, `humanplayback::InfoNote` 8, `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 14 objects: file-local static 2, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 1,045 exact, plus at most 40 more |
| Exception tables | 10 (240 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10026d144` | 1,384 | method | hidden | `LTGRAF::FindSylPos(ENIGMASTATE const&, short, int, short, short, int, int, int&, int&, LYRDATA&) const` |
| `0x10026d6ac` | 32 | constructor | hidden | `humanplayback::HPArtic::HPArtic(SMuFL::CanonicalOptionalCharType)` |
| `0x10026d6cc` | 32 | method | hidden | `humanplayback::HPArtic::GetUniChar32() const` |
| `0x10026d6ec` | 132 | constructor | hidden | `humanplayback::InfoNote::InfoNote()` |
| `0x10026d770` | 4 | constructor | hidden | `humanplayback::InfoNote::InfoNote()` |
| `0x10026d774` | 228 | constructor | hidden | `humanplayback::InfoNote::InfoNote(humanplayback::InfoNote const&)` |
| `0x10026d858` | 4 | constructor | hidden | `humanplayback::InfoNote::InfoNote(humanplayback::InfoNote const&)` |
| `0x10026d85c` | 4 | destructor | hidden | `humanplayback::InfoNote::~InfoNote()` |
| `0x10026d860` | 4 | destructor | hidden | `humanplayback::InfoNote::~InfoNote()` |
| `0x10026d864` | 76 | method | hidden | `humanplayback::InfoNote::resetNote()` |
| `0x10026d8b0` | 64 | method | hidden | `humanplayback::InfoNote::addArticulation(humanplayback::HPArtic const&)` |
| `0x10026d8f0` | 44 | constructor | hidden | `fcdlg::PublicSuccessPropertyPageLayout::PublicSuccessPropertyPageLayout()` |
| `0x10026d91c` | 8 | method | hidden | `fcdlg::PublicSuccessPropertyPageLayout::OnInitDialog()` |
| `0x10026d924` | 200 | method | hidden | `fcdlg::PublicSuccessPropertyPageLayout::OnViewInSMClicked()` |
| `0x10026d9ec` | 124 | method | hidden | `fcdlg::PublicSuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x10026da68` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10026da9c` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x10026db54` | 280 | constructor | hidden | `edb::FinEntry::FinEntry(edb::FinEntry const&)` |
| `0x10026dc6c` | 4 | constructor | hidden | `edb::FinEntry::FinEntry(edb::FinEntry const&)` |
| `0x10026dc70` | 296 | constructor | hidden | `edb::FinEntry::FinEntry(HENTRY const&)` |
| `0x10026dd98` | 60 | destructor | hidden | `edb::FinEntry::~FinEntry()` |
| `0x10026ddd4` | 60 | destructor | hidden | `edb::FinEntry::~FinEntry()` |
| `0x10026de10` | 292 | operator | hidden | `edb::FinEntry::operator=(edb::FinEntry const&)` |
| `0x10026df34` | 60 | method | hidden | `edb::FinEntry::Clear()` |
| `0x10026df70` | 80 | method | hidden | `edb::FinEntry::IsClear() const` |
| `0x10026dfc0` | 256 | operator | hidden | `edb::operator==(edb::FinEntry const&, edb::FinEntry const&)` |
| `0x10026e0c0` | 140 | method | hidden | `edb::eDocList::CreateEntryEmpty()` |
| `0x10026e14c` | 160 | method | hidden | `edb::eDocList::CreateEntryEmptyIfNeeded(int)` |
| `0x10026e1ec` | 160 | method | hidden | `edb::eDocList::CreateEntry(HENTRY&)` |
| `0x10026e28c` | 84 | method | hidden | `edb::eDocList::DeleteEntry(int)` |
| `0x10026e2e0` | 152 | method | hidden | `edb::eDocList::ExistEntry(int) const` |
| `0x10026e378` | 80 | method | hidden | `edb::eDocList::LoadEntry(int, HENTRY&) const` |
| `0x10026e3c8` | 156 | method | hidden | `edb::eDocList::SaveEntry(HENTRY const&)` |
| `0x10026e464` | 84 | method | hidden | `edb::eDocList::GetEntryRecordCount() const` |
| `0x10026e4b8` | 80 | method | hidden | `edb::eDocList::GetNextEntryNumber(int) const` |
| `0x10026e508` | 80 | method | hidden | `edb::eDocList::GetPrevEntryNumber(int) const` |
| `0x10026e558` | 388 | constructor | hidden | `edb::EntryRecordList::EntryRecordList(edb::EntryRecordList const&)` |
| `0x10026e6dc` | 4 | constructor | hidden | `edb::EntryRecordList::EntryRecordList(edb::EntryRecordList const&)` |
| `0x10026e6e0` | 76 | operator | hidden | `edb::EntryRecordList::operator=(edb::EntryRecordList const&)` |
| `0x10026e72c` | 100 | method | hidden | `edb::EntryRecordList::GetNewEntryNumber() const` |
| `0x10026e790` | 164 | method | hidden | `edb::EntryRecordList::CreateEntryEmpty(edb::UndoTransactionList&)` |
| `0x10026e834` | 80 | method | hidden | `edb::EntryRecordList::CreateEntryIfNeeded(int, edb::UndoTransactionList&)` |
| `0x10026e884` | 424 | method | hidden | `edb::EntryRecordList::CreateEntry(HENTRY&, edb::UndoTransactionList&)` |
| `0x10026ea2c` | 88 | method | hidden | `edb::EntryRecordList::CreateEntry(int, edb::FinEntry const&)` |
| `0x10026ea84` | 284 | method | hidden | `edb::EntryRecordList::DeleteEntry(int, edb::UndoTransactionList&)` |
| `0x10026eba0` | 100 | method | hidden | `edb::EntryRecordList::DeleteEntry(int)` |
| `0x10026ec04` | 184 | method | hidden | `edb::EntryRecordList::GetNextEntryNumber(int) const` |
| `0x10026ecbc` | 96 | method | hidden | `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const` |
| `0x10026ed1c` | 156 | method | hidden | `edb::EntryRecordList::LoadEntry(int, HENTRY&) const` |
| `0x10026edb8` | 176 | method | hidden | `HENTRY::ConvertFinEntry(int, edb::FinEntry const&)` |
| `0x10026ee68` | 228 | method | hidden | `edb::EntryRecordList::SaveEntry(HENTRY const&, edb::UndoTransactionList&)` |
| `0x10026ef4c` | 88 | method | hidden | `edb::EntryRecordList::SaveEntry(int, edb::FinEntry const&)` |
| `0x10026efa4` | 52 | method | hidden | `edb::EntryRecordList::DeleteAllEntryRecords()` |
| `0x10026efd8` | 40 | method | hidden | `edb::EntryRecordList::GetObjectSize() const` |
| `0x10026f000` | 32 | method | hidden | `edb::EntryRecordList::GetObjectCount() const` |
| `0x10026f020` | 8 | method | hidden | `edb::EntryRecordList::GetObjectSlack() const` |
| `0x10026f028` | 8 | method | hidden | `edb::EntryRecordList::GetRecordCount() const` |
| `0x10026f030` | 208 | method | hidden | `edb::EntryRecordList::GetPrevEntryNumber(int) const` |
| `0x10026f100` | 20 | method | hidden | `edb::FinEntry::GetObjectSize() const` |
| `0x10026f114` | 64 | destructor | hidden | `edb::EntryRecordList::~EntryRecordList()` |
| `0x10026f154` | 64 | destructor | hidden | `edb::EntryRecordList::~EntryRecordList()` |
| `0x10026f194` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, edb::FinEntry> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>, int const&, std::__1::pair<int const, edb::FinEntry> const&)` |
| `0x10026f224` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)` |
| `0x10026f364` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>>>> std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__construct_node<std::__1::pair<int const, edb::FinEntry> const&>(std::__1::pair<int const, edb::FinEntry> const&)` |
| `0x10026f3d0` | 88 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>>>>::~unique_ptr()` |
| `0x10026f428` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)` |
| `0x10026f490` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, OLDENTRY> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>, int const&, std::__1::pair<int const, OLDENTRY> const&)` |
| `0x10026f520` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<int, std::__1::less<int>, std::__1::allocator<int>>::__find_equal<int>(std::__1::__tree_const_iterator<int, std::__1::__tree_node<int, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__map_value_compare<MSPage, std::__1::__value_type<MSPage, MSPageLayout>, std::__1::less<MSPage>, true>, std::__1::allocator<std::__1::__value_type<MSPage, MSPageLayout>>>::__find_equal<MSPage>(std::__1::__tree_const_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, MSPage const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<SMuFLRange, int>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, int>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, int>>>::__find_equal<SMuFLRange>(std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, int>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, int>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, SMuFLRange const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>>>::__find_equal<SMuFLRange>(std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, SMuFLRange const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__find_equal<TextType>(std::__1::__tree_const_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, TextType const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__find_equal<TextType>(std::__1::__tree_const_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, TextType const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_const_iterator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__tree_node<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, AccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AccidentalType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, AccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, AccidentalType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, AltNoteType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AltNoteType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AltNoteType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, AltNoteType>, std::__1::__tree_node<std::__1::__value_type<int, AltNoteType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, ChordAccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, ChordAccidentalType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__tree_node<std::__1::__value_type<int, ChordAccidentalType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, KeySigType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, KeySigType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, KeySigType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, KeySigType>, std::__1::__tree_node<std::__1::__value_type<int, KeySigType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, NoteheadType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, NoteheadType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, NoteheadType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, NoteheadType>, std::__1::__tree_node<std::__1::__value_type<int, NoteheadType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, RestType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, RestType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, RestType>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, RestType>, std::__1::__tree_node<std::__1::__value_type<int, RestType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__find_equal<int>(std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, int const&)` |
| `0x10026f660` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<int, std::__1::less<int>, std::__1::allocator<int>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__map_value_compare<MSPage, std::__1::__value_type<MSPage, MSPageLayout>, std::__1::less<MSPage>, true>, std::__1::allocator<std::__1::__value_type<MSPage, MSPageLayout>>>::__find_equal<MSPage>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, MSPage const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<SMuFLRange, int>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, int>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, int>>>::__find_equal<SMuFLRange>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, SMuFLRange const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>>>::__find_equal<SMuFLRange>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, SMuFLRange const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__find_equal<TextType>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, TextType const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__find_equal<TextType>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, TextType const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, int>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::__map_value_compare<UDurationPalette::PaletteButtonKey, std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>, std::__1::less<UDurationPalette::PaletteButtonKey>, true>, std::__1::allocator<std::__1::__value_type<UDurationPalette::PaletteButtonKey, short>>>::__find_equal<UDurationPalette::PaletteButtonKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, UDurationPalette::PaletteButtonKey const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, AccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AccidentalType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, AltNoteType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, AltNoteType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, AltNoteType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, ChordAccidentalType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, ChordAccidentalType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, ChordAccidentalType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, KeySigType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, KeySigType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, KeySigType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, NoteheadType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, NoteheadType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, NoteheadType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, RestType>, std::__1::__map_value_compare<int, std::__1::__value_type<int, RestType>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, RestType>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__find_equal<int>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, int const&)` |
| `0x10026f6c8` | 468 | library | hidden | `void std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>)` |
| `0x10026f89c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::_DetachedTreeCache::__advance()` |
| `0x10026f8fc` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x10026f950` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__emplace_multi<std::__1::pair<int const, edb::FinEntry> const&>(std::__1::pair<int const, edb::FinEntry> const&)` |
| `0x10026f9e8` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long>)` |
| `0x10026fbcc` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::_DetachedTreeCache::__advance()` |
| `0x10026fc2c` | 168 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, OLDENTRY>, std::__1::__tree_node<std::__1::__value_type<int, OLDENTRY>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, OLDENTRY>, std::__1::__map_value_compare<int, std::__1::__value_type<int, OLDENTRY>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, OLDENTRY>>>::__emplace_multi<std::__1::pair<int const, OLDENTRY> const&>(std::__1::pair<int const, OLDENTRY> const&)` |
| `0x10026fcd4` | 260 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::__emplace_unique_key_args<int, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>, std::__1::tuple<>>(int const&, std::__1::piecewise_construct_t const&, std::__1::tuple<int const&>&&, std::__1::tuple<>&&)` |
| `0x10026fdd8` | 176 | library | hidden | `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<int, edb::FinEntry>, std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*, long>)` |
| `0x10026fe88` | 116 | static initializer | file-local | `__GLOBAL__sub_I_edbEntries.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bc89` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::InfoNote` | most functions of `humanplayback::InfoNote` are here |  | `N13humanplayback8InfoNoteE` |
| `0x10285bca4` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PublicSuccessPropertyPageLayout` | most functions of `fcdlg::PublicSuccessPropertyPageLayout` are here |  | `N5fcdlg31PublicSuccessPropertyPageLayoutE` |
| `0x10285bcce` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::FinEntry` | most functions of `edb::FinEntry` are here |  | `N3edb8FinEntryE` |
| `0x10285bcde` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::EntryRecordList` | most functions of `edb::EntryRecordList` are here |  | `N3edb15EntryRecordListE` |
| `0x1028dbd80` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::InfoNote` | used by code in this file only | 2 functions (`humanplayback::InfoNote::InfoNote`, `humanplayback::InfoNote::InfoNote`) | 1 group, 2 slots; see Classes |
| `0x1028dbda0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::InfoNote` | most functions of `humanplayback::InfoNote` are here |  | no base |
| `0x1028dbdb0` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PublicSuccessPropertyPageLayout` | used by code in this file only | 1 function (`fcdlg::PublicSuccessPropertyPageLayout::PublicSuccessPropertyPageLayout`) | 1 group, 84 slots; see Classes |
| `0x1028dc060` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PublicSuccessPropertyPageLayout` | most functions of `fcdlg::PublicSuccessPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingCopyLinkPage` (public) |
| `0x1028dc078` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::FinEntry` | virtual functions of `edb::FinEntry` are in this file | 14 functions (`edb::FinEntry::FinEntry`, `edb::FinEntry::FinEntry`, …) | 1 group, 6 slots; see Classes |
| `0x1028dc0b8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::EntryRecordList` | virtual functions of `edb::EntryRecordList` are in this file | 6 functions (`edb::EntryRecordList::EntryRecordList`, `edb::EntryRecordList::~EntryRecordList`, …) | 1 group, 6 slots; see Classes |
| `0x1028dc0f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::FinEntry` | most functions of `edb::FinEntry` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028dc110` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::EntryRecordList` | most functions of `edb::EntryRecordList` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1029ea690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbEntries.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea6a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbEntries.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::InfoNote`

Vtable `0x1028dbd80`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::InfoNote::~InfoNote()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 1 | function `humanplayback::InfoNote::~InfoNote()` | [144](144-edbEntries.cpp.md) |

</details>
### `fcdlg::PublicSuccessPropertyPageLayout`

Vtable `0x1028dbdb0`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingCopyLinkPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::PublicSuccessPropertyPageLayout::OnInitDialog()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PublicSuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` | [241](241-LAYERS.CPP.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `edb::FinEntry`

Vtable `0x1028dc078`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::FinEntry::~FinEntry()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 1 | function `edb::FinEntry::~FinEntry()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 2 | function `edb::FinEntry::GetObjectSize() const` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 3 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 4 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `edb::EntryRecordList`

Vtable `0x1028dc0b8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::EntryRecordList::~EntryRecordList()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 1 | function `edb::EntryRecordList::~EntryRecordList()` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 2 | function `edb::EntryRecordList::GetObjectSize() const` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 3 | function `edb::EntryRecordList::GetObjectCount() const` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 4 | function `edb::EntryRecordList::GetRecordCount() const` | [144](144-edbEntries.cpp.md) |
| 0 (0) | 5 | function `edb::EntryRecordList::GetObjectSlack() const` | [144](144-edbEntries.cpp.md) |

</details>
