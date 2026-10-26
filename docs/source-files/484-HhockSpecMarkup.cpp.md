# HhockSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 484 of 635 · previous: [INITRPTS.CPP](483-INITRPTS.CPP.md) · next: [MarkingCategoryMarkup.cpp](485-MarkingCategoryMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007f9d88` |
| End (exclusive) | `0x1007fe4dc` |
| Bytes | 18,260 |
| Functions | 86 (86 names) |
| Static initializer | `__GLOBAL__sub_I_HhockSpecMarkup.cpp` at `0x1007fe424`, 184 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 43, namespace function 12, C++ function 4, C function 10, library 7 |
| Linkage | exported 7, hidden 59, file-local 20 |
| Main owners | `ftool::lyric_tool::ULyricWindow` 34, (unqualified) 15, `ftool::lyric_tool` 9, `HHOCKSPEC` 7, `edlg::LyricWindowController` 4 |
| Cold parts at the end of the code | 5 (328 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007f9d88` | 528 | method | hidden | `MeasNumbRegion::DrawMeasureNumber(short, short, bool, MN_NUMBERS_SHOWING, bool, bool, bool, int, int, int, int, int, bool, int, int, double, double, double, edraw::EPageMgr const*) const` |
| `0x1007f9f98` | 1,648 | method | hidden | `MeasNumbRegion::CalcMeasNumbPos(short, short, bool, MN_NUMBERS_SHOWING, bool, bool, bool, int, int, int, int, int, bool, int, int, double, double, double, int&, int&, bool&, bool&, edraw::EPageMgr const*) const` |
| `0x1007fa608` | 20 | method | hidden | `ftool::lyric_tool::ULyricWindow::UpdateLyricWindowModeButtons()` |
| `0x1007fa61c` | 148 | method | hidden | `ftool::lyric_tool::ULyricWindow::UpdateLyricModeButtons()` |
| `0x1007fa6b0` | 20 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetLyricWindowRect()` |
| `0x1007fa6c4` | 20 | method | hidden | `ftool::lyric_tool::ULyricWindow::SetLyricWindowRect(EHRECT&)` |
| `0x1007fa6d8` | 44 | method | hidden | `ftool::lyric_tool::ULyricWindow::SetLyricWindowAutoOpen(bool)` |
| `0x1007fa704` | 12 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetLyricWindowAutoOpen()` |
| `0x1007fa710` | 12 | namespace function | hidden | `ftool::lyric_tool::SetShiftLyricsOnDelete(bool)` |
| `0x1007fa71c` | 12 | namespace function | hidden | `ftool::lyric_tool::GetShiftLyricsOnDelete()` |
| `0x1007fa728` | 12 | namespace function | hidden | `ftool::lyric_tool::SetShiftLyricsOnInsert(bool)` |
| `0x1007fa734` | 12 | namespace function | hidden | `ftool::lyric_tool::GetShiftLyricsOnInsert()` |
| `0x1007fa740` | 88 | method | hidden | `ftool::lyric_tool::ULyricWindow::SaveWindowPos()` |
| `0x1007fa798` | 144 | method | hidden | `ftool::lyric_tool::ULyricWindow::SetWindowPos()` |
| `0x1007fa828` | 112 | method | hidden | `ftool::lyric_tool::ULyricWindow::OpenLyricWindow(bool)` |
| `0x1007fa898` | 396 | method | hidden | `ftool::lyric_tool::ULyricWindow::ShowWindow(bool, bool)` |
| `0x1007faa24` | 92 | method | hidden | `ftool::lyric_tool::ULyricWindow::CloseLyricWindow()` |
| `0x1007faa80` | 132 | method | hidden | `ftool::lyric_tool::ULyricWindow::IsVisible() const` |
| `0x1007fab04` | 32 | method | hidden | `ftool::lyric_tool::ULyricWindow::RefreshLyricWindow(bool)` |
| `0x1007fab24` | 36 | method | hidden | `ftool::lyric_tool::ULyricWindow::UpdateLyricWindowSyllable()` |
| `0x1007fab48` | 268 | method | hidden | `ftool::lyric_tool::ULyricWindow::SaveChanges(bool)` |
| `0x1007fac54` | 28 | method | hidden | `ftool::lyric_tool::ULyricWindow::DeactivateLyricWindow()` |
| `0x1007fac70` | 240 | method | hidden | `ftool::lyric_tool::ULyricWindow::ActivateLyricWindow(bool, bool)` |
| `0x1007fad60` | 36 | method | hidden | `ftool::lyric_tool::ULyricWindow::IsLyricWindowActive()` |
| `0x1007fad84` | 20 | method | hidden | `ftool::lyric_tool::ULyricWindow::DoLyricWindowTimer()` |
| `0x1007fad98` | 180 | method | hidden | `ftool::lyric_tool::ULyricWindow::DoTimer()` |
| `0x1007fae4c` | 44 | method | hidden | `ftool::lyric_tool::ULyricWindow::DoLyricWindowMenuCommand(TM_MENU_DATA const&)` |
| `0x1007fae78` | 352 | method | hidden | `ftool::lyric_tool::ULyricWindow::LyricWindowBoxProc(unsigned int, long, long)` |
| `0x1007fafd8` | 180 | method | hidden | `edlg::LyricWindowController::ProcessCommandID(long, long)` |
| `0x1007fb08c` | 388 | constructor | hidden | `ftool::lyric_tool::ULyricWindow::ULyricWindow()` |
| `0x1007fb210` | 56 | destructor | hidden | `edlg::LyricWindowController::~LyricWindowController()` |
| `0x1007fb248` | 956 | namespace function | file-local | `ftool::lyric_tool::AdjustLyricAssignments(bool)` |
| `0x1007fb604` | 28 | method | hidden | `ftool::lyric_tool::ULyricWindow::InitPrefConfig(Point*)` |
| `0x1007fb620` | 12 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetFinaleCallBack()` |
| `0x1007fb62c` | 20 | namespace function | file-local | `edlg::LyricWindowBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007fb640` | 204 | destructor | hidden | `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` |
| `0x1007fb70c` | 4 | destructor | hidden | `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` |
| `0x1007fb710` | 20 | destructor | hidden | `ftool::lyric_tool::ULyricWindow::~ULyricWindow()` |
| `0x1007fb724` | 600 | method | hidden | `edlg::LyricWindowController::ShowWindow(EDLG)` |
| `0x1007fb97c` | 416 | method | hidden | `ftool::lyric_tool::ULyricWindow::Show(bool)` |
| `0x1007fbb1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007fbbb8` | 112 | method | hidden | `edlg::LyricWindowController::RefreshLyricWindow(bool, bool)` |
| `0x1007fbc28` | 48 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetEditTextBlockSession()` |
| `0x1007fbc58` | 96 | method | hidden | `ftool::lyric_tool::ULyricWindow::new_LyricWindow()` |
| `0x1007fbcb8` | 52 | method | hidden | `ftool::lyric_tool::ULyricWindow::delete_LyricWindow()` |
| `0x1007fbcec` | 64 | namespace function | hidden | `edlg::LyricWindowOptionsDlg(EWND)` |
| `0x1007fbd2c` | 380 | namespace function | file-local | `edlg::LyricWindowOptionsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007fbea8` | 12 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetPrefConfigInited() const` |
| `0x1007fbeb4` | 12 | method | hidden | `ftool::lyric_tool::ULyricWindow::GetPrefConfigTopLeft() const` |
| `0x1007fbec0` | 132 | constructor | hidden | `edlg::TextEditDialogController::TextEditDialogController()` |
| `0x1007fbf44` | 328 | namespace function | file-local | `ftool::lyric_tool::GetNextSyllable(FinUString&, TEXTSTYLE, bool)` |
| `0x1007fc08c` | 360 | namespace function | file-local | `ftool::lyric_tool::ShiftLyricAssignments(short, short, short, bool)` |
| `0x1007fc1f4` | 380 | namespace function | file-local | `ftool::lyric_tool::AdjustForSyllables(FinUString const&, FinUString const&, FinUString const&, short, short, bool)` |
| `0x1007fc370` | 268 | namespace function | file-local | `ftool::lyric_tool::FindNextMatchingSyllable(FinUString const&, FinUString const&)` |
| `0x1007fc47c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007fc48c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007fc4a4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007fc4b0` | 1,132 | C function | exported | `_FX_LoadTGF` |
| `0x1007fc91c` | 896 | C++ function | file-local | `TGF_To_EXTGF2005a(TGRAF const&, EXTGF2005a&)` |
| `0x1007fcc9c` | 588 | C function | exported | `_FX_InsertEXENTRY` |
| `0x1007fcee8` | 412 | C++ function | file-local | `EXTGF_To_EXTGF2005a(EXTGF const&, EXTGF2005a&)` |
| `0x1007fd084` | 388 | C++ function | file-local | `EXTGF2005a_To_EXTGF(EXTGF2005a const&, EXTGF&)` |
| `0x1007fd208` | 472 | C function | exported | `_FX_DeleteEXENTRY` |
| `0x1007fd3e0` | 812 | C++ function | file-local | `EXTGF2005a_To_TGF(EXTGF2005a const&, TGRAF&, bool)` |
| `0x1007fd70c` | 400 | C function | exported | `_FX_SaveTGF` |
| `0x1007fd89c` | 88 | C function | exported | `_FX_FreeTGF` |
| `0x1007fd8f4` | 232 | C function | exported | `_FX_GetTGFDuration` |
| `0x1007fd9dc` | 320 | C function | exported | `_FX_ReduceEntries` |
| `0x1007fdb1c` | 64 | destructor | hidden | `EXTGF2005a::~EXTGF2005a()` |
| `0x1007fdb5c` | 120 | constructor | hidden | `TupletRec::TupletRec()` |
| `0x1007fdbd4` | 88 | constructor | hidden | `HhockSpecTags::HhockSpecTags()` |
| `0x1007fdc2c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007fdcc8` | 80 | method | hidden | `HhockSpecTags::GetInstance()` |
| `0x1007fdd18` | 68 | method | hidden | `HHOCKSPEC::GetHhockSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007fdd5c` | 56 | method | hidden | `HHOCKSPEC::SetEnt(HHOCKSPEC&, MarkupElement const&)` |
| `0x1007fdd94` | 56 | method | hidden | `HHOCKSPEC::SetNoteID(HHOCKSPEC&, MarkupElement const&)` |
| `0x1007fddcc` | 276 | method | hidden | `HHOCKSPEC::CreateMarkupMap()` |
| `0x1007fdee0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HHOCKSPEC&, MarkupElement const&)>>>::~map()` |
| `0x1007fdf08` | 344 | method | hidden | `HHOCKSPEC::CreateHhockSpec(MarkupElement const&, void*)` |
| `0x1007fe060` | 152 | method | hidden | `HHOCKSPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1007fe0f8` | 336 | method | hidden | `HHOCKSPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, short) const` |
| `0x1007fe248` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007fe2ec` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007fe358` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HHOCKSPEC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1007fe3a4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1007fe424` | 184 | static initializer | file-local | `__GLOBAL__sub_I_HhockSpecMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19a28` | 64 | cold clone | file-local | `MeasNumbRegion::CalcMeasNumbPos(short, short, bool, MN_NUMBERS_SHOWING, bool, bool, bool, int, int, int, int, int, bool, int, int, double, double, double, int&, int&, bool&, bool&, edraw::EPageMgr const*) const (.cold.1)`<br>part of `0x1007f9f98` |
| `0x100b19a68` | 80 | cold clone | file-local | `edlg::LyricWindowController::ShowWindow(EDLG) (.cold.1)`<br>part of `0x1007fb724` |
| `0x100b19ab8` | 52 | cold clone | file-local | `edlg::LyricWindowController::ShowWindow(EDLG) (.cold.2)`<br>part of `0x1007fb724` |
| `0x100b19aec` | 80 | cold clone | file-local | `ftool::lyric_tool::ULyricWindow::Show(bool) (.cold.1)`<br>part of `0x1007fb97c` |
| `0x100b19b3c` | 52 | cold clone | file-local | `ftool::lyric_tool::ULyricWindow::Show(bool) (.cold.2)`<br>part of `0x1007fb97c` |
