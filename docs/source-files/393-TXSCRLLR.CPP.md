# TXSCRLLR.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 393 of 635 · previous: [NEWFILE.CPP](392-NEWFILE.CPP.md) · next: [MetaRepeatMarkup.cpp](394-MetaRepeatMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006abee0` |
| End (exclusive) | `0x1006b506c` |
| Bytes | 37,260 |
| Functions | 127 (129 names) |
| Static initializer | `__GLOBAL__sub_I_TXSCRLLR.CPP` at `0x1006b4e18`, 596 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 6, destructor 6, method 76, namespace function 2, qualified function 2, C++ function 14, C function 5, library 14 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 132 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 108, file-local 19 |
| Main owners | `EDIT_TEXT_SCROLLER` 44, (unqualified) 21, `fcdlg::FCLayerOptionsPage` 18, `ArticulationConversion` 11, `EDTXT_FRAME_DATA` 8 |
| Cold parts at the end of the code | 5 (212 bytes) |
| Signatures | parameter types for 122, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 28, function-local static 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 826 exact, plus at most 420 more |
| Exception tables | 32 (1,684 bytes) |
| Source files in this range | at least 2: 2 copies of the file-local `DefaultTextColor` are placed here |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006abee0` | 364 | C++ function | hidden | `SplitFinStringList(std::__1::vector<FinString, std::__1::allocator<FinString>>&, FinString const&, FinString const&)` | — | 1. `std::__1::vector<FinString, std::__1::allocator<FinString>>&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac04c` | 280 | library | file-local | `std::__1::vector<FinString, std::__1::allocator<FinString>>::push_back(FinString&&)` | — | 1. `FinString&&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ac164` | 292 | C++ function | hidden | `SplitFinUStringList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&, FinUString const&, FinUString const&)` | — | 1. `std::__1::vector<FinUString, std::__1::allocator<FinUString>>&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac288` | 264 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` | — | 1. `FinUString&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ac390` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ac3d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006ac404` | 48 | method | hidden | `fcdlg::PublicPDFPromptController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac434` | 48 | method | hidden | `fcdlg::PrivatePDFPromptController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac464` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac51c` | 912 | method | hidden | `escrb::ScrbList::intsc(short, TGRAF&, int&, int, TIMESIG const&, int)` | — | 1. `short`<br>2. `TGRAF&`<br>3. `int&`<br>4. `int`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac8ac` | 84 | namespace function | hidden | `edlg::ImplodeMusicDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac900` | 316 | namespace function | file-local | `edlg::ImplodeMusicBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006aca3c` | 500 | C++ function | hidden | `ImplodeMusic(FINREGION const&, FINMUSICPOINT const&, MM_IMPLODE_TYPE, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `MM_IMPLODE_TYPE`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006acc30` | 248 | constructor | hidden | `fcdlg::FCLayerOptionsPage::FCLayerOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006acd28` | 260 | method | hidden | `fcdlg::FCLayerOptionsPage::LoadLayerSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ace2c` | 4 | constructor | hidden | `fcdlg::FCLayerOptionsPage::FCLayerOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ace30` | 4 | destructor | hidden | `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ace34` | 20 | destructor | hidden | `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ace48` | 4 | method | hidden | `fcdlg::FCLayerOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ace4c` | 204 | method | hidden | `fcdlg::FCLayerOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006acf18` | 104 | method | hidden | `fcdlg::FCLayerOptionsPage::OnLayerChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006acf80` | 140 | method | hidden | `fcdlg::FCLayerOptionsPage::OnChangeStemPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad00c` | 128 | method | hidden | `fcdlg::FCLayerOptionsPage::OnApplyAdjustmentsClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad08c` | 60 | method | hidden | `fcdlg::FCLayerOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad0c8` | 612 | method | hidden | `fcdlg::FCLayerOptionsPage::ExtractLayerSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad32c` | 144 | method | hidden | `fcdlg::FCLayerOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad3bc` | 584 | method | hidden | `fcdlg::FCLayerOptionsPage::InstallLayerSettings(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad604` | 432 | method | hidden | `fcdlg::FCLayerOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad7b4` | 8 | method | hidden | `fcdlg::FCLayerOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad7bc` | 116 | method | hidden | `fcdlg::FCLayerOptionsPage::CheckItemDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad830` | 4 | method | hidden | `fcdlg::FCLayerOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad834` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad844` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad854` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad85c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad864` | 172 | constructor | hidden | `ArticulationConversion::ArticulationConversion(FinVersion const&, bool)` | none (constructor) | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad910` | 124 | method | hidden | `ArticulationConversion::GetPlacementConversion(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad98c` | 4 | constructor | hidden | `ArticulationConversion::ArticulationConversion(FinVersion const&, bool)` | none (constructor) | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad990` | 40 | destructor | hidden | `ArticulationConversion::~ArticulationConversion()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad9b8` | 260 | method | hidden | `ArticulationConversion::DoConversionIfNeeded() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adabc` | 240 | method | hidden | `ArticulationConversion::Do_25_6_Conversion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adbac` | 240 | method | hidden | `ArticulationConversion::Is_26_1_ConversionOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adc9c` | 192 | method | hidden | `ArticulationConversion::FileContainsArticsAffectedBy_26_1_features() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006add5c` | 684 | method | hidden | `ArticulationConversion::GetShowEnhanceArticsFromPrompt() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae008` | 388 | method | hidden | `ArticulationConversion::FileContainsArticsThatNeedStemSideCenteringConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae18c` | 380 | method | hidden | `ArticulationConversion::FileContainsArticsThatNeedAboveNoteConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae308` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae318` | 9,776 | method | hidden | `EGraphicsPath::StrokePath(short, short, int, int, EROTATION const&, EROTATION const&, EPOINT const&, EPOINT const&, bool, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `EROTATION const&`<br>6. `EROTATION const&`<br>7. `EPOINT const&`<br>8. `EPOINT const&`<br>9. `bool`<br>10. `bool`<br>11. `bool`<br>12. `PATHMODE_HITTEST`<br>13. `FINHITTEST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0948` | 92 | method | hidden | `EGraphicsPath::OnStrokeStartObject(STROKEPATH_DATA&, EPOINT const&, EROTATION const&)` | — | 1. `STROKEPATH_DATA&`<br>2. `EPOINT const&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b09a4` | 340 | method | hidden | `EGraphicsPath::OnStrokeClosePath(STROKEPATH_DATA&, bool, DPOINT const&, bool, bool, FINHITTEST*, short, DPOINT const&)` | — | 1. `STROKEPATH_DATA&`<br>2. `bool`<br>3. `DPOINT const&`<br>4. `bool`<br>5. `bool`<br>6. `FINHITTEST*`<br>7. `short`<br>8. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0af8` | 1,032 | method | hidden | `EGraphicsPath::OnStrokeDrawChar(STROKEPATH_DATA&, DPOINT&, DPOINT, egraf::EGraphicsContext&, unsigned int, short, short, EROTATION const&, EROTATION const&, void (*)(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&), int, int, bool, bool, bool, FINHITTEST*, DPOINT const&)` | — | 1. `STROKEPATH_DATA&`<br>2. `DPOINT&`<br>3. `DPOINT`<br>4. `egraf::EGraphicsContext&`<br>5. `unsigned int`<br>6. `short`<br>7. `short`<br>8. `EROTATION const&`<br>9. `EROTATION const&`<br>10. `void (*)(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&)`<br>11. `int`<br>12. `int`<br>13. `bool`<br>14. `bool`<br>15. `bool`<br>16. `FINHITTEST*`<br>17. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0f00` | 156 | C++ function | file-local | `WillDoArrowHead(short*, short*, LINECAP_TYPE*, LINECAP_TYPE*)` | — | 1. `short*`<br>2. `short*`<br>3. `LINECAP_TYPE*`<br>4. `LINECAP_TYPE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0f9c` | 320 | C++ function | file-local | `CalcAdjustedPoint(DPOINT const&, DPOINT const&, double)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b10dc` | 188 | qualified function | hidden | `STROKEPATH_DATA::SP_EnigmaMoveTo(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1198` | 208 | qualified function | hidden | `STROKEPATH_DATA::SafeStroke(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1268` | 204 | C++ function | file-local | `DoArrowHeads(DPOINT const&, DPOINT const&, DPOINT const&, DPOINT const&, bool)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>4. `DPOINT const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1334` | 424 | C++ function | file-local | `CalcAdjustedBez(FBezier&, double)` | — | 1. `FBezier&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b14dc` | 656 | C++ function | file-local | `DoOneArrowHead(DPOINT const&, DPOINT const&, LINECAP_TYPE, short, bool)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `LINECAP_TYPE`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b176c` | 284 | constructor | hidden | `EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1888` | 4 | library | hidden | `std::__1::stack<ETS_SAVE_STUFF, std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>>::~stack()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b188c` | 4 | constructor | hidden | `EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1890` | 120 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1908` | 112 | method | hidden | `EDIT_TEXT_SCROLLER::Deactivate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1978` | 4 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b197c` | 20 | destructor | hidden | `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1990` | 320 | method | hidden | `EDIT_TEXT_SCROLLER::IEDIT_TEXT_SCROLLER(EDLG, short, short, ECNTL, ECNTL, bool, unsigned int, int, fcdlg::FCMarkingDesignerPage*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>5. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>6. `bool`<br>7. `unsigned int`<br>8. `int`<br>9. `fcdlg::FCMarkingDesignerPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1ad0` | 68 | method | hidden | `EDIT_TEXT_SCROLLER::Terminate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1b14` | 588 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, bool, bool, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `TEXT_BLOCK_TYPE`<br>6. `TEXT_BLOCK_ENVIRON const*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1d60` | 148 | method | hidden | `EDIT_TEXT_SCROLLER::SaveScrollerTextBlock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1df4` | 328 | method | hidden | `EDIT_TEXT_SCROLLER::SetupPaint(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1f3c` | 204 | method | hidden | `EDIT_TEXT_SCROLLER::UpdateFontDescriptionAndControls(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2008` | 48 | method | hidden | `EDIT_TEXT_SCROLLER::InitScrollBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2038` | 208 | method | hidden | `EDIT_TEXT_SCROLLER::FinishPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2108` | 132 | method | hidden | `EDIT_TEXT_SCROLLER::Activate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b218c` | 560 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(short, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*, bool)` | — | 1. `short`<br>2. `short`<br>3. `TEXT_BLOCK_TYPE`<br>4. `TEXT_BLOCK_ENVIRON const*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b23bc` | 544 | method | hidden | `EDIT_TEXT_SCROLLER::LoadScrollerTextBlock(unsigned short const*, short, TEXT_BLOCK_TYPE, TEXT_BLOCK_ENVIRON const*)` | — | 1. `unsigned short const*`<br>2. `short`<br>3. `TEXT_BLOCK_TYPE`<br>4. `TEXT_BLOCK_ENVIRON const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b25dc` | 444 | method | hidden | `EDIT_TEXT_SCROLLER::SetupScrollerTextBlock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2798` | 232 | method | hidden | `EDIT_TEXT_SCROLLER::ScaleScrollBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2880` | 76 | method | hidden | `EDIT_TEXT_SCROLLER::SetScrollBarValue(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b28cc` | 352 | method | hidden | `EDIT_TEXT_SCROLLER::Draw(EDC, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2a2c` | 16 | C++ function | hidden | `ScrollerTrackProc(EHPOINT*, void*)` | — | 1. `EHPOINT*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2a3c` | 212 | method | hidden | `EDIT_TEXT_SCROLLER::DoClick(EHPOINT const&, bool, bool, bool, short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2b10` | 64 | C++ function | hidden | `DrawEditTextScrollerFocusRect(EDIT_TEXT_SCROLLER*, unsigned char)` | — | 1. `EDIT_TEXT_SCROLLER*`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2b50` | 256 | method | hidden | `EDIT_TEXT_SCROLLER::DoKey(int, bool, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2c50` | 392 | method | hidden | `EDIT_TEXT_SCROLLER::Resize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2dd8` | 80 | method | hidden | `EDIT_TEXT_SCROLLER::GetScrollBarValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2e28` | 116 | method | hidden | `EDIT_TEXT_SCROLLER::AdjustCursor(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b2e9c` | 992 | method | hidden | `EDIT_TEXT_SCROLLER::DoMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b327c` | 124 | C++ function | hidden | `SetIsTextScrollerDirty(bool, bool, unsigned int)` | — | 1. `bool`<br>2. `bool`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b32f8` | 568 | method | hidden | `EDIT_TEXT_SCROLLER::AdjustMenus(EMENU, bool, bool, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3530` | 96 | method | hidden | `EDIT_TEXT_SCROLLER::GetScrollMax()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3590` | 136 | method | hidden | `EDIT_TEXT_SCROLLER::ClampScrollBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3618` | 200 | method | hidden | `EDIT_TEXT_SCROLLER::AutoScrollLine(TEXT_LINE_COORDS const&)` | — | 1. `TEXT_LINE_COORDS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b36e0` | 204 | method | hidden | `EDIT_TEXT_SCROLLER::Scroll(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b37ac` | 140 | method | hidden | `EDIT_TEXT_SCROLLER::TrackFilter(EHPOINT*)` | — | 1. `EHPOINT*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3838` | 172 | method | hidden | `EDIT_TEXT_SCROLLER::ScrollUpOneLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b38e4` | 216 | method | hidden | `EDIT_TEXT_SCROLLER::ScrollDownOneLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b39bc` | 84 | method | hidden | `EDIT_TEXT_SCROLLER::PageUp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3a10` | 84 | method | hidden | `EDIT_TEXT_SCROLLER::PageDown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3a64` | 320 | method | hidden | `EDIT_TEXT_SCROLLER::UpdateSelectionToCurrentLyric(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ba4` | 212 | method | hidden | `EDIT_TEXT_SCROLLER::HandleScrollBar(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c78` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetWordWrap() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c88` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetLineSpacing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3c98` | 16 | method | hidden | `EDIT_TEXT_SCROLLER::GetLineSpacingIsPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ca8` | 96 | method | hidden | `EDIT_TEXT_SCROLLER::GetDlgFrameRect(EHRECT&) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3d08` | 20 | method | hidden | `EDIT_TEXT_SCROLLER::CopeWithMSWControl()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3d1c` | 192 | method | hidden | `EDTXT_FRAME_DATA::InsertText(__CFAttributedString const*, CFRange&, bool)` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ddc` | 192 | method | hidden | `EDTXT_FRAME_DATA::InsertText(__CFString const*, CFRange&, bool)` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3e9c` | 52 | method | hidden | `EDTXT_FRAME_DATA::DoKeyForCommand(int, bool, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ed0` | 24 | method | hidden | `EDTXT_FRAME_DATA::UnmarkText(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ee8` | 28 | method | hidden | `EDTXT_FRAME_DATA::SelectedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3f04` | 24 | method | hidden | `EDTXT_FRAME_DATA::SetSelectedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3f1c` | 136 | method | hidden | `EDTXT_FRAME_DATA::CharacterIndexForPoint(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3fa4` | 192 | method | hidden | `EDTXT_FRAME_DATA::FirstRectForCharacterRange(CFRange&, CFRange*)` | — | 1. `CFRange&`<br>2. `CFRange*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b4064` | 1,352 | C++ function | hidden | `EditTextFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b45ac` | 12 | C++ function | hidden | `GetIsTextScrollerDirty()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b45b8` | 12 | C++ function | hidden | `GetTextScrollerDirtyTime()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b45c4` | 72 | library | hidden | `std::__1::__deque_base<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b460c` | 272 | library | hidden | `std::__1::__deque_base<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b471c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4764` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4790` | 172 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::push_back(ETS_SAVE_STUFF const&)` | — | 1. `ETS_SAVE_STUFF const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b483c` | 808 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4b64` | 292 | library | hidden | `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>&>::push_back(ETS_SAVE_STUFF*&&)`<br>also `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>>::push_back(ETS_SAVE_STUFF*&&)` | — | 1. `ETS_SAVE_STUFF*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4c88` | 296 | library | hidden | `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>&>::push_front(ETS_SAVE_STUFF* const&)`<br>also `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>>::push_front(ETS_SAVE_STUFF*&&)` | — | 1. `ETS_SAVE_STUFF* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4db0` | 104 | library | hidden | `std::__1::deque<ETS_SAVE_STUFF, std::__1::allocator<ETS_SAVE_STUFF>>::pop_back()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b4e18` | 596 | static initializer | file-local | `__GLOBAL__sub_I_TXSCRLLR.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:393` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16d50` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::LoadLayerSettings() (.cold.1)`<br>part of `0x1006acd28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006acd28; range-inference:393` |
| `0x100b16d74` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::OnOK() (.cold.1)`<br>part of `0x1006ad604` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006ad604; range-inference:393` |
| `0x100b16d98` | 36 | cold clone | file-local | `fcdlg::FCLayerOptionsPage::OnOK() (.cold.2)`<br>part of `0x1006ad604` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006ad604; range-inference:393` |
| `0x100b16dbc` | 52 | cold clone | file-local | `ArticulationConversion::Do_25_6_Conversion() const (.cold.1)`<br>part of `0x1006adabc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006adabc; range-inference:393` |
| `0x100b16df0` | 52 | cold clone | file-local | `ArticulationConversion::Do_25_6_Conversion() const (.cold.2)`<br>part of `0x1006adabc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006adabc; range-inference:393` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286d63e` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCLayerOptionsPage` | most functions of `fcdlg::FCLayerOptionsPage` are here |  | `N5fcdlg18FCLayerOptionsPageE` |
| `0x10286d6a4` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EDIT_TEXT_SCROLLER` | most functions of `EDIT_TEXT_SCROLLER` are here |  | `18EDIT_TEXT_SCROLLER` |
| `0x1028f98b0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCLayerOptionsPage` | used by code in this file only | 1 function (`fcdlg::FCLayerOptionsPage::FCLayerOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028f9b70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCLayerOptionsPage` | most functions of `fcdlg::FCLayerOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028f9b88` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EDIT_TEXT_SCROLLER` | used by code in this file only | 2 functions (`EDIT_TEXT_SCROLLER::EDIT_TEXT_SCROLLER`, `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER`) | 1 group, 2 slots; see Classes |
| `0x1028f9ba8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EDIT_TEXT_SCROLLER` | most functions of `EDIT_TEXT_SCROLLER` are here |  | no base |
| `0x1029591c8` | ≤ 16 | `__DATA,__data` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`EGraphicsPath::StrokePath`) | 1 pointer: +0x0 address `0x1028c23e0` in __DATA_CONST,__const |
| `0x102b7e948` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::graceStartOff` | used only by code in this file | 1 function (`escrb::ScrbList::intsc`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7e94c` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `Efix32POINT_00` | used only by code in this file | 1 function (`EGraphicsPath::StrokePath`) | zero-filled |
| `0x102b7e954` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `DoArrowHeads(DPOINT const&, DPOINT const&, DPOINT const&, DPOINT const&, bool)::doingDoArrowHead` | static in `DoArrowHeads(DPOINT const&, DPOINT const&, DPOINT const&, DPOINT const&, bool)` | 1 function (`DoArrowHeads`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7e958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ea98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 2 functions (`EDIT_TEXT_SCROLLER::SetupScrollerTextBlock`, `__GLOBAL__sub_I_TXSCRLLR.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7eaa8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TXSCRLLR.CPP`) | zero-filled |
| `0x102b7eac0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `lastScroller` | used only by code in this file | 2 functions (`EDIT_TEXT_SCROLLER::DoClick`, `DrawEditTextScrollerFocusRect`): write 8 at +0x0 | zero-filled |
| `0x102b7eac8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `IsTextScrollerDirty` | used only by code in this file | 2 functions (`SetIsTextScrollerDirty`, `GetIsTextScrollerDirty`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7ead0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `TextScrollerDirtyTime` | used only by code in this file | 2 functions (`SetIsTextScrollerDirty`, `GetTextScrollerDirtyTime`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b7ead8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `TextScrollerFirstTransID` | used only by code in this file | 1 function (`SetIsTextScrollerDirty`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCLayerOptionsPage`

Vtable `0x1028f98b0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCLayerOptionsPage::~FCLayerOptionsPage()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCLayerOptionsPage::OnOK()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCLayerOptionsPage::OnInitDialog()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCLayerOptionsPage::OnWM_COMMAND(int, int, long, long)` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCLayerOptionsPage::DoDataExchange(void*)` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCLayerOptionsPage::OnKillActive()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCLayerOptionsPage::OnSetActive()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCLayerOptionsPage::LoadSettings()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `EDIT_TEXT_SCROLLER`

Vtable `0x1028f9b88`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | [393](393-TXSCRLLR.CPP.md) |
| 0 (0) | 1 | function `EDIT_TEXT_SCROLLER::~EDIT_TEXT_SCROLLER()` | [393](393-TXSCRLLR.CPP.md) |

</details>
