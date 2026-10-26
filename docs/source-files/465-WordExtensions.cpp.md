# WordExtensions.cpp

[Index](../SOURCE-FILES.md) · range 465 of 635 · previous: [StemAdjustMarkup.cpp](464-StemAdjustMarkup.cpp.md) · next: [BCROTS.CPP](466-BCROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007b13b0` |
| End (exclusive) | `0x1007b8754` |
| Bytes | 29,604 |
| Functions | 91 (91 names) |
| Static initializer | `__GLOBAL__sub_I_WordExtensions.cpp` at `0x1007b84c4`, 656 bytes |
| Types | static initializer 1, destructor 8, method 34, qualified function 2, C++ function 5, C function 5, template instantiation 10, library 26 |
| Linkage | hidden 83, file-local 8 |
| Main owners | `HyphenWextBuilder` 36, `std::__1` 13, (unqualified) 11, `FinVector<LyricSmartShapeRec>` 6, `FinVector<SyllTrack>` 6 |
| Cold parts at the end of the code | 8 (328 bytes) |
| Data placed here | 39 objects: file-local static 29, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 249 exact, plus at most 533 more |
| Exception tables | 12 (672 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007b13b0` | 4 | destructor | hidden | `HyphenWextBuilder::~HyphenWextBuilder()` |
| `0x1007b13b4` | 12 | C++ function | hidden | `IsEnteringLyrics()` |
| `0x1007b13c0` | 140 | C++ function | hidden | `UpdateHyphensAndWordExtensions(bool, bool, short, bool, bool)` |
| `0x1007b144c` | 548 | method | hidden | `HyphenWextBuilder::UpdateHyphensAndWordExtensions(bool, bool, short, bool)` |
| `0x1007b1670` | 136 | C++ function | hidden | `UpdateLyricShapeAtEntry(short, short, int, short, short, bool, bool)` |
| `0x1007b16f8` | 1,196 | method | hidden | `HyphenWextBuilder::UpdateLyricShapeAtEntry(short, int, short, bool)` |
| `0x1007b1ba4` | 136 | C++ function | hidden | `UpdateLyricShapeBeforeEntry(short, short, int, short, short, bool)` |
| `0x1007b1c2c` | 1,064 | method | hidden | `HyphenWextBuilder::UpdateLyricShapeBeforeEntry(short, int, short, bool, bool)` |
| `0x1007b2054` | 212 | C++ function | hidden | `RemoveLyricShapeAdjustments(unsigned short)` |
| `0x1007b2128` | 120 | method | hidden | `HyphenWextBuilder::DeleteExistingLyricShapes()` |
| `0x1007b21a0` | 136 | method | hidden | `HyphenWextBuilder::LookForLyrics()` |
| `0x1007b2228` | 152 | method | hidden | `HyphenWextBuilder::Clear()` |
| `0x1007b22c0` | 844 | method | hidden | `HyphenWextBuilder::MakeLyricShapeList(bool, bool)` |
| `0x1007b260c` | 336 | method | hidden | `HyphenWextBuilder::DeleteRemainingShapes(bool, bool)` |
| `0x1007b275c` | 1,080 | method | hidden | `HyphenWextBuilder::CreateHyphensAndWordExtensions(bool, bool, bool&, bool&, short)` |
| `0x1007b2b94` | 856 | method | hidden | `HyphenWextBuilder::CheckLyricShapeOnEntry(short, short, TENTRY const*, int, bool&)` |
| `0x1007b2eec` | 208 | method | hidden | `HyphenWextBuilder::DoesEntryHaveLyric(TENTRY const*, LYRDATA*, short*)` |
| `0x1007b2fbc` | 184 | method | hidden | `HyphenWextBuilder::DoesLyricHaveHyphen(short, LYRDATA const&)` |
| `0x1007b3074` | 168 | method | hidden | `HyphenWextBuilder::CreateHyphenOnLyric(short, short, int, int, short)` |
| `0x1007b311c` | 188 | method | hidden | `HyphenWextBuilder::CanLyricHaveWordExtension(std::__1::shared_ptr<LyricOptions const>, short, LYRDATA const&, TLyricInfo&, bool)` |
| `0x1007b31d8` | 284 | method | hidden | `HyphenWextBuilder::DeleteShapeOnLyric(int, int, short) const` |
| `0x1007b32f4` | 848 | method | hidden | `HyphenWextBuilder::CreateWordExtensionOnLyric(short, short, int, int, short, TLyricInfo const&)` |
| `0x1007b3644` | 164 | method | hidden | `HyphenWextBuilder::FindLyricOnEntry(short, int, short, LYRDATA&) const` |
| `0x1007b36e8` | 160 | method | hidden | `HyphenWextBuilder::CheckPassedTargetEntry(short, short, int, int, short, bool, bool, bool&, bool&)` |
| `0x1007b3788` | 268 | method | hidden | `HyphenWextBuilder::InitLyricTagList()` |
| `0x1007b3894` | 236 | method | hidden | `HyphenWextBuilder::BuildSyllableList()` |
| `0x1007b3980` | 216 | method | hidden | `HyphenWextBuilder::BuildSystemList()` |
| `0x1007b3a58` | 216 | method | hidden | `HyphenWextBuilder::ProcessEntryForHyphens(TGRAF const&, short, short, short, int, bool)` |
| `0x1007b3b30` | 216 | method | hidden | `HyphenWextBuilder::ProcessEntryForWordExtensions(TGRAF const&, short, short, short, int, bool)` |
| `0x1007b3c08` | 408 | template instantiation | hidden | `FinVector<LyricSmartShapeRec>::AddItem(LyricSmartShapeRec const&)` |
| `0x1007b3da0` | 104 | method | hidden | `HyphenWextBuilder::RemoveWordExtensionFromLyricData(SmartShape const&) const` |
| `0x1007b3e08` | 124 | template instantiation | hidden | `FinVector<LyricSmartShapeRec>::Sort(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), int, int)` |
| `0x1007b3e84` | 184 | qualified function | hidden | `LyricSmartShapeRec::SmartShapeListCmpProc(LyricSmartShapeRec const*, LyricSmartShapeRec const*)` |
| `0x1007b3f3c` | 1,404 | method | hidden | `HyphenWextBuilder::DoWordExtensionsByTag(TGRAF const&, short, short, short, int, short, bool)` |
| `0x1007b44b8` | 544 | method | hidden | `HyphenWextBuilder::FindLyricsOnEntry(short, int, FinVector<TLyricInfo>&, bool&)` |
| `0x1007b46d8` | 388 | method | hidden | `HyphenWextBuilder::AssignWordExtensions(short, short, int, int, short, FinVector<TLyricInfo>&, short)` |
| `0x1007b485c` | 932 | method | hidden | `HyphenWextBuilder::FindMatchingLyric(bool, short, int, bool, short, short&, bool&, int&, FinVector<TLyricInfo> const&) const` |
| `0x1007b4c00` | 64 | destructor | hidden | `FinVector<TLyricInfo>::~FinVector()` |
| `0x1007b4c40` | 936 | method | hidden | `HyphenWextBuilder::DoHyphensByTag(TGRAF const&, short, short, short, int, short, bool)` |
| `0x1007b4fe8` | 112 | method | hidden | `HyphenWextBuilder::SyllableContainsHyphen(short, short, short) const` |
| `0x1007b5058` | 364 | template instantiation | hidden | `FinVector<TLyricInfo>::AddItem(TLyricInfo const&)` |
| `0x1007b51c4` | 828 | method | hidden | `HyphenWextBuilder::AssignHyphens(short, short, int, int, short, short, FinVector<TLyricInfo>&, short)` |
| `0x1007b5500` | 112 | method | hidden | `HyphenWextBuilder::SyllableIsHardSpace(short, short, short) const` |
| `0x1007b5570` | 400 | template instantiation | hidden | `FinVector<LyricSmartShapeRec>::GTESearch(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), LyricSmartShapeRec const&, LyricSmartShapeRec*, bool&) const` |
| `0x1007b5700` | 376 | template instantiation | hidden | `FinVector<SyllTrack>::GTESearch(int (*)(SyllTrack const*, SyllTrack const*), SyllTrack const&, SyllTrack*, bool&) const` |
| `0x1007b5878` | 56 | qualified function | hidden | `SyllTrack::SyllTrackCmpProc(SyllTrack const*, SyllTrack const*)` |
| `0x1007b58b0` | 112 | method | hidden | `HyphenWextBuilder::SyllableContainsUnderscore(short, short, short) const` |
| `0x1007b5920` | 700 | method | hidden | `HyphenWextBuilder::BuildSyllableList(short, short)` |
| `0x1007b5bdc` | 124 | template instantiation | hidden | `FinVector<SyllTrack>::Sort(int (*)(SyllTrack const*, SyllTrack const*), int, int)` |
| `0x1007b5c58` | 356 | template instantiation | hidden | `FinVector<SyllTrack>::AddItem(SyllTrack const&)` |
| `0x1007b5dbc` | 64 | destructor | hidden | `FinVector<SyllTrack>::~FinVector()` |
| `0x1007b5dfc` | 64 | destructor | hidden | `FinVector<LyricSmartShapeRec>::~FinVector()` |
| `0x1007b5e3c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007b5e84` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007b5eb0` | 64 | destructor | hidden | `FinVector<LyricSmartShapeRec>::~FinVector()` |
| `0x1007b5ef0` | 12 | template instantiation | hidden | `FinVector<LyricSmartShapeRec>::SetSize(int)` |
| `0x1007b5efc` | 68 | library | hidden | `std::__1::vector<LyricSmartShapeRec, std::__1::allocator<LyricSmartShapeRec>>::resize(unsigned long)` |
| `0x1007b5f40` | 500 | library | hidden | `std::__1::vector<LyricSmartShapeRec, std::__1::allocator<LyricSmartShapeRec>>::__append(unsigned long)` |
| `0x1007b6134` | 124 | library | hidden | `std::__1::__split_buffer<LyricSmartShapeRec, std::__1::allocator<LyricSmartShapeRec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LyricSmartShapeRec>&)` |
| `0x1007b61b0` | 64 | destructor | hidden | `FinVector<SyllTrack>::~FinVector()` |
| `0x1007b61f0` | 12 | template instantiation | hidden | `FinVector<SyllTrack>::SetSize(int)` |
| `0x1007b61fc` | 60 | library | hidden | `std::__1::vector<SyllTrack, std::__1::allocator<SyllTrack>>::resize(unsigned long)` |
| `0x1007b6238` | 408 | library | hidden | `std::__1::vector<SyllTrack, std::__1::allocator<SyllTrack>>::__append(unsigned long)` |
| `0x1007b63d0` | 120 | library | hidden | `std::__1::__split_buffer<SyllTrack, std::__1::allocator<SyllTrack>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SyllTrack>&)` |
| `0x1007b6448` | 164 | destructor | hidden | `HyphenWextBuilder::~HyphenWextBuilder()` |
| `0x1007b64ec` | 124 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, void*>*, long> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::__map_value_compare<std::__1::pair<int, short>, std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::less<std::__1::pair<int, short>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>>>::find<std::__1::pair<int, short>>(std::__1::pair<int, short> const&)` |
| `0x1007b6568` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::__map_value_compare<std::__1::pair<int, short>, std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::less<std::__1::pair<int, short>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>>>::__emplace_unique_key_args<std::__1::pair<int, short>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, short> const&>, std::__1::tuple<>>(std::__1::pair<int, short> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, short> const&>&&, std::__1::tuple<>&&)` |
| `0x1007b65f0` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::__map_value_compare<std::__1::pair<int, short>, std::__1::__value_type<std::__1::pair<int, short>, unsigned short>, std::__1::less<std::__1::pair<int, short>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, short>, unsigned short>>>::__find_equal<std::__1::pair<int, short>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, short> const&)` |
| `0x1007b6670` | 1,476 | library | hidden | `void std::__1::__sort<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b6c34` | 444 | library | hidden | `unsigned int std::__1::__sort3<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b6df0` | 352 | library | hidden | `unsigned int std::__1::__sort4<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b6f50` | 440 | library | hidden | `unsigned int std::__1::__sort5<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b7108` | 252 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b7204` | 580 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&, LyricSmartShapeRec*>(LyricSmartShapeRec*, LyricSmartShapeRec*, FinVector<LyricSmartShapeRec>::SortWithIterators(int (*)(LyricSmartShapeRec const*, LyricSmartShapeRec const*), std::__1::__wrap_iter<LyricSmartShapeRec*> const&, std::__1::__wrap_iter<LyricSmartShapeRec*> const&)::'lambda'(LyricSmartShapeRec const&, LyricSmartShapeRec const&)&)` |
| `0x1007b7448` | 64 | destructor | hidden | `FinVector<TLyricInfo>::~FinVector()` |
| `0x1007b7488` | 12 | template instantiation | hidden | `FinVector<TLyricInfo>::SetSize(int)` |
| `0x1007b7494` | 60 | library | hidden | `std::__1::vector<TLyricInfo, std::__1::allocator<TLyricInfo>>::resize(unsigned long)` |
| `0x1007b74d0` | 424 | library | hidden | `std::__1::vector<TLyricInfo, std::__1::allocator<TLyricInfo>>::__append(unsigned long)` |
| `0x1007b7678` | 120 | library | hidden | `std::__1::__split_buffer<TLyricInfo, std::__1::allocator<TLyricInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TLyricInfo>&)` |
| `0x1007b76f0` | 1,432 | library | hidden | `void std::__1::__sort<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b7c88` | 444 | library | hidden | `unsigned int std::__1::__sort3<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b7e44` | 352 | library | hidden | `unsigned int std::__1::__sort4<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b7fa4` | 440 | library | hidden | `unsigned int std::__1::__sort5<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, SyllTrack*, SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b815c` | 244 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b8250` | 564 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&, SyllTrack*>(SyllTrack*, SyllTrack*, FinVector<SyllTrack>::SortWithIterators(int (*)(SyllTrack const*, SyllTrack const*), std::__1::__wrap_iter<SyllTrack*> const&, std::__1::__wrap_iter<SyllTrack*> const&)::'lambda'(SyllTrack const&, SyllTrack const&)&)` |
| `0x1007b8484` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007b8494` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007b84a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007b84ac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007b84b4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1007b84c4` | 656 | static initializer | file-local | `__GLOBAL__sub_I_WordExtensions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b18d7c` | 36 | cold clone | file-local | `HyphenWextBuilder::UpdateHyphensAndWordExtensions(bool, bool, short, bool) (.cold.1)`<br>part of `0x1007b144c` |
| `0x100b18da0` | 36 | cold clone | file-local | `HyphenWextBuilder::UpdateLyricShapeAtEntry(short, int, short, bool) (.cold.1)`<br>part of `0x1007b16f8` |
| `0x100b18dc4` | 36 | cold clone | file-local | `HyphenWextBuilder::UpdateLyricShapeBeforeEntry(short, int, short, bool, bool) (.cold.1)`<br>part of `0x1007b1c2c` |
| `0x100b18de8` | 36 | cold clone | file-local | `HyphenWextBuilder::MakeLyricShapeList(bool, bool) (.cold.1)`<br>part of `0x1007b22c0` |
| `0x100b18e0c` | 36 | cold clone | file-local | `HyphenWextBuilder::CreateHyphensAndWordExtensions(bool, bool, bool&, bool&, short) (.cold.1)`<br>part of `0x1007b275c` |
| `0x100b18e30` | 76 | cold clone | file-local | `HyphenWextBuilder::CheckLyricShapeOnEntry(short, short, TENTRY const*, int, bool&) (.cold.1)`<br>part of `0x1007b2b94` |
| `0x100b18e7c` | 36 | cold clone | file-local | `HyphenWextBuilder::CheckLyricShapeOnEntry(short, short, TENTRY const*, int, bool&) (.cold.2)`<br>part of `0x1007b2b94` |
| `0x100b18ea0` | 36 | cold clone | file-local | `HyphenWextBuilder::FindLyricsOnEntry(short, int, FinVector<TLyricInfo>&, bool&) (.cold.1)`<br>part of `0x1007b44b8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870936` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Verse_Pre2011` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x102870938` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Chorus_Pre2011` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x10287093a` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Section_Pre2011` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x10287093c` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Verse` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x10287093e` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Chorus` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x102870940` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `dt_LYRDATA_Section` | used only by code in this file | 1 function (`HyphenWextBuilder::InitLyricTagList`) |  |
| `0x102870942` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<LyricSmartShapeRec>` | most functions of `FinVector<LyricSmartShapeRec>` are here |  | `9FinVectorI18LyricSmartShapeRecE` |
| `0x102870963` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SyllTrack>` | most functions of `FinVector<SyllTrack>` are here |  | `9FinVectorI9SyllTrackE` |
| `0x10287097a` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`HyphenWextBuilder::MakeLyricShapeList`, `HyphenWextBuilder::CreateWordExtensionOnLyric`) |  |
| `0x10287097b` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TLyricInfo>` | most functions of `FinVector<TLyricInfo>` are here |  | `9FinVectorI10TLyricInfoE` |
| `0x102900128` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<LyricSmartShapeRec>` | used by code in this file only | 4 functions (`FinVector<LyricSmartShapeRec>::~FinVector`, `FinVector<LyricSmartShapeRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102900150` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<LyricSmartShapeRec>` | most functions of `FinVector<LyricSmartShapeRec>` are here |  | no base |
| `0x102900160` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SyllTrack>` | used by code in this file only | 4 functions (`FinVector<SyllTrack>::~FinVector`, `FinVector<SyllTrack>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102900188` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SyllTrack>` | most functions of `FinVector<SyllTrack>` are here |  | no base |
| `0x102900198` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TLyricInfo>` | used by code in this file only | 4 functions (`HyphenWextBuilder::DoWordExtensionsByTag`, `FinVector<TLyricInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029001c0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TLyricInfo>` | most functions of `FinVector<TLyricInfo>` are here |  | no base |
| `0x102b8f478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f5a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f5b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WordExtensions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8f5c8` | ≤ 176 | `__DATA,__bss` | file-local static | file-local | `HWBuilder` | used only by code in this file | 4 functions (`UpdateHyphensAndWordExtensions`, `UpdateLyricShapeAtEntry`, …): write 1 at +0x0; write 2 at +0x2; write 4 at +0x2; write 2 at +0x4; write 8 at +0x8; write 16 at +0x18; … | zero-filled |
| `0x102b8f678` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `EnteringLyrics` | used only by code in this file | 2 functions (`IsEnteringLyrics`, `HyphenWextBuilder::UpdateLyricShapeBeforeEntry`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<LyricSmartShapeRec>`

Vtable `0x102900128`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LyricSmartShapeRec>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 1 | function `FinVector<LyricSmartShapeRec>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 2 | function `FinVector<LyricSmartShapeRec>::SetSize(int)` | [465](465-WordExtensions.cpp.md) |

</details>
### `FinVector<SyllTrack>`

Vtable `0x102900160`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SyllTrack>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 1 | function `FinVector<SyllTrack>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 2 | function `FinVector<SyllTrack>::SetSize(int)` | [465](465-WordExtensions.cpp.md) |

</details>
### `FinVector<TLyricInfo>`

Vtable `0x102900198`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TLyricInfo>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 1 | function `FinVector<TLyricInfo>::~FinVector()` | [465](465-WordExtensions.cpp.md) |
| 0 (0) | 2 | function `FinVector<TLyricInfo>::SetSize(int)` | [465](465-WordExtensions.cpp.md) |

</details>
