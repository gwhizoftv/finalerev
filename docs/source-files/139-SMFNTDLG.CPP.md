# SMFNTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 139 of 635 · previous: [StaffStyleMarkup.cpp](138-StaffStyleMarkup.cpp.md) · next: [DynString.cpp](140-DynString.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100263718` |
| End (exclusive) | `0x100267410` |
| Bytes | 15,608 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_SMFNTDLG.CPP` at `0x1002671c0`, 592 bytes |
| Types | static initializer 1, method 3, C++ function 4, C function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 47 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 8 |
| Main owners | (unqualified) 9, `DEFAULT_FONT_DATA` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 33 (1,188 bytes) |
| Signatures | parameter types for 10, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 7 (1,516 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100263718` | 1,620 | method | hidden | `DEFAULT_FONT_DATA::LoadDefaultFontData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x100263d6c` | 2,012 | method | hidden | `DEFAULT_FONT_DATA::SaveDefaultFontData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x100264548` | 2,628 | method | hidden | `DEFAULT_FONT_DATA::SetDefaultMusicFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x100264f8c` | 292 | C++ function | hidden | `ImportEngravingDefaultsForDefaultMusicFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x1002650b0` | 412 | C++ function | hidden | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&)` | — | 1. `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x10026524c` | 7,388 | C++ function | hidden | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double)` | — | 1. `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x100266f28` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100266fc4` | 332 | C++ function | file-local | `TextContainsChar(short, short, unsigned int)` | — | 1. `short`<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x100267110` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100267190` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x1002671a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x1002671b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x1002671b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |
| `0x1002671c0` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SMFNTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:139` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0b8e0` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.1)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b904` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.2)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b928` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.3)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b94c` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.4)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b970` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.5)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b994` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.6)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b9b8` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.7)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0b9dc` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::LoadDefaultFontData() (.cold.8)`<br>part of `0x100263718` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263718; range-inference:139` |
| `0x100b0ba00` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.1)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0ba24` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.2)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0ba48` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.3)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0ba6c` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.4)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0ba90` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.5)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bab4` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.6)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bad8` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.7)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bafc` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.8)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bb20` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.9)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bb44` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.10)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bb68` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.11)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bb8c` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SaveDefaultFontData() const (.cold.12)`<br>part of `0x100263d6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100263d6c; range-inference:139` |
| `0x100b0bbb0` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SetDefaultMusicFont(ENIGMAFONT const&) (.cold.1)`<br>part of `0x100264548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100264548; range-inference:139` |
| `0x100b0bbd4` | 36 | cold clone | file-local | `DEFAULT_FONT_DATA::SetDefaultMusicFont(ENIGMAFONT const&) (.cold.2)`<br>part of `0x100264548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100264548; range-inference:139` |
| `0x100b0bbf8` | 36 | cold clone | file-local | `ImportEngravingDefaultsForDefaultMusicFont() (.cold.1)`<br>part of `0x100264f8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100264f8c; range-inference:139` |
| `0x100b0bc1c` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&) (.cold.1)`<br>part of `0x1002650b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002650b0; range-inference:139` |
| `0x100b0bc40` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.1)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bc64` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.2)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bc88` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.3)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bcac` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.4)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bcd0` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.5)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bcf4` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.6)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bd18` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.7)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bd3c` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.8)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |
| `0x100b0bd60` | 36 | cold clone | file-local | `ImportEngravingDefaults(std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, double, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, double>>> const&, double) (.cold.9)`<br>part of `0x10026524c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026524c; range-inference:139` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029ea238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea388` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMFNTDLG.CPP`) | zero-filled |
