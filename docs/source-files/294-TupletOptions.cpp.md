# TupletOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 294 of 635 · previous: [Mixer.cpp](293-Mixer.cpp.md) · next: [REGDATA.cpp](295-REGDATA.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f76c8` |
| End (exclusive) | `0x1004f9254` |
| Bytes | 7,052 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_TupletOptions.cpp` at `0x1004f8f4c`, 776 bytes |
| Types | static initializer 1, constructor 1, method 25, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 42 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 28, file-local 9 |
| Main owners | `TupletOptions` 17, `fcdlg::FCMidiTabChannelsDlg` 9, `std::__1` 5, (unqualified) 5, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 29, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 21, qualified variable 1, static member 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 671 exact, plus at most 464 more |
| Exception tables | 10 (380 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f76c8` | 68 | constructor | hidden | `fcdlg::FCMidiTabChannelsDlg::FCMidiTabChannelsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f770c` | 172 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f77b8` | 96 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnListen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7818` | 108 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnChannelKillFocus(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7884` | 160 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7924` | 132 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::UpdateDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f79a8` | 308 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::SetStringFocus(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7adc` | 212 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7bb0` | 100 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7c14` | 68 | method | hidden | `TupletOptions::GetTupletOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7c58` | 44 | method | hidden | `TupletOptions::SetTupMaxSlope(TupletOptions&, MarkupElement const&)` | — | 1. `TupletOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7c84` | 44 | method | hidden | `TupletOptions::SetTupLineWidth(TupletOptions&, MarkupElement const&)` | — | 1. `TupletOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7cb0` | 44 | method | hidden | `TupletOptions::SetTupNUpstemOffset(TupletOptions&, MarkupElement const&)` | — | 1. `TupletOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7cdc` | 44 | method | hidden | `TupletOptions::SetTupNDownstemOffset(TupletOptions&, MarkupElement const&)` | — | 1. `TupletOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7d08` | 444 | method | hidden | `TupletOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f7ec4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TupletOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f7eec` | 444 | method | hidden | `TupletOptions::CreateTupletOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f80a8` | 116 | method | hidden | `TupletOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f811c` | 208 | method | hidden | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f81ec` | 440 | method | hidden | `TupletOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f83a4` | 56 | method | hidden | `TupletOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f83dc` | 80 | method | hidden | `TupletOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f842c` | 652 | method | hidden | `TupletOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f86b8` | 704 | method | hidden | `TupletOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8978` | 636 | method | hidden | `TupletOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8bf4` | 140 | method | hidden | `TupletOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8c80` | 140 | method | hidden | `TupletOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8d0c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f8d40` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f8de4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f8e50` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f8e9c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f8f1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8f2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8f3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8f44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |
| `0x1004f8f4c` | 776 | static initializer | file-local | `__GLOBAL__sub_I_TupletOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:294` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1271c` | 36 | cold clone | file-local | `TupletOptions::CreateTupletOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1004f7eec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f7eec; range-inference:294` |
| `0x100b12740` | 36 | cold clone | file-local | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1004f811c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f811c; range-inference:294` |
| `0x100b12764` | 36 | cold clone | file-local | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1004f811c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f811c; range-inference:294` |
| `0x100b12788` | 36 | cold clone | file-local | `TupletOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004f842c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f842c; range-inference:294` |
| `0x100b127ac` | 36 | cold clone | file-local | `TupletOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1004f86b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f86b8; range-inference:294` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286733b` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMidiTabChannelsDlg` | most functions of `fcdlg::FCMidiTabChannelsDlg` are here |  | `N5fcdlg20FCMidiTabChannelsDlgE` |
| `0x1028ee210` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMidiTabChannelsDlg` | used by code in this file only | 1 function (`fcdlg::FCMidiTabChannelsDlg::FCMidiTabChannelsDlg`) | 1 group, 75 slots; see Classes |
| `0x1028ee478` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMidiTabChannelsDlg` | most functions of `fcdlg::FCMidiTabChannelsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b75a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b75aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75bd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TupletOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc1b38` | ≤ 8 | `__DATA,__common` | static member | hidden | `TupletOptions::s_kDefaultTupLineWidth` | used by code in this file only | 3 functions (`TupletOptions::Load`, `TupletOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc1b40` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TupletOptions::markupReader` | most functions of `TupletOptions` are here | 3 functions (`TupletOptions::CreateTupletOptions`, `__GLOBAL__sub_I_TupletOptions.cpp`, …) | zero-filled |
| `0x102bc1b88` | ≤ 24 | `__DATA,__common` | static member | hidden | `TupletOptions::m_markupMap` | used by code in this file only | 2 functions (`TupletOptions::GetTupletOptionsSetterFromTag`, `__GLOBAL__sub_I_TupletOptions.cpp`) | zero-filled |
| `0x102bc1ba0` | ≤ 24 | `__DATA,__common` | static member | hidden | `TupletOptions::s_libIOItems` | used by code in this file only | 4 functions (`TupletOptions::InitializeLibIOList`, `TupletOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMidiTabChannelsDlg`

Vtable `0x1028ee210`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMidiTabChannelsDlg::OnCancel()` | [294](294-TupletOptions.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMidiTabChannelsDlg::OnOK()` | [294](294-TupletOptions.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMidiTabChannelsDlg::OnInitDialog()` | [294](294-TupletOptions.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCMidiTabChannelsDlg::OnWM_COMMAND(int, int, long, long)` | [294](294-TupletOptions.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
