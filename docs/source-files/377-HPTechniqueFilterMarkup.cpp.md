# HPTechniqueFilterMarkup.cpp

[Index](../SOURCE-FILES.md) · range 377 of 635 · previous: [STROTS.CPP](376-STROTS.CPP.md) · next: [MasterVolumeController.cpp](378-MasterVolumeController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10066a854` |
| End (exclusive) | `0x10066d284` |
| Bytes | 10,800 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp` at `0x10066d1a4`, 224 bytes |
| Types | static initializer 1, method 11, namespace function 6, qualified function 1, C function 4, library 6 |
| Linkage | hidden 16, file-local 13 |
| Main owners | `ftool` 6, `HPTechniqueFilter` 6, (unqualified) 5, `ftool::ResizeTool` 4, `std::__1` 4 |
| Cold parts at the end of the code | 6 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10066a854` | 392 | method | hidden | `escrb::ScrbList::ChopPrimary(short, int)` |
| `0x10066a9dc` | 28 | method | hidden | `ftool::ResizeTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10066a9f8` | 1,344 | method | hidden | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10066af38` | 2,032 | method | hidden | `ftool::ResizeTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10066b728` | 28 | method | hidden | `ftool::ResizeTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10066b744` | 1,316 | namespace function | hidden | `ftool::ResizeStaffSystem(short, short)` |
| `0x10066bc68` | 1,580 | namespace function | hidden | `ftool::ResizePage(short)` |
| `0x10066c294` | 652 | namespace function | file-local | `ftool::ClickInSystem(EHPOINT, bool&)` |
| `0x10066c520` | 392 | namespace function | file-local | `ftool::ResizeStaff(int)` |
| `0x10066c6a8` | 552 | namespace function | file-local | `ftool::ResizeNote(int, ENOTE&)` |
| `0x10066c8d0` | 440 | namespace function | file-local | `ftool::ResizeEntry(std::__1::shared_ptr<IDialogController>)` |
| `0x10066ca88` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10066ca98` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10066caa8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10066cab0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10066cab8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10066cb54` | 88 | qualified function | hidden | `HPTechniqueFilterTags::GetInstance()` |
| `0x10066cbac` | 68 | method | hidden | `HPTechniqueFilter::GetHPTechniqueFilterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10066cbf0` | 100 | method | hidden | `HPTechniqueFilter::SetFilter(HPTechniqueFilter&, MarkupElement const&)` |
| `0x10066cc54` | 180 | method | hidden | `HPTechniqueFilter::CreateMarkupMap()` |
| `0x10066cd08` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::~map()` |
| `0x10066cd30` | 252 | method | hidden | `HPTechniqueFilter::CreateHPTechniqueFilter(MarkupElement const&, void*)` |
| `0x10066ce2c` | 104 | method | hidden | `HPTechniqueFilter::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10066ce94` | 308 | method | hidden | `HPTechniqueFilter::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` |
| `0x10066cfc8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10066d06c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10066d0d8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueFilter&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10066d124` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10066d1a4` | 224 | static initializer | file-local | `__GLOBAL__sub_I_HPTechniqueFilterMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16640` | 100 | cold clone | file-local | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10066a9f8` |
| `0x100b166a4` | 36 | cold clone | file-local | `ftool::ResizeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x10066a9f8` |
| `0x100b166c8` | 36 | cold clone | file-local | `ftool::ResizeStaffSystem(short, short) (.cold.1)`<br>part of `0x10066b744` |
| `0x100b166ec` | 36 | cold clone | file-local | `ftool::ResizeStaffSystem(short, short) (.cold.2)`<br>part of `0x10066b744` |
| `0x100b16710` | 36 | cold clone | file-local | `ftool::ResizePage(short) (.cold.1)`<br>part of `0x10066bc68` |
| `0x100b16734` | 36 | cold clone | file-local | `ftool::ResizePage(short) (.cold.2)`<br>part of `0x10066bc68` |
