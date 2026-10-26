# OthersMarkup.cpp

[Index](../SOURCE-FILES.md) · range 477 of 635 · previous: [FlagOptions.cpp](476-FlagOptions.cpp.md) · next: [PlaySpec.cpp](478-PlaySpec.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007d94e4` |
| End (exclusive) | `0x1007dff54` |
| Bytes | 27,248 |
| Functions | 38 (39 names) |
| Static initializer | `__GLOBAL__sub_I_OthersMarkup.cpp` at `0x1007df270`, 3,300 bytes |
| Types | static initializer 1, constructor 2, method 15, operator 1, namespace function 1, qualified function 2, C++ function 5, C function 1, template instantiation 2, library 8 |
| Linkage | hidden 31, file-local 7 |
| Main owners | `TGRAF` 12, (unqualified) 7, `std::__1` 7, `OthersMarkupWriter` 4, `FinVector<TupletRec>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 62 objects: file-local static 60, function-local static 1, guard variable 1 |
| Data bytes | 0 exact, plus at most 2,080 more |
| Exception tables | 10 (392 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007d94e4` | 1,184 | C++ function | hidden | `DoAddMeasures(short, bool, short)` |
| `0x1007d9984` | 120 | qualified function | hidden | `KeyLevelArray::SetupKeyLevelArray(EKeySig const&)` |
| `0x1007d99fc` | 120 | qualified function | hidden | `FractionalEDU::FracReduce()` |
| `0x1007d9a74` | 312 | method | hidden | `TGRAF::CopyPartialTGF(TGRAF const&, short, short, short)` |
| `0x1007d9bac` | 372 | method | hidden | `TGRAF::SplitTGF(int, bool, bool, int, bool, bool, bool)` |
| `0x1007d9d20` | 340 | method | hidden | `TGRAF::stripControlledEntries(TGRAF&, int)` |
| `0x1007d9e74` | 844 | method | hidden | `TGRAF::subSplitTGF(int, int, bool, bool, bool, bool)` |
| `0x1007da1c0` | 356 | method | hidden | `TGRAF::fillTgrafHoles()` |
| `0x1007da324` | 184 | method | hidden | `TGRAF::stripFillRests()` |
| `0x1007da3dc` | 1,492 | method | hidden | `TGRAF::mergeControlledEntries(TGRAF&, int, bool)` |
| `0x1007da9b0` | 108 | method | hidden | `TGRAF::insertRest(short, int, int, bool)` |
| `0x1007daa1c` | 268 | method | hidden | `TGRAF::insertContinuousEntries(short, int, TGRAF&, short, short, bool, bool)` |
| `0x1007dab28` | 424 | method | hidden | `TGRAF::fixupSplitTime(TGRAF&, int, bool)` |
| `0x1007dacd0` | 196 | C++ function | file-local | `SetTies(TENTRY*, TENTRY*, bool)` |
| `0x1007dad94` | 2,100 | method | hidden | `TGRAF::splitTuplet(short, bool, bool, short, int, int, int&, int&, short&)` |
| `0x1007db5c8` | 312 | method | hidden | `TGRAF::splitTupletNote(short, int, bool, bool)` |
| `0x1007db700` | 180 | C++ function | file-local | `loadTuplets(short, FinVector<TupletRec> const&, FinVector<TupletRec>&)` |
| `0x1007db7b4` | 236 | operator | hidden | `FinVector<TupletRec>::operator[](int)` |
| `0x1007db8a0` | 376 | namespace function | hidden | `eedit::LoadTupletList(int, short*, int)` |
| `0x1007dba18` | 72 | C++ function | file-local | `ReduceCmpFnc(void const*, void const*)` |
| `0x1007dba60` | 76 | method | hidden | `LTGRAF::SortTuplets()` |
| `0x1007dbaac` | 124 | template instantiation | hidden | `FinVector<TupletRec>::Sort(int (*)(TupletRec const*, TupletRec const*), int, int)` |
| `0x1007dbb28` | 108 | C++ function | file-local | `ReduceCmpFnc(TupletRec const*, TupletRec const*)` |
| `0x1007dbb94` | 476 | template instantiation | hidden | `FinVector<TupletRec>::AddItem(TupletRec const&)` |
| `0x1007dbd70` | 1,716 | library | hidden | `void std::__1::__sort<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dc424` | 780 | library | hidden | `unsigned int std::__1::__sort3<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dc730` | 536 | library | hidden | `unsigned int std::__1::__sort4<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dc948` | 680 | library | hidden | `unsigned int std::__1::__sort5<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, TupletRec*, TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dcbf0` | 344 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dcd48` | 696 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&, TupletRec*>(TupletRec*, TupletRec*, FinVector<TupletRec>::SortWithIterators(int (*)(TupletRec const*, TupletRec const*), std::__1::__wrap_iter<TupletRec*> const&, std::__1::__wrap_iter<TupletRec*> const&)::'lambda'(TupletRec const&, TupletRec const&)&)` |
| `0x1007dd000` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007dd09c` | 7,968 | constructor | hidden | `OthersMarkupWriter::OthersMarkupWriter()` |
| `0x1007defbc` | 4 | constructor | hidden | `OthersMarkupWriter::OthersMarkupWriter()` |
| `0x1007defc0` | 252 | method | hidden | `OthersMarkupWriter::WriteOthers(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x1007df0bc` | 172 | method | hidden | `OthersMarkupWriter::StreamTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x1007df168` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)>, std::__1::__tree_node<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)>, std::__1::__map_value_compare<short, std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)>, std::__1::__tree_node<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)>, std::__1::__map_value_compare<short, std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, void (*)(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x1007df238` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1007df270` | 3,300 | static initializer | file-local | `__GLOBAL__sub_I_OthersMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029597c8` | ≤ 128 | `__DATA,__data` | function-local static | hidden | `FinVector<TupletRec>::operator[](int)::dummy` | static in `FinVector<TupletRec>::operator[](int)` | 1 function (`FinVector<TupletRec>::operator[]`): write 32 at +0x0; write 16 at +0x1a; write 2 at +0x7a |  |
| `0x102959848` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TupletRec>::operator[](int)::dummy` | static in `FinVector<TupletRec>::operator[](int)` | 1 function (`FinVector<TupletRec>::operator[]`) |  |
| `0x102b90258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b90268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b902f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b903a8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b903c8` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90678` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90690` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b906a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b906c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b906d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 2 functions (`OthersMarkupWriter::WriteOthers`, `__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b906f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90708` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90720` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90738` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90750` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90768` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90780` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90798` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b907b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b907c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b907e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b907f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90810` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90828` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90840` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90858` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90870` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90888` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b908a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b908b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b908d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b908e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90900` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90918` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90930` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90948` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90960` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90978` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b90990` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b909a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b909c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
| `0x102b909d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OthersMarkup.cpp`) | zero-filled |
