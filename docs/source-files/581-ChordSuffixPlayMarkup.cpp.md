# ChordSuffixPlayMarkup.cpp

[Index](../SOURCE-FILES.md) · range 581 of 635 · previous: [MTEXT.CPP](580-MTEXT.CPP.md) · next: [ARTIC.CPP](582-ARTIC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009a77b8` |
| End (exclusive) | `0x1009ab6c8` |
| Bytes | 16,144 |
| Functions | 52 (52 names) |
| Static initializer | `__GLOBAL__sub_I_ChordSuffixPlayMarkup.cpp` at `0x1009ab610`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 24, namespace function 2, qualified function 1, C++ function 5, C function 8, template instantiation 2, library 6 |
| Linkage | hidden 36, file-local 16 |
| Main owners | (unqualified) 14, `TEXT_SEGMENT_LIST` 13, `CHSUFFIXPLAY` 7, `ChordAssign` 5, `std::__1` 4 |
| Cold parts at the end of the code | 14 (504 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009a77b8` | 24 | method | hidden | `ChordAssign::DrawChordRootLetter(int, int, bool, EKeySig const&) const` |
| `0x1009a77d0` | 5,328 | method | hidden | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const` |
| `0x1009a8ca0` | 24 | method | hidden | `ChordAssign::DrawChordAltBassLetter(int, int, bool, EKeySig const&) const` |
| `0x1009a8cb8` | 580 | method | hidden | `ChordAssign::SimplifyChordSpelling(short, short, EKeySig const&, short&, short&) const` |
| `0x1009a8efc` | 1,056 | C++ function | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool)` |
| `0x1009a931c` | 500 | method | hidden | `ENOTE::enharmonic(EKeySig const&, bool)` |
| `0x1009a9510` | 580 | method | hidden | `ChordAssign::ChordLetterToChordLetterString(bool, unsigned short*, short, bool, EKeySig const&) const` |
| `0x1009a9754` | 104 | C++ function | file-local | `ffin_cacci(EKeySig const&, short, short, short&)` |
| `0x1009a97bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009a97cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1009a97dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1009a97e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1009a97ec` | 20 | constructor | hidden | `TEXT_SEGMENT_LIST::TEXT_SEGMENT_LIST()` |
| `0x1009a9800` | 64 | destructor | hidden | `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` |
| `0x1009a9840` | 64 | destructor | hidden | `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` |
| `0x1009a9880` | 56 | method | hidden | `TEXT_SEGMENT_LIST::AddSegment(int, int, int, int, int, int)` |
| `0x1009a98b8` | 436 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::AddItem(TEXTSEGMENT const&)` |
| `0x1009a9a6c` | 212 | method | hidden | `TEXT_SEGMENT_LIST::AdjustTextIndexes(int, int)` |
| `0x1009a9b40` | 96 | method | hidden | `TEXT_SEGMENT_LIST::FindSegmentPtr(int)` |
| `0x1009a9ba0` | 364 | method | hidden | `TEXT_SEGMENT_LIST::SyncBoundsBottoms(int, int, bool, int)` |
| `0x1009a9d0c` | 136 | method | hidden | `TEXT_SEGMENT_LIST::GetSegmentTextEnd(int) const` |
| `0x1009a9d94` | 400 | method | hidden | `TEXT_SEGMENT_LIST::FindSegment(int, bool) const` |
| `0x1009a9f24` | 604 | method | hidden | `TEXT_SEGMENT_LIST::BuildSegmentRegion(int, int, int, int, RECTLIST&, ERECT const*) const` |
| `0x1009aa180` | 92 | method | hidden | `TEXT_SEGMENT_LIST::GetExtentHorz(int&, int&) const` |
| `0x1009aa1dc` | 152 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::Iterate(bool (*)(FinVector<TEXTSEGMENT> const&, int, TEXTSEGMENT const&, void*), void*) const` |
| `0x1009aa274` | 324 | C++ function | file-local | `EachSegmentGetMaxExtent(FinVector<TEXTSEGMENT> const&, int, TEXTSEGMENT const&, void*)` |
| `0x1009aa3b8` | 196 | method | hidden | `TEXT_SEGMENT_LIST::GetTop() const` |
| `0x1009aa47c` | 220 | method | hidden | `TEXT_SEGMENT_LIST::GetBottom() const` |
| `0x1009aa558` | 1,556 | C++ function | hidden | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int)` |
| `0x1009aab6c` | 56 | C++ function | hidden | `DoLedgerLines(short, int, int, bool, int, int)` |
| `0x1009aaba4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009aabb4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1009aabc4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1009aabcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1009aabd4` | 92 | namespace function | hidden | `eedit::ClipEntry(int)` |
| `0x1009aac30` | 268 | method | hidden | `HENTRY::ClipEntry()` |
| `0x1009aad3c` | 356 | namespace function | hidden | `eedit::ClipEntryChain(int, int)` |
| `0x1009aaea0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1009aaf3c` | 88 | qualified function | hidden | `ChordSuffixPlayTags::GetInstance()` |
| `0x1009aaf94` | 68 | method | hidden | `CHSUFFIXPLAY::GetChordSuffixPlaySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1009aafd8` | 72 | method | hidden | `CHSUFFIXPLAY::SetPlayData(short*, MarkupElement const&)` |
| `0x1009ab020` | 180 | method | hidden | `CHSUFFIXPLAY::CreateMarkupMap()` |
| `0x1009ab0d4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` |
| `0x1009ab0fc` | 320 | method | hidden | `CHSUFFIXPLAY::CreateChordSuffixPlay(MarkupElement const&, void*)` |
| `0x1009ab23c` | 64 | method | hidden | `CHSUFFIXPLAY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1009ab27c` | 296 | method | hidden | `CHSUFFIXPLAY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool) const` |
| `0x1009ab3a4` | 144 | method | hidden | `CHSUFFIXPLAY::GetMarkupTextForInci(MarkupElement&) const` |
| `0x1009ab434` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1009ab4d8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1009ab544` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1009ab590` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1009ab610` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ChordSuffixPlayMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e1d8` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.1)`<br>part of `0x1009a77d0` |
| `0x100b1e1fc` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.2)`<br>part of `0x1009a77d0` |
| `0x100b1e220` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.3)`<br>part of `0x1009a77d0` |
| `0x100b1e244` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.4)`<br>part of `0x1009a77d0` |
| `0x100b1e268` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.5)`<br>part of `0x1009a77d0` |
| `0x100b1e28c` | 36 | cold clone | file-local | `ChordAssign::SimplifyChordSpelling(short, short, EKeySig const&, short&, short&) const (.cold.1)`<br>part of `0x1009a8cb8` |
| `0x100b1e2b0` | 36 | cold clone | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x1009a8efc` |
| `0x100b1e2d4` | 36 | cold clone | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool) (.cold.2)`<br>part of `0x1009a8efc` |
| `0x100b1e2f8` | 36 | cold clone | file-local | `ChordAssign::ChordLetterToChordLetterString(bool, unsigned short*, short, bool, EKeySig const&) const (.cold.1)`<br>part of `0x1009a9510` |
| `0x100b1e31c` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.1)`<br>part of `0x1009aa558` |
| `0x100b1e340` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.2)`<br>part of `0x1009aa558` |
| `0x100b1e364` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.3)`<br>part of `0x1009aa558` |
| `0x100b1e388` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.4)`<br>part of `0x1009aa558` |
| `0x100b1e3ac` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.5)`<br>part of `0x1009aa558` |
