# StaffStyleAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 198 of 635 · previous: [MarkupReaderForEnum.cpp](197-MarkupReaderForEnum.cpp.md) · next: [DurAllotMarkup.cpp](199-DurAllotMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100361a80` |
| End (exclusive) | `0x100364a10` |
| Bytes | 12,176 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_StaffStyleAssignMarkup.cpp` at `0x100364958`, 184 bytes |
| Types | static initializer 1, constructor 1, method 11, operator 1, namespace function 8, C++ function 2, C function 4, library 8 |
| Linkage | hidden 24, file-local 12 |
| Main owners | `StaffStyleAssign` 10, `eedit` 8, (unqualified) 7, `std::__1` 5, `StaffStyleAssignTags` 2 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 28, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 4, guard variable 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 537 more |
| Exception tables | 14 (744 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100361a80` | 808 | C++ function | hidden | `match_string(FinString const&, FinString const&, short)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `short` |
| `0x100361da8` | 436 | namespace function | hidden | `eedit::emove_layers(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `EntryMoverOperation` |
| `0x100361f5c` | 4,108 | namespace function | hidden | `eedit::emover(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation, bool, short)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `EntryMoverOperation`<br>4. `bool`<br>5. `short` |
| `0x100362f68` | 492 | C++ function | file-local | `ITdel_seltgf(TGRAF&, bool, bool, bool)` | — | 1. `TGRAF&`<br>2. `bool`<br>3. `bool`<br>4. `bool` |
| `0x100363154` | 476 | namespace function | hidden | `eedit::prep_FQ(TENTRY*, short, bool, TIMESIG const&, int)` | — | 1. `TENTRY*`<br>2. `short`<br>3. `bool`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>5. `int` |
| `0x100363330` | 480 | namespace function | hidden | `eedit::em_krunch(short, short, escrb::ScrbList&, TGRAF&, bool, bool, int, EKeySig const&, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `escrb::ScrbList&`<br>4. `TGRAF&`<br>5. `bool`<br>6. `bool`<br>7. `int`<br>8. `EKeySig const&`<br>9. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x100363510` | 312 | namespace function | hidden | `eedit::em_tuplize(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x100363648` | 360 | namespace function | hidden | `eedit::ncross_layers(FINMUSICPOINT const&, FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) |
| `0x1003637b0` | 860 | namespace function | hidden | `eedit::ncrosser(FINMUSICPOINT const&, FINMUSICPOINT const&, short)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `short` |
| `0x100363b0c` | 340 | namespace function | hidden | `eedit::ret_seltgf(LTGRAF&, short, short&)` | — | 1. `LTGRAF&`<br>2. `short`<br>3. `short&` |
| `0x100363c60` | 260 | operator | hidden | `FinVector<edraw::ENTREPORT>::operator[](int)` | — | 1. `int` |
| `0x100363d64` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x100363dac` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x100363dd8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100363de8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100363df8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100363e00` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100363e08` | 236 | constructor | hidden | `StaffStyleAssignTags::StaffStyleAssignTags()` | none (constructor) | none |
| `0x100363ef4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100363f90` | 80 | method | hidden | `StaffStyleAssignTags::GetInstance()` | — | none |
| `0x100363fe0` | 68 | method | hidden | `StaffStyleAssign::GetStaffStyleAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100364024` | 56 | method | hidden | `StaffStyleAssign::SetStyle(StaffStyleAssign&, MarkupElement const&)` | — | 1. `StaffStyleAssign&`<br>2. `MarkupElement const&` |
| `0x10036405c` | 56 | method | hidden | `StaffStyleAssign::SetStartMeas(StaffStyleAssign&, MarkupElement const&)` | — | 1. `StaffStyleAssign&`<br>2. `MarkupElement const&` |
| `0x100364094` | 56 | method | hidden | `StaffStyleAssign::SetEndEdu(StaffStyleAssign&, MarkupElement const&)` | — | 1. `StaffStyleAssign&`<br>2. `MarkupElement const&` |
| `0x1003640cc` | 44 | method | hidden | `StaffStyleAssign::SetStartEdu(StaffStyleAssign&, MarkupElement const&)` | — | 1. `StaffStyleAssign&`<br>2. `MarkupElement const&` |
| `0x1003640f8` | 44 | method | hidden | `StaffStyleAssign::SetEndMeas(StaffStyleAssign&, MarkupElement const&)` | — | 1. `StaffStyleAssign&`<br>2. `MarkupElement const&` |
| `0x100364124` | 528 | method | hidden | `StaffStyleAssign::CreateMarkupMap()` | — | none |
| `0x100364334` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffStyleAssign&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10036435c` | 380 | method | hidden | `StaffStyleAssign::CreateStaffStyleAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1003644d8` | 172 | method | hidden | `StaffStyleAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x100364584` | 504 | method | hidden | `StaffStyleAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x10036477c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100364820` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10036488c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyleAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1003648d8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100364958` | 184 | static initializer | file-local | `__GLOBAL__sub_I_StaffStyleAssignMarkup.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0dd60` | 36 | cold clone | file-local | `eedit::emove_layers(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation) (.cold.1)`<br>part of `0x100361da8` |
| `0x100b0dd84` | 36 | cold clone | file-local | `eedit::emove_layers(FINMUSICPOINT const&, FINMUSICPOINT const&, EntryMoverOperation) (.cold.2)`<br>part of `0x100361da8` |
| `0x100b0dda8` | 36 | cold clone | file-local | `eedit::ncross_layers(FINMUSICPOINT const&, FINMUSICPOINT const&) (.cold.1)`<br>part of `0x100363648` |
| `0x100b0ddcc` | 36 | cold clone | file-local | `eedit::ncross_layers(FINMUSICPOINT const&, FINMUSICPOINT const&) (.cold.2)`<br>part of `0x100363648` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861840` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`StaffStyleAssign::CreateMarkupMap`) |  |
| `0x102956ba0` | ≤ 416 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::ENTREPORT>::operator[](int)::dummy` | static in `FinVector<edraw::ENTREPORT>::operator[](int)` | 1 function (`FinVector<edraw::ENTREPORT>::operator[]`) |  |
| `0x102956d40` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::ENTREPORT>::operator[](int)::dummy` | static in `FinVector<edraw::ENTREPORT>::operator[](int)` | 1 function (`FinVector<edraw::ENTREPORT>::operator[]`) |  |
| `0x1029ef408` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStyleID` | used only by code in this file | 2 functions (`StaffStyleAssign::SetStyle`, `StaffStyleAssign::CreateStaffStyleAssign`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef409` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartMeas` | used only by code in this file | 2 functions (`StaffStyleAssign::SetStartMeas`, `StaffStyleAssign::CreateStaffStyleAssign`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef40a` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundEndEdu` | used only by code in this file | 2 functions (`StaffStyleAssign::SetEndEdu`, `StaffStyleAssign::CreateStaffStyleAssign`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbf940` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StaffStyleAssignTags::instance` | used by code in this file only | 1 function (`StaffStyleAssignTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf948` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `StaffStyleAssign::markupReader` | lies between data placed in this file (other evidence, “most functions of `StaffStyleAssign` are here”, pointed to range 499) | 3 functions (`StaffStyleAssign::CreateStaffStyleAssign`, `__GLOBAL__sub_I_StaffStyleAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbf990` | ≤ 24 | `__DATA,__common` | static member | hidden | `StaffStyleAssign::m_markupMap` | used by code in this file only | 2 functions (`StaffStyleAssign::GetStaffStyleAssignSetterFromTag`, `__GLOBAL__sub_I_StaffStyleAssignMarkup.cpp`) | zero-filled |
