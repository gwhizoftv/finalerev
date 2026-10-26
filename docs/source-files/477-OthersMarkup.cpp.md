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
