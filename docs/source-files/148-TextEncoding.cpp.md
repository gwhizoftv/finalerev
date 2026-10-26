# TextEncoding.cpp

[Index](../SOURCE-FILES.md) · range 148 of 635 · previous: [MarkupMaps.cpp](147-MarkupMaps.cpp.md) · next: [CategoryDesignerDlg.cpp](149-CategoryDesignerDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10029ce64` |
| End (exclusive) | `0x1002bdc44` |
| Bytes | 134,624 |
| Functions | 487 (527 names) |
| Static initializer | `__GLOBAL__sub_I_TextEncoding.cpp` at `0x1002bb52c`, 10,008 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 17, destructor 17, method 297, operator 3, qualified function 1, C++ function 45, C function 8, thunk 6, template instantiation 3, library 88 |
| Linkage | hidden 446, file-local 41 |
| Main owners | `MusicSymbolOptions` 131, (unqualified) 55, `ENCODETEXT_SMUFL` 37, `FlagOptions` 32, `ENCODETEXT_DATA` 25 |
| Cold parts at the end of the code | 43 (1,592 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10029ce64` | 108 | constructor | hidden | `fcdlg::FCBarlinesOptionsPage::FCBarlinesOptionsPage()` |
| `0x10029ced0` | 348 | method | hidden | `fcdlg::FCBarlinesOptionsPage::LoadBarlinesSettings()` |
| `0x10029d02c` | 4 | constructor | hidden | `fcdlg::FCBarlinesOptionsPage::FCBarlinesOptionsPage()` |
| `0x10029d030` | 56 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` |
| `0x10029d068` | 4 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` |
| `0x10029d06c` | 20 | destructor | hidden | `fcdlg::FCBarlinesOptionsPage::~FCBarlinesOptionsPage()` |
| `0x10029d080` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::DoDataExchange(void*)` |
| `0x10029d084` | 152 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10029d11c` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnOK()` |
| `0x10029d120` | 460 | method | hidden | `fcdlg::FCBarlinesOptionsPage::SaveSettings()` |
| `0x10029d2ec` | 36 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnSetActive()` |
| `0x10029d310` | 468 | method | hidden | `fcdlg::FCBarlinesOptionsPage::InstallSettings()` |
| `0x10029d4e4` | 24 | method | hidden | `fcdlg::FCBarlinesOptionsPage::OnKillActive()` |
| `0x10029d4fc` | 440 | method | hidden | `fcdlg::FCBarlinesOptionsPage::ExtractSettings()` |
| `0x10029d6b4` | 4 | method | hidden | `fcdlg::FCBarlinesOptionsPage::LoadSettings()` |
| `0x10029d6b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10029d6c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10029d6d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10029d6e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10029d6e8` | 40 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::~set()` |
| `0x10029d710` | 180 | qualified function | hidden | `SMuFLConversionData::GetEvpuOffsets(short, short, short, bool)` |
| `0x10029d7c4` | 124 | library | file-local | `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>::multimap(std::initializer_list<std::__1::pair<unsigned int const, SMuFLConversionData>>, std::__1::less<unsigned int> const&)` |
| `0x10029d840` | 40 | library | file-local | `std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>::~multimap()` |
| `0x10029d868` | 212 | method | hidden | `ENCODETEXT_SMUFL::GetNonSMuFLToSMuFLMapWithData(short)` |
| `0x10029d93c` | 880 | method | hidden | `ENCODETEXT_SMUFL::FindSMuFLConversionData(short, unsigned int, TextContext, SMuFLConversionData&)` |
| `0x10029dcac` | 140 | method | hidden | `ENCODETEXT_SMUFL::FontMatchesSearchFont(short)` |
| `0x10029dd38` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType)` |
| `0x10029dd74` | 72 | method | hidden | `ENCODETEXT_SMUFL::DoOffsetMetrics(TextType, SMuFLConversionData const&)` |
| `0x10029ddbc` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoClearMetrics(TextType)` |
| `0x10029ddf8` | 60 | method | hidden | `ENCODETEXT_SMUFL::DoClearMetrics(TextType, SMuFLConversionData const&)` |
| `0x10029de34` | 384 | constructor | hidden | `ENCODETEXT_DATA_BASE::ENCODETEXT_DATA_BASE()` |
| `0x10029dfb4` | 340 | method | hidden | `ENCODETEXT_DATA_BASE::ResetTotalsAndItemsToEncode()` |
| `0x10029e108` | 100 | template instantiation | hidden | `EnumIterator<TextType>::end()` |
| `0x10029e16c` | 80 | operator | hidden | `EnumIterator<TextType>::operator++()` |
| `0x10029e1bc` | 296 | method | hidden | `ENCODETEXT_DATA_BASE::CalcTotals(int&, int&, int&, int&, int&) const` |
| `0x10029e2e4` | 84 | library | hidden | `std::__1::map<TextType, int, std::__1::less<TextType>, std::__1::allocator<std::__1::pair<TextType const, int>>>::at(TextType const&) const` |
| `0x10029e338` | 1,048 | constructor | hidden | `ENCODETEXT_DATA::ENCODETEXT_DATA()` |
| `0x10029e750` | 124 | destructor | hidden | `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` |
| `0x10029e7cc` | 4 | constructor | hidden | `ENCODETEXT_DATA::ENCODETEXT_DATA()` |
| `0x10029e7d0` | 448 | method | hidden | `ENCODETEXT_DATA::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` |
| `0x10029e990` | 1,128 | C++ function | hidden | `CharEncode(short, char const*, FinString&, TEXT_ENCODING, TEXT_ENCODING, CharEncodeData*)` |
| `0x10029edf8` | 252 | C++ function | file-local | `PostCharEncode(ENCODETEXT_DATA&, FinString const&)` |
| `0x10029eef4` | 384 | constructor | hidden | `ENCODETEXT_SMUFL::ENCODETEXT_SMUFL()` |
| `0x10029f074` | 208 | method | hidden | `ENCODETEXT_SMUFL::CalcAlternateSearchFontID()` |
| `0x10029f144` | 292 | method | hidden | `ENCODETEXT_SMUFL::EncodeEUniChar32(TEXT_ENCODING, TextType, TextContext, short, unsigned int&, bool*)` |
| `0x10029f268` | 848 | method | hidden | `ENCODETEXT_SMUFL::CharEncodeToSMuFL(short, FinUString const&, FinUString&, TextContext, bool*, std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>*)` |
| `0x10029f5b8` | 88 | method | hidden | `FCMacMenu::AppendItem(int, FinString const&)` |
| `0x10029f610` | 756 | C++ function | hidden | `GetTextTypeDescription(TextType)` |
| `0x10029f904` | 12 | C++ function | hidden | `GetCharEncodeOption_AutoConvert()` |
| `0x10029f910` | 12 | C++ function | hidden | `SetCharEncodeOption_AutoConvert(bool)` |
| `0x10029f91c` | 12 | C++ function | hidden | `GetCharEncodeOption_ShowStatusDialog()` |
| `0x10029f928` | 12 | C++ function | hidden | `SetCharEncodeOption_ShowStatusDialog(bool)` |
| `0x10029f934` | 12 | C++ function | hidden | `GetSyncToSymbolFontsFile()` |
| `0x10029f940` | 12 | C++ function | hidden | `SetSyncToSymbolFontsFile(bool)` |
| `0x10029f94c` | 228 | C++ function | file-local | `DoEncodeText(TEXT_ENCODING, EnigmaFileHeader&, short, TEXT_ENCODING)` |
| `0x10029fa30` | 3,388 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, bool)` |
| `0x1002a076c` | 132 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, ENCODETEXT_SMUFL::Metrics, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` |
| `0x1002a07f0` | 600 | C++ function | hidden | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, ENCODETEXT_SMUFL::Metrics, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&, ENCODETEXT_SMUFL&)` |
| `0x1002a0a48` | 4 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` |
| `0x1002a0a4c` | 2,676 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeText(TEXT_ENCODING, EnigmaFileHeader&)` |
| `0x1002a14c0` | 316 | C++ function | hidden | `DataCheck_EncodeText()` |
| `0x1002a15fc` | 4 | destructor | hidden | `ENCODETEXT_DATA::~ENCODETEXT_DATA()`<br>also `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` |
| `0x1002a1600` | 300 | C++ function | hidden | `PreflightEncodeText()` |
| `0x1002a172c` | 48 | C++ function | hidden | `TextEncodingServicesAvailable()` |
| `0x1002a175c` | 48 | C++ function | hidden | `StartTextEncoding()` |
| `0x1002a178c` | 48 | C++ function | hidden | `EndTextEncoding()` |
| `0x1002a17bc` | 212 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoStrings(TEXT_ENCODING)` |
| `0x1002a1890` | 1,008 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoString(TEXT_ENCODING, short)` |
| `0x1002a1c80` | 288 | method | hidden | `ENCODETEXT_DATA::GetEFontIDForFileInfoString(TEXT_ENCODING, short)` |
| `0x1002a1da0` | 628 | C++ function | hidden | `CharEncodeToUnicodeWithInserts(char const*, short, TEXT_ENCODING, FinUString&, bool)` |
| `0x1002a2014` | 856 | C++ function | hidden | `CharEncodeToUnicode(char const*, short, TEXT_ENCODING, FinUString&, bool)` |
| `0x1002a236c` | 8 | C++ function | hidden | `GetEFontIDForNoFontStrings()` |
| `0x1002a2374` | 48 | method | hidden | `ENCODETEXT_DATA::PrepareForEncodeText(TEXT_ENCODING)` |
| `0x1002a23a4` | 868 | method | hidden | `ENCODETEXT_SMUFL::BuildLegacyToSMuFLMapWithData(FinUString const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` |
| `0x1002a2708` | 2,704 | C++ function | hidden | `BuildLegacyToSMuFLMapWithDataFrom_fontInfoStream_json(std::__1::basic_istream<char, std::__1::char_traits<char>>&, bool, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` |
| `0x1002a3198` | 956 | method | hidden | `ENCODETEXT_SMUFL::PrepareForEncodeText(TEXT_ENCODING)` |
| `0x1002a3554` | 212 | library | file-local | `std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>::pair<short const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&, false>(short const&, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>&)` |
| `0x1002a3628` | 176 | method | hidden | `ENCODETEXT_DATA_BASE::DoCharEncodeStatusDialog()` |
| `0x1002a36d8` | 8 | method | hidden | `StaffStyle::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` |
| `0x1002a36e0` | 116 | C++ function | hidden | `IsMacSymbolFont(short)` |
| `0x1002a3754` | 420 | C++ function | hidden | `IsMacSymbolFont(FinUString const&)` |
| `0x1002a38f8` | 220 | C++ function | hidden | `CharEncodeToUnicode(char, short)` |
| `0x1002a39d4` | 216 | C++ function | hidden | `CharEncodeEnigma(EENCODING, char const*, FinUString&)` |
| `0x1002a3aac` | 128 | C++ function | file-local | `GetECodePage(short)` |
| `0x1002a3b2c` | 396 | C++ function | hidden | `CharEncodeMac(unsigned int, unsigned int, char const*, FinString&)` |
| `0x1002a3cb8` | 192 | C++ function | hidden | `CharEncodeFromUnicode(unsigned short const*, short, FinString&)` |
| `0x1002a3d78` | 396 | C++ function | hidden | `CharEncodeFromUnicode(unsigned char const*, short, FinString&)` |
| `0x1002a3f04` | 400 | C++ function | hidden | `CharEncodeFromUnicode(unsigned int, short)` |
| `0x1002a4094` | 44 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::resize(unsigned long, std::__1::pair<int, int> const&)` |
| `0x1002a40c0` | 480 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::insert(std::__1::__wrap_iter<std::__1::pair<int, int> const*>, std::__1::pair<int, int>&&)` |
| `0x1002a42a0` | 1,620 | C++ function | hidden | `CharEncodeEnigma(EENCODING, EENCODING, char const*, FinString&)` |
| `0x1002a48f4` | 276 | C++ function | file-local | `GetTextEncodingFromEFontID(short, unsigned int, bool&)` |
| `0x1002a4a08` | 596 | C++ function | file-local | `CharEncodeTString(unsigned int, TString const&, FinString&)` |
| `0x1002a4c5c` | 1,108 | method | hidden | `ENCODETEXT_DATA_BASE::Call(short, short)` |
| `0x1002a50b0` | 4 | destructor | hidden | `CharEncodeException::~CharEncodeException()`<br>also `DialogControllerBadKeyException::~DialogControllerBadKeyException()`<br>also `DialogControllerNoScopeAddedException::~DialogControllerNoScopeAddedException()`<br>also `boost::property_tree::detail::rapidxml::parse_error::~parse_error()` |
| `0x1002a50b4` | 68 | destructor | hidden | `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` |
| `0x1002a50f8` | 760 | method | hidden | `ENCODETEXT_DATA::EncodeTextExpressions(TEXT_ENCODING)` |
| `0x1002a53f0` | 748 | method | hidden | `ENCODETEXT_DATA::EncodeShapeExpressionText(TEXT_ENCODING)` |
| `0x1002a56dc` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeRepeatText(TEXT_ENCODING)` |
| `0x1002a56e0` | 956 | method | hidden | `ENCODETEXT_SMUFL::EncodeRepeatText(TEXT_ENCODING)` |
| `0x1002a5a9c` | 812 | method | hidden | `ENCODETEXT_DATA::EncodePlaybackRouteNames(TEXT_ENCODING)` |
| `0x1002a5dc8` | 144 | method | hidden | `ENCODETEXT_DATA::EncodeStaffStyleNames(TEXT_ENCODING)` |
| `0x1002a5e58` | 732 | method | hidden | `ENCODETEXT_DATA::EncodeDrumLibraryNames(TEXT_ENCODING)` |
| `0x1002a6134` | 2,100 | method | hidden | `ENCODETEXT_DATA::EncodeStaffListNames(TEXT_ENCODING)` |
| `0x1002a6968` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFileInfoHeader(EnigmaFileHeader&, TEXT_ENCODING)` |
| `0x1002a696c` | 1,364 | method | hidden | `ENCODETEXT_DATA::EncodeShapeText(TEXT_ENCODING)` |
| `0x1002a6ec0` | 1,888 | method | hidden | `ENCODETEXT_SMUFL::EncodeShapeText(TEXT_ENCODING)` |
| `0x1002a7620` | 1,192 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeArticulations(TEXT_ENCODING)` |
| `0x1002a7ac8` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeMeasureNumbers(TEXT_ENCODING)` |
| `0x1002a7acc` | 1,768 | method | hidden | `ENCODETEXT_SMUFL::EncodeMeasureNumbers(TEXT_ENCODING)` |
| `0x1002a81b4` | 544 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeChordSuffixes(TEXT_ENCODING)` |
| `0x1002a83d4` | 300 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeFretboards(TEXT_ENCODING)` |
| `0x1002a8500` | 736 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING)` |
| `0x1002a87e0` | 752 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING)` |
| `0x1002a8ad0` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeKeySymList(TEXT_ENCODING)` |
| `0x1002a8ad4` | 744 | method | hidden | `ENCODETEXT_SMUFL::EncodeKeySymList(TEXT_ENCODING)` |
| `0x1002a8dbc` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretInstNames(TEXT_ENCODING)` |
| `0x1002a8dc0` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretStyleNames(TEXT_ENCODING)` |
| `0x1002a8dc4` | 604 | method | hidden | `ENCODETEXT_SMUFL::EncodeFretStyleNames(TEXT_ENCODING)` |
| `0x1002a9020` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeFretGroupNames(TEXT_ENCODING)` |
| `0x1002a9024` | 2,964 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING)` |
| `0x1002a9bb8` | 400 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_StemConnections(StemOptions&, int)` |
| `0x1002a9d48` | 536 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_ClefOptions(ClefOptions&, short)` |
| `0x1002a9f60` | 416 | method | hidden | `MusicSymbolOptions::EncodeToSMuFL(ENCODETEXT_SMUFL&, FontOptions const&)` |
| `0x1002aa100` | 1,080 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002aa538` | 916 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002aa8cc` | 864 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002aac2c` | 756 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002aaf20` | 824 | method | hidden | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002ab258` | 352 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions()` |
| `0x1002ab3b8` | 580 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions()` |
| `0x1002ab5fc` | 368 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions()` |
| `0x1002ab76c` | 264 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions()` |
| `0x1002ab874` | 244 | method | hidden | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&)` |
| `0x1002ab968` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadQuarter() const` |
| `0x1002ab970` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadQuarter(unsigned int)` |
| `0x1002ab978` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadHalf() const` |
| `0x1002ab980` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadHalf(unsigned int)` |
| `0x1002ab988` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadWhole() const` |
| `0x1002ab990` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadWhole(unsigned int)` |
| `0x1002ab998` | 8 | method | hidden | `MusicSymbolOptions::GetNoteheadDblWhole() const` |
| `0x1002ab9a0` | 8 | method | hidden | `MusicSymbolOptions::SetNoteheadDblWhole(unsigned int)` |
| `0x1002ab9a8` | 8 | method | hidden | `MusicSymbolOptions::GetQuarterSlash() const` |
| `0x1002ab9b0` | 8 | method | hidden | `MusicSymbolOptions::SetQuarterSlash(unsigned int)` |
| `0x1002ab9b8` | 8 | method | hidden | `MusicSymbolOptions::GetHalfSlash() const` |
| `0x1002ab9c0` | 8 | method | hidden | `MusicSymbolOptions::SetHalfSlash(unsigned int)` |
| `0x1002ab9c8` | 8 | method | hidden | `MusicSymbolOptions::GetWholeSlash() const` |
| `0x1002ab9d0` | 8 | method | hidden | `MusicSymbolOptions::SetWholeSlash(unsigned int)` |
| `0x1002ab9d8` | 8 | method | hidden | `MusicSymbolOptions::GetDblWholeSlash() const` |
| `0x1002ab9e0` | 8 | method | hidden | `MusicSymbolOptions::SetDblWholeSlash(unsigned int)` |
| `0x1002ab9e8` | 8 | method | hidden | `MusicSymbolOptions::GetNatural() const` |
| `0x1002ab9f0` | 8 | method | hidden | `MusicSymbolOptions::SetNatural(unsigned int)` |
| `0x1002ab9f8` | 8 | method | hidden | `MusicSymbolOptions::GetFlat() const` |
| `0x1002aba00` | 8 | method | hidden | `MusicSymbolOptions::SetFlat(unsigned int)` |
| `0x1002aba08` | 8 | method | hidden | `MusicSymbolOptions::GetSharp() const` |
| `0x1002aba10` | 8 | method | hidden | `MusicSymbolOptions::SetSharp(unsigned int)` |
| `0x1002aba18` | 8 | method | hidden | `MusicSymbolOptions::GetDblFlat() const` |
| `0x1002aba20` | 8 | method | hidden | `MusicSymbolOptions::SetDblFlat(unsigned int)` |
| `0x1002aba28` | 8 | method | hidden | `MusicSymbolOptions::GetDblSharp() const` |
| `0x1002aba30` | 8 | method | hidden | `MusicSymbolOptions::SetDblSharp(unsigned int)` |
| `0x1002aba38` | 8 | method | hidden | `MusicSymbolOptions::GetParenNatural() const` |
| `0x1002aba40` | 8 | method | hidden | `MusicSymbolOptions::SetParenNatural(unsigned int)` |
| `0x1002aba48` | 8 | method | hidden | `MusicSymbolOptions::GetParenFlat() const` |
| `0x1002aba50` | 8 | method | hidden | `MusicSymbolOptions::SetParenFlat(unsigned int)` |
| `0x1002aba58` | 8 | method | hidden | `MusicSymbolOptions::GetParenSharp() const` |
| `0x1002aba60` | 8 | method | hidden | `MusicSymbolOptions::SetParenSharp(unsigned int)` |
| `0x1002aba68` | 8 | method | hidden | `MusicSymbolOptions::GetParenDblFlat() const` |
| `0x1002aba70` | 8 | method | hidden | `MusicSymbolOptions::SetParenDblFlat(unsigned int)` |
| `0x1002aba78` | 8 | method | hidden | `MusicSymbolOptions::GetParenDblSharp() const` |
| `0x1002aba80` | 8 | method | hidden | `MusicSymbolOptions::SetParenDblSharp(unsigned int)` |
| `0x1002aba88` | 8 | method | hidden | `MusicSymbolOptions::GetChordNatural() const` |
| `0x1002aba90` | 8 | method | hidden | `MusicSymbolOptions::SetChordNatural(unsigned int)` |
| `0x1002aba98` | 8 | method | hidden | `MusicSymbolOptions::GetChordFlat() const` |
| `0x1002abaa0` | 8 | method | hidden | `MusicSymbolOptions::SetChordFlat(unsigned int)` |
| `0x1002abaa8` | 8 | method | hidden | `MusicSymbolOptions::GetChordSharp() const` |
| `0x1002abab0` | 8 | method | hidden | `MusicSymbolOptions::SetChordSharp(unsigned int)` |
| `0x1002abab8` | 8 | method | hidden | `MusicSymbolOptions::GetChordDblFlat() const` |
| `0x1002abac0` | 8 | method | hidden | `MusicSymbolOptions::SetChordDblFlat(unsigned int)` |
| `0x1002abac8` | 8 | method | hidden | `MusicSymbolOptions::GetChordDblSharp() const` |
| `0x1002abad0` | 8 | method | hidden | `MusicSymbolOptions::SetChordDblSharp(unsigned int)` |
| `0x1002abad8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigNatural() const` |
| `0x1002abae0` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigNatural(unsigned int)` |
| `0x1002abae8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigFlat() const` |
| `0x1002abaf0` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigFlat(unsigned int)` |
| `0x1002abaf8` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigSharp() const` |
| `0x1002abb00` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigSharp(unsigned int)` |
| `0x1002abb08` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigDblFlat() const` |
| `0x1002abb10` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigDblFlat(unsigned int)` |
| `0x1002abb18` | 8 | method | hidden | `MusicSymbolOptions::GetKeySigDblSharp() const` |
| `0x1002abb20` | 8 | method | hidden | `MusicSymbolOptions::SetKeySigDblSharp(unsigned int)` |
| `0x1002abb28` | 8 | method | hidden | `MusicSymbolOptions::GetRestLonga() const` |
| `0x1002abb30` | 8 | method | hidden | `MusicSymbolOptions::SetRestLonga(unsigned int)` |
| `0x1002abb38` | 8 | method | hidden | `MusicSymbolOptions::GetRestDblWhole() const` |
| `0x1002abb40` | 8 | method | hidden | `MusicSymbolOptions::SetRestDblWhole(unsigned int)` |
| `0x1002abb48` | 8 | method | hidden | `MusicSymbolOptions::GetRestWhole() const` |
| `0x1002abb50` | 8 | method | hidden | `MusicSymbolOptions::SetRestWhole(unsigned int)` |
| `0x1002abb58` | 8 | method | hidden | `MusicSymbolOptions::GetRestHalf() const` |
| `0x1002abb60` | 8 | method | hidden | `MusicSymbolOptions::SetRestHalf(unsigned int)` |
| `0x1002abb68` | 8 | method | hidden | `MusicSymbolOptions::GetRestQuarter() const` |
| `0x1002abb70` | 8 | method | hidden | `MusicSymbolOptions::SetRestQuarter(unsigned int)` |
| `0x1002abb78` | 8 | method | hidden | `MusicSymbolOptions::GetRestEighth() const` |
| `0x1002abb80` | 8 | method | hidden | `MusicSymbolOptions::SetRestEighth(unsigned int)` |
| `0x1002abb88` | 8 | method | hidden | `MusicSymbolOptions::GetRest16th() const` |
| `0x1002abb90` | 8 | method | hidden | `MusicSymbolOptions::SetRest16th(unsigned int)` |
| `0x1002abb98` | 8 | method | hidden | `MusicSymbolOptions::GetRest32nd() const` |
| `0x1002abba0` | 8 | method | hidden | `MusicSymbolOptions::SetRest32nd(unsigned int)` |
| `0x1002abba8` | 8 | method | hidden | `MusicSymbolOptions::GetRest64th() const` |
| `0x1002abbb0` | 8 | method | hidden | `MusicSymbolOptions::SetRest64th(unsigned int)` |
| `0x1002abbb8` | 8 | method | hidden | `MusicSymbolOptions::GetRest128th() const` |
| `0x1002abbc0` | 8 | method | hidden | `MusicSymbolOptions::SetRest128th(unsigned int)` |
| `0x1002abbc8` | 8 | method | hidden | `MusicSymbolOptions::GetRestDefMeas() const` |
| `0x1002abbd0` | 8 | method | hidden | `MusicSymbolOptions::SetRestDefMeas(unsigned int)` |
| `0x1002abbd8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigPlus() const` |
| `0x1002abbe0` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigPlus(unsigned int)` |
| `0x1002abbe8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigPlusParts() const` |
| `0x1002abbf0` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigPlusParts(unsigned int)` |
| `0x1002abbf8` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCommon() const` |
| `0x1002abc00` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommon(unsigned int)` |
| `0x1002abc08` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCut() const` |
| `0x1002abc10` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCut(unsigned int)` |
| `0x1002abc18` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCommonParts() const` |
| `0x1002abc20` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCommonParts(unsigned int)` |
| `0x1002abc28` | 8 | method | hidden | `MusicSymbolOptions::GetTimeSigAbrvCutParts() const` |
| `0x1002abc30` | 8 | method | hidden | `MusicSymbolOptions::SetTimeSigAbrvCutParts(unsigned int)` |
| `0x1002abc38` | 8 | method | hidden | `MusicSymbolOptions::GetAugDot() const` |
| `0x1002abc40` | 8 | method | hidden | `MusicSymbolOptions::SetAugDot(unsigned int)` |
| `0x1002abc48` | 8 | method | hidden | `MusicSymbolOptions::GetForwardRepeatDot() const` |
| `0x1002abc50` | 8 | method | hidden | `MusicSymbolOptions::SetForwardRepeatDot(unsigned int)` |
| `0x1002abc58` | 8 | method | hidden | `MusicSymbolOptions::GetBackRepeatDot() const` |
| `0x1002abc60` | 8 | method | hidden | `MusicSymbolOptions::SetBackRepeatDot(unsigned int)` |
| `0x1002abc68` | 8 | method | hidden | `MusicSymbolOptions::GetOneBarRepeat() const` |
| `0x1002abc70` | 8 | method | hidden | `MusicSymbolOptions::SetOneBarRepeat(unsigned int)` |
| `0x1002abc78` | 8 | method | hidden | `MusicSymbolOptions::GetTwoBarRepeat() const` |
| `0x1002abc80` | 8 | method | hidden | `MusicSymbolOptions::SetTwoBarRepeat(unsigned int)` |
| `0x1002abc88` | 8 | method | hidden | `MusicSymbolOptions::GetSlashBar() const` |
| `0x1002abc90` | 8 | method | hidden | `MusicSymbolOptions::SetSlashBar(unsigned int)` |
| `0x1002abc98` | 8 | method | hidden | `MusicSymbolOptions::GetEightVaUp() const` |
| `0x1002abca0` | 8 | method | hidden | `MusicSymbolOptions::SetEightVaUp(unsigned int)` |
| `0x1002abca8` | 8 | method | hidden | `MusicSymbolOptions::GetEightVbDown() const` |
| `0x1002abcb0` | 8 | method | hidden | `MusicSymbolOptions::SetEightVbDown(unsigned int)` |
| `0x1002abcb8` | 8 | method | hidden | `MusicSymbolOptions::GetFifteenMaUp() const` |
| `0x1002abcc0` | 8 | method | hidden | `MusicSymbolOptions::SetFifteenMaUp(unsigned int)` |
| `0x1002abcc8` | 8 | method | hidden | `MusicSymbolOptions::GetFifteenMbDown() const` |
| `0x1002abcd0` | 8 | method | hidden | `MusicSymbolOptions::SetFifteenMbDown(unsigned int)` |
| `0x1002abcd8` | 8 | method | hidden | `MusicSymbolOptions::GetTrillChar() const` |
| `0x1002abce0` | 8 | method | hidden | `MusicSymbolOptions::SetTrillChar(unsigned int)` |
| `0x1002abce8` | 8 | method | hidden | `MusicSymbolOptions::GetWiggleChar() const` |
| `0x1002abcf0` | 8 | method | hidden | `MusicSymbolOptions::SetWiggleChar(unsigned int)` |
| `0x1002abcf8` | 8 | method | hidden | `MusicSymbolOptions::GetFlagUp() const` |
| `0x1002abd00` | 8 | method | hidden | `MusicSymbolOptions::SetFlagUp(unsigned int)` |
| `0x1002abd08` | 8 | method | hidden | `MusicSymbolOptions::GetFlagDown() const` |
| `0x1002abd10` | 8 | method | hidden | `MusicSymbolOptions::SetFlagDown(unsigned int)` |
| `0x1002abd18` | 8 | method | hidden | `MusicSymbolOptions::GetFlag16Up() const` |
| `0x1002abd20` | 8 | method | hidden | `MusicSymbolOptions::SetFlag16Up(unsigned int)` |
| `0x1002abd28` | 8 | method | hidden | `MusicSymbolOptions::GetFlag16Down() const` |
| `0x1002abd30` | 8 | method | hidden | `MusicSymbolOptions::SetFlag16Down(unsigned int)` |
| `0x1002abd38` | 8 | method | hidden | `MusicSymbolOptions::GetFlag2Up() const` |
| `0x1002abd40` | 8 | method | hidden | `MusicSymbolOptions::SetFlag2Up(unsigned int)` |
| `0x1002abd48` | 8 | method | hidden | `MusicSymbolOptions::GetFlag2Down() const` |
| `0x1002abd50` | 8 | method | hidden | `MusicSymbolOptions::SetFlag2Down(unsigned int)` |
| `0x1002abd58` | 8 | method | hidden | `MusicSymbolOptions::GetFlagStraightUp() const` |
| `0x1002abd60` | 8 | method | hidden | `MusicSymbolOptions::SetFlagStraightUp(unsigned int)` |
| `0x1002abd68` | 8 | method | hidden | `MusicSymbolOptions::GetFlagStraightDown() const` |
| `0x1002abd70` | 8 | method | hidden | `MusicSymbolOptions::SetFlagStraightDown(unsigned int)` |
| `0x1002abd78` | 8 | method | hidden | `NoteRestOptions::GetDrop8thRest() const` |
| `0x1002abd80` | 8 | method | hidden | `NoteRestOptions::SetDrop8thRest(short)` |
| `0x1002abd88` | 8 | method | hidden | `NoteRestOptions::GetDrop16thRest() const` |
| `0x1002abd90` | 8 | method | hidden | `NoteRestOptions::SetDrop16thRest(short)` |
| `0x1002abd98` | 8 | method | hidden | `NoteRestOptions::GetDrop32ndRest() const` |
| `0x1002abda0` | 8 | method | hidden | `NoteRestOptions::SetDrop32ndRest(short)` |
| `0x1002abda8` | 8 | method | hidden | `NoteRestOptions::GetDrop64thRest() const` |
| `0x1002abdb0` | 8 | method | hidden | `NoteRestOptions::SetDrop64thRest(short)` |
| `0x1002abdb8` | 8 | method | hidden | `NoteRestOptions::GetDrop128thRest() const` |
| `0x1002abdc0` | 8 | method | hidden | `NoteRestOptions::SetDrop128thRest(short)` |
| `0x1002abdc8` | 8 | method | hidden | `FlagOptions::GetUpHAdj() const` |
| `0x1002abdd0` | 8 | method | hidden | `FlagOptions::SetUpHAdj(short)` |
| `0x1002abdd8` | 8 | method | hidden | `FlagOptions::GetUpVAdj() const` |
| `0x1002abde0` | 8 | method | hidden | `FlagOptions::SetUpVAdj(short)` |
| `0x1002abde8` | 8 | method | hidden | `FlagOptions::GetDownHAdj() const` |
| `0x1002abdf0` | 8 | method | hidden | `FlagOptions::SetDownHAdj(short)` |
| `0x1002abdf8` | 8 | method | hidden | `FlagOptions::GetDownVAdj() const` |
| `0x1002abe00` | 8 | method | hidden | `FlagOptions::SetDownVAdj(short)` |
| `0x1002abe08` | 8 | method | hidden | `FlagOptions::GetUpHAdj2() const` |
| `0x1002abe10` | 8 | method | hidden | `FlagOptions::SetUpHAdj2(short)` |
| `0x1002abe18` | 8 | method | hidden | `FlagOptions::GetUpVAdj2() const` |
| `0x1002abe20` | 8 | method | hidden | `FlagOptions::SetUpVAdj2(short)` |
| `0x1002abe28` | 8 | method | hidden | `FlagOptions::GetDownHAdj2() const` |
| `0x1002abe30` | 8 | method | hidden | `FlagOptions::SetDownHAdj2(short)` |
| `0x1002abe38` | 8 | method | hidden | `FlagOptions::GetDownVAdj2() const` |
| `0x1002abe40` | 8 | method | hidden | `FlagOptions::SetDownVAdj2(short)` |
| `0x1002abe48` | 8 | method | hidden | `FlagOptions::GetUpHAdj16() const` |
| `0x1002abe50` | 8 | method | hidden | `FlagOptions::SetUpHAdj16(short)` |
| `0x1002abe58` | 8 | method | hidden | `FlagOptions::GetUpVAdj16() const` |
| `0x1002abe60` | 8 | method | hidden | `FlagOptions::SetUpVAdj16(short)` |
| `0x1002abe68` | 8 | method | hidden | `FlagOptions::GetDownHAdj16() const` |
| `0x1002abe70` | 8 | method | hidden | `FlagOptions::SetDownHAdj16(short)` |
| `0x1002abe78` | 8 | method | hidden | `FlagOptions::GetDownVAdj16() const` |
| `0x1002abe80` | 8 | method | hidden | `FlagOptions::SetDownVAdj16(short)` |
| `0x1002abe88` | 8 | method | hidden | `FlagOptions::GetStUpHAdj() const` |
| `0x1002abe90` | 8 | method | hidden | `FlagOptions::SetStUpHAdj(short)` |
| `0x1002abe98` | 8 | method | hidden | `FlagOptions::GetStUpVAdj() const` |
| `0x1002abea0` | 8 | method | hidden | `FlagOptions::SetStUpVAdj(short)` |
| `0x1002abea8` | 8 | method | hidden | `FlagOptions::GetStDownHAdj() const` |
| `0x1002abeb0` | 8 | method | hidden | `FlagOptions::SetStDownHAdj(short)` |
| `0x1002abeb8` | 8 | method | hidden | `FlagOptions::GetStDownVAdj() const` |
| `0x1002abec0` | 8 | method | hidden | `FlagOptions::SetStDownVAdj(short)` |
| `0x1002abec8` | 8 | method | hidden | `RepeatOptions::GetForwardDotHPos() const` |
| `0x1002abed0` | 8 | method | hidden | `RepeatOptions::SetForwardDotHPos(int)` |
| `0x1002abed8` | 8 | method | hidden | `RepeatOptions::GetUpperDotVPos() const` |
| `0x1002abee0` | 8 | method | hidden | `RepeatOptions::SetUpperDotVPos(int)` |
| `0x1002abee8` | 8 | method | hidden | `RepeatOptions::GetLowerDotVPos() const` |
| `0x1002abef0` | 8 | method | hidden | `RepeatOptions::SetLowerDotVPos(int)` |
| `0x1002abef8` | 8 | method | hidden | `RepeatOptions::GetBackwardDotHPos() const` |
| `0x1002abf00` | 8 | method | hidden | `RepeatOptions::SetBackwardDotHPos(int)` |
| `0x1002abf08` | 376 | method | hidden | `ENCODETEXT_SMUFL::CalcLeftAndRightSideBearings(short, unsigned short, unsigned int)` |
| `0x1002ac080` | 628 | method | hidden | `ENCODETEXT_DATA_BASE::EncodeSSLineStyles(TEXT_ENCODING)` |
| `0x1002ac2f4` | 772 | method | hidden | `ENCODETEXT_DATA::EncodeMarkingCategoryNames(TEXT_ENCODING)` |
| `0x1002ac5f8` | 4 | method | hidden | `ENCODETEXT_DATA::EncodeLyricPunctuationString(TEXT_ENCODING)` |
| `0x1002ac5fc` | 2,044 | method | hidden | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING)` |
| `0x1002acdf8` | 8 | method | hidden | `PercussionNoteInfo::GetClosedNoteHead() const` |
| `0x1002ace00` | 8 | method | hidden | `PercussionNoteInfo::SetClosedNoteHead(unsigned int)` |
| `0x1002ace08` | 8 | method | hidden | `PercussionNoteInfo::GetHalfNoteHead() const` |
| `0x1002ace10` | 8 | method | hidden | `PercussionNoteInfo::SetHalfNoteHead(unsigned int)` |
| `0x1002ace18` | 8 | method | hidden | `PercussionNoteInfo::GetWholeNoteHead() const` |
| `0x1002ace20` | 8 | method | hidden | `PercussionNoteInfo::SetWholeNoteHead(unsigned int)` |
| `0x1002ace28` | 8 | method | hidden | `PercussionNoteInfo::GetDWholeNoteHead() const` |
| `0x1002ace30` | 8 | method | hidden | `PercussionNoteInfo::SetDblWholeNoteHead(unsigned int)` |
| `0x1002ace38` | 196 | C++ function | file-local | `HasSearchFont(unsigned short, std::__1::multimap<unsigned short, short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, short>>>&, ENCODETEXT_SMUFL&)` |
| `0x1002acefc` | 3,404 | method | hidden | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING)` |
| `0x1002adc48` | 8 | method | hidden | `NoteShapes::GetQuarterNoteHead() const` |
| `0x1002adc50` | 8 | method | hidden | `NoteShapes::SetQuarterNoteHead(unsigned int)` |
| `0x1002adc58` | 8 | method | hidden | `NoteShapes::GetHalfNoteHead() const` |
| `0x1002adc60` | 8 | method | hidden | `NoteShapes::SetHalfNoteHead(unsigned int)` |
| `0x1002adc68` | 8 | method | hidden | `NoteShapes::GetWholeNoteHead() const` |
| `0x1002adc70` | 8 | method | hidden | `NoteShapes::SetWholeNoteHead(unsigned int)` |
| `0x1002adc78` | 8 | method | hidden | `NoteShapes::GetDoubleWholeNoteHead() const` |
| `0x1002adc80` | 8 | method | hidden | `NoteShapes::SetDoubleWholeNoteHead(unsigned int)` |
| `0x1002adc88` | 132 | operator | hidden | `FinVector<NoteShapes>::operator[](int)` |
| `0x1002add0c` | 112 | method | hidden | `NoteAlterMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` |
| `0x1002add7c` | 8 | method | hidden | `FCMacMenu::GetEMENU()` |
| `0x1002add84` | 116 | constructor | hidden | `fcdlg::FCCharEncodeStatusDialog::FCCharEncodeStatusDialog(EWND)` |
| `0x1002addf8` | 4 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::DoDataExchange(void*)` |
| `0x1002addfc` | 8 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x1002ade04` | 200 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnInitDialog()` |
| `0x1002adecc` | 1,704 | method | hidden | `FontEncodingResultsDlgTable::SetInitialCells()` |
| `0x1002ae574` | 52 | method | hidden | `fcdlg::FCCharEncodeStatusDialog::OnMSG(unsigned int, long, long)` |
| `0x1002ae5a8` | 28 | C++ function | hidden | `GetMacSymFontFileIdentifier()` |
| `0x1002ae5c4` | 188 | C++ function | file-local | `LoadMacSymbolFontsFileName()` |
| `0x1002ae680` | 240 | C++ function | hidden | `RestoreSymbolFontsFile()` |
| `0x1002ae770` | 652 | C++ function | file-local | `CreateTempDefaultSymbolFontsFile()` |
| `0x1002ae9fc` | 480 | C++ function | hidden | `SyncDocFontsWithSymbolFontsFile()` |
| `0x1002aebdc` | 264 | C++ function | file-local | `ReplaceECharSet(short, unsigned short, unsigned short)` |
| `0x1002aece4` | 380 | C++ function | hidden | `SyncUninterpEnigma(bool, bool, bool, bool&)` |
| `0x1002aee60` | 808 | method | hidden | `FinaleCreateTempDefaultSymbolFontsFileTest::run(TestResult&)` |
| `0x1002af188` | 588 | method | hidden | `FinaleTextEncodingTest::run(TestResult&)` |
| `0x1002af3d4` | 540 | C++ function | hidden | `ConvertRawTextFromUnicode(FinUString const&, FinString&)` |
| `0x1002af5f0` | 508 | C++ function | hidden | `ConvertRawTextToUnicode(FinString const&, FinUString&)` |
| `0x1002af7ec` | 1,760 | method | hidden | `FinaleConvertRawTextTest::run(TestResult&)` |
| `0x1002afecc` | 4 | method | hidden | `FinaleUnicodeToConsoleTest::run(TestResult&)` |
| `0x1002afed0` | 4 | method | hidden | `FinaleTestBadUTF8Test::run(TestResult&)` |
| `0x1002afed4` | 488 | method | hidden | `FinaleTextLimitsTest::run(TestResult&)` |
| `0x1002b00bc` | 856 | method | hidden | `FinaleCFStringExperimentsTest::run(TestResult&)` |
| `0x1002b0414` | 2,512 | method | hidden | `FinaleEncodingsTest::run(TestResult&)` |
| `0x1002b0de4` | 360 | method | hidden | `FinaleLocalesTest::run(TestResult&)` |
| `0x1002b0f4c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int>>>::~map()` |
| `0x1002b0f74` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002b1010` | 232 | library | file-local | `std::__1::basic_stringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_stringstream()` |
| `0x1002b10f8` | 132 | C++ function | file-local | `string_to_int(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002b117c` | 1,144 | method | hidden | `FinaleCompareInternalToExternalMaestroDataTest::run(TestResult&)` |
| `0x1002b15f4` | 272 | library | file-local | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_istringstream(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int)` |
| `0x1002b1704` | 128 | library | hidden | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` |
| `0x1002b1784` | 20 | destructor | hidden | `ENCODETEXT_DATA::~ENCODETEXT_DATA()`<br>also `ENCODETEXT_DATA_BASE::~ENCODETEXT_DATA_BASE()` |
| `0x1002b1798` | 20 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` |
| `0x1002b17ac` | 16 | method | hidden | `ENCODETEXT_SMUFL::DoFontGroup()` |
| `0x1002b17bc` | 8 | method | hidden | `FCMacMenu::RelinquishOwnership()` |
| `0x1002b17c4` | 72 | destructor | hidden | `fcdlg::FCCharEncodeStatusDialog::~FCCharEncodeStatusDialog()` |
| `0x1002b180c` | 28 | method | hidden | `UDlgTable::ColumnIsHierarchical(short) const` |
| `0x1002b1828` | 128 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::set(std::initializer_list<FinUString>, std::__1::less<FinUString> const&)` |
| `0x1002b18a8` | 72 | library | file-local | `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>::pair<true, false>(FinUString const&, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` |
| `0x1002b18f0` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_hint_unique_key_args<FinUString, FinUString const&>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, FinUString const&, FinUString const&)` |
| `0x1002b1970` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)` |
| `0x1002b1b18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1002b1b60` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1002b1b8c` | 196 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::set(std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>> const&)` |
| `0x1002b1c50` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` |
| `0x1002b1ce0` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__find_equal<FinUString>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, FinUString const&)` |
| `0x1002b1e88` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__construct_node<std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&>(std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` |
| `0x1002b1eec` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>>>>::~unique_ptr()` |
| `0x1002b1f48` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, FileString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FileString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FileString>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, FinUString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FinUString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FinUString>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` |
| `0x1002b1fec` | 72 | library | hidden | `std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>::pair(std::__1::pair<FinUString const, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>> const&)` |
| `0x1002b2034` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>>, void*>*)` |
| `0x1002b208c` | 68 | library | hidden | `unsigned long std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__erase_unique<FinUString>(FinUString const&)` |
| `0x1002b20d0` | 116 | library | hidden | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, FileString>, std::__1::__tree_node<std::__1::__value_type<FinUString, FileString>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, FileString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FileString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FileString>>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, HPFontID>, std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::find<FinUString>(FinUString const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::find<FinUString>(FinUString const&)` |
| `0x1002b2144` | 164 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::erase(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>)` |
| `0x1002b21e8` | 80 | destructor | hidden | `ENCODETEXT_SMUFL::~ENCODETEXT_SMUFL()` |
| `0x1002b2238` | 148 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_hint_multi<std::__1::pair<unsigned int const, SMuFLConversionData> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::pair<unsigned int const, SMuFLConversionData> const&)` |
| `0x1002b22cc` | 312 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__find_leaf(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned int const&)` |
| `0x1002b2404` | 20 | destructor | hidden | `CharEncodeException::~CharEncodeException()`<br>also `DialogControllerBadKeyException::~DialogControllerBadKeyException()`<br>also `DialogControllerNoScopeAddedException::~DialogControllerNoScopeAddedException()`<br>also `boost::property_tree::detail::rapidxml::parse_error::~parse_error()` |
| `0x1002b2418` | 24 | destructor | hidden | `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` |
| `0x1002b2430` | 40 | destructor | hidden | `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` |
| `0x1002b2458` | 20 | method | hidden | `FontEncodingResultsDlgTable::CalcInitialSize(short&, short&) const` |
| `0x1002b246c` | 120 | method | hidden | `FontEncodingResultsDlgTable::SetInitialTitles()` |
| `0x1002b24e4` | 112 | method | hidden | `FontEncodingResultsDlgTable::SetInitialOptions()` |
| `0x1002b2554` | 160 | operator | hidden | `FinVector<MeasRange>::operator[](int)` |
| `0x1002b25f4` | 64 | destructor | hidden | `FinVector<MeasRange>::~FinVector()` |
| `0x1002b2634` | 64 | destructor | hidden | `FinVector<MeasRange>::~FinVector()` |
| `0x1002b2674` | 12 | template instantiation | hidden | `FinVector<MeasRange>::SetSize(int)` |
| `0x1002b2680` | 60 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::resize(unsigned long)` |
| `0x1002b26bc` | 444 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::__append(unsigned long)` |
| `0x1002b2878` | 140 | library | hidden | `std::__1::vector<MeasRange, std::__1::allocator<MeasRange>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasRange, std::__1::allocator<MeasRange>&>&)` |
| `0x1002b2904` | 120 | library | hidden | `std::__1::__split_buffer<MeasRange, std::__1::allocator<MeasRange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MeasRange>&)` |
| `0x1002b297c` | 160 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<short, short const&>(short&&, short const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<unsigned short, short const&>(unsigned short&&, short const&)` |
| `0x1002b2a1c` | 160 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_multi<int, short>(int&&, short&&)` |
| `0x1002b2abc` | 108 | constructor | hidden | `FinaleCreateTempDefaultSymbolFontsFileTest::FinaleCreateTempDefaultSymbolFontsFileTest()` |
| `0x1002b2b28` | 108 | constructor | hidden | `FinaleTextEncodingTest::FinaleTextEncodingTest()` |
| `0x1002b2b94` | 108 | constructor | hidden | `FinaleConvertRawTextTest::FinaleConvertRawTextTest()` |
| `0x1002b2c00` | 108 | constructor | hidden | `FinaleUnicodeToConsoleTest::FinaleUnicodeToConsoleTest()` |
| `0x1002b2c6c` | 108 | constructor | hidden | `FinaleTestBadUTF8Test::FinaleTestBadUTF8Test()` |
| `0x1002b2cd8` | 108 | constructor | hidden | `FinaleTextLimitsTest::FinaleTextLimitsTest()` |
| `0x1002b2d44` | 108 | constructor | hidden | `FinaleCFStringExperimentsTest::FinaleCFStringExperimentsTest()` |
| `0x1002b2db0` | 108 | constructor | hidden | `FinaleEncodingsTest::FinaleEncodingsTest()` |
| `0x1002b2e1c` | 108 | constructor | hidden | `FinaleLocalesTest::FinaleLocalesTest()` |
| `0x1002b2e88` | 108 | constructor | hidden | `FinaleCompareInternalToExternalMaestroDataTest::FinaleCompareInternalToExternalMaestroDataTest()` |
| `0x1002b2ef4` | 140 | thunk | hidden | `virtual thunk to std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` |
| `0x1002b2f80` | 128 | library | hidden | `std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` |
| `0x1002b3000` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_istringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_istringstream()` |
| `0x1002b3094` | 244 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__count_multi<unsigned int>(unsigned int const&) const` |
| `0x1002b3188` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__equal_range_multi<unsigned int>(unsigned int const&) const`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__equal_range_multi<unsigned int>(unsigned int const&)` |
| `0x1002b321c` | 100 | template instantiation | hidden | `EnumIterator<TextType>::beforeBegin()` |
| `0x1002b3280` | 204 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__map_value_compare<AccidentalType, std::__1::__value_type<AccidentalType, unsigned int>, std::__1::less<AccidentalType>, true>, std::__1::allocator<std::__1::__value_type<AccidentalType, unsigned int>>>::__emplace_unique_key_args<AccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType const&>, std::__1::tuple<>>(AccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AccidentalType, unsigned int>, std::__1::__map_value_compare<AccidentalType, std::__1::__value_type<AccidentalType, unsigned int>, std::__1::less<AccidentalType>, true>, std::__1::allocator<std::__1::__value_type<AccidentalType, unsigned int>>>::__emplace_unique_key_args<AccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType&&>, std::__1::tuple<>>(AccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AccidentalType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AltNoteType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__map_value_compare<AltNoteType, std::__1::__value_type<AltNoteType, unsigned int>, std::__1::less<AltNoteType>, true>, std::__1::allocator<std::__1::__value_type<AltNoteType, unsigned int>>>::__emplace_unique_key_args<AltNoteType, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType const&>, std::__1::tuple<>>(AltNoteType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<AltNoteType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<AltNoteType, unsigned int>, std::__1::__map_value_compare<AltNoteType, std::__1::__value_type<AltNoteType, unsigned int>, std::__1::less<AltNoteType>, true>, std::__1::allocator<std::__1::__value_type<AltNoteType, unsigned int>>>::__emplace_unique_key_args<AltNoteType, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType&&>, std::__1::tuple<>>(AltNoteType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<AltNoteType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<ChordAccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__map_value_compare<ChordAccidentalType, std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::less<ChordAccidentalType>, true>, std::__1::allocator<std::__1::__value_type<ChordAccidentalType, unsigned int>>>::__emplace_unique_key_args<ChordAccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType const&>, std::__1::tuple<>>(ChordAccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<ChordAccidentalType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::__map_value_compare<ChordAccidentalType, std::__1::__value_type<ChordAccidentalType, unsigned int>, std::__1::less<ChordAccidentalType>, true>, std::__1::allocator<std::__1::__value_type<ChordAccidentalType, unsigned int>>>::__emplace_unique_key_args<ChordAccidentalType, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType&&>, std::__1::tuple<>>(ChordAccidentalType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<ChordAccidentalType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<KeySigType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__map_value_compare<KeySigType, std::__1::__value_type<KeySigType, unsigned int>, std::__1::less<KeySigType>, true>, std::__1::allocator<std::__1::__value_type<KeySigType, unsigned int>>>::__emplace_unique_key_args<KeySigType, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType const&>, std::__1::tuple<>>(KeySigType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<KeySigType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<KeySigType, unsigned int>, std::__1::__map_value_compare<KeySigType, std::__1::__value_type<KeySigType, unsigned int>, std::__1::less<KeySigType>, true>, std::__1::allocator<std::__1::__value_type<KeySigType, unsigned int>>>::__emplace_unique_key_args<KeySigType, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType&&>, std::__1::tuple<>>(KeySigType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<KeySigType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__tree_node<std::__1::__value_type<MSPage, MSPageLayout>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MSPage, MSPageLayout>, std::__1::__map_value_compare<MSPage, std::__1::__value_type<MSPage, MSPageLayout>, std::__1::less<MSPage>, true>, std::__1::allocator<std::__1::__value_type<MSPage, MSPageLayout>>>::__emplace_unique_key_args<MSPage, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPage const&>, std::__1::tuple<>>(MSPage const&, std::__1::piecewise_construct_t const&, std::__1::tuple<MSPage const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<NoteheadType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__map_value_compare<NoteheadType, std::__1::__value_type<NoteheadType, unsigned int>, std::__1::less<NoteheadType>, true>, std::__1::allocator<std::__1::__value_type<NoteheadType, unsigned int>>>::__emplace_unique_key_args<NoteheadType, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType const&>, std::__1::tuple<>>(NoteheadType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<NoteheadType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<NoteheadType, unsigned int>, std::__1::__map_value_compare<NoteheadType, std::__1::__value_type<NoteheadType, unsigned int>, std::__1::less<NoteheadType>, true>, std::__1::allocator<std::__1::__value_type<NoteheadType, unsigned int>>>::__emplace_unique_key_args<NoteheadType, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType&&>, std::__1::tuple<>>(NoteheadType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<NoteheadType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<RestType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<RestType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<RestType, unsigned int>, std::__1::__map_value_compare<RestType, std::__1::__value_type<RestType, unsigned int>, std::__1::less<RestType>, true>, std::__1::allocator<std::__1::__value_type<RestType, unsigned int>>>::__emplace_unique_key_args<RestType, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType const&>, std::__1::tuple<>>(RestType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<RestType, unsigned int>, std::__1::__tree_node<std::__1::__value_type<RestType, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<RestType, unsigned int>, std::__1::__map_value_compare<RestType, std::__1::__value_type<RestType, unsigned int>, std::__1::less<RestType>, true>, std::__1::allocator<std::__1::__value_type<RestType, unsigned int>>>::__emplace_unique_key_args<RestType, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType&&>, std::__1::tuple<>>(RestType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<RestType&&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, int>, std::__1::__tree_node<std::__1::__value_type<TextType, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, int>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, int>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, int>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>&&, std::__1::tuple<>&&)` |
| `0x1002b334c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<TextType, bool>, std::__1::__tree_node<std::__1::__value_type<TextType, bool>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<TextType, bool>, std::__1::__map_value_compare<TextType, std::__1::__value_type<TextType, bool>, std::__1::less<TextType>, true>, std::__1::allocator<std::__1::__value_type<TextType, bool>>>::__emplace_unique_key_args<TextType, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>, std::__1::tuple<>>(TextType const&, std::__1::piecewise_construct_t const&, std::__1::tuple<TextType&&>&&, std::__1::tuple<>&&)` |
| `0x1002b341c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1002b3464` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1002b3490` | 412 | library | hidden | `void std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__assign_multi<std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>>(std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>)` |
| `0x1002b362c` | 96 | library | file-local | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::_DetachedTreeCache::__advance()` |
| `0x1002b368c` | 84 | library | file-local | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x1002b36e0` | 124 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_leaf_high(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` |
| `0x1002b375c` | 116 | library | hidden | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_multi<FinUString const&>(FinUString const&)` |
| `0x1002b37d0` | 244 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__count_multi<short>(short const&) const` |
| `0x1002b38c4` | 492 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long>)` |
| `0x1002b3ab0` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::_DetachedTreeCache::__advance()` |
| `0x1002b3b10` | 168 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_multi<std::__1::pair<unsigned int const, SMuFLConversionData> const&>(std::__1::pair<unsigned int const, SMuFLConversionData> const&)` |
| `0x1002b3bb8` | 192 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::__emplace_unique_key_args<short, std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>(short const&, std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&)` |
| `0x1002b3c78` | 128 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>>::__construct_node<std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>>(std::__1::pair<short, std::__1::multimap<unsigned int, SMuFLConversionData, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, SMuFLConversionData>>>>&&)` |
| `0x1002b3cf8` | 168 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__tree_node<std::__1::__value_type<unsigned int, SMuFLConversionData>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::__map_value_compare<unsigned int, std::__1::__value_type<unsigned int, SMuFLConversionData>, std::__1::less<unsigned int>, true>, std::__1::allocator<std::__1::__value_type<unsigned int, SMuFLConversionData>>>::__emplace_multi<std::__1::pair<unsigned int, SMuFLConversionData>>(std::__1::pair<unsigned int, SMuFLConversionData>&&)` |
| `0x1002b3da0` | 308 | library | hidden | `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::__append(unsigned long, std::__1::pair<int, int> const&)` |
| `0x1002b3ed4` | 308 | library | hidden | `std::__1::__split_buffer<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>&>::push_back(std::__1::pair<int, int>&&)` |
| `0x1002b4008` | 180 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>&>&, DeprecatedSelectionHandle**)`<br>also `std::__1::vector<RepeatSelection*, std::__1::allocator<RepeatSelection*>>::__swap_out_circular_buffer(std::__1::__split_buffer<RepeatSelection*, std::__1::allocator<RepeatSelection*>&>&, RepeatSelection**)`<br>also `std::__1::vector<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>>::__swap_out_circular_buffer(std::__1::__split_buffer<TPrintSettings::PageDetails, std::__1::allocator<TPrintSettings::PageDetails>&>&, TPrintSettings::PageDetails*)`<br>also `std::__1::vector<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>>::__swap_out_circular_buffer(std::__1::__split_buffer<std::__1::pair<int, int>, std::__1::allocator<std::__1::pair<int, int>>&>&, std::__1::pair<int, int>*)` |
| `0x1002b40bc` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` |
| `0x1002b40d0` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MusicSymbolOptions, std::__1::allocator<MusicSymbolOptions>>::~__shared_ptr_emplace()` |
| `0x1002b40f4` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>, std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__equal_range_multi<unsigned short>(unsigned short const&)` |
| `0x1002b4188` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<short, std::__1::__tree_node<short, void*>*, long>, bool> std::__1::__tree<short, std::__1::less<short>, std::__1::allocator<short>>::__emplace_unique_key_args<short, short const&>(short const&, short const&)` |
| `0x1002b4250` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__emplace_hint_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&)` |
| `0x1002b42e0` | 424 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__find_equal<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::__tree_const_iterator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002b4488` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>>>::__construct_node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&>(std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int> const&)` |
| `0x1002b44f8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int>, void*>>>>::~unique_ptr()` |
| `0x1002b4544` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1002b45c4` | 92 | library | hidden | `void boost::throw_exception<boost::property_tree::ptree_bad_data>(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` |
| `0x1002b4620` | 68 | library | hidden | `boost::property_tree::ptree_bad_data::~ptree_bad_data()` |
| `0x1002b4664` | 4 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` |
| `0x1002b4668` | 104 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b46d0` | 184 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::property_tree::ptree_bad_data const&, boost::source_location const&)` |
| `0x1002b4788` | 320 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::clone() const` |
| `0x1002b48c8` | 80 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::rethrow() const` |
| `0x1002b4918` | 104 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b4980` | 92 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b49dc` | 104 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b4a44` | 88 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b4a9c` | 100 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::property_tree::ptree_bad_data>::~wrapexcept()` |
| `0x1002b4b00` | 72 | library | hidden | `boost::property_tree::ptree_bad_data::~ptree_bad_data()` |
| `0x1002b4b48` | 252 | library | hidden | `boost::wrapexcept<boost::property_tree::ptree_bad_data>::wrapexcept(boost::wrapexcept<boost::property_tree::ptree_bad_data> const&)` |
| `0x1002b4c44` | 104 | library | hidden | `boost::any::any<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002b4cac` | 64 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` |
| `0x1002b4cec` | 64 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~holder()` |
| `0x1002b4d2c` | 12 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::type() const` |
| `0x1002b4d38` | 88 | library | hidden | `boost::any::holder<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::clone() const` |
| `0x1002b4d90` | 432 | library | hidden | `boost::enable_if<boost::property_tree::detail::is_translator<boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>>, bool>::type boost::property_tree::basic_ptree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::get_value<bool, boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>>(boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>) const` |
| `0x1002b4f40` | 504 | library | hidden | `boost::property_tree::stream_translator<char, std::__1::char_traits<char>, std::__1::allocator<char>, bool>::get_value(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002b5138` | 136 | library | hidden | `boost::property_tree::customize_stream<char, std::__1::char_traits<char>, bool, void>::extract(std::__1::basic_istream<char, std::__1::char_traits<char>>&, bool&)` |
| `0x1002b51c0` | 396 | library | hidden | `std::__1::basic_istream<char, std::__1::char_traits<char>>& std::__1::ws<char, std::__1::char_traits<char>>(std::__1::basic_istream<char, std::__1::char_traits<char>>&)` |
| `0x1002b534c` | 304 | library | hidden | `std::__1::basic_stringbuf<char, std::__1::char_traits<char>, std::__1::allocator<char>>::str(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002b547c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1002b548c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1002b549c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1002b54a4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1002b54ac` | 24,704 | global variable initializer | file-local | `___cxx_global_var_init.147` |
| `0x1002bb52c` | 10,008 | static initializer | file-local | `__GLOBAL__sub_I_TextEncoding.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0bea4` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::LoadBarlinesSettings() (.cold.1)`<br>part of `0x10029ced0` |
| `0x100b0bec8` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.1)`<br>part of `0x10029d120` |
| `0x100b0beec` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.2)`<br>part of `0x10029d120` |
| `0x100b0bf10` | 36 | cold clone | file-local | `fcdlg::FCBarlinesOptionsPage::SaveSettings() (.cold.3)`<br>part of `0x10029d120` |
| `0x100b0bf34` | 60 | cold clone | file-local | `ConvertToOrFromSMuFL(ENIGMAFONT const&, ENIGMAFONT const&, bool) (.cold.1)`<br>part of `0x10029fa30` |
| `0x100b0bf70` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeAccidentals(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a8500` |
| `0x100b0bf94` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeNoteheads(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a87e0` |
| `0x100b0bfb8` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002a9024` |
| `0x100b0bfdc` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002a9024` |
| `0x100b0c000` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.3)`<br>part of `0x1002a9024` |
| `0x100b0c024` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.4)`<br>part of `0x1002a9024` |
| `0x100b0c048` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.5)`<br>part of `0x1002a9024` |
| `0x100b0c06c` | 36 | cold clone | file-local | `ENCODETEXT_DATA_BASE::EncodeGlobals(TEXT_ENCODING) (.cold.6)`<br>part of `0x1002a9024` |
| `0x100b0c090` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_ClefOptions(ClefOptions&, short) (.cold.1)`<br>part of `0x1002a9d48` |
| `0x100b0c0b4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa100` |
| `0x100b0c0d8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_NoteRestOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa100` |
| `0x100b0c0fc` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa538` |
| `0x100b0c120` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_FlagOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa538` |
| `0x100b0c144` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aa8cc` |
| `0x100b0c168` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AlternateNotationOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aa8cc` |
| `0x100b0c18c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aac2c` |
| `0x100b0c1b0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_RepeatOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aac2c` |
| `0x100b0c1d4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002aaf20` |
| `0x100b0c1f8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::AdjustMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002aaf20` |
| `0x100b0c21c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions() (.cold.1)`<br>part of `0x1002ab258` |
| `0x100b0c240` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions() (.cold.2)`<br>part of `0x1002ab258` |
| `0x100b0c264` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions() (.cold.1)`<br>part of `0x1002ab3b8` |
| `0x100b0c288` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_FlagOptions() (.cold.2)`<br>part of `0x1002ab3b8` |
| `0x100b0c2ac` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions() (.cold.1)`<br>part of `0x1002ab5fc` |
| `0x100b0c2d0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AlternateNotationOptions() (.cold.2)`<br>part of `0x1002ab5fc` |
| `0x100b0c2f4` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions() (.cold.1)`<br>part of `0x1002ab76c` |
| `0x100b0c318` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_RepeatOptions() (.cold.2)`<br>part of `0x1002ab76c` |
| `0x100b0c33c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.1)`<br>part of `0x1002ab874` |
| `0x100b0c360` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::ClearMetricsForGlobals_AugmentationDotOptions(MusicSymbolOptions&, MusicSymbolOptions&) (.cold.2)`<br>part of `0x1002ab874` |
| `0x100b0c384` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002ac5fc` |
| `0x100b0c3a8` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodePercussionLayouts(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002ac5fc` |
| `0x100b0c3cc` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.1)`<br>part of `0x1002acefc` |
| `0x100b0c3f0` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.2)`<br>part of `0x1002acefc` |
| `0x100b0c414` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.3)`<br>part of `0x1002acefc` |
| `0x100b0c438` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.4)`<br>part of `0x1002acefc` |
| `0x100b0c45c` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.5)`<br>part of `0x1002acefc` |
| `0x100b0c480` | 36 | cold clone | file-local | `ENCODETEXT_SMUFL::EncodeNoteShapes(TEXT_ENCODING) (.cold.6)`<br>part of `0x1002acefc` |
| `0x100b0c4a4` | 56 | cold clone | file-local | `std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_multi<FinUString const&>(FinUString const&) (.cold.1)`<br>part of `0x1002b375c` |
