# ChordSuffixPlayMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 581 of 635 · previous: [MTEXT.CPP](580-MTEXT.CPP.md) · next: [ARTIC.CPP](582-ARTIC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009a77b8` |
| End (exclusive) | `0x1009ab6c8` |
| Bytes | 16,144 |
| Functions | 52 (52 names) |
| Static initializer | `__GLOBAL__sub_I_ChordSuffixPlayMarkup.cpp` at `0x1009ab610`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 24, namespace function 2, qualified function 1, C++ function 5, C function 8, template instantiation 2, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 66 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 16 |
| Main owners | (unqualified) 14, `TEXT_SEGMENT_LIST` 13, `CHSUFFIXPLAY` 7, `ChordAssign` 5, `std::__1` 4 |
| Cold parts at the end of the code | 14 (504 bytes) |
| Signatures | parameter types for 40, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: function-local static 4, guard variable 3, qualified variable 2, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 84 exact, plus at most 208 more |
| Exception tables | 13 (1,112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009a77b8` | 24 | method | hidden | `ChordAssign::DrawChordRootLetter(int, int, bool, EKeySig const&) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a77d0` | 5,328 | method | hidden | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const` | — | 1. `bool`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a8ca0` | 24 | method | hidden | `ChordAssign::DrawChordAltBassLetter(int, int, bool, EKeySig const&) const` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a8cb8` | 580 | method | hidden | `ChordAssign::SimplifyChordSpelling(short, short, EKeySig const&, short&, short&) const` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `short&`<br>5. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a8efc` | 1,056 | C++ function | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a931c` | 500 | method | hidden | `ENOTE::enharmonic(EKeySig const&, bool)` | — | 1. `EKeySig const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9510` | 580 | method | hidden | `ChordAssign::ChordLetterToChordLetterString(bool, unsigned short*, short, bool, EKeySig const&) const` | — | 1. `bool`<br>2. `unsigned short*`<br>3. `short`<br>4. `bool`<br>5. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9754` | 104 | C++ function | file-local | `ffin_cacci(EKeySig const&, short, short, short&)` | — | 1. `EKeySig const&`<br>2. `short`<br>3. `short`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a97bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a97cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a97dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a97e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a97ec` | 20 | constructor | hidden | `TEXT_SEGMENT_LIST::TEXT_SEGMENT_LIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9800` | 64 | destructor | hidden | `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9840` | 64 | destructor | hidden | `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9880` | 56 | method | hidden | `TEXT_SEGMENT_LIST::AddSegment(int, int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a98b8` | 436 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::AddItem(TEXTSEGMENT const&)` | — | 1. `TEXTSEGMENT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9a6c` | 212 | method | hidden | `TEXT_SEGMENT_LIST::AdjustTextIndexes(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9b40` | 96 | method | hidden | `TEXT_SEGMENT_LIST::FindSegmentPtr(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9ba0` | 364 | method | hidden | `TEXT_SEGMENT_LIST::SyncBoundsBottoms(int, int, bool, int)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9d0c` | 136 | method | hidden | `TEXT_SEGMENT_LIST::GetSegmentTextEnd(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9d94` | 400 | method | hidden | `TEXT_SEGMENT_LIST::FindSegment(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9f24` | 604 | method | hidden | `TEXT_SEGMENT_LIST::BuildSegmentRegion(int, int, int, int, RECTLIST&, ERECT const*) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `RECTLIST&`<br>6. `ERECT const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa180` | 92 | method | hidden | `TEXT_SEGMENT_LIST::GetExtentHorz(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa1dc` | 152 | template instantiation | hidden | `FinVector<TEXTSEGMENT>::Iterate(bool (*)(FinVector<TEXTSEGMENT> const&, int, TEXTSEGMENT const&, void*), void*) const` | — | 1. `bool (*)(FinVector<TEXTSEGMENT> const&, int, TEXTSEGMENT const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa274` | 324 | C++ function | file-local | `EachSegmentGetMaxExtent(FinVector<TEXTSEGMENT> const&, int, TEXTSEGMENT const&, void*)` | — | 1. `FinVector<TEXTSEGMENT> const&`<br>2. `int`<br>3. `TEXTSEGMENT const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa3b8` | 196 | method | hidden | `TEXT_SEGMENT_LIST::GetTop() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa47c` | 220 | method | hidden | `TEXT_SEGMENT_LIST::GetBottom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aa558` | 1,556 | C++ function | hidden | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `short`<br>6. `int`<br>7. `short`<br>8. `double`<br>9. `short`<br>10. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aab6c` | 56 | C++ function | hidden | `DoLedgerLines(short, int, int, bool, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aaba4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aabb4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aabc4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aabcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aabd4` | 92 | namespace function | hidden | `eedit::ClipEntry(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aac30` | 268 | method | hidden | `HENTRY::ClipEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aad3c` | 356 | namespace function | hidden | `eedit::ClipEntryChain(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aaea0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009aaf3c` | 88 | qualified function | hidden | `ChordSuffixPlayTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aaf94` | 68 | method | hidden | `CHSUFFIXPLAY::GetChordSuffixPlaySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aafd8` | 72 | method | hidden | `CHSUFFIXPLAY::SetPlayData(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab020` | 180 | method | hidden | `CHSUFFIXPLAY::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab0d4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab0fc` | 320 | method | hidden | `CHSUFFIXPLAY::CreateChordSuffixPlay(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab23c` | 64 | method | hidden | `CHSUFFIXPLAY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab27c` | 296 | method | hidden | `CHSUFFIXPLAY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab3a4` | 144 | method | hidden | `CHSUFFIXPLAY::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab434` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab4d8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab544` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab590` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ab610` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ChordSuffixPlayMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:581` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e1d8` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.1)`<br>part of `0x1009a77d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a77d0; range-inference:581` |
| `0x100b1e1fc` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.2)`<br>part of `0x1009a77d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a77d0; range-inference:581` |
| `0x100b1e220` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.3)`<br>part of `0x1009a77d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a77d0; range-inference:581` |
| `0x100b1e244` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.4)`<br>part of `0x1009a77d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a77d0; range-inference:581` |
| `0x100b1e268` | 36 | cold clone | file-local | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const (.cold.5)`<br>part of `0x1009a77d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a77d0; range-inference:581` |
| `0x100b1e28c` | 36 | cold clone | file-local | `ChordAssign::SimplifyChordSpelling(short, short, EKeySig const&, short&, short&) const (.cold.1)`<br>part of `0x1009a8cb8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a8cb8; range-inference:581` |
| `0x100b1e2b0` | 36 | cold clone | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x1009a8efc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a8efc; range-inference:581` |
| `0x100b1e2d4` | 36 | cold clone | file-local | `DrawUSAChordRoot(unsigned short, short, int, int, bool, bool, bool) (.cold.2)`<br>part of `0x1009a8efc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a8efc; range-inference:581` |
| `0x100b1e2f8` | 36 | cold clone | file-local | `ChordAssign::ChordLetterToChordLetterString(bool, unsigned short*, short, bool, EKeySig const&) const (.cold.1)`<br>part of `0x1009a9510` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a9510; range-inference:581` |
| `0x100b1e31c` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.1)`<br>part of `0x1009aa558` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009aa558; range-inference:581` |
| `0x100b1e340` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.2)`<br>part of `0x1009aa558` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009aa558; range-inference:581` |
| `0x100b1e364` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.3)`<br>part of `0x1009aa558` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009aa558; range-inference:581` |
| `0x100b1e388` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.4)`<br>part of `0x1009aa558` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009aa558; range-inference:581` |
| `0x100b1e3ac` | 36 | cold clone | file-local | `DoLedgerLines(short, int, int, bool, short, int, short, double, short, int) (.cold.5)`<br>part of `0x1009aa558` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009aa558; range-inference:581` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028785ea` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TEXT_SEGMENT_LIST` | most functions of `TEXT_SEGMENT_LIST` are here |  | `17TEXT_SEGMENT_LIST` |
| `0x10290cae8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TEXT_SEGMENT_LIST` | virtual functions of `TEXT_SEGMENT_LIST` are in this file | 2 functions (`FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK`, `TEXT_SEGMENT_LIST::TEXT_SEGMENT_LIST`) | 1 group, 3 slots; see Classes |
| `0x10290cb10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TEXT_SEGMENT_LIST` | most functions of `TEXT_SEGMENT_LIST` are here |  | single base: `FinVector<TEXTSEGMENT>` (public) |
| `0x102b9a2f8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::flatStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a310` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::flatStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a318` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::sharpStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a330` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::sharpStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a338` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::vowelFlatStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a350` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for DrawGermanChordRoot(unsigned short, short, int, int, bool, bool)::vowelFlatStr` | used only by code in this file | 1 function (`ChordAssign::DrawChordLetter`) | zero-filled |
| `0x102b9a358` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numDataElements` | used only by code in this file | 2 functions (`CHSUFFIXPLAY::SetPlayData`, `CHSUFFIXPLAY::CreateChordSuffixPlay`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7400` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ChordSuffixPlayTags::instance` | used by code in this file only | 1 function (`ChordSuffixPlayTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7408` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CHSUFFIXPLAY::markupReader` | most functions of `CHSUFFIXPLAY` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `CHSUFFIXPLAY::CreateChordSuffixPlay`, …) | zero-filled |
| `0x102bc7450` | ≤ 24 | `__DATA,__common` | static member | hidden | `CHSUFFIXPLAY::m_markupMap` | used by code in this file only | 2 functions (`CHSUFFIXPLAY::GetChordSuffixPlaySetterFromTag`, `__GLOBAL__sub_I_ChordSuffixPlayMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TEXT_SEGMENT_LIST`

Vtable `0x10290cae8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<TEXTSEGMENT>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | [581](581-ChordSuffixPlayMarkup.cpp.md) |
| 0 (0) | 1 | function `TEXT_SEGMENT_LIST::~TEXT_SEGMENT_LIST()` | [581](581-ChordSuffixPlayMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<TEXTSEGMENT>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
