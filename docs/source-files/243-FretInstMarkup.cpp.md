# FretInstMarkup.cpp

[Index](../SOURCE-FILES.md) · range 243 of 635 · previous: [PaperSizeWarning.cpp](242-PaperSizeWarning.cpp.md) · next: [StemDefMarkup.cpp](244-StemDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042d0fc` |
| End (exclusive) | `0x10042f8cc` |
| Bytes | 10,192 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_FretInstMarkup.cpp` at `0x10042f60c`, 704 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 36, C++ function 1, C function 1, library 8 |
| Linkage | hidden 46, file-local 8 |
| Main owners | `WizardPageSize` 15, `FCFretInst` 15, `CSfntCmapFmtZeroSubtable` 9, `std::__1` 5, (unqualified) 3 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10042d0fc` | 64 | constructor | hidden | `CSfntCmapFmtZeroSubtable::CSfntCmapFmtZeroSubtable(unsigned short, unsigned short)` |
| `0x10042d13c` | 4 | destructor | hidden | `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` |
| `0x10042d140` | 20 | destructor | hidden | `CSfntCmapFmtZeroSubtable::~CSfntCmapFmtZeroSubtable()` |
| `0x10042d154` | 84 | method | hidden | `CSfntCmapFmtZeroSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` |
| `0x10042d1a8` | 148 | method | hidden | `CSfntCmapFmtZeroSubtable::ReadFromStream(CStream*)` |
| `0x10042d23c` | 276 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10042d350` | 8 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10042d358` | 256 | method | hidden | `CSfntCmapFmtZeroSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` |
| `0x10042d458` | 392 | method | hidden | `CSfntCmapFmtZeroSubtable::DumpTable()` |
| `0x10042d5e0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10042d628` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10042d654` | 644 | method | hidden | `PageTextAssign::ProcessPageBasedTextBlock(short, short, short, short, ERECT const&, ERECT const&, EOBJID) const` |
| `0x10042d8d8` | 308 | method | hidden | `PageTextAssign::GetPageTextBlockRefPt(ERECT const&, ERECT const&, bool) const` |
| `0x10042da0c` | 496 | C++ function | hidden | `PrintTextBlock(short, int, int, bool, short, short, HRZALIGN, VRTALIGN, egraf::EOBJDATA*, bool, bool)` |
| `0x10042dbfc` | 92 | constructor | hidden | `WizardPageSize::WizardPageSize(FinINIFile const&)` |
| `0x10042dc58` | 4 | destructor | hidden | `WizardPageSize::~WizardPageSize()` |
| `0x10042dc5c` | 4 | destructor | hidden | `WizardPageSize::~WizardPageSize()` |
| `0x10042dc60` | 492 | method | hidden | `WizardPageSize::SetPageControlValues(bool)` |
| `0x10042de4c` | 64 | method | hidden | `WizardPageSize::RemoveCustomFromMenu(UPopupMenu&)` |
| `0x10042de8c` | 712 | method | hidden | `WizardPageSize::FindMatchingPageSize(int, int, UPopupMenu&, bool&)` |
| `0x10042e154` | 284 | method | hidden | `WizardPageSize::IsCustomInMenu(UPopupMenu const&) const` |
| `0x10042e270` | 40 | method | hidden | `WizardPageSize::GetEnableScoreRadios(bool) const` |
| `0x10042e298` | 40 | method | hidden | `WizardPageSize::GetEnablePartRadios(bool) const` |
| `0x10042e2c0` | 44 | method | hidden | `WizardPageSize::OnSelchangePartPage()` |
| `0x10042e2ec` | 12 | method | hidden | `WizardPageSize::OnChangePartPage()` |
| `0x10042e2f8` | 44 | method | hidden | `WizardPageSize::OnSelchangeScorePage()` |
| `0x10042e324` | 12 | method | hidden | `WizardPageSize::OnChangeScorePage()` |
| `0x10042e330` | 76 | method | hidden | `WizardPageSize::OnKillActive(bool, bool)` |
| `0x10042e37c` | 200 | method | hidden | `WizardPageSize::InitPopups(EDLG, short, short)` |
| `0x10042e444` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10042e454` | 428 | constructor | hidden | `FretInstTags::FretInstTags()` |
| `0x10042e600` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10042e69c` | 80 | method | hidden | `FretInstTags::GetInstance()` |
| `0x10042e6ec` | 68 | method | hidden | `FCFretInst::GetFretInstSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10042e730` | 64 | method | hidden | `FCFretInst::SetNumFrets(FCFretInst&, MarkupElement const&)` |
| `0x10042e770` | 64 | method | hidden | `FCFretInst::SetNumStrings(FCFretInst&, MarkupElement const&)` |
| `0x10042e7b0` | 100 | method | hidden | `FCFretInst::SetName(FCFretInst&, MarkupElement const&)` |
| `0x10042e814` | 40 | method | hidden | `FCFretInst::SetString(FCFretInst&, MarkupElement const&)` |
| `0x10042e83c` | 76 | method | hidden | `FCFretInst::SetPitch(FCFretInst&, MarkupElement const&)` |
| `0x10042e888` | 60 | method | hidden | `FCFretInst::SetNutOffset(FCFretInst&, MarkupElement const&)` |
| `0x10042e8c4` | 16 | method | hidden | `FCFretInst::SetDiatonic(FCFretInst&, MarkupElement const&)` |
| `0x10042e8d4` | 136 | method | hidden | `FCFretInst::SetFret(FCFretInst&, MarkupElement const&)` |
| `0x10042e95c` | 56 | method | hidden | `FCFretInst::SetSpeedyClef(FCFretInst&, MarkupElement const&)` |
| `0x10042e994` | 864 | method | hidden | `FCFretInst::CreateMarkupMap()` |
| `0x10042ecf4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretInst&, MarkupElement const&)>>>::~map()` |
| `0x10042ed1c` | 516 | method | hidden | `FCFretInst::CreateFretInst(MarkupElement const&, void*)` |
| `0x10042ef20` | 156 | method | hidden | `FCFretInst::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10042efbc` | 828 | method | hidden | `FCFretInst::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short)` |
| `0x10042f2f8` | 312 | method | hidden | `FCFretInst::GenerateDiatonicMarkup(MarkupElement&)` |
| `0x10042f430` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10042f4d4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10042f540` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretInst&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10042f58c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10042f60c` | 704 | static initializer | file-local | `__GLOBAL__sub_I_FretInstMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10208` | 52 | cold clone | file-local | `WizardPageSize::SetPageControlValues(bool) (.cold.1)`<br>part of `0x10042dc60` |
| `0x100b1023c` | 52 | cold clone | file-local | `WizardPageSize::SetPageControlValues(bool) (.cold.2)`<br>part of `0x10042dc60` |
