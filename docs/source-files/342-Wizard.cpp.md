# Wizard.cpp

[Index](../SOURCE-FILES.md) · range 342 of 635 · previous: [TimeSignatureOptions.cpp](341-TimeSignatureOptions.cpp.md) · next: [EnigmaFontInfoMarkup.cpp](343-EnigmaFontInfoMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005f808c` |
| End (exclusive) | `0x1005f9a84` |
| Bytes | 6,648 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_Wizard.cpp` at `0x1005f9830`, 596 bytes |
| Types | static initializer 1, constructor 1, C++ function 10, C function 4, library 1 |
| Linkage | hidden 10, file-local 7 |
| Main owners | (unqualified) 15, `std::__1::vector<FinUString, std::__1::allocator<FinUString>>` 1, `PAGEFORMAT` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005f808c` | 976 | C++ function | hidden | `GetPagePopupEVPUs(FinINIFile const&, int, bool, int&, int&, int&, int&, int&, int&, int&)` |
| `0x1005f845c` | 800 | C++ function | hidden | `GetPagePopupEVPUs(std::__1::pair<FinUString, FinUString> const&, bool, int&, int&, int&, int&, int&, int&, int&)` |
| `0x1005f877c` | 828 | C++ function | hidden | `LoadPageSizePopup(FinINIFile const&, UPopupMenu&)` |
| `0x1005f8ab8` | 1,624 | C++ function | hidden | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool)` |
| `0x1005f9110` | 480 | C++ function | hidden | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool)` |
| `0x1005f92f0` | 260 | C++ function | hidden | `IntervalToStaffTrans(tInterval const&, bool)` |
| `0x1005f93f4` | 100 | C++ function | hidden | `ChromToAbsTCD(int)` |
| `0x1005f9458` | 240 | C++ function | hidden | `InitSetupWizDocStyleList(DirectoryContentsList&)` |
| `0x1005f9548` | 164 | C++ function | file-local | `IsAllowedAsDocStyle(FinString const&)` |
| `0x1005f95ec` | 220 | C++ function | hidden | `ParseString(FinUString const&, std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` |
| `0x1005f96c8` | 252 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString const&)` |
| `0x1005f97c4` | 60 | constructor | hidden | `PAGEFORMAT::PAGEFORMAT(PAGEFORMAT const&)` |
| `0x1005f9800` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005f9810` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005f9820` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005f9828` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005f9830` | 596 | static initializer | file-local | `__GLOBAL__sub_I_Wizard.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b14b68` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005f8ab8` |
| `0x100b14b8c` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005f8ab8` |
| `0x100b14bb0` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.3)`<br>part of `0x1005f8ab8` |
| `0x100b14bd4` | 36 | cold clone | file-local | `SetupPageLayoutScore(EPOINT const&, ERECT const&, int, bool, bool, bool, bool) (.cold.4)`<br>part of `0x1005f8ab8` |
| `0x100b14bf8` | 36 | cold clone | file-local | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool) (.cold.1)`<br>part of `0x1005f9110` |
| `0x100b14c1c` | 36 | cold clone | file-local | `SetupPageLayoutPart(EPOINT const&, ERECT const&, int, bool, bool) (.cold.2)`<br>part of `0x1005f9110` |
