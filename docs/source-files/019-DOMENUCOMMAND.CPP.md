# DOMENUCOMMAND.CPP

[Index](../SOURCE-FILES.md) · range 19 of 635 · previous: [CMSERVC.cpp](018-CMSERVC.cpp.md) · next: [FCMacDocumentController.mm](020-FCMacDocumentController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100050280` |
| End (exclusive) | `0x100055624` |
| Bytes | 21,412 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_DOMENUCOMMAND.CPP` at `0x100054eec`, 1,848 bytes |
| Types | static initializer 1, constructor 1, method 5, namespace function 1, C++ function 4, C function 11, library 8 |
| Linkage | hidden 16, file-local 15 |
| Main owners | (unqualified) 16, `ftool::FinaleTool` 5, `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` 4, `std::__1::shared_ptr<freg::RegistrationData>` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 28 (1,260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100050280` | 348 | C++ function | hidden | `DoMacMenuCommand(int)` |
| `0x1000503dc` | 84 | method | hidden | `ftool::FinaleTool::DoMenu(TM_MENU_DATA const&)` |
| `0x100050430` | 17,468 | C++ function | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*)` |
| `0x10005486c` | 84 | method | hidden | `ftool::FinaleTool::DoMenuDone(TM_MENU_DATA const&)` |
| `0x1000548c0` | 60 | C++ function | hidden | `DoEditPartMenu(short)` |
| `0x1000548fc` | 76 | method | hidden | `ftool::FinaleTool::DoRegionChangePrepare()` |
| `0x100054948` | 76 | method | hidden | `ftool::FinaleTool::DoRegionChangeDone()` |
| `0x100054994` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100054a30` | 264 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> std::__1::operator+<char, std::__1::char_traits<char>, std::__1::allocator<char>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100054b38` | 176 | C++ function | file-local | `DoStaffSetCmd(short, bool)` |
| `0x100054be8` | 276 | namespace function | hidden | `freg::GetRegData()` |
| `0x100054cfc` | 4 | library | hidden | `std::__1::shared_ptr<freg::RegistrationData>::~shared_ptr()` |
| `0x100054d00` | 76 | method | hidden | `ftool::FinaleTool::DoUnitsChanged()` |
| `0x100054d4c` | 96 | constructor | hidden | `FC_2012ConversionFileHandler::FC_2012ConversionFileHandler()` |
| `0x100054dac` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` |
| `0x100054dbc` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::~__shared_ptr_emplace()` |
| `0x100054ddc` | 12 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared()` |
| `0x100054de8` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>::__on_zero_shared_weak()` |
| `0x100054dec` | 80 | library | hidden | `std::__1::shared_ptr<freg::RegistrationData>::~shared_ptr()` |
| `0x100054e3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100054e4c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100054e5c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100054e74` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100054e7c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100054e84` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100054e90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x100054e98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x100054ea0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x100054ea8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x100054eb4` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x100054eec` | 1,848 | static initializer | file-local | `__GLOBAL__sub_I_DOMENUCOMMAND.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b06abc` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.1)`<br>part of `0x100050430` |
| `0x100b06afc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.2)`<br>part of `0x100050430` |
| `0x100b06b20` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.3)`<br>part of `0x100050430` |
| `0x100b06b60` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.4)`<br>part of `0x100050430` |
| `0x100b06b84` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.5)`<br>part of `0x100050430` |
| `0x100b06ba8` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.6)`<br>part of `0x100050430` |
| `0x100b06bcc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.7)`<br>part of `0x100050430` |
| `0x100b06bf0` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.8)`<br>part of `0x100050430` |
| `0x100b06c14` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.9)`<br>part of `0x100050430` |
| `0x100b06c54` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.10)`<br>part of `0x100050430` |
| `0x100b06c78` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.11)`<br>part of `0x100050430` |
| `0x100b06cb8` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.12)`<br>part of `0x100050430` |
| `0x100b06cdc` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.13)`<br>part of `0x100050430` |
| `0x100b06d00` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.14)`<br>part of `0x100050430` |
| `0x100b06d40` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.15)`<br>part of `0x100050430` |
| `0x100b06d64` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.16)`<br>part of `0x100050430` |
| `0x100b06da4` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.17)`<br>part of `0x100050430` |
| `0x100b06dc8` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.18)`<br>part of `0x100050430` |
| `0x100b06e08` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.19)`<br>part of `0x100050430` |
| `0x100b06e2c` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.20)`<br>part of `0x100050430` |
| `0x100b06e6c` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.21)`<br>part of `0x100050430` |
| `0x100b06e90` | 64 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.22)`<br>part of `0x100050430` |
| `0x100b06ed0` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.23)`<br>part of `0x100050430` |
| `0x100b06ef4` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.24)`<br>part of `0x100050430` |
| `0x100b06f18` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.25)`<br>part of `0x100050430` |
| `0x100b06f3c` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.26)`<br>part of `0x100050430` |
| `0x100b06f60` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.27)`<br>part of `0x100050430` |
| `0x100b06f84` | 36 | cold clone | file-local | `DoEMENUCmd(int, TM_MENU_DATA const*) (.cold.28)`<br>part of `0x100050430` |
