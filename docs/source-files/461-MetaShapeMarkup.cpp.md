# MetaShapeMarkup.cpp

[Index](../SOURCE-FILES.md) · range 461 of 635 · previous: [PLROTS.CPP](460-PLROTS.CPP.md) · next: [NotationMetadataMarkup.cpp](462-NotationMetadataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007a3e64` |
| End (exclusive) | `0x1007a50dc` |
| Bytes | 4,728 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_MetaShapeMarkup.cpp` at `0x1007a4bfc`, 1,248 bytes |
| Types | static initializer 1, constructor 1, method 10, C++ function 4, library 7 |
| Linkage | hidden 17, file-local 6 |
| Main owners | `METASHAPE` 7, (unqualified) 5, `std::__1` 4, `MetaShapeTags` 2, `MetaShapeToolIDMarkup` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 29 objects: file-local static 3, function-local static 21, qualified variable 2, static member 3 |
| Data bytes | 0 exact, plus at most 855 more |
| Exception tables | 10 (256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007a3e64` | 12 | C++ function | hidden | `GetShowHiddenMusicConversionDlg()` |
| `0x1007a3e70` | 12 | C++ function | hidden | `SetShowHiddenMusicConversionDlg(bool)` |
| `0x1007a3e7c` | 12 | C++ function | hidden | `GetShowHiddenMusicByDefault()` |
| `0x1007a3e88` | 12 | C++ function | hidden | `SetShowHiddenMusicByDefault(bool)` |
| `0x1007a3e94` | 88 | constructor | hidden | `MetaShapeTags::MetaShapeTags()` |
| `0x1007a3eec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007a3f88` | 80 | method | hidden | `MetaShapeTags::GetInstance()` |
| `0x1007a3fd8` | 992 | method | hidden | `MetaShapeToolIDMarkup::CreateMarkupMap()` |
| `0x1007a43b8` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x1007a43e0` | 308 | method | hidden | `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID(unsigned short, bool)` |
| `0x1007a4514` | 68 | method | hidden | `METASHAPE::GetMetaShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007a4558` | 112 | method | hidden | `METASHAPE::SetToolID(METASHAPE&, MarkupElement const&)` |
| `0x1007a45c8` | 44 | method | hidden | `METASHAPE::SetLineID(METASHAPE&, MarkupElement const&)` |
| `0x1007a45f4` | 276 | method | hidden | `METASHAPE::CreateMarkupMap()` |
| `0x1007a4708` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METASHAPE&, MarkupElement const&)>>>::~map()` |
| `0x1007a4730` | 280 | method | hidden | `METASHAPE::CreateMetaShape(MarkupElement const&, void*)` |
| `0x1007a4848` | 104 | method | hidden | `METASHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1007a48b0` | 368 | method | hidden | `METASHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1007a4a20` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1007a4aa0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007a4b44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007a4bb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1007a4bfc` | 1,248 | static initializer | file-local | `__GLOBAL__sub_I_MetaShapeMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287063a` | ≤ 3 | `__TEXT,__const` | file-local static | file-local | `METASHAPE_NULL_TOOLID` | used only by code in this file | 1 function (`METASHAPE::SetToolID`) |  |
| `0x102959768` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `ShowHiddenMusicConversionDlg` | used only by code in this file | 2 functions (`GetShowHiddenMusicConversionDlg`, `SetShowHiddenMusicConversionDlg`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959769` | ≤ 3 | `__DATA,__data` | file-local static | file-local | `ShowHiddenMusicByDefault` | used only by code in this file | 2 functions (`GetShowHiddenMusicByDefault`, `SetShowHiddenMusicByDefault`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b8e9d8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDNull` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8e9f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolID15ma` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ea18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolID8va` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ea38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDCrescendo` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ea58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDashBracket` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ea78` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDDashBracket` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ea98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDashLine` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eab8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDashCurve` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ead8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDecrescendo` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eaf8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDTrillExt` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eb18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDBracket` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eb38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDBracket` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eb58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDLine` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eb78` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDSlur` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8eb98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDTrill` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ebb8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDGliss` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ebd8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDCustomLine` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ebf8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDBendHat` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ec18` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDSlide` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ec38` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDBendCurve` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102b8ec58` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::MetaShapeToolIDDashSlur` | used only by code in this file | 3 functions (`MetaShapeToolIDMarkup::CreateMarkupMap`, `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID`, …) | zero-filled |
| `0x102bc4990` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MetaShapeTags::instance` | used by code in this file only | 1 function (`MetaShapeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4998` | ≤ 24 | `__DATA,__common` | static member | hidden | `MetaShapeToolIDMarkup::m_markupMap` | used by code in this file only | 2 functions (`METASHAPE::SetToolID`, `__GLOBAL__sub_I_MetaShapeMarkup.cpp`) | zero-filled |
| `0x102bc49b0` | ≤ 48 | `__DATA,__common` | static member | hidden | `MetaShapeToolIDMarkup::m_markupEnumReader` | most functions of `MetaShapeToolIDMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `METASHAPE::SetToolID`, …) | zero-filled |
| `0x102bc49e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `METASHAPE::markupReader` | lies between data placed in this file (other evidence, “most functions of `METASHAPE` are here”, pointed to range 464) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `METASHAPE::CreateMetaShape`, …) | zero-filled |
| `0x102bc4a28` | ≤ 24 | `__DATA,__common` | static member | hidden | `METASHAPE::m_markupMap` | used by code in this file only | 2 functions (`METASHAPE::GetMetaShapeSetterFromTag`, `__GLOBAL__sub_I_MetaShapeMarkup.cpp`) | zero-filled |
