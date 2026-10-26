# FretStyleMarkup.cpp

[Index](../SOURCE-FILES.md) · range 626 of 635 · previous: [ChordDefMarkup.cpp](625-ChordDefMarkup.cpp.md) · next: [MultiMeasureRestsPage.cpp](627-MultiMeasureRestsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100abcfa8` |
| End (exclusive) | `0x100ac3d68` |
| Bytes | 28,096 |
| Functions | 127 (127 names) |
| Static initializer | `__GLOBAL__sub_I_FretStyleMarkup.cpp` at `0x100ac3cb0`, 184 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 97, namespace function 9, C function 5, library 6 |
| Linkage | hidden 109, file-local 18 |
| Main owners | `egraf::GScaling` 30, `FCFretStyle` 30, `fcdlg::FCTiesOptionsPage` 24, `edlg::DefineSlursData` 11, `edlg` 9 |
| Cold parts at the end of the code | 17 (644 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100abcfa8` | 108 | method | hidden | `egraf::GScaling::SetHardConversionRatios(double, double)` |
| `0x100abd014` | 40 | method | hidden | `egraf::GScaling::Evpu32toHunit32_X(int) const` |
| `0x100abd03c` | 40 | method | hidden | `egraf::GScaling::Efix32toHunit32_X(int) const` |
| `0x100abd064` | 12 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble_X(double) const` |
| `0x100abd070` | 40 | method | hidden | `egraf::GScaling::Hunit32toEvpu32_X(int) const` |
| `0x100abd098` | 40 | method | hidden | `egraf::GScaling::Hunit32toEfix32_X(int) const` |
| `0x100abd0c0` | 12 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble_X(double) const` |
| `0x100abd0cc` | 40 | method | hidden | `egraf::GScaling::Evpu32toHunit32_Y(int) const` |
| `0x100abd0f4` | 40 | method | hidden | `egraf::GScaling::Efix32toHunit32_Y(int) const` |
| `0x100abd11c` | 12 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble_Y(double) const` |
| `0x100abd128` | 40 | method | hidden | `egraf::GScaling::Hunit32toEvpu32_Y(int) const` |
| `0x100abd150` | 40 | method | hidden | `egraf::GScaling::Hunit32toEfix32_Y(int) const` |
| `0x100abd178` | 12 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble_Y(double) const` |
| `0x100abd184` | 40 | method | hidden | `egraf::GScaling::Efix32toHfix32_X(int) const` |
| `0x100abd1ac` | 40 | method | hidden | `egraf::GScaling::Hfix32toEfix32_X(int) const` |
| `0x100abd1d4` | 40 | method | hidden | `egraf::GScaling::Efix32toHfix32_Y(int) const` |
| `0x100abd1fc` | 40 | method | hidden | `egraf::GScaling::Hfix32toEfix32_Y(int) const` |
| `0x100abd224` | 104 | method | hidden | `egraf::GScaling::EHPOINTtoEPOINT(EHPOINT const&, EPOINT&) const` |
| `0x100abd28c` | 104 | method | hidden | `egraf::GScaling::EPOINTtoEHPOINT(EPOINT const&, EHPOINT&) const` |
| `0x100abd2f4` | 176 | method | hidden | `egraf::GScaling::ERECTtoEHRECT(ERECT const&, EHRECT&) const` |
| `0x100abd3a4` | 180 | method | hidden | `egraf::GScaling::EHRECTtoERECT(EHRECT const&, ERECT&) const` |
| `0x100abd458` | 176 | method | hidden | `egraf::GScaling::ERECTtoD32RECT(ERECT const&, D32RECT&) const` |
| `0x100abd508` | 180 | method | hidden | `egraf::GScaling::D32RECTtoERECT(D32RECT const&, ERECT&) const` |
| `0x100abd5bc` | 60 | method | hidden | `egraf::GScaling::EvpuDoubleToHunitDouble(EDRECT const&) const` |
| `0x100abd5f8` | 60 | method | hidden | `egraf::GScaling::HunitDoubleToEvpuDouble(EDRECT const&) const` |
| `0x100abd634` | 100 | method | hidden | `egraf::GScaling::DunitDoubleToEvpuDouble(DunitDoubleRECT const&) const` |
| `0x100abd698` | 124 | method | hidden | `egraf::GScaling::IsInVertClip(int, int) const` |
| `0x100abd714` | 124 | method | hidden | `egraf::GScaling::IsInVertClipEfix32(int, int) const` |
| `0x100abd790` | 128 | method | hidden | `egraf::GScaling::IsInHorzClip(int, int) const` |
| `0x100abd810` | 124 | method | hidden | `egraf::GScaling::IsInHorzClipEfix32(int, int) const` |
| `0x100abd88c` | 492 | namespace function | hidden | `edlg::DefineSlursDialog(EWND)` |
| `0x100abda78` | 1,472 | namespace function | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*)` |
| `0x100abe038` | 284 | method | hidden | `edlg::DefineSlursData::RestoreDefaultSlurDefinitions() const` |
| `0x100abe154` | 1,956 | method | hidden | `edlg::DefineSlursData::PaintSlurShowFrame(ECNTL)` |
| `0x100abe8f8` | 288 | namespace function | file-local | `edlg::DefineSlursEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` |
| `0x100abea18` | 176 | method | hidden | `edlg::DefineSlursData::PaintSlurEditFrame(ECNTL)` |
| `0x100abeac8` | 568 | method | hidden | `edlg::DefineSlursData::PaintSlurEditFrameGuts()` |
| `0x100abed00` | 804 | method | hidden | `edlg::DefineSlursData::SetupEditFrame()` |
| `0x100abf024` | 436 | method | hidden | `edlg::DefineSlursData::UpdateSlurPath()` |
| `0x100abf1d8` | 536 | method | hidden | `edlg::DefineSlursData::PositionSelectionHandles()` |
| `0x100abf3f0` | 628 | method | hidden | `edlg::DefineSlursData::CommitEditText(EDLG, short)` |
| `0x100abf664` | 424 | namespace function | file-local | `edlg::ExtractControlStyle(EDLG)` |
| `0x100abf80c` | 452 | method | hidden | `edlg::DefineSlursData::DragHandle(ECNTL, EHPOINT const&)` |
| `0x100abf9d0` | 728 | namespace function | file-local | `edlg::SmartSlurCntlDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100abfca8` | 308 | constructor | hidden | `edlg::DefineSlursData::DefineSlursData()` |
| `0x100abfddc` | 104 | destructor | hidden | `edlg::DefineSlursData::~DefineSlursData()` |
| `0x100abfe44` | 208 | namespace function | file-local | `edlg::SlurShowFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100abff14` | 144 | namespace function | file-local | `edlg::SlurEditFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100abffa4` | 1,092 | namespace function | file-local | `edlg::InstallControlStyle(EDLG)` |
| `0x100ac03e8` | 300 | namespace function | file-local | `edlg::UpdateSetting(EDLG, short, double)` |
| `0x100ac0514` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ac0524` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100ac0534` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100ac053c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100ac0544` | 76 | constructor | hidden | `fcdlg::FCSpacingWidthsDlg::FCSpacingWidthsDlg(fcdlg::MusicSpacingData&, EWND)` |
| `0x100ac0590` | 4 | method | hidden | `fcdlg::FCSpacingWidthsDlg::DoDataExchange(void*)` |
| `0x100ac0594` | 116 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100ac0608` | 136 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnDurationBtn()` |
| `0x100ac0690` | 140 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnWidthBtn()` |
| `0x100ac071c` | 96 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnChangeRadio()` |
| `0x100ac077c` | 344 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnInitDialog()` |
| `0x100ac08d4` | 272 | method | hidden | `fcdlg::FCSpacingWidthsDlg::enableRadioControlGroup()` |
| `0x100ac09e4` | 452 | method | hidden | `fcdlg::FCSpacingWidthsDlg::OnOK()` |
| `0x100ac0ba8` | 284 | constructor | hidden | `fcdlg::FCTiesOptionsPage::FCTiesOptionsPage()` |
| `0x100ac0cc4` | 528 | method | hidden | `fcdlg::FCTiesOptionsPage::LoadTieSettings()` |
| `0x100ac0ed4` | 4 | constructor | hidden | `fcdlg::FCTiesOptionsPage::FCTiesOptionsPage()` |
| `0x100ac0ed8` | 120 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` |
| `0x100ac0f50` | 4 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` |
| `0x100ac0f54` | 20 | destructor | hidden | `fcdlg::FCTiesOptionsPage::~FCTiesOptionsPage()` |
| `0x100ac0f68` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::DoDataExchange(void*)` |
| `0x100ac0f6c` | 208 | method | hidden | `fcdlg::FCTiesOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100ac103c` | 244 | method | hidden | `fcdlg::FCTiesOptionsPage::OnTieContourDialog()` |
| `0x100ac1130` | 128 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangeKeyBreak()` |
| `0x100ac11b0` | 128 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangeTimeBreak()` |
| `0x100ac1230` | 216 | method | hidden | `fcdlg::FCTiesOptionsPage::OnChangePlacementPopup()` |
| `0x100ac1308` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::OnOK()` |
| `0x100ac130c` | 536 | method | hidden | `fcdlg::FCTiesOptionsPage::SaveSettings()` |
| `0x100ac1524` | 36 | method | hidden | `fcdlg::FCTiesOptionsPage::OnSetActive()` |
| `0x100ac1548` | 844 | method | hidden | `fcdlg::FCTiesOptionsPage::InstallSettings()` |
| `0x100ac1894` | 24 | method | hidden | `fcdlg::FCTiesOptionsPage::OnKillActive()` |
| `0x100ac18ac` | 468 | method | hidden | `fcdlg::FCTiesOptionsPage::ExtractSettings()` |
| `0x100ac1a80` | 180 | method | hidden | `fcdlg::FCTiesOptionsPage::SetPlacementDlgItems()` |
| `0x100ac1b34` | 472 | method | hidden | `fcdlg::FCTiesOptionsPage::SetPlacementPictureItem(bool)` |
| `0x100ac1d0c` | 184 | method | hidden | `fcdlg::FCTiesOptionsPage::GetPlacementDlgItems()` |
| `0x100ac1dc4` | 4 | method | hidden | `fcdlg::FCTiesOptionsPage::LoadSettings()` |
| `0x100ac1dc8` | 304 | method | hidden | `fcdlg::FCTiesOptionsPage::ResetSettings()` |
| `0x100ac1ef8` | 52 | method | hidden | `fcdlg::FCTiesOptionsPage::OnReset()` |
| `0x100ac1f2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ac1f3c` | 1,252 | constructor | hidden | `FretStyleTags::FretStyleTags()` |
| `0x100ac2420` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100ac24bc` | 80 | method | hidden | `FretStyleTags::GetInstance()` |
| `0x100ac250c` | 68 | method | hidden | `FCFretStyle::GetFretStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100ac2550` | 12 | method | hidden | `FCFretStyle::SetShowLastFret(FCFretStyle&, MarkupElement const&)` |
| `0x100ac255c` | 12 | method | hidden | `FCFretStyle::SetRotate(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2568` | 12 | method | hidden | `FCFretStyle::SetFingNumWhite(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2574` | 44 | method | hidden | `FCFretStyle::SetFingStrShapeID(FCFretStyle&, MarkupElement const&)` |
| `0x100ac25a0` | 44 | method | hidden | `FCFretStyle::SetOpenStrShapeID(FCFretStyle&, MarkupElement const&)` |
| `0x100ac25cc` | 44 | method | hidden | `FCFretStyle::SetMuteStrShapeID(FCFretStyle&, MarkupElement const&)` |
| `0x100ac25f8` | 44 | method | hidden | `FCFretStyle::SetBarreShapeID(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2624` | 44 | method | hidden | `FCFretStyle::SetCustomShapeID(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2650` | 48 | method | hidden | `FCFretStyle::SetDefNumFrets(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2680` | 48 | method | hidden | `FCFretStyle::SetStringGap(FCFretStyle&, MarkupElement const&)` |
| `0x100ac26b0` | 48 | method | hidden | `FCFretStyle::SetFretGap(FCFretStyle&, MarkupElement const&)` |
| `0x100ac26e0` | 48 | method | hidden | `FCFretStyle::SetStringWidth(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2710` | 48 | method | hidden | `FCFretStyle::SetFretWidth(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2740` | 48 | method | hidden | `FCFretStyle::SetNutWidth(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2770` | 48 | method | hidden | `FCFretStyle::SetVertTextOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac27a0` | 48 | method | hidden | `FCFretStyle::SetHorzTextOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac27d0` | 48 | method | hidden | `FCFretStyle::SetHorzHandleOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2800` | 48 | method | hidden | `FCFretStyle::SetVertHandleOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2830` | 48 | method | hidden | `FCFretStyle::SetWhiteout(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2860` | 76 | method | hidden | `FCFretStyle::SetFretNumFont(FCFretStyle&, MarkupElement const&)` |
| `0x100ac28ac` | 76 | method | hidden | `FCFretStyle::SetFingNumFont(FCFretStyle&, MarkupElement const&)` |
| `0x100ac28f8` | 48 | method | hidden | `FCFretStyle::SetHorzFingNumOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2928` | 48 | method | hidden | `FCFretStyle::SetVertFingNumOff(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2958` | 100 | method | hidden | `FCFretStyle::SetName(FCFretStyle&, MarkupElement const&)` |
| `0x100ac29bc` | 88 | method | hidden | `FCFretStyle::SetFretNumText(FCFretStyle&, MarkupElement const&)` |
| `0x100ac2a14` | 2,208 | method | hidden | `FCFretStyle::CreateMarkupMap()` |
| `0x100ac32b4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretStyle&, MarkupElement const&)>>>::~map()` |
| `0x100ac32dc` | 244 | method | hidden | `FCFretStyle::CreateFretStyle(MarkupElement const&, void*)` |
| `0x100ac33d0` | 76 | method | hidden | `FCFretStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100ac341c` | 1,720 | method | hidden | `FCFretStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100ac3ad4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ac3b78` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ac3be4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretStyle&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100ac3c30` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100ac3cb0` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FretStyleMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b250d4` | 36 | cold clone | file-local | `edlg::DefineSlursDialog(EWND) (.cold.1)`<br>part of `0x100abd88c` |
| `0x100b250f8` | 36 | cold clone | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100abda78` |
| `0x100b2511c` | 36 | cold clone | file-local | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100abda78` |
| `0x100b25140` | 36 | cold clone | file-local | `edlg::DefineSlursData::RestoreDefaultSlurDefinitions() const (.cold.1)`<br>part of `0x100abe038` |
| `0x100b25164` | 36 | cold clone | file-local | `edlg::DefineSlursData::PaintSlurShowFrame(ECNTL) (.cold.1)`<br>part of `0x100abe154` |
| `0x100b25188` | 36 | cold clone | file-local | `edlg::DefineSlursData::SetupEditFrame() (.cold.1)`<br>part of `0x100abed00` |
| `0x100b251ac` | 36 | cold clone | file-local | `edlg::DefineSlursData::SetupEditFrame() (.cold.2)`<br>part of `0x100abed00` |
| `0x100b251d0` | 36 | cold clone | file-local | `edlg::DefineSlursData::UpdateSlurPath() (.cold.1)`<br>part of `0x100abf024` |
| `0x100b251f4` | 36 | cold clone | file-local | `edlg::DefineSlursData::PositionSelectionHandles() (.cold.1)`<br>part of `0x100abf1d8` |
| `0x100b25218` | 36 | cold clone | file-local | `edlg::DefineSlursData::CommitEditText(EDLG, short) (.cold.1)`<br>part of `0x100abf3f0` |
| `0x100b2523c` | 36 | cold clone | file-local | `edlg::ExtractControlStyle(EDLG) (.cold.1)`<br>part of `0x100abf664` |
| `0x100b25260` | 36 | cold clone | file-local | `edlg::SmartSlurCntlDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short) (.cold.1)`<br>part of `0x100abf9d0` |
| `0x100b25284` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.1)`<br>part of `0x100abffa4` |
| `0x100b252a8` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.2)`<br>part of `0x100abffa4` |
| `0x100b252cc` | 36 | cold clone | file-local | `edlg::InstallControlStyle(EDLG) (.cold.3)`<br>part of `0x100abffa4` |
| `0x100b252f0` | 52 | cold clone | file-local | `fcdlg::FCTiesOptionsPage::LoadTieSettings() (.cold.1)`<br>part of `0x100ac0cc4` |
| `0x100b25324` | 52 | cold clone | file-local | `fcdlg::FCTiesOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x100ac130c` |
