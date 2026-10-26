# TupletOptions.cpp

[Index](../SOURCE-FILES.md) · range 294 of 635 · previous: [Mixer.cpp](293-Mixer.cpp.md) · next: [REGDATA.cpp](295-REGDATA.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f76c8` |
| End (exclusive) | `0x1004f9254` |
| Bytes | 7,052 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_TupletOptions.cpp` at `0x1004f8f4c`, 776 bytes |
| Types | static initializer 1, constructor 1, method 25, C function 4, library 6 |
| Linkage | hidden 28, file-local 9 |
| Main owners | `TupletOptions` 17, `fcdlg::FCMidiTabChannelsDlg` 9, `std::__1` 5, (unqualified) 5, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004f76c8` | 68 | constructor | hidden | `fcdlg::FCMidiTabChannelsDlg::FCMidiTabChannelsDlg(EWND)` |
| `0x1004f770c` | 172 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1004f77b8` | 96 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnListen()` |
| `0x1004f7818` | 108 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnChannelKillFocus(unsigned int)` |
| `0x1004f7884` | 160 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnInitDialog()` |
| `0x1004f7924` | 132 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::UpdateDependencies()` |
| `0x1004f79a8` | 308 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::SetStringFocus(short)` |
| `0x1004f7adc` | 212 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnOK()` |
| `0x1004f7bb0` | 100 | method | hidden | `fcdlg::FCMidiTabChannelsDlg::OnCancel()` |
| `0x1004f7c14` | 68 | method | hidden | `TupletOptions::GetTupletOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004f7c58` | 44 | method | hidden | `TupletOptions::SetTupMaxSlope(TupletOptions&, MarkupElement const&)` |
| `0x1004f7c84` | 44 | method | hidden | `TupletOptions::SetTupLineWidth(TupletOptions&, MarkupElement const&)` |
| `0x1004f7cb0` | 44 | method | hidden | `TupletOptions::SetTupNUpstemOffset(TupletOptions&, MarkupElement const&)` |
| `0x1004f7cdc` | 44 | method | hidden | `TupletOptions::SetTupNDownstemOffset(TupletOptions&, MarkupElement const&)` |
| `0x1004f7d08` | 444 | method | hidden | `TupletOptions::CreateMarkupMap()` |
| `0x1004f7ec4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TupletOptions&, MarkupElement const&)>>>::~map()` |
| `0x1004f7eec` | 444 | method | hidden | `TupletOptions::CreateTupletOptions(MarkupElement const&, void*)` |
| `0x1004f80a8` | 116 | method | hidden | `TupletOptions::Load()` |
| `0x1004f811c` | 208 | method | hidden | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1004f81ec` | 440 | method | hidden | `TupletOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1004f83a4` | 56 | method | hidden | `TupletOptions::Reset()` |
| `0x1004f83dc` | 80 | method | hidden | `TupletOptions::Save() const` |
| `0x1004f842c` | 652 | method | hidden | `TupletOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1004f86b8` | 704 | method | hidden | `TupletOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1004f8978` | 636 | method | hidden | `TupletOptions::InitializeLibIOList() const` |
| `0x1004f8bf4` | 140 | method | hidden | `TupletOptions::ReadLibRecord(LIBFILE&)` |
| `0x1004f8c80` | 140 | method | hidden | `TupletOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1004f8d0c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1004f8d40` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004f8de4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004f8e50` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TupletOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004f8e9c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004f8f1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004f8f2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004f8f3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004f8f44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004f8f4c` | 776 | static initializer | file-local | `__GLOBAL__sub_I_TupletOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1271c` | 36 | cold clone | file-local | `TupletOptions::CreateTupletOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1004f7eec` |
| `0x100b12740` | 36 | cold clone | file-local | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1004f811c` |
| `0x100b12764` | 36 | cold clone | file-local | `TupletOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1004f811c` |
| `0x100b12788` | 36 | cold clone | file-local | `TupletOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004f842c` |
| `0x100b127ac` | 36 | cold clone | file-local | `TupletOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1004f86b8` |
