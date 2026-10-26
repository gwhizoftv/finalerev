# DOMENUCOMMAND.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 19 of 635 · previous: [CMSERVC.cpp](018-CMSERVC.cpp.md) · next: [FCMacDocumentController.mm](020-FCMacDocumentController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100050280` |
| End (exclusive) | `0x100055624` |
| Bytes | 21,412 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_DOMENUCOMMAND.CPP` at `0x100054eec`, 1,848 bytes |
| Types | static initializer 1, constructor 1, method 5, namespace function 1, C++ function 4, C function 11, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 15 |
| Main owners | (unqualified) 16, `ftool::FinaleTool` 5, `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` 4, `std::__1::shared_ptr<freg::RegistrationData>` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 28 (1,260 bytes) |
| Signatures | parameter types for 20, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 26, function-local static 1, guard variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 157 exact, plus at most 1,120 more |
| Exception tables | 5 (1,100 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100050280` | 348 | C++ function | hidden | `DoMacMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x1000503dc` | 84 | method | hidden | `ftool::FinaleTool::DoMenu(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100050430` | 17,468 | C++ function | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*)` | — | 1. `int`<br>2. `TM_MENU_DATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x10005486c` | 84 | method | hidden | `ftool::FinaleTool::DoMenuDone(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x1000548c0` | 60 | C++ function | hidden | `DoEditPartMenu(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x1000548fc` | 76 | method | hidden | `ftool::FinaleTool::DoRegionChangePrepare()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054948` | 76 | method | hidden | `ftool::FinaleTool::DoRegionChangeDone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054994` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054a30` | 264 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::operator+<char, std::__1::char_traits<char>, std::__1::allocator<char>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054b38` | 176 | C++ function | file-local | `DoStaffSetCmd(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054be8` | 276 | namespace function | hidden | `freg::GetRegData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054cfc` | 4 | library | hidden | `std::__1::shared_ptr<freg::RegistrationData>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054d00` | 76 | method | hidden | `ftool::FinaleTool::DoUnitsChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054d4c` | 96 | constructor | hidden | `FC_2012ConversionFileHandler::FC_2012ConversionFileHandler()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054dac` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054dbc` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054ddc` | 12 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054de8` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054dec` | 80 | library | hidden | `std::__1::shared_ptr<freg::RegistrationData>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100054e3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e4c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e5c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e74` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e7c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e84` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054e98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054ea0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054ea8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054eb4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054eec` | 1,848 | static initializer | file-local | `__GLOBAL__sub_I_DOMENUCOMMAND.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:19` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b06abc` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.1)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06afc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.2)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06b20` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.3)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06b60` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.4)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06b84` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.5)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06ba8` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.6)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06bcc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.7)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06bf0` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.8)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06c14` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.9)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06c54` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.10)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06c78` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.11)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06cb8` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.12)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06cdc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.13)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06d00` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.14)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06d40` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.15)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06d64` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.16)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06da4` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.17)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06dc8` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.18)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06e08` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.19)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06e2c` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.20)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06e6c` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.21)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06e90` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.22)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06ed0` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.23)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06ef4` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.24)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06f18` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.25)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06f3c` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.26)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06f60` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.27)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |
| `0x100b06f84` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.28)`<br>part of `0x100050430` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100050430; range-inference:19` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c27425` | 77 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` | most functions of `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` are here |  | `NSt3__120__shared_ptr_emplaceIN4freg16RegistrationDataENS_9a` |
| `0x1028ce9f0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` | used by code in this file only | 3 functions (`freg::GetRegData`, `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028cea28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` | most functions of `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102953a78` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `freg::GetRegData()::s_regData` | static in `freg::GetRegData()` | 1 function (`freg::GetRegData`): read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 8 at +0x8 |  |
| `0x102953a88` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for freg::GetRegData()::s_regData` | static in `freg::GetRegData()` | 1 function (`freg::GetRegData`) |  |
| `0x10295cdf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ce90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ceb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ced0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cf00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cf10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cf20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cf30` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295cf42` | ≤ 686 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_DOMENUCOMMAND.CPP`) | zero-filled |
| `0x10295d1f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`) | zero-filled |
| `0x10295d208` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295d210` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295d218` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOMENUCOMMAND.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>`

Vtable `0x1028ce9f0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` | [19](019-DOMENUCOMMAND.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` | [19](019-DOMENUCOMMAND.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared()` | [19](019-DOMENUCOMMAND.CPP.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared_weak()` | [19](019-DOMENUCOMMAND.CPP.md) |

</details>
