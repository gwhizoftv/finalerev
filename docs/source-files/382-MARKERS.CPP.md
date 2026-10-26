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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100674df4` | 48 | constructor | hidden | `BOOKMARK::BOOKMARK()` |
| `0x100674e24` | 40 | destructor | hidden | `BOOKMARK::~BOOKMARK()` |
| `0x100674e4c` | 344 | C++ function | hidden | `DoBookmarksMenu(int)` |
| `0x100674fa4` | 644 | method | hidden | `BookmarkData::InitMarkDialog()` |
| `0x100675228` | 2,336 | method | hidden | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*)` |
| `0x100675b48` | 364 | method | hidden | `BookmarkData::CheckDependencies(bool)` |
| `0x100675cb4` | 136 | method | hidden | `BookmarkData::EnableUpdateAndDeleteButtons(bool, bool)` |
| `0x100675d3c` | 560 | C++ function | file-local | `ShowHideScrollViewStyleSettings(EDLG, bool, bool)` |
| `0x100675f6c` | 160 | C++ function | file-local | `ShowHideMeasureSettings(EDLG, bool, bool)` |
| `0x10067600c` | 560 | C++ function | file-local | `ShowHidePageViewStyleSettings(EDLG, bool, bool)` |
| `0x10067623c` | 240 | method | hidden | `BookmarkData::DisplayCurrentBookmark()` |
| `0x10067632c` | 172 | C++ function | file-local | `BookmarkList_GetBookCmper(BookmarkList const*, short, unsigned short&)` |
| `0x1006763d8` | 140 | method | hidden | `BOOKMARK::Load(unsigned short)` |
| `0x100676464` | 280 | C++ function | file-local | `CalcBookmarkPos(short, EPOINT&)` |
| `0x10067657c` | 200 | method | hidden | `BookmarkData::GetNextBookmarkName(FinUString&) const` |
| `0x100676644` | 960 | C++ function | file-local | `SetSavedSettings(EDLG, BOOKMARK const*)` |
| `0x100676a04` | 616 | method | hidden | `BOOKMARK::SetFromCurrentViewStyle()` |
| `0x100676c6c` | 96 | constructor | hidden | `BOOKMARK::BOOKMARK(unsigned short)` |
| `0x100676ccc` | 4 | constructor | hidden | `BOOKMARK::BOOKMARK(unsigned short)` |
| `0x100676cd0` | 56 | method | hidden | `BOOKMARK::DoBookmark() const` |
| `0x100676d08` | 396 | method | hidden | `BookmarkData::UpdateBookmarkNameChange()` |
| `0x100676e94` | 352 | namespace function | file-local | `edlg::ApplySettingsToBookmark(EDLG, BOOKMARK&)` |
| `0x100676ff4` | 376 | method | hidden | `BookmarkData::BookmarkList_RemoveFromList(short)` |
| `0x10067716c` | 520 | method | hidden | `BookmarkData::BookmarkList_AddToList()` |
| `0x100677374` | 292 | method | hidden | `BookmarkData::UpdateBookmark()` |
| `0x100677498` | 80 | method | hidden | `BOOKMARK::SaveBookmark(unsigned short)` |
| `0x1006774e8` | 368 | method | hidden | `BookmarkData::AddBookmark(short&)` |
| `0x100677658` | 108 | method | hidden | `BOOKMARK::CreateBookmark()` |
| `0x1006776c4` | 164 | method | hidden | `BOOKMARK::Save(unsigned short)` |
| `0x100677768` | 16 | method | hidden | `BOOKMARK::ExistBookmark(unsigned short)` |
| `0x100677778` | 184 | method | hidden | `BOOKMARK::DeleteBookmark(unsigned short)` |
| `0x100677830` | 92 | method | hidden | `BOOKMARK::SweepBookmarks(unsigned short&)` |
| `0x10067788c` | 92 | method | hidden | `BOOKMARK::SweepBookmarksBack(unsigned short&)` |
| `0x1006778e8` | 468 | method | hidden | `BOOKMARK::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` |
| `0x100677abc` | 400 | method | hidden | `BOOKMARK::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100677c4c` | 100 | method | hidden | `BOOKMARK::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100677cb0` | 60 | method | hidden | `BOOKMARK::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100677cec` | 104 | method | hidden | `BOOKMARK::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100677d54` | 104 | method | hidden | `BOOKMARK::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100677dbc` | 140 | method | hidden | `BookmarkData::HandleDeleteAction()` |
| `0x100677e48` | 52 | destructor | hidden | `FinVector<BookmarkSortInfo>::~FinVector()` |
| `0x100677e7c` | 40 | constructor | hidden | `BookmarkList::BookmarkList()` |
| `0x100677ea4` | 108 | destructor | hidden | `BookmarkList::~BookmarkList()` |
| `0x100677f10` | 4 | destructor | hidden | `BookmarkList::~BookmarkList()` |
| `0x100677f14` | 492 | method | hidden | `BookmarkList::Init()` |
| `0x100678100` | 108 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::Sort(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), int, int)` |
| `0x10067816c` | 12 | C++ function | file-local | `BookmarkList_SortProc(BookmarkSortInfo const*, BookmarkSortInfo const*)` |
| `0x100678178` | 672 | method | hidden | `BookmarkList::BookmarkList_InstallMenu()` |
| `0x100678418` | 84 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::GetItem(int, BookmarkSortInfo&) const` |
| `0x10067846c` | 456 | method | hidden | `BookmarkData::HandleClickedSelectionInScrollingList()` |
| `0x100678634` | 816 | method | hidden | `BookmarkData::CheckActivation()` |
| `0x100678964` | 332 | C++ function | hidden | `operator==(BOOKMARK const&, BOOKMARK const&)` |
| `0x100678ab0` | 752 | namespace function | file-local | `edlg::AddMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100678da0` | 1,036 | namespace function | file-local | `edlg::EditMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006791ac` | 420 | namespace function | file-local | `edlg::ApplyPageViewStyleSettings(EDLG, BOOKMARK&)` |
| `0x100679350` | 540 | namespace function | file-local | `edlg::ApplyScrollViewStyleSettings(EDLG, BOOKMARK&)` |
| `0x10067956c` | 88 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::DeleteItems(int, int)` |
| `0x1006795c4` | 180 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::erase(std::__1::__wrap_iter<BookmarkSortInfo const*>, std::__1::__wrap_iter<BookmarkSortInfo const*>)` |
| `0x100679678` | 160 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::InsertItem(int, BookmarkSortInfo const&)` |
| `0x100679718` | 292 | library | file-local | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::push_back(BookmarkSortInfo const&)` |
| `0x10067983c` | 124 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::resize(unsigned long)` |
| `0x1006798b8` | 572 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::insert(std::__1::__wrap_iter<BookmarkSortInfo const*>, BookmarkSortInfo const&)` |
| `0x100679af4` | 148 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&)`<br>also `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>&)`<br>also `std::__1::vector<STYLEINFO, std::__1::allocator<STYLEINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<STYLEINFO, std::__1::allocator<STYLEINFO>&>&)` |
| `0x100679b88` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100679bd0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100679bfc` | 80 | library | hidden | `std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FNNote, std::__1::allocator<FNNote>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<INST_SETTING, std::__1::allocator<INST_SETTING>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<MNNoteName, std::__1::allocator<MNNoteName>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<STYLEINFO, std::__1::allocator<STYLEINFO>&>::~__split_buffer()` |
| `0x100679c4c` | 332 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__append(unsigned long)` |
| `0x100679d98` | 204 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__move_range(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*)` |
| `0x100679e64` | 232 | library | hidden | `std::__1::vector<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>&>&, BookmarkSortInfo*)`<br>also `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercGroupData, std::__1::allocator<PercGroupData>&>&, PercGroupData*)` |
| `0x100679f4c` | 52 | destructor | hidden | `FinVector<BookmarkSortInfo>::~FinVector()` |
| `0x100679f80` | 12 | template instantiation | hidden | `FinVector<BookmarkSortInfo>::SetSize(int)` |
| `0x100679f8c` | 104 | library | hidden | `std::__1::__vector_base<BookmarkSortInfo, std::__1::allocator<BookmarkSortInfo>>::~__vector_base()`<br>also `std::__1::__vector_base<INST_SETTING, std::__1::allocator<INST_SETTING>>::~__vector_base()`<br>also `std::__1::__vector_base<PercGroupData, std::__1::allocator<PercGroupData>>::~__vector_base()`<br>also `std::__1::__vector_base<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::~__vector_base()`<br>also `std::__1::__vector_base<STYLEINFO, std::__1::allocator<STYLEINFO>>::~__vector_base()` |
| `0x100679ff4` | 1,496 | library | hidden | `void std::__1::__sort<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067a5cc` | 728 | library | hidden | `unsigned int std::__1::__sort3<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067a8a4` | 504 | library | hidden | `unsigned int std::__1::__sort4<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067aa9c` | 644 | library | hidden | `unsigned int std::__1::__sort5<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067ad20` | 312 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067ae58` | 636 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&, BookmarkSortInfo*>(BookmarkSortInfo*, BookmarkSortInfo*, FinVector<BookmarkSortInfo>::SortWithIterators(int (*)(BookmarkSortInfo const*, BookmarkSortInfo const*), std::__1::__wrap_iter<BookmarkSortInfo*> const&, std::__1::__wrap_iter<BookmarkSortInfo*> const&)::'lambda'(BookmarkSortInfo const&, BookmarkSortInfo const&)&)` |
| `0x10067b0d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10067b0e4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10067b0f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10067b0fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10067b104` | 644 | static initializer | file-local | `__GLOBAL__sub_I_MARKERS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16758` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.1)`<br>part of `0x100675228` |
| `0x100b1677c` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.2)`<br>part of `0x100675228` |
| `0x100b167a0` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.3)`<br>part of `0x100675228` |
| `0x100b167c4` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.4)`<br>part of `0x100675228` |
| `0x100b167e8` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.5)`<br>part of `0x100675228` |
| `0x100b1680c` | 36 | cold clone | file-local | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*) (.cold.6)`<br>part of `0x100675228` |
| `0x100b16830` | 36 | cold clone | file-local | `CalcBookmarkPos(short, EPOINT&) (.cold.1)`<br>part of `0x100676464` |
| `0x100b16854` | 36 | cold clone | file-local | `BOOKMARK::SetFromCurrentViewStyle() (.cold.1)`<br>part of `0x100676a04` |
