# TextExprDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 599 of 635 · previous: [FANDLG.CPP](598-FANDLG.CPP.md) · next: [DCROTS.CPP](600-DCROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a33468` |
| End (exclusive) | `0x100a360b0` |
| Bytes | 11,336 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_TextExprDefMarkup.cpp` at `0x100a35de8`, 712 bytes |
| Types | static initializer 1, constructor 1, method 31, template instantiation 1, library 12 |
| Linkage | hidden 39, file-local 7 |
| Main owners | `TextExprDef` 28, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>` 4, `TextExprDefTags` 2, `RehearsalMarkStyleMarkup` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 17 objects: file-local static 1, function-local static 7, qualified variable 6, static member 3 |
| Data bytes | 0 exact, plus at most 448 more |
| Exception tables | 19 (1,192 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a33468` | 1,148 | constructor | hidden | `TextExprDefTags::TextExprDefTags()` |
| `0x100a338e4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a33980` | 80 | method | hidden | `TextExprDefTags::GetInstance()` |
| `0x100a339d0` | 376 | method | hidden | `RehearsalMarkStyleMarkup::CreateMarkupMap()` |
| `0x100a33b48` | 40 | library | file-local | `std::__1::map<FinString, EXPR_REHEARSAL_MARK_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_REHEARSAL_MARK_STYLE>>>::~map()` |
| `0x100a33b70` | 328 | template instantiation | hidden | `EXPR_REHEARSAL_MARK_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, EXPR_REHEARSAL_MARK_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_REHEARSAL_MARK_STYLE>>>, EXPR_REHEARSAL_MARK_STYLE, FinString>(std::__1::map<FinString, EXPR_REHEARSAL_MARK_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EXPR_REHEARSAL_MARK_STYLE>>> const&, EXPR_REHEARSAL_MARK_STYLE const&, FinString const&)` |
| `0x100a33cb8` | 140 | method | hidden | `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle(EXPR_REHEARSAL_MARK_STYLE, bool)` |
| `0x100a33d44` | 68 | method | hidden | `TextExprDef::GetTextExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a33d88` | 56 | method | hidden | `TextExprDef::SetTextIDKey(TextExprDef&, MarkupElement const&)` |
| `0x100a33dc0` | 68 | method | hidden | `TextExprDef::SetCategoryID(TextExprDef&, MarkupElement const&)` |
| `0x100a33e04` | 112 | method | hidden | `TextExprDef::SetRehearsalMarkStyle(TextExprDef&, MarkupElement const&)` |
| `0x100a33e74` | 68 | method | hidden | `TextExprDef::SetValue(TextExprDef&, MarkupElement const&)` |
| `0x100a33eb8` | 68 | method | hidden | `TextExprDef::SetExecShape(TextExprDef&, MarkupElement const&)` |
| `0x100a33efc` | 44 | method | hidden | `TextExprDef::SetAuxdata1(TextExprDef&, MarkupElement const&)` |
| `0x100a33f28` | 44 | method | hidden | `TextExprDef::SetPlayPass(TextExprDef&, MarkupElement const&)` |
| `0x100a33f54` | 16 | method | hidden | `TextExprDef::SetHideMeasureNum(TextExprDef&, MarkupElement const&)` |
| `0x100a33f64` | 16 | method | hidden | `TextExprDef::SetMatchPlayback(TextExprDef&, MarkupElement const&)` |
| `0x100a33f74` | 16 | method | hidden | `TextExprDef::SetUseAuxData(TextExprDef&, MarkupElement const&)` |
| `0x100a33f84` | 16 | method | hidden | `TextExprDef::SetNewEnclosure(TextExprDef&, MarkupElement const&)` |
| `0x100a33f94` | 16 | method | hidden | `TextExprDef::SetBreakMmRest(TextExprDef&, MarkupElement const&)` |
| `0x100a33fa4` | 16 | method | hidden | `TextExprDef::SetCreatedByHp(TextExprDef&, MarkupElement const&)` |
| `0x100a33fb4` | 96 | method | hidden | `TextExprDef::SetPlayType(TextExprDef&, MarkupElement const&)` |
| `0x100a34014` | 88 | method | hidden | `TextExprDef::SetHorzMeasExprAlign(TextExprDef&, MarkupElement const&)` |
| `0x100a3406c` | 88 | method | hidden | `TextExprDef::SetHorzExprAlign(TextExprDef&, MarkupElement const&)` |
| `0x100a340c4` | 44 | method | hidden | `TextExprDef::SetMeasXAdjust(TextExprDef&, MarkupElement const&)` |
| `0x100a340f0` | 88 | method | hidden | `TextExprDef::SetVertMeasExprAlign(TextExprDef&, MarkupElement const&)` |
| `0x100a34148` | 44 | method | hidden | `TextExprDef::SetYAdjustBaseline(TextExprDef&, MarkupElement const&)` |
| `0x100a34174` | 44 | method | hidden | `TextExprDef::SetYAdjustEntry(TextExprDef&, MarkupElement const&)` |
| `0x100a341a0` | 16 | method | hidden | `TextExprDef::SetUseCategoryFonts(TextExprDef&, MarkupElement const&)` |
| `0x100a341b0` | 16 | method | hidden | `TextExprDef::SetUseCategoryPos(TextExprDef&, MarkupElement const&)` |
| `0x100a341c0` | 88 | method | hidden | `TextExprDef::SetDescStr(TextExprDef&, MarkupElement const&)` |
| `0x100a34218` | 2,040 | method | hidden | `TextExprDef::CreateMarkupMap()` |
| `0x100a34a10` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TextExprDef&, MarkupElement const&)>>>::~map()` |
| `0x100a34a38` | 572 | method | hidden | `TextExprDef::CreateTextExprDef(MarkupElement const&, void*)` |
| `0x100a34c74` | 160 | method | hidden | `TextExprDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100a34d14` | 1,744 | method | hidden | `TextExprDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, FinUString const&) const` |
| `0x100a353e4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a35488` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100a35804` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a35870` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>>>>::~unique_ptr()` |
| `0x100a358b4` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>::find<FinString>(FinString const&) const` |
| `0x100a35c0c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a35c8c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a35d30` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a35d9c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextExprDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a35de8` | 712 | static initializer | file-local | `__GLOBAL__sub_I_TextExprDefMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9b950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextExprDefMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b960` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleManual` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9b980` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleLetters` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9b9a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleLetNum` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9b9c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleLettersLC` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9b9e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleLetNumLC` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9ba00` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleNumbers` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102b9ba20` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RehearsalMarkStyleMeasNum` | used only by code in this file | 3 functions (`RehearsalMarkStyleMarkup::CreateMarkupMap`, `RehearsalMarkStyleMarkup::GetMarkupTextFromRehearsalMarkStyle`, …) | zero-filled |
| `0x102bc7720` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TextExprDefTags::instance` | used by code in this file only | 1 function (`TextExprDefTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7728` | ≤ 24 | `__DATA,__common` | static member | hidden | `RehearsalMarkStyleMarkup::m_markupMap` | used by code in this file only | 2 functions (`TextExprDef::SetRehearsalMarkStyle`, `__GLOBAL__sub_I_TextExprDefMarkup.cpp`) | zero-filled |
| `0x102bc7740` | ≤ 48 | `__DATA,__common` | static member | hidden | `RehearsalMarkStyleMarkup::m_markupEnumReader` | most functions of `RehearsalMarkStyleMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `TextExprDef::SetRehearsalMarkStyle`, …) | zero-filled |
| `0x102bc7770` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TextExprDef::markupReader` | lies between data placed in this file (other evidence, “most functions of `TextExprDef` are here”, pointed to range 572) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `TextExprDef::CreateTextExprDef`, …) | zero-filled |
| `0x102bc77b8` | ≤ 1 | `__DATA,__common` | qualified variable | hidden | `TextExprDef::FoundTextIDKey` | used by code in this file only | 2 functions (`TextExprDef::SetTextIDKey`, `TextExprDef::CreateTextExprDef`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc77b9` | ≤ 1 | `__DATA,__common` | qualified variable | hidden | `TextExprDef::FoundCategoryID` | used by code in this file only | 2 functions (`TextExprDef::SetCategoryID`, `TextExprDef::CreateTextExprDef`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc77ba` | ≤ 6 | `__DATA,__common` | qualified variable | hidden | `TextExprDef::ValueFieldSet` | used by code in this file only | 3 functions (`TextExprDef::SetValue`, `TextExprDef::SetExecShape`, …): write 1 at +0x0 | zero-filled |
| `0x102bc77c0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TextExprDef::DescriptionStr` | used by code in this file only | 3 functions (`TextExprDef::SetDescStr`, `TextExprDef::CreateTextExprDef`, …) | zero-filled |
| `0x102bc77d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TextExprDef::m_markupMap` | used by code in this file only | 2 functions (`TextExprDef::GetTextExprDefSetterFromTag`, `__GLOBAL__sub_I_TextExprDefMarkup.cpp`) | zero-filled |
