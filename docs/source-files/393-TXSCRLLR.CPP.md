# TXSCRLLR.CPP

[Index](../SOURCE-FILES.md) · range 393 of 635 · previous: [NEWFILE.CPP](392-NEWFILE.CPP.md) · next: [MetaRepeatMarkup.cpp](394-MetaRepeatMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006abee0` |
| End (exclusive) | `0x1006b506c` |
| Bytes | 37,260 |
| Functions | 127 (129 names) |
| Static initializer | `__GLOBAL__sub_I_TXSCRLLR.CPP` at `0x1006b4e18`, 596 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 6, destructor 6, method 76, namespace function 2, qualified function 2, C++ function 14, C function 5, library 14 |
| Linkage | hidden 108, file-local 19 |
| Main owners | `EDIT_TEXT_SCROLLER` 44, (unqualified) 21, `fcdlg::FCLayerOptionsPage` 18, `ArticulationConversion` 11, `EDTXT_FRAME_DATA` 8 |
| Cold parts at the end of the code | 5 (212 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006abee0` | 364 | C++ function | hidden | `SplitFinStringList(std::__1::vector<FinString, std::__1::allocator<FinString>>&, FinString const&, FinString const&)` |
| `0x1006ac04c` | 280 | library | file-local | `std::__1::vector<FinString, std::__1::allocator<FinString>>::push_back(FinString&&)` |
| `0x1006ac164` | 292 | C++ function | hidden | `SplitFinUStringList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&, FinUString const&, FinUString const&)` |
| `0x1006ac288` | 264 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` |
| `0x1006ac390` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006ac3d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006ac404` | 48 | method | hidden | `fcdlg::PublicPDFPromptController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1006ac434` | 48 | method | hidden | `fcdlg::PrivatePDFPromptController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1006ac464` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x1006ac51c` | 912 | method | hidden | `escrb::ScrbList::intsc(short, TGRAF&, int&, int, TIMESIG const&, int)` |
| `0x1006ac8ac` | 84 | namespace function | hidden | `edlg::ImplodeMusicDialog(EWND)` |
| `0x1006ac900` | 316 | namespace function | file-local | `edlg::ImplodeMusicBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006aca3c` | 500 | C++ function | hidden | `ImplodeMusic(FINREGION const&, FINMUSICPOINT const&, MM_IMPLODE_TYPE, short)` |
| `0x1006acc30` | 248 | constructor | hidden | `fcdlg::FCLayerOptionsPage::FCLayerOptionsPage()` |
| `0x1006acd28` | 260 | method | hidden | `fcdlg::FCLayerOptionsPage::LoadLayerSettings()` |
| `0x1006ace2c` | 4 | constructor | hidden | `fcdlg::FCLayerOptionsPage::FCLayerOptionsPage()` |
| `0x1006ace30` | 4 | destructor | hidden | `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` |
| `0x1006ace34` | 20 | destructor | hidden | `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` |
| `0x1006ace48` | 4 | method | hidden | `fcdlg::FCLayerOptionsPage::DoDataExchange(void*)` |
| `0x1006ace4c` | 204 | method | hidden | `fcdlg::FCLayerOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1006acf18` | 104 | method | hidden | `fcdlg::FCLayerOptionsPage::OnLayerChange()` |
| `0x1006acf80` | 140 | method | hidden | `fcdlg::FCLayerOptionsPage::OnChangeStemPopup()` |
| `0x1006ad00c` | 128 | method | hidden | `fcdlg::FCLayerOptionsPage::OnApplyAdjustmentsClicked()` |
| `0x1006ad08c` | 60 | method | hidden | `fcdlg::FCLayerOptionsPage::OnKillActive()` |
| `0x1006ad0c8` | 612 | method | hidden | `fcdlg::FCLayerOptionsPage::ExtractLayerSettings()` |
| `0x1006ad32c` | 144 | method | hidden | `fcdlg::FCLayerOptionsPage::OnSetActive()` |
| `0x1006ad3bc` | 584 | method | hidden | `fcdlg::FCLayerOptionsPage::InstallLayerSettings(short)` |
| `0x1006ad604` | 432 | method | hidden | `fcdlg::FCLayerOptionsPage::OnOK()` |
| `0x1006ad7b4` | 8 | method | hidden | `fcdlg::FCLayerOptionsPage::OnInitDialog()` |
| `0x1006ad7bc` | 116 | method | hidden | `fcdlg::FCLayerOptionsPage::CheckItemDependencies()` |
| `0x1006ad830` | 4 | method | hidden | `fcdlg::FCLayerOptionsPage::LoadSettings()` |
| `0x1006ad834` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006ad844` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006ad854` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006ad85c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006ad864` | 172 | constructor | hidden | `ArticulationConversion::ArticulationConversion(FinVersion const&, bool)` |
| `0x1006ad910` | 124 | method | hidden | `ArticulationConversion::GetPlacementConversion(bool) const` |
| `0x1006ad98c` | 4 | constructor | hidden | `ArticulationConversion::ArticulationConversion(FinVersion const&, bool)` |
| `0x1006ad990` | 40 | destructor | hidden | `ArticulationConversion::~ArticulationConversion()` |
| `0x1006ad9b8` | 260 | method | hidden | `ArticulationConversion::DoConversionIfNeeded() const` |
| `0x1006adabc` | 240 | method | hidden | `ArticulationConversion::Do_25_6_Conversion() const` |
| `0x1006adbac` | 240 | method | hidden | `ArticulationConversion::Is_26_1_ConversionOnly() const` |
| `0x1006adc9c` | 192 | method | hidden | `ArticulationConversion::FileContainsArticsAffectedBy_26_1_features() const` |
| `0x1006add5c` | 684 | method | hidden | `ArticulationConversion::GetShowEnhanceArticsFromPrompt() const` |
| `0x1006ae008` | 388 | method | hidden | `ArticulationConversion::FileContainsArticsThatNeedStemSideCenteringConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1006ae18c` | 380 | method | hidden | `ArticulationConversion::FileContainsArticsThatNeedAboveNoteConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1006ae308` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006ae318` | 9,776 | method | hidden | `EGraphicsPath::StrokePath(short, short, int, int, EROTATION const&, EROTATION const&, EPOINT const&, EPOINT const&, bool, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` |
| `0x1006b0948` | 92 | method | hidden | `EGraphicsPath::OnStrokeStartObject(STROKEPATH_DATA&, EPOINT const&, EROTATION const&)` |
| `0x1006b09a4` | 340 | method | hidden | `EGraphicsPath::OnStrokeClosePath(STROKEPATH_DATA&, bool, DPOINT const&, bool, bool, FINHITTEST*, short, DPOINT const&)` |
| `0x1006b0af8` | 1,032 | method | hidden | `EGraphicsPath::OnStrokeDrawChar(STROKEPATH_DATA&, DPOINT&, DPOINT, egraf::EGraphicsContext&, unsigned int, short, short, EROTATION const&, EROTATION const&, void (*)(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&), int, int, bool, bool, bool, FINHITTEST*, DPOINT const&)` |
| `0x1006b0f00` | 156 | C++ function | file-local | `WillDoArrowHead(short*, short*, LINECAP_TYPE*, LINECAP_TYPE*)` |
| `0x1006b0f9c` | 320 | C++ function | file-local | `CalcAdjustedPoint(DPOINT const&, DPOINT const&, double)` |
| `0x1006b10dc` | 188 | qualified function | hidden | `STROKEPATH_DATA::SP_EnigmaMoveTo(DPOINT const&)` |
| `0x1006b1198` | 208 | qualified function | hidden | `STROKEPATH_DATA::SafeStroke(bool, bool)` |
| `0x1006b1268` | 204 | C++ function | file-local | `DoArrowHeads(DPOINT const&, DPOINT const&, DPOINT const&, DPOINT const&, bool)` |
| `0x1006b1334` | 424 | C++ function | file-local | `CalcAdjustedBez(FBezier&, double)` |
| `0x1006b14dc` | 656 | C++ function | file-local | `DoOneArrowHead(DPOINT const&, DPOINT const&, LINECAP_TYPE, short, bool)` |
| `0x1006b176c` | 284 | constructor | hidden | `EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER()` |
| `0x1006b1888` | 4 | library | hidden | `std::__1::stack<ETS_SAVE_STUFF, std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>>::~stack()` |
| `0x1006b188c` | 4 | constructor | hidden | `EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER()` |
| `0x1006b1890` | 120 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` |
| `0x1006b1908` | 112 | method | hidden | `EDIT_TEXT_SCROLLER::Deactivate()` |
| `0x1006b1978` | 4 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` |
| `0x1006b197c` | 20 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` |
| `0x1006b1990` | 320 | method | hidden | `EDIT_TEXT_SCROLLER::IEDIT_TEXT_SCROLLER(EDLG, short, short, ECNTL, ECNTL, bool, unsigned int, int, fcdlg::FCMarkingDesignerPage*)` |
| `0x1006b1ad0` | 68 | method | hidden | `EDIT_TEXT_SCROLLER::Terminate()` |
| `0x1006b1b14` | 588 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, bool, bool, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` |
| `0x1006b1d60` | 148 | method | hidden | `EDIT_TEXT_SCROLLER::SaveScrollerTextBlock()` |
| `0x1006b1df4` | 328 | method | hidden | `EDIT_TEXT_SCROLLER::SetupPaint(EDC)` |
| `0x1006b1f3c` | 204 | method | hidden | `EDIT_TEXT_SCROLLER::UpdateFontDescriptionAndControls(bool)` |
| `0x1006b2008` | 48 | method | hidden | `EDIT_TEXT_SCROLLER::InitScrollBar()` |
| `0x1006b2038` | 208 | method | hidden | `EDIT_TEXT_SCROLLER::FinishPaint()` |
| `0x1006b2108` | 132 | method | hidden | `EDIT_TEXT_SCROLLER::Activate()` |
| `0x1006b218c` | 560 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` |
| `0x1006b23bc` | 544 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(unsigned short const*, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*)` |
| `0x1006b25dc` | 444 | method | hidden | `EDIT_TEXT_SCROLLER::SetupScrollerTextBlock()` |
| `0x1006b2798` | 232 | method | hidden | `EDIT_TEXT_SCROLLER::ScaleScrollBar()` |
| `0x1006b2880` | 76 | method | hidden | `EDIT_TEXT_SCROLLER::SetScrollBarValue(short)` |
| `0x1006b28cc` | 352 | method | hidden | `EDIT_TEXT_SCROLLER::Draw(EDC, bool)` |
| `0x1006b2a2c` | 16 | C++ function | hidden | `ScrollerTrackProc(EHPOINT*, void*)` |
| `0x1006b2a3c` | 212 | method | hidden | `EDIT_TEXT_SCROLLER::DoClick(EHPOINT const&, bool, bool, bool, short)` |
| `0x1006b2b10` | 64 | C++ function | hidden | `DrawEditTextScrollerFocusRect(EDIT_TEXT_SCROLLER*, unsigned char)` |
| `0x1006b2b50` | 256 | method | hidden | `EDIT_TEXT_SCROLLER::DoKey(int, bool, bool, bool)` |
| `0x1006b2c50` | 392 | method | hidden | `EDIT_TEXT_SCROLLER::Resize()` |
| `0x1006b2dd8` | 80 | method | hidden | `EDIT_TEXT_SCROLLER::GetScrollBarValue()` |
| `0x1006b2e28` | 116 | method | hidden | `EDIT_TEXT_SCROLLER::AdjustCursor(EHPOINT const&)` |
| `0x1006b2e9c` | 992 | method | hidden | `EDIT_TEXT_SCROLLER::DoMenuCommand(int)` |
| `0x1006b327c` | 124 | C++ function | hidden | `SetIsTextScrollerDirty(bool, bool, unsigned int)` |
| `0x1006b32f8` | 568 | method | hidden | `EDIT_TEXT_SCROLLER::AdjustMenus(EMENU, bool, bool, bool)` |
| `0x1006b3530` | 96 | method | hidden | `EDIT_TEXT_SCROLLER::GetScrollMax()` |
| `0x1006b3590` | 136 | method | hidden | `EDIT_TEXT_SCROLLER::ClampScrollBar()` |
| `0x1006b3618` | 200 | method | hidden | `EDIT_TEXT_SCROLLER::AutoScrollLine(TEXT_LINE_COORDS const&)` |
| `0x1006b36e0` | 204 | method | hidden | `EDIT_TEXT_SCROLLER::Scroll(short)` |
| `0x1006b37ac` | 140 | method | hidden | `EDIT_TEXT_SCROLLER::TrackFilter(EHPOINT*)` |
| `0x1006b3838` | 172 | method | hidden | `EDIT_TEXT_SCROLLER::ScrollUpOneLine()` |
| `0x1006b38e4` | 216 | method | hidden | `EDIT_TEXT_SCROLLER::ScrollDownOneLine()` |
| `0x1006b39bc` | 84 | method | hidden | `EDIT_TEXT_SCROLLER::PageUp()` |
| `0x1006b3a10` | 84 | method | hidden | `EDIT_TEXT_SCROLLER::PageDown()` |
| `0x1006b3a64` | 320 | method | hidden | `EDIT_TEXT_SCROLLER::UpdateSelectionToCurrentLyric(bool, int)` |
| `0x1006b3ba4` | 212 | method | hidden | `EDIT_TEXT_SCROLLER::HandleScrollBar(short, short)` |
| `0x1006b3c78` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetWordWrap() const` |
| `0x1006b3c88` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetLineSpacing() const` |
| `0x1006b3c98` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetLineSpacingIsPercent() const` |
| `0x1006b3ca8` | 96 | method | hidden | `EDIT_TEXT_SCROLLER::GetDlgFrameRect(EHRECT&) const` |
| `0x1006b3d08` | 20 | method | hidden | `EDIT_TEXT_SCROLLER::CopeWithMSWControl()` |
| `0x1006b3d1c` | 192 | method | hidden | `EDTXT_FRAME_DATA::InsertText(__CFAttributedString const*, CFRange&, bool)` |
| `0x1006b3ddc` | 192 | method | hidden | `EDTXT_FRAME_DATA::InsertText(__CFString const*, CFRange&, bool)` |
| `0x1006b3e9c` | 52 | method | hidden | `EDTXT_FRAME_DATA::DoKeyForCommand(int, bool, bool, bool)` |
| `0x1006b3ed0` | 24 | method | hidden | `EDTXT_FRAME_DATA::UnmarkText(CFRange&)` |
| `0x1006b3ee8` | 28 | method | hidden | `EDTXT_FRAME_DATA::SelectedRange(CFRange&)` |
| `0x1006b3f04` | 24 | method | hidden | `EDTXT_FRAME_DATA::SetSelectedRange(CFRange&)` |
| `0x1006b3f1c` | 136 | method | hidden | `EDTXT_FRAME_DATA::CharacterIndexForPoint(EHPOINT)` |
| `0x1006b3fa4` | 192 | method | hidden | `EDTXT_FRAME_DATA::FirstRectForCharacterRange(CFRange&, CFRange*)` |
| `0x1006b4064` | 1,352 | C++ function | hidden | `EditTextFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1006b45ac` | 12 | C++ function | hidden | `GetIsTextScrollerDirty()` |
| `0x1006b45b8` | 12 | C++ function | hidden | `GetTextScrollerDirtyTime()` |
| `0x1006b45c4` | 72 | library | hidden | `std::__1::__deque_base<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::~__deque_base()` |
| `0x1006b460c` | 272 | library | hidden | `std::__1::__deque_base<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::clear()` |
| `0x1006b471c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006b4764` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006b4790` | 172 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::push_back(ETS_SAVE_STUFF const&)` |
| `0x1006b483c` | 808 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::__add_back_capacity()` |
| `0x1006b4b64` | 292 | library | hidden | `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>&>::push_back(ETS_SAVE_STUFF*&&)`<br>also `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>>::push_back(ETS_SAVE_STUFF*&&)` |
| `0x1006b4c88` | 296 | library | hidden | `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>&>::push_front(ETS_SAVE_STUFF* const&)`<br>also `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>>::push_front(ETS_SAVE_STUFF*&&)` |
| `0x1006b4db0` | 104 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::pop_back()` |
| `0x1006b4e18` | 596 | static initializer | file-local | `__GLOBAL__sub_I_TXSCRLLR.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16d50` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::LoadLayerSettings() (.cold.1)`<br>part of `0x1006acd28` |
| `0x100b16d74` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::OnOK() (.cold.1)`<br>part of `0x1006ad604` |
| `0x100b16d98` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::OnOK() (.cold.2)`<br>part of `0x1006ad604` |
| `0x100b16dbc` | 52 | cold clone | file-local | `ArticulationConversion::Do_25_6_Conversion() const (.cold.1)`<br>part of `0x1006adabc` |
| `0x100b16df0` | 52 | cold clone | file-local | `ArticulationConversion::Do_25_6_Conversion() const (.cold.2)`<br>part of `0x1006adabc` |
