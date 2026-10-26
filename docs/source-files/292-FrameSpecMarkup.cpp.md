# FrameSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 292 of 635 · previous: [TIROTS.CPP](291-TIROTS.CPP.md) · next: [Mixer.cpp](293-Mixer.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004efa40` |
| End (exclusive) | `0x1004f1830` |
| Bytes | 7,664 |
| Functions | 40 (40 names) |
| Static initializer | `__GLOBAL__sub_I_FrameSpecMarkup.cpp` at `0x1004f1778`, 184 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 25, C++ function 1, library 9 |
| Linkage | hidden 32, file-local 8 |
| Main owners | `CSfntCmapFmtFourSubtable` 9, `TEXT_STYLE_MASK` 9, `FRAMESPEC` 8, `std::__1` 5, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004efa40` | 408 | method | hidden | `TENTRY::AddNote(short, short, EKeySig const&, unsigned short&, short*)` |
| `0x1004efbd8` | 152 | C++ function | hidden | `RegisterPerformanceLoggerCategoryDocumentLoadLabels()` |
| `0x1004efc70` | 84 | constructor | hidden | `CSfntCmapFmtFourSubtable::CSfntCmapFmtFourSubtable(unsigned short, unsigned short)` |
| `0x1004efcc4` | 52 | destructor | hidden | `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` |
| `0x1004efcf8` | 56 | destructor | hidden | `CSfntCmapFmtFourSubtable::~CSfntCmapFmtFourSubtable()` |
| `0x1004efd30` | 128 | method | hidden | `CSfntCmapFmtFourSubtable::FindMappedGlyphIndex(unsigned short, unsigned short, unsigned short, unsigned short&, unsigned short) const` |
| `0x1004efdb0` | 1,060 | method | hidden | `CSfntCmapFmtFourSubtable::ReadFromStream(CStream*)` |
| `0x1004f01d4` | 200 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x1004f029c` | 200 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x1004f0364` | 348 | method | hidden | `CSfntCmapFmtFourSubtable::MapCharsToGlyphs(std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>> const&, std::__1::set<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>&) const` |
| `0x1004f04c0` | 484 | method | hidden | `CSfntCmapFmtFourSubtable::DumpTable()` |
| `0x1004f06a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1004f06ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1004f0718` | 256 | library | file-local | `std::__1::back_insert_iterator<std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>>::operator=(unsigned short&&)` |
| `0x1004f0818` | 104 | method | hidden | `TEXT_STYLE_MASK::SetAllEFXFaceBits(bool)` |
| `0x1004f0880` | 164 | method | hidden | `TEXT_STYLE_MASK::SetAllEnigmaFontBits(bool)` |
| `0x1004f0924` | 108 | method | hidden | `TEXT_STYLE_MASK::AreAllEFXFaceBitsOn() const` |
| `0x1004f0990` | 108 | method | hidden | `TEXT_STYLE_MASK::GetEFXBits() const` |
| `0x1004f09fc` | 24 | method | hidden | `TEXT_STYLE_MASK::ApplyStyle(TEXTSTYLE&, TEXTSTYLE const&, APPLY_STYLE_MODE) const` |
| `0x1004f0a14` | 352 | method | hidden | `TEXT_STYLE_MASK::CopyStyle(TEXTSTYLE&, TEXTSTYLE const&) const` |
| `0x1004f0b74` | 160 | method | hidden | `TEXT_STYLE_MASK::ApplyStyleAdd(TEXTSTYLE&, TEXTSTYLE const&) const` |
| `0x1004f0c14` | 288 | method | hidden | `TEXT_STYLE_MASK::DiffStyles(TEXTSTYLE const&, TEXTSTYLE const&, bool)` |
| `0x1004f0d34` | 212 | method | hidden | `TEXT_STYLE_MASK::DiffStyles(ENIGMAFONT const&, ENIGMAFONT const&, bool)` |
| `0x1004f0e08` | 140 | constructor | hidden | `FrameSpecTags::FrameSpecTags()` |
| `0x1004f0e94` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004f0f30` | 80 | method | hidden | `FrameSpecTags::GetInstance()` |
| `0x1004f0f80` | 68 | method | hidden | `FRAMESPEC::GetFrameSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004f0fc4` | 56 | method | hidden | `FRAMESPEC::SetEndEntry(FRAMESPEC&, MarkupElement const&)` |
| `0x1004f0ffc` | 56 | method | hidden | `FRAMESPEC::SetStartEntry(FRAMESPEC&, MarkupElement const&)` |
| `0x1004f1034` | 68 | method | hidden | `FRAMESPEC::SetStartTime(FRAMESPEC&, MarkupElement const&)` |
| `0x1004f1078` | 360 | method | hidden | `FRAMESPEC::CreateMarkupMap()` |
| `0x1004f11e0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FRAMESPEC&, MarkupElement const&)>>>::~map()` |
| `0x1004f1208` | 376 | method | hidden | `FRAMESPEC::CreateFrameSpec(MarkupElement const&, void*)` |
| `0x1004f1380` | 144 | method | hidden | `FRAMESPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1004f1410` | 396 | method | hidden | `FRAMESPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` |
| `0x1004f159c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004f1640` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004f16ac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMESPEC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004f16f8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004f1778` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FrameSpecMarkup.cpp` |
