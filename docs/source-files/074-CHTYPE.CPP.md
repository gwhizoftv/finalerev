# CHTYPE.CPP

[Index](../SOURCE-FILES.md) · range 74 of 635 · previous: [TextRepeatTextMarkup.cpp](073-TextRepeatTextMarkup.cpp.md) · next: [TBDESDLG.CPP](075-TBDESDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100151560` |
| End (exclusive) | `0x100153418` |
| Bytes | 7,864 |
| Functions | 13 (17 names) |
| Static initializer | `__GLOBAL__sub_I_CHTYPE.CPP` at `0x1001530fc`, 796 bytes |
| Types | static initializer 1, method 3, namespace function 2, C++ function 2, library 5 |
| Linkage | hidden 8, file-local 5 |
| Main owners | `ChordAssign` 3, (unqualified) 3, `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>` 2, `ftool::chord_tool` 2, `std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100151560` | 124 | library | file-local | `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>::map(std::initializer_list<std::__1::pair<unsigned short const, unsigned short>>, std::__1::less<unsigned short> const&)` |
| `0x1001515dc` | 40 | library | file-local | `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>::~map()` |
| `0x100151604` | 520 | method | hidden | `ChordAssign::ChordToChordString(FinUString&, bool, EKeySig const&) const` |
| `0x10015180c` | 4,928 | method | hidden | `ChordAssign::ChordStringToChord(EWND, unsigned short const*, EKeySig const&, short*, short*, bool)` |
| `0x100152b4c` | 296 | method | hidden | `ChordAssign::UseFinaleMaestroTextForChordString(FinUString const&)` |
| `0x100152c74` | 12 | namespace function | hidden | `ftool::chord_tool::SetDoTypeIntoScoreMapping(bool)` |
| `0x100152c80` | 12 | namespace function | hidden | `ftool::chord_tool::GetDoTypeIntoScoreMapping()` |
| `0x100152c8c` | 412 | C++ function | file-local | `GetTypeIntoScoreMappedString(FinUString const&, bool)` |
| `0x100152e28` | 168 | C++ function | file-local | `FindChordSuffix(unsigned short const*, short, bool)` |
| `0x100152ed0` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__emplace_hint_unique_key_args<unsigned short, std::__1::pair<unsigned short const, unsigned short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, unsigned short const&, std::__1::pair<unsigned short const, unsigned short> const&)` |
| `0x100152f54` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)` |
| `0x100153094` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)` |
| `0x1001530fc` | 796 | static initializer | file-local | `__GLOBAL__sub_I_CHTYPE.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0931c` | 64 | cold clone | file-local | `ChordAssign::ChordStringToChord(EWND, unsigned short const*, EKeySig const&, short*, short*, bool) (.cold.1)`<br>part of `0x10015180c` |
