# AcciAmountMarkup.cpp

[Index](../SOURCE-FILES.md) · range 552 of 635 · previous: [TXDESDLG.CPP](551-TXDESDLG.CPP.md) · next: [MarkupFileRead.cpp](553-MarkupFileRead.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10090e5d8` |
| End (exclusive) | `0x100917510` |
| Bytes | 36,664 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_AcciAmountMarkup.cpp` at `0x100917400`, 272 bytes |
| Types | static initializer 1, constructor 12, destructor 4, method 75, operator 3, namespace function 2, qualified function 3, C++ function 15, C function 1, template instantiation 1, library 4 |
| Linkage | hidden 116, file-local 5 |
| Main owners | `FCFretInst` 43, (unqualified) 17, `edlg::MNDlgData` 13, `AAMOUNT` 9, `fcdlg::FCNewPartPrefsDlg` 7 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10090e5d8` | 484 | namespace function | hidden | `edlg::MeasNumbRegionDialog()` |
| `0x10090e7bc` | 8,040 | namespace function | file-local | `edlg::MeasNumbRegionBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100910724` | 512 | method | hidden | `edlg::MNDlgData::BuildRegionList(EDLG)` |
| `0x100910924` | 92 | method | hidden | `edlg::MNDlgData::MakeRegionString(short, FinUString&) const` |
| `0x100910980` | 264 | method | hidden | `edlg::MNDlgData::GotoMeasNumbRegion(EDLG, short)` |
| `0x100910a88` | 256 | method | hidden | `edlg::MNDlgData::UpdateListBoxItem(EDLG, short) const` |
| `0x100910b88` | 132 | method | hidden | `edlg::MNDlgData::GetScorePartsTabIndex(EDLG) const` |
| `0x100910c0c` | 204 | method | hidden | `edlg::MNDlgData::EnableMMRestBracketFields(EDLG, bool) const` |
| `0x100910cd8` | 124 | method | hidden | `edlg::MNDlgData::EnableStartFontPosButtons(EDLG, bool) const` |
| `0x100910d54` | 124 | method | hidden | `edlg::MNDlgData::EnableMultipleFontPosButtons(EDLG, bool) const` |
| `0x100910dd0` | 124 | method | hidden | `edlg::MNDlgData::EnableMMRestFontPosButtons(EDLG, bool) const` |
| `0x100910e4c` | 3,260 | method | hidden | `edlg::MNDlgData::LoadMeasNumbDlg(EDLG)` |
| `0x100911b08` | 84 | method | hidden | `MeasNumbScorePartData::GetEnclosureTypeByType(MN_TYPE) const` |
| `0x100911b5c` | 1,600 | method | hidden | `edlg::MNDlgData::DisableAllSharedControls(EDLG) const` |
| `0x10091219c` | 1,856 | method | hidden | `edlg::MNDlgData::EnableAllSharedControls(EDLG) const` |
| `0x1009128dc` | 1,844 | method | hidden | `edlg::MNDlgData::FetchMeasNumbDlg(EDLG)` |
| `0x100913010` | 148 | qualified function | hidden | `humanplayback::HP_DataFetcher_PerfData::ClearPerfData(int, short, bool, bool)` |
| `0x1009130a4` | 192 | qualified function | hidden | `humanplayback::HP_DataFetcher_PerfData::ClearAllContinuous(FINREGION const&)` |
| `0x100913164` | 12 | C++ function | hidden | `GetPCCreateMMRests()` |
| `0x100913170` | 12 | C++ function | hidden | `GetPCMusicSpacing()` |
| `0x10091317c` | 12 | C++ function | hidden | `GetPCFitMusic()` |
| `0x100913188` | 12 | C++ function | hidden | `GetPCMeasPerSys()` |
| `0x100913194` | 12 | C++ function | hidden | `GetPCMMRestsAsOne()` |
| `0x1009131a0` | 12 | C++ function | hidden | `GetPCSpaceSysEvenly()` |
| `0x1009131ac` | 12 | C++ function | hidden | `SetPCCreateMMRests(bool)` |
| `0x1009131b8` | 12 | C++ function | hidden | `SetPCMusicSpacing(MusicSpacingValues)` |
| `0x1009131c4` | 12 | C++ function | hidden | `SetPCFitMusic(bool)` |
| `0x1009131d0` | 12 | C++ function | hidden | `SetPCMeasPerSys(short)` |
| `0x1009131dc` | 12 | C++ function | hidden | `SetPCMMRestsAsOne(bool)` |
| `0x1009131e8` | 12 | C++ function | hidden | `SetPCSpaceSysEvenly(bool)` |
| `0x1009131f4` | 56 | constructor | hidden | `fcdlg::FCNewPartPrefsDlg::FCNewPartPrefsDlg(EWND)` |
| `0x10091322c` | 220 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x100913308` | 80 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickMultiRest()` |
| `0x100913358` | 80 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickSpacing()` |
| `0x1009133a8` | 112 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnClickFormat()` |
| `0x100913418` | 336 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnInitDialog()` |
| `0x100913568` | 372 | method | hidden | `fcdlg::FCNewPartPrefsDlg::OnOK()` |
| `0x1009136dc` | 180 | constructor | hidden | `FCFretInst::FCFretInst(bool)` |
| `0x100913790` | 268 | method | hidden | `FCFretInst::Init()` |
| `0x10091389c` | 4 | constructor | hidden | `FCFretInst::FCFretInst(bool)` |
| `0x1009138a0` | 168 | constructor | hidden | `FCFretInst::FCFretInst(unsigned short)` |
| `0x100913948` | 460 | method | hidden | `FCFretInst::LoadFretInst(unsigned short)` |
| `0x100913b14` | 4 | constructor | hidden | `FCFretInst::FCFretInst(unsigned short)` |
| `0x100913b18` | 284 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst const&)` |
| `0x100913c34` | 4 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst const&)` |
| `0x100913c38` | 412 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst_Pre25_3 const&)` |
| `0x100913dd4` | 160 | method | hidden | `FCFretInst_Pre25_3::GetName(FinString&) const` |
| `0x100913e74` | 48 | method | hidden | `FCFretInst::SetName(FinUString const&)` |
| `0x100913ea4` | 4 | constructor | hidden | `FCFretInst::FCFretInst(FCFretInst_Pre25_3 const&)` |
| `0x100913ea8` | 192 | operator | hidden | `FCFretInst::operator=(FCFretInst const&)` |
| `0x100913f68` | 152 | C++ function | hidden | `operator==(FCFretInst const&, FCFretInst const&)` |
| `0x100914000` | 108 | C++ function | hidden | `bool operator==<FCStringData>(FinVector<FCStringData> const&, FinVector<FCStringData> const&)` |
| `0x10091406c` | 24 | C++ function | hidden | `operator!=(FCFretInst const&, FCFretInst const&)` |
| `0x100914084` | 12 | method | hidden | `FCFretInst::SaveFretInst(unsigned short, bool)` |
| `0x100914090` | 396 | method | hidden | `FCFretInst::SaveFretInst(bool)` |
| `0x10091421c` | 20 | method | hidden | `FCFretInst::GetNewFretInstCmper()` |
| `0x100914230` | 16 | method | hidden | `FCFretInst::ExistFretInst(unsigned short)` |
| `0x100914240` | 2,064 | method | hidden | `FCFretInst::DeleteFretInst(unsigned short, bool)` |
| `0x100914a50` | 92 | method | hidden | `FCFretInst::SweepFretInst(unsigned short&)` |
| `0x100914aac` | 20 | method | hidden | `FCFretInst::SetNumFrets(short)` |
| `0x100914ac0` | 156 | method | hidden | `FCFretInst::SetNumStrings(unsigned short)` |
| `0x100914b5c` | 84 | template instantiation | hidden | `FinVector<FCStringData>::DeleteItems(int, int)` |
| `0x100914bb0` | 96 | method | hidden | `FCFretInst::SetName(unsigned short const*)` |
| `0x100914c10` | 56 | method | hidden | `FCFretInst::GetStringPitch(short) const` |
| `0x100914c48` | 48 | method | hidden | `FCFretInst::SetStringPitch(short, short)` |
| `0x100914c78` | 72 | method | hidden | `FCFretInst::GetStringNutOffset(short) const` |
| `0x100914cc0` | 132 | operator | hidden | `FinVector<FCStringData>::operator[](int) const` |
| `0x100914d44` | 76 | method | hidden | `FCFretInst::SetStringNutOffset(short, unsigned char)` |
| `0x100914d90` | 132 | operator | hidden | `FinVector<FCStringData>::operator[](int)` |
| `0x100914e14` | 1,640 | method | hidden | `FCFretInst::PlaceEntry(TENTRY&, EKeySig const&, unsigned short, bool, unsigned short)` |
| `0x10091547c` | 100 | method | hidden | `FCFretInst::FretToPitchOffset(short)` |
| `0x1009154e0` | 156 | method | hidden | `FCFretInst::PitchOffsetToFret(short, bool&)` |
| `0x10091557c` | 504 | method | hidden | `FCFretInst::CreateSingleStringInst(short)` |
| `0x100915774` | 304 | method | hidden | `FCFretInst::ReadLibRecord(LIBFILE&)` |
| `0x1009158a4` | 216 | method | hidden | `FCFretInst::WriteLibRecord(LIBFILE&) const` |
| `0x10091597c` | 60 | method | hidden | `FCFretInst::ReverseBytes()` |
| `0x1009159b8` | 292 | method | hidden | `FCFretInst::GetDiatonicTextDefinition(char*, int) const` |
| `0x100915adc` | 28 | method | hidden | `FCFretInst::DiatonicBitIsSet(int) const` |
| `0x100915af8` | 316 | method | hidden | `FCFretInst::SetDiatonicTextDefinition(char const*)` |
| `0x100915c34` | 148 | method | hidden | `FCFretInst::SetupDiatonicIntervals()` |
| `0x100915cc8` | 68 | method | hidden | `FCFretInst::GetName(FinUString&) const` |
| `0x100915d0c` | 24 | method | hidden | `FCFretInst::GetName(unsigned short*, int) const` |
| `0x100915d24` | 8 | method | hidden | `FCFretInst::DeleteLibraryElementAndClose(unsigned short)` |
| `0x100915d2c` | 452 | method | hidden | `FCFretInst::ReplaceLibAssign(unsigned short, unsigned short)` |
| `0x100915ef0` | 336 | method | hidden | `FCFretInst::SearchLibAssign(unsigned short)` |
| `0x100916040` | 8 | method | hidden | `FCFretInst::CanDeleteLibAssign()` |
| `0x100916048` | 440 | method | hidden | `FCFretInst::DeleteLibAssign(unsigned short)` |
| `0x100916200` | 108 | method | hidden | `FretInstLib::ReadLibRecord(LIBFILE&)` |
| `0x10091626c` | 88 | method | hidden | `FretInstLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009162c4` | 100 | method | hidden | `FretInstLib::CloneLibPacket() const` |
| `0x100916328` | 8 | method | hidden | `FretInstLib::ReverseBytes()` |
| `0x100916330` | 240 | method | hidden | `FretInstLib_Pre25_3::ReadLibRecord(LIBFILE&)` |
| `0x100916420` | 304 | method | hidden | `FCFretInst_Pre25_3::ReadLibRecord(LIBFILE&)` |
| `0x100916550` | 232 | method | hidden | `FretInstLib_Pre25_3::CloneLibPacket() const` |
| `0x100916638` | 8 | method | hidden | `FretInstLib_Pre25_3::ReverseBytes()` |
| `0x100916640` | 60 | method | hidden | `FCFretInst_Pre25_3::ReverseBytes()` |
| `0x10091667c` | 48 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3::FCFretInst_FileData_Pre25_3(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 const&)` |
| `0x1009166ac` | 172 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_Pre25_3(bool)` |
| `0x100916758` | 264 | method | hidden | `FCFretInst_Pre25_3::Init()` |
| `0x100916860` | 4 | constructor | hidden | `FCFretInst_Pre25_3::FCFretInst_Pre25_3(bool)` |
| `0x100916864` | 460 | method | hidden | `FCFretInst_Pre25_3::LoadFretInst(unsigned short)` |
| `0x100916a30` | 76 | destructor | hidden | `FretInstLib::~FretInstLib()` |
| `0x100916a7c` | 76 | destructor | hidden | `FretInstLib::~FretInstLib()` |
| `0x100916ac8` | 76 | destructor | hidden | `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` |
| `0x100916b14` | 76 | destructor | hidden | `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` |
| `0x100916b60` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCStringData*>::value && is_constructible<FCStringData, std::__1::iterator_traits<FCStringData*>::reference>::value, void>::type std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::assign<FCStringData*>(FCStringData*, FCStringData*)` |
| `0x100916c9c` | 96 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::erase(std::__1::__wrap_iter<FCStringData const*>, std::__1::__wrap_iter<FCStringData const*>)` |
| `0x100916cfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100916d0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100916da8` | 88 | qualified function | hidden | `AcciAmountTags::GetInstance()` |
| `0x100916e00` | 68 | method | hidden | `AAMOUNT::GetAcciAmountSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100916e44` | 72 | method | hidden | `AAMOUNT::SetAmount(short*, MarkupElement const&)` |
| `0x100916e8c` | 180 | method | hidden | `AAMOUNT::CreateMarkupMap()` |
| `0x100916f40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` |
| `0x100916f68` | 160 | method | hidden | `AAMOUNT::CreateFlatsAcciAmount(MarkupElement const&, void*)` |
| `0x100917008` | 252 | method | hidden | `AAMOUNT::CreateAcciAmount(short, MarkupElement const&, void*)` |
| `0x100917104` | 160 | method | hidden | `AAMOUNT::CreateSharpsAcciAmount(MarkupElement const&, void*)` |
| `0x1009171a4` | 60 | method | hidden | `AAMOUNT::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1009171e0` | 400 | method | hidden | `AAMOUNT::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` |
| `0x100917370` | 144 | method | hidden | `AAMOUNT::GetMarkupTextForInci(MarkupElement&) const` |
| `0x100917400` | 272 | static initializer | file-local | `__GLOBAL__sub_I_AcciAmountMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1cb4c` | 52 | cold clone | file-local | `FCFretInst::DeleteFretInst(unsigned short, bool) (.cold.1)`<br>part of `0x100914240` |
| `0x100b1cb80` | 52 | cold clone | file-local | `FCFretInst::DeleteFretInst(unsigned short, bool) (.cold.2)`<br>part of `0x100914240` |
