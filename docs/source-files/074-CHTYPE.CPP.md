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
| Signatures | parameter types for 13, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 25 |
| Data bytes | 0 exact, plus at most 412 more |
| Exception tables | 4 (416 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100151560` | 124 | library | file-local | `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>::map(std::initializer_list<std::__1::pair<unsigned short const, unsigned short>>, std::__1::less<unsigned short> const&)` | — | 1. `std::initializer_list<std::__1::pair<unsigned short const, unsigned short>>`<br>2. `std::__1::less<unsigned short> const&` |
| `0x1001515dc` | 40 | library | file-local | `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>::~map()` | — | none |
| `0x100151604` | 520 | method | hidden | `ChordAssign::ChordToChordString(FinUString&, bool, EKeySig const&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool`<br>3. `EKeySig const&`<br>qualifier `const` |
| `0x10015180c` | 4,928 | method | hidden | `ChordAssign::ChordStringToChord(EWND, unsigned short const*, EKeySig const&, short*, short*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short const*`<br>3. `EKeySig const&`<br>4. `short*`<br>5. `short*`<br>6. `bool` |
| `0x100152b4c` | 296 | method | hidden | `ChordAssign::UseFinaleMaestroTextForChordString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x100152c74` | 12 | namespace function | hidden | `ftool::chord_tool::SetDoTypeIntoScoreMapping(bool)` | — | 1. `bool` |
| `0x100152c80` | 12 | namespace function | hidden | `ftool::chord_tool::GetDoTypeIntoScoreMapping()` | — | none |
| `0x100152c8c` | 412 | C++ function | file-local | `GetTypeIntoScoreMappedString(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` |
| `0x100152e28` | 168 | C++ function | file-local | `FindChordSuffix(unsigned short const*, short, bool)` | — | 1. `unsigned short const*`<br>2. `short`<br>3. `bool` |
| `0x100152ed0` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__emplace_hint_unique_key_args<unsigned short, std::__1::pair<unsigned short const, unsigned short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, unsigned short const&, std::__1::pair<unsigned short const, unsigned short> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>`<br>2. `unsigned short const&`<br>3. `std::__1::pair<unsigned short const, unsigned short> const&` |
| `0x100152f54` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__find_equal<unsigned short>(std::__1::__tree_const_iterator<unsigned short, std::__1::__tree_node<unsigned short, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `unsigned short const&` |
| `0x100153094` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, std::__1::tuple<short, short, short>>>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__find_equal<unsigned short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `unsigned short const&` |
| `0x1001530fc` | 796 | static initializer | file-local | `__GLOBAL__sub_I_CHTYPE.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0931c` | 64 | cold clone | file-local | `ChordAssign::ChordStringToChord(EWND, unsigned short const*, EKeySig const&, short*, short*, bool) (.cold.1)`<br>part of `0x10015180c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102954708` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `DoTypeIntoScoreMapping` | used only by code in this file | 3 functions (`ChordAssign::ChordStringToChord`, `ftool::chord_tool::SetDoTypeIntoScoreMapping`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102963d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102963e78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHTYPE.CPP`) | zero-filled |
| `0x102963e90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `s_typeIntoScoreMappingsLegacy` | used only by code in this file | 2 functions (`GetTypeIntoScoreMappedString`, `__GLOBAL__sub_I_CHTYPE.CPP`) | zero-filled |
| `0x102963ea8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `s_typeIntoScoreMappingsSMuFL` | used only by code in this file | 2 functions (`GetTypeIntoScoreMappedString`, `__GLOBAL__sub_I_CHTYPE.CPP`) | zero-filled |
