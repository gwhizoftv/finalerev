# MARKERS.CPP

[Index](../SOURCE-FILES.md) · range 382 of 635 · previous: [TMIDIDLG.CPP](381-TMIDIDLG.CPP.md) · next: [LayerAttsMarkup.cpp](383-LayerAttsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100674df4` |
| End (exclusive) | `0x10067b388` |
| Bytes | 26,004 |
| Functions | 83 (96 names) |
| Static initializer | `__GLOBAL__sub_I_MARKERS.CPP` at `0x10067b104`, 644 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 32, namespace function 5, C++ function 9, C function 4, template instantiation 5, library 18 |
| Linkage | hidden 63, file-local 20 |
| Main owners | `BOOKMARK` 20, (unqualified) 14, `BookmarkData` 14, `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>` 8, `FinVector<BookmarkSortInfo>` 7 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 79, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 28, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 87 exact, plus at most 448 more |
| Exception tables | 33 (1,264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100674df4` | 48 | constructor | hidden | `BOOKMARK::BOOKMARK()` | none (constructor) | none |
| `0x100674e24` | 40 | destructor | hidden | `BOOKMARK::~BOOKMARK()` | none (destructor) | none |
| `0x100674e4c` | 344 | C++ function | hidden | `DoBookmarksMenu(int)` | — | 1. `int` |
| `0x100674fa4` | 644 | method | hidden | `BookmarkData::InitMarkDialog()` | — | none |
| `0x100675228` | 2,336 | method | hidden | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*)` | — | 1. `BOOKMARK const*` |
| `0x100675b48` | 364 | method | hidden | `BookmarkData::CheckDependencies(bool)` | — | 1. `bool` |
| `0x100675cb4` | 136 | method | hidden | `BookmarkData::EnableUpdateAndDeleteButtons(bool, bool)` | — | 1. `bool`<br>2. `bool` |
| `0x100675d3c` | 560 | C++ function | file-local | `ShowHideScrollViewStyleSettings(EDLG, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `bool` |
| `0x100675f6c` | 160 | C++ function | file-local | `ShowHideMeasureSettings(EDLG, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `bool` |
| `0x10067600c` | 560 | C++ function | file-local | `ShowHidePageViewStyleSettings(EDLG, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `bool` |
| `0x10067623c` | 240 | method | hidden | `BookmarkData::DisplayCurrentBookmark()` | — | none |
| `0x10067632c` | 172 | C++ function | file-local | `BookmarkList_GetBookCmper(BookmarkList const*, short, unsigned short&)` | — | 1. `BookmarkList const*`<br>2. `short`<br>3. `unsigned short&` |
| `0x1006763d8` | 140 | method | hidden | `BOOKMARK::Load(unsigned short)` | — | 1. `unsigned short` |
| `0x100676464` | 280 | C++ function | file-local | `CalcBookmarkPos(short, EPOINT&)` | — | 1. `short`<br>2. `EPOINT&` |
| `0x10067657c` | 200 | method | hidden | `BookmarkData::GetNextBookmarkName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` |
| `0x100676644` | 960 | C++ function | file-local | `SetSavedSettings(EDLG, BOOKMARK const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `BOOKMARK const*` |
| `0x100676a04` | 616 | method | hidden | `BOOKMARK::SetFromCurrentViewStyle()` | — | none |
| `0x100676c6c` | 96 | constructor | hidden | `BOOKMARK::BOOKMARK(unsigned short)` | none (constructor) | 1. `unsigned short` |
| `0x100676ccc` | 4 | constructor | hidden | `BOOKMARK::BOOKMARK(unsigned short)` | none (constructor) | 1. `unsigned short` |
| `0x100676cd0` | 56 | method | hidden | `BOOKMARK::DoBookmark() const` | — | none<br>qualifier `const` |
| `0x100676d08` | 396 | method | hidden | `BookmarkData::UpdateBookmarkNameChange()` | — | none |
| `0x100676e94` | 352 | namespace function | file-local | `edlg::ApplySettingsToBookmark(EDLG, BOOKMARK&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `BOOKMARK&` |
| `0x100676ff4` | 376 | method | hidden | `BookmarkData::BookmarkList_RemoveFromList(short)` | — | 1. `short` |
| `0x10067716c` | 520 | method | hidden | `BookmarkData::BookmarkList_AddToList()` | — | none |
| `0x100677374` | 292 | method | hidden | `BookmarkData::UpdateBookmark()` | — | none |
| `0x100677498` | 80 | method | hidden | `BOOKMARK::SaveBookmark(unsigned short)` | — | 1. `unsigned short` |
| `0x1006774e8` | 368 | method | hidden | `BookmarkData::AddBookmark(short&)` | — | 1. `short&` |
| `0x100677658` | 108 | method | hidden | `BOOKMARK::CreateBookmark()` | — | none |
| `0x1006776c4` | 164 | method | hidden | `BOOKMARK::Save(unsigned short)` | — | 1. `unsigned short` |
| `0x100677768` | 16 | method | hidden | `BOOKMARK::ExistBookmark(unsigned short)` | — | 1. `unsigned short` |
| `0x100677778` | 184 | method | hidden | `BOOKMARK::DeleteBookmark(unsigned short)` | — | 1. `unsigned short` |
| `0x100677830` | 92 | method | hidden | `BOOKMARK::SweepBookmarks(unsigned short&)` | — | 1. `unsigned short&` |
| `0x10067788c` | 92 | method | hidden | `BOOKMARK::SweepBookmarksBack(unsigned short&)` | — | 1. `unsigned short&` |
| `0x1006778e8` | 468 | method | hidden | `BOOKMARK::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677abc` | 400 | method | hidden | `BOOKMARK::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677c4c` | 100 | method | hidden | `BOOKMARK::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677cb0` | 60 | method | hidden | `BOOKMARK::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677cec` | 104 | method | hidden | `BOOKMARK::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677d54` | 104 | method | hidden | `BOOKMARK::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100677dbc` | 140 | method | hidden | `BookmarkData::HandleDeleteAction()` | — | none |
| `0x100677e48` | 52 | destructor | hidden | `FinVector<BookmarkSortInfo>::~FinVector()` | none (destructor) | none |
| `0x100677e7c` | 40 | constructor | hidden | `BookmarkList::BookmarkList()` | none (constructor) | none |
| `0x100677ea4` | 108 | destructor | hidden | `BookmarkList::~BookmarkList()` | none (destructor) | none |
| `0x100677f10` | 4 | destructor | hidden | `BookmarkList::~BookmarkList()` | none (destructor) | none |
| `0x100677f14` | 492 | method | hidden | `BookmarkList::Init()` | — | none |
| `0x100678100` | 108 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::Sort(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), int, int)` | — | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `int`<br>3. `int` |
| `0x10067816c` | 12 | C++ function | file-local | `BookmarkList_SortProc(BookmarkSortInfo const*, BookmarkSortInfo const*)` | — | 1. `BookmarkSortInfo const*`<br>2. `BookmarkSortInfo const*` |
| `0x100678178` | 672 | method | hidden | `BookmarkList::BookmarkList_InstallMenu()` | — | none |
| `0x100678418` | 84 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::GetItem(int, BookmarkSortInfo&) const` | — | 1. `int`<br>2. `BookmarkSortInfo&`<br>qualifier `const` |
| `0x10067846c` | 456 | method | hidden | `BookmarkData::HandleClickedSelectionInScrollingList()` | — | none |
| `0x100678634` | 816 | method | hidden | `BookmarkData::CheckActivation()` | — | none |
| `0x100678964` | 332 | C++ function | hidden | `operator==(BOOKMARK const&, BOOKMARK const&)` | — | 1. `BOOKMARK const&`<br>2. `BOOKMARK const&` |
| `0x100678ab0` | 752 | namespace function | file-local | `edlg::AddMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x100678da0` | 1,036 | namespace function | file-local | `edlg::EditMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1006791ac` | 420 | namespace function | file-local | `edlg::ApplyPageViewStyleSettings(EDLG, BOOKMARK&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `BOOKMARK&` |
| `0x100679350` | 540 | namespace function | file-local | `edlg::ApplyScrollViewStyleSettings(EDLG, BOOKMARK&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `BOOKMARK&` |
| `0x10067956c` | 88 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` |
| `0x1006795c4` | 180 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::erase(std::__1::__wrap_iter<BookmarkSortInfo const*>, std::__1::__wrap_iter<BookmarkSortInfo const*>)` | — | 1. `std::__1::__wrap_iter<BookmarkSortInfo const*>`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo const*>` |
| `0x100679678` | 160 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::InsertItem(int, BookmarkSortInfo const&)` | — | 1. `int`<br>2. `BookmarkSortInfo const&` |
| `0x100679718` | 292 | library | file-local | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::push_back(BookmarkSortInfo const&)` | — | 1. `BookmarkSortInfo const&` |
| `0x10067983c` | 124 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1006798b8` | 572 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::insert(std::__1::__wrap_iter<BookmarkSortInfo const*>, BookmarkSortInfo const&)` | — | 1. `std::__1::__wrap_iter<BookmarkSortInfo const*>`<br>2. `BookmarkSortInfo const&` |
| `0x100679af4` | 148 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&)`<br>also `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>&)`<br>also `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<STYLEINFO, std::__1::allocator<STYLEINFO>&>&)` | — | 1. `std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&` |
| `0x100679b88` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x100679bd0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x100679bfc` | 80 | library | hidden | `std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FNNote, std::__1::allocator<FNNote>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<INST_SETTING, std::__1::allocator<INST_SETTING>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<MNNoteName, std::__1::allocator<MNNoteName>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<STYLEINFO, std::__1::allocator<STYLEINFO>&>::~__split_buffer()` | — | none |
| `0x100679c4c` | 332 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x100679d98` | 204 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__move_range(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*)` | — | 1. `BookmarkSortInfo*`<br>2. `BookmarkSortInfo*`<br>3. `BookmarkSortInfo*` |
| `0x100679e64` | 232 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&, BookmarkSortInfo*)`<br>also `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>&, PercGroupData*)` | — | 1. `std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&`<br>2. `BookmarkSortInfo*` |
| `0x100679f4c` | 52 | destructor | hidden | `FinVector<BookmarkSortInfo>::~FinVector()` | none (destructor) | none |
| `0x100679f80` | 12 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::SetSize(int)` | — | 1. `int` |
| `0x100679f8c` | 104 | library | hidden | `std::__1::__vector_base<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::~__vector_base()`<br>also `std::__1::__vector_base<INST_SETTING, std::__1::allocator<INST_SETTING>>::~__vector_base()`<br>also `std::__1::__vector_base<PercGroupData, std::__1::allocator<PercGroupData>>::~__vector_base()`<br>also `std::__1::__vector_base<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::~__vector_base()`<br>also `std::__1::__vector_base<STYLEINFO, std::__1::allocator<STYLEINFO>>::~__vector_base()` | — | none |
| `0x100679ff4` | 1,496 | library | hidden | `void std::__1::__sort<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `void` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067a5cc` | 728 | library | hidden | `unsigned int std::__1::__sort3<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `unsigned int` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067a8a4` | 504 | library | hidden | `unsigned int std::__1::__sort4<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `unsigned int` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067aa9c` | 644 | library | hidden | `unsigned int std::__1::__sort5<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `unsigned int` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067ad20` | 312 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `void` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067ae58` | 636 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` | `bool` | 1. `int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*)`<br>2. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>3. `std::__1::__wrap_iter<BookmarkSortInfo*> const&`<br>qualifier `::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067b0d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10067b0e4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10067b0f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x10067b0fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x10067b104` | 644 | static initializer | file-local | `__GLOBAL__sub_I_MARKERS.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b16758` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.1)`<br>part of `0x100675228` |
| `0x100b1677c` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.2)`<br>part of `0x100675228` |
| `0x100b167a0` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.3)`<br>part of `0x100675228` |
| `0x100b167c4` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.4)`<br>part of `0x100675228` |
| `0x100b167e8` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.5)`<br>part of `0x100675228` |
| `0x100b1680c` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.6)`<br>part of `0x100675228` |
| `0x100b16830` | 36 | cold clone | file-local | `CalcBookmarkPos(short, EPOINT&) (.cold.1)`<br>part of `0x100676464` |
| `0x100b16854` | 36 | cold clone | file-local | `BOOKMARK::SetFromCurrentViewStyle() (.cold.1)`<br>part of `0x100676a04` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cbe0` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<BookmarkSortInfo>` | most functions of `FinVector<BookmarkSortInfo>` are here |  | `9FinVectorI16BookmarkSortInfoE` |
| `0x1028f8310` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<BookmarkSortInfo>` | used by code in this file only | 4 functions (`FinVector<BookmarkSortInfo>::~FinVector`, `BookmarkList::BookmarkList`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8338` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<BookmarkSortInfo>` | most functions of `FinVector<BookmarkSortInfo>` are here |  | no base |
| `0x102b7dd58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ddb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ddc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ddd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dde8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ddf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7de98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MARKERS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7dea8` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `UneditedBookmark` | used only by code in this file | 5 functions (`BookmarkData::DisplayCurrentBookmark`, `BookmarkData::UpdateBookmarkNameChange`, …): write 16 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b7ded8` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `ABookmark` | used only by code in this file | 6 functions (`BookmarkData::UpdateBookmarkNameChange`, `BookmarkData::BookmarkList_AddToList`, …): read 16 at +0x0; write 8 at +0x0; write 16 at +0x0; write 16 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102b7df08` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `HasBeenDeactivated` | used only by code in this file | 2 functions (`BookmarkData::CheckActivation`, `edlg::EditMarkDialogBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7df0a` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `SavedFlagsCommon` | used only by code in this file | 3 functions (`SetSavedSettings`, `edlg::AddMarkDialogBoxProc`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7df0c` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `SavedFlagsPage` | used only by code in this file | 3 functions (`SetSavedSettings`, `edlg::AddMarkDialogBoxProc`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7df0e` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `SavedFlagsScroll` | used only by code in this file | 3 functions (`SetSavedSettings`, `edlg::AddMarkDialogBoxProc`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7df10` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `UseDefaults` | used only by code in this file | 1 function (`SetSavedSettings`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<BookmarkSortInfo>`

Vtable `0x1028f8310`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<BookmarkSortInfo>::~FinVector()` | [382](382-MARKERS.CPP.md) |
| 0 (0) | 1 | function `FinVector<BookmarkSortInfo>::~FinVector()` | [382](382-MARKERS.CPP.md) |
| 0 (0) | 2 | function `FinVector<BookmarkSortInfo>::SetSize(int)` | [382](382-MARKERS.CPP.md) |

</details>
