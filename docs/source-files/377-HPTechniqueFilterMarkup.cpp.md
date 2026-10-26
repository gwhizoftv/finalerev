# HPTechniqueFilterMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 377 of 635 · previous: [STROTS.CPP](376-STROTS.CPP.md) · next: [MasterVolumeController.cpp](378-MasterVolumeController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10066a854` |
| End (exclusive) | `0x10066d284` |
| Bytes | 10,800 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp` at `0x10066d1a4`, 224 bytes |
| Types | static initializer 1, method 11, namespace function 6, qualified function 1, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 13 |
| Main owners | `ftool` 6, `HPTechniqueFilter` 6, (unqualified) 5, `ftool::ResizeTool` 4, `std::__1` 4 |
| Cold parts at the end of the code | 6 (280 bytes) |
| Signatures | parameter types for 21, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: file-local static 1, function-local static 1, qualified variable 4, static member 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 45 exact, plus at most 153 more |
| Exception tables | 15 (792 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10066a854` | 392 | method | hidden | `escrb::ScrbList::ChopPrimary(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066a9dc` | 28 | method | hidden | `ftool::ResizeTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066a9f8` | 1,344 | method | hidden | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066af38` | 2,032 | method | hidden | `ftool::ResizeTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066b728` | 28 | method | hidden | `ftool::ResizeTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066b744` | 1,316 | namespace function | hidden | `ftool::ResizeStaffSystem(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066bc68` | 1,580 | namespace function | hidden | `ftool::ResizePage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066c294` | 652 | namespace function | file-local | `ftool::ClickInSystem(EHPOINT, bool&)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066c520` | 392 | namespace function | file-local | `ftool::ResizeStaff(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066c6a8` | 552 | namespace function | file-local | `ftool::ResizeNote(int, ENOTE&)` | — | 1. `int`<br>2. `ENOTE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066c8d0` | 440 | namespace function | file-local | `ftool::ResizeEntry(std::__1::shared_ptr<IDialogController>)` | — | 1. `std::__1::shared_ptr<IDialogController>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ca88` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ca98` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066caa8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cab0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cab8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066cb54` | 88 | qualified function | hidden | `HPTechniqueFilterTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cbac` | 68 | method | hidden | `HPTechniqueFilter::GetHPTechniqueFilterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cbf0` | 100 | method | hidden | `HPTechniqueFilter::SetFilter(HPTechniqueFilter&, MarkupElement const&)` | — | 1. `HPTechniqueFilter&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cc54` | 180 | method | hidden | `HPTechniqueFilter::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cd08` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066cd30` | 252 | method | hidden | `HPTechniqueFilter::CreateHPTechniqueFilter(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ce2c` | 104 | method | hidden | `HPTechniqueFilter::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066ce94` | 308 | method | hidden | `HPTechniqueFilter::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x10066cfc8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066d06c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066d0d8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066d124` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066d1a4` | 224 | static initializer | file-local | `__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:377` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16640` | 100 | cold clone | file-local | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10066a9f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066a9f8; range-inference:377` |
| `0x100b166a4` | 36 | cold clone | file-local | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x10066a9f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066a9f8; range-inference:377` |
| `0x100b166c8` | 36 | cold clone | file-local | `ftool::ResizeStaffSystem(short, short) (.cold.1)`<br>part of `0x10066b744` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066b744; range-inference:377` |
| `0x100b166ec` | 36 | cold clone | file-local | `ftool::ResizeStaffSystem(short, short) (.cold.2)`<br>part of `0x10066b744` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066b744; range-inference:377` |
| `0x100b16710` | 36 | cold clone | file-local | `ftool::ResizePage(short) (.cold.1)`<br>part of `0x10066bc68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066bc68; range-inference:377` |
| `0x100b16734` | 36 | cold clone | file-local | `ftool::ResizePage(short) (.cold.2)`<br>part of `0x10066bc68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066bc68; range-inference:377` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ca90` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::ResizeTool` | most functions of `ftool::ResizeTool` are here |  | `N5ftool10ResizeToolE` |
| `0x10286caa5` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`HPTechniqueFilter::CreateMarkupMap`) |  |
| `0x1028f7ca0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::ResizeTool` | most functions of `ftool::ResizeTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x102b7d8e8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::g_bSkipNextClick` | used only by code in this file | 2 functions (`ftool::ResizeTool::DoMouseClickHandler`, `ftool::ResizeTool::DoRightMouseUpHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8f0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp`) | zero-filled |
| `0x102b7d910` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFilter` | used only by code in this file | 2 functions (`HPTechniqueFilter::SetFilter`, `HPTechniqueFilter::CreateHPTechniqueFilter`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3570` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `HPTechniqueFilterTags::instance` | used by code in this file only | 1 function (`HPTechniqueFilterTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3578` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `HPTechniqueFilter::markupReader` | most functions of `HPTechniqueFilter` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `HPTechniqueFilter::CreateHPTechniqueFilter`, …) | zero-filled |
| `0x102bc35c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `HPTechniqueFilter::m_markupMap` | used by code in this file only | 2 functions (`HPTechniqueFilter::GetHPTechniqueFilterSetterFromTag`, `__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp`) | zero-filled |
