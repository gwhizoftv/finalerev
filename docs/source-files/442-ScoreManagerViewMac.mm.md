# ScoreManagerViewMac.mm

[Index](../SOURCE-FILES.md) · range 442 of 635 · previous: [PrintRecordMarkup.cpp](441-PrintRecordMarkup.cpp.md) · next: [DrumStaffMarkup.cpp](443-DrumStaffMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10075a5e4` |
| End (exclusive) | `0x100769060` |
| Bytes | 60,028 |
| Functions | 236 (238 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerViewMac.mm` at `0x100768e0c`, 596 bytes |
| Types | static initializer 1, constructor 11, destructor 13, method 145, namespace function 26, C++ function 13, C function 6, template instantiation 3, library 18 |
| Linkage | hidden 214, file-local 22 |
| Main owners | `MeasNumbRegion` 37, `ScoreManagerInstrumentsViewMac` 30, `edb` 24, `MeasNumbIndivPos` 22, (unqualified) 20 |
| Cold parts at the end of the code | 7 (220 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10075a5e4` | 116 | namespace function | hidden | `edlg::ShiftLyricsDlg(EWND)` |
| `0x10075a658` | 584 | namespace function | file-local | `edlg::ShiftLyricsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10075a8a0` | 20 | C++ function | hidden | `IsLyricShiftDirectionForward()` |
| `0x10075a8b4` | 32 | C++ function | hidden | `GetLyricShiftMode()` |
| `0x10075a8d4` | 92 | method | hidden | `LTGRAF::ComputeEduPositionsWithPlaceholders(short, bool)` |
| `0x10075a930` | 20 | method | hidden | `LTGRAF::ComputeEduPositionsWithPlaceholders(FRAMESPEC const&, bool)` |
| `0x10075a944` | 2,176 | method | hidden | `LTGRAF::ComputeEduPositions(int, bool)` |
| `0x10075b1c4` | 420 | C++ function | file-local | `ReadTupletArray(short, int, TupletData*, int, short)` |
| `0x10075b368` | 148 | method | hidden | `LTGRAF::UpdateTupletEnd(TupletData const&, short)` |
| `0x10075b3fc` | 152 | method | hidden | `LTGRAF::SkipTuplets(int) const` |
| `0x10075b494` | 44 | C++ function | file-local | `TupCmpFunc(void const*, void const*)` |
| `0x10075b4c0` | 152 | C++ function | hidden | `RegisterPerformanceLoggerCategoryGeneralPlaybackLabels()` |
| `0x10075b558` | 28 | namespace function | hidden | `edb::SaveArrayToOthers(short, unsigned short, short, void const*, int)` |
| `0x10075b574` | 364 | namespace function | hidden | `edb::SaveArrayToOthers(short, unsigned short, short, short, void const*, int)` |
| `0x10075b6e0` | 88 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, char const*)` |
| `0x10075b738` | 48 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, unsigned short const*)` |
| `0x10075b768` | 136 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, FinString const&)` |
| `0x10075b7f0` | 112 | namespace function | hidden | `edb::SaveStringToOthers(short, unsigned short, short, FinUString const&)` |
| `0x10075b860` | 244 | namespace function | hidden | `edb::LoadTwobyteArrayFromOthers(short, unsigned short, short, short*, int)` |
| `0x10075b954` | 32 | namespace function | hidden | `edb::LoadArrayFromOthers(short, unsigned short, short, void*, int, edb::OtherRecClassicMgr const*)` |
| `0x10075b974` | 396 | namespace function | hidden | `edb::LoadArrayFromOthers(short, unsigned short, short, short, void*, int, edb::OtherRecClassicMgr const*)` |
| `0x10075bb00` | 424 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, char*, int, edb::OtherRecClassicMgr const*)` |
| `0x10075bca8` | 448 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, unsigned short*, int, edb::OtherRecClassicMgr const*)` |
| `0x10075be68` | 288 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, FinString&, edb::OtherRecClassicMgr const*)` |
| `0x10075bf88` | 204 | namespace function | hidden | `edb::LoadStringFromOthers(short, unsigned short, short, FinUString&, edb::OtherRecClassicMgr const*)` |
| `0x10075c054` | 104 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, char const*)` |
| `0x10075c0bc` | 28 | namespace function | hidden | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, void const*, int)` |
| `0x10075c0d8` | 48 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, unsigned short const*)` |
| `0x10075c108` | 120 | namespace function | hidden | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, FinUString const&)` |
| `0x10075c180` | 288 | namespace function | hidden | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, short, void const*, int)` |
| `0x10075c2a0` | 28 | namespace function | hidden | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, void*, int)` |
| `0x10075c2bc` | 336 | namespace function | hidden | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, short, void*, int)` |
| `0x10075c40c` | 396 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, char*, int)` |
| `0x10075c598` | 404 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, unsigned short*, int)` |
| `0x10075c72c` | 240 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinString&)` |
| `0x10075c81c` | 152 | namespace function | hidden | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinUString&)` |
| `0x10075c8b4` | 160 | method | hidden | `PasteRangeChecker::RangeCheckDestinationStaves(FINREGION const&) const` |
| `0x10075c954` | 272 | method | hidden | `PasteRangeChecker::RangeCheckDestinationStaff(short, short, FINREGION const&) const` |
| `0x10075ca64` | 116 | method | hidden | `PasteRangeChecker::SaveUUIDForSourceStaff(InstrumentUUIDClip const&)` |
| `0x10075cad8` | 80 | method | hidden | `PasteRangeChecker::SaveDestStaffForSourceStaff(short, short)` |
| `0x10075cb28` | 212 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__tree_node<std::__1::__value_type<short, boost::uuids::uuid>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, boost::uuids::uuid>, std::__1::__map_value_compare<short, std::__1::__value_type<short, boost::uuids::uuid>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, boost::uuids::uuid>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>&&, std::__1::tuple<>&&)` |
| `0x10075cbfc` | 116 | C++ function | hidden | `GetMeasNumbRegionOffset(short, short)` |
| `0x10075cc70` | 64 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion()` |
| `0x10075ccb0` | 204 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, short, bool)` |
| `0x10075cd7c` | 256 | constructor | hidden | `MeasNumbScorePartData::MeasNumbScorePartData(MeasNumbScorePartData_Fin2010b23 const&)` |
| `0x10075ce7c` | 68 | method | hidden | `MeasNumbScorePartData::GetAlignByType(MN_TYPE) const` |
| `0x10075cec0` | 12 | method | hidden | `MeasNumbScorePartData::GetStartAlign() const` |
| `0x10075cecc` | 12 | method | hidden | `MeasNumbScorePartData::GetMultipleAlign() const` |
| `0x10075ced8` | 12 | method | hidden | `MeasNumbScorePartData::GetMMRestAlign() const` |
| `0x10075cee4` | 80 | method | hidden | `MeasNumbScorePartData::SetAlignByType(HRZALIGN, MN_TYPE)` |
| `0x10075cf34` | 16 | method | hidden | `MeasNumbScorePartData::SetStartAlign(HRZALIGN)` |
| `0x10075cf44` | 24 | method | hidden | `MeasNumbScorePartData::SetMultipleAlign(HRZALIGN)` |
| `0x10075cf5c` | 24 | method | hidden | `MeasNumbScorePartData::SetMMRestAlign(HRZALIGN)` |
| `0x10075cf74` | 48 | method | hidden | `MeasNumbScorePartData::GetJustifyByType(MN_TYPE) const` |
| `0x10075cfa4` | 12 | method | hidden | `MeasNumbScorePartData::GetStartJustify() const` |
| `0x10075cfb0` | 12 | method | hidden | `MeasNumbScorePartData::GetMultipleJustify() const` |
| `0x10075cfbc` | 12 | method | hidden | `MeasNumbScorePartData::GetMMRestJustify() const` |
| `0x10075cfc8` | 92 | method | hidden | `MeasNumbScorePartData::SetJustifyByType(JUSTIFY, MN_TYPE)` |
| `0x10075d024` | 24 | method | hidden | `MeasNumbScorePartData::SetStartJustify(JUSTIFY)` |
| `0x10075d03c` | 24 | method | hidden | `MeasNumbScorePartData::SetMultipleJustify(JUSTIFY)` |
| `0x10075d054` | 24 | method | hidden | `MeasNumbScorePartData::SetMMRestJustify(JUSTIFY)` |
| `0x10075d06c` | 440 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegion(short)` |
| `0x10075d224` | 76 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion(short)` |
| `0x10075d270` | 428 | constructor | hidden | `MeasNumbRegion::MeasNumbRegion(MeasNumbRegion_Fin2010b23 const&)` |
| `0x10075d41c` | 48 | method | hidden | `MeasNumbRegion::GetScoreOrPartData() const` |
| `0x10075d44c` | 192 | method | hidden | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, bool)` |
| `0x10075d50c` | 912 | method | hidden | `MeasNumbRegion::ResetMeasNumbRegion()` |
| `0x10075d89c` | 68 | method | hidden | `MeasNumbRegion::SaveMeasNumbRegion(short) const` |
| `0x10075d8e0` | 104 | method | hidden | `MeasNumbRegion::Sweep(short&)` |
| `0x10075d948` | 104 | method | hidden | `MeasNumbRegion::SweepBack(short&)` |
| `0x10075d9b0` | 12 | method | hidden | `MeasNumbRegion::GetPrefix() const` |
| `0x10075d9bc` | 12 | method | hidden | `MeasNumbRegion::GetSuffix() const` |
| `0x10075d9c8` | 52 | method | hidden | `MeasNumbRegion::SetPrefix(FinUString const&)` |
| `0x10075d9fc` | 52 | method | hidden | `MeasNumbRegion::SetSuffix(FinUString const&)` |
| `0x10075da30` | 604 | method | hidden | `MeasNumbRegion::ReplaceFontID(short, short)` |
| `0x10075dc8c` | 284 | method | hidden | `MeasNumbRegion::SearchFontID(short)` |
| `0x10075dda8` | 252 | method | hidden | `MeasNumbRegion::MarkFontsInUse(BitVector&)` |
| `0x10075dea4` | 540 | method | hidden | `MeasNumbRegion::DeleteFontID(short)` |
| `0x10075e0c0` | 652 | method | hidden | `MeasNumbRegion::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x10075e34c` | 720 | method | hidden | `MeasNumbRegion::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x10075e61c` | 172 | method | hidden | `MeasNumbRegion::ReverseBytes()` |
| `0x10075e6c8` | 172 | method | hidden | `MeasNumbScorePartData::ReverseBytes()` |
| `0x10075e774` | 152 | method | hidden | `MeasNumbRegion::GetMeasureNumberStyle() const` |
| `0x10075e80c` | 208 | method | hidden | `MeasNumbRegion::SetMeasureNumberStyle(MN_STYLE)` |
| `0x10075e8dc` | 532 | method | hidden | `MeasNumbRegion::SetMeasureNumberEnclosure(MN_TYPE, ENCLOSURE_TYPE, bool)` |
| `0x10075eaf0` | 48 | method | hidden | `MeasNumbRegion::GetMeasureNumberTimeStyle(bool&) const` |
| `0x10075eb20` | 24 | method | hidden | `MeasNumbRegion::GetTimePrecision() const` |
| `0x10075eb38` | 72 | method | hidden | `MeasNumbRegion::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` |
| `0x10075eb80` | 24 | method | hidden | `MeasNumbRegion::SetTimePrecision(MN_TIME_STYLE)` |
| `0x10075eb98` | 60 | method | hidden | `MeasNumbRegionListEditor::AddMeasNumbRegion(MeasNumbRegion const&)` |
| `0x10075ebd4` | 588 | method | hidden | `MeasNumbRegionListEditor::SaveMeasNumbRegionList()` |
| `0x10075ee20` | 4 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` |
| `0x10075ee24` | 640 | method | hidden | `MeasNumbRegion::MakeRegionString(short, FinUString&) const` |
| `0x10075f0a4` | 276 | constructor | hidden | `MeasNumbScorePartData_Fin2010b23::MeasNumbScorePartData_Fin2010b23(MeasNumbScorePartData const&)` |
| `0x10075f1b8` | 3,120 | method | hidden | `MeasNumbRegion::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10075fde8` | 68 | C++ function | file-local | `MeasNumbScorePartData_PreFin2012b43_to_EDTMeasNumberScorePartData(MeasNumbScorePartData_Fin2010b23 const&, EDTMeasNumberScorePartData&)` |
| `0x10075fe2c` | 100 | C++ function | file-local | `MeasNumbScorePartData_to_EDTMeasNumberScorePartData2012(MeasNumbScorePartData const&, EDTMeasNumberScorePartData2012&)` |
| `0x10075fe90` | 116 | C++ function | file-local | `MeasNumbScorePartData_to_EDTMeasNumberScorePartData25_4(MeasNumbScorePartData const&, EDTMeasNumberScorePartData25_4&)` |
| `0x10075ff04` | 2,140 | method | hidden | `MeasNumbRegion::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100760760` | 296 | method | hidden | `MeasNumbRegion::GetShowInViewStyle() const` |
| `0x100760888` | 116 | C++ function | file-local | `EDTMeasNumberScorePartData_to_MeasNumbScorePartData_PreFin2012b43(EDTMeasNumberScorePartData const&, MeasNumbScorePartData_Fin2010b23&)` |
| `0x1007608fc` | 148 | C++ function | file-local | `EDTMeasNumberScorePartData2012_to_MeasNumbScorePartData(EDTMeasNumberScorePartData2012 const&, MeasNumbScorePartData&)` |
| `0x100760990` | 156 | C++ function | file-local | `EDTMeasNumberScorePartData25_4_to_MeasNumbScorePartData(EDTMeasNumberScorePartData25_4 const&, MeasNumbScorePartData&)` |
| `0x100760a2c` | 992 | method | hidden | `MeasNumbRegion::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100760e0c` | 52 | method | hidden | `MeasNumbRegionListEditor::LoadMeasNumbRegionList(short, bool)` |
| `0x100760e40` | 128 | method | hidden | `MeasNumbRegionList::GetMeasNumbRegion(short, MeasNumbRegion&) const` |
| `0x100760ec0` | 220 | method | hidden | `MeasNumbRegion::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100760f9c` | 88 | method | hidden | `MeasNumbRegionListEditor::DeleteMeasNumbRegion(short)` |
| `0x100760ff4` | 116 | method | hidden | `MeasNumbRegion::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100761068` | 116 | method | hidden | `MeasNumbRegion::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1007610dc` | 404 | method | hidden | `MeasNumbRegionList::LoadMeasNumbRegionList(short, bool)` |
| `0x100761270` | 232 | method | hidden | `MeasNumbRegionList::VerifyRegionIDs()` |
| `0x100761358` | 292 | method | hidden | `MeasNumbIndivPos::Sweep(short&, short&, short&, short&, bool&)` |
| `0x10076147c` | 116 | method | hidden | `MeasNumbIndivPos::Delete(short, short, short, bool)` |
| `0x1007614f0` | 84 | method | hidden | `MeasNumbIndivPos::SweepMeasure(short)` |
| `0x100761544` | 100 | method | hidden | `MeasNumbRegionListEditor::SetMeasNumbRegion(short, MeasNumbRegion const&)` |
| `0x1007615a8` | 152 | template instantiation | hidden | `FinVector<MeasNumbRegion>::DeleteItems(int, int)` |
| `0x100761640` | 72 | method | hidden | `MeasNumbRegionListEditor::InsertMeasNumbRegion(short, MeasNumbRegion const&)` |
| `0x100761688` | 192 | template instantiation | hidden | `FinVector<MeasNumbRegion>::InsertItem(int, MeasNumbRegion const&)` |
| `0x100761748` | 24 | method | hidden | `MeasNumbRegionListEditor::SortMeasNumbRegionList()` |
| `0x100761760` | 124 | template instantiation | hidden | `FinVector<MeasNumbRegion>::Sort(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), int, int)` |
| `0x1007617dc` | 96 | C++ function | file-local | `MnumbCmpFunc(MeasNumbRegion const*, MeasNumbRegion const*)` |
| `0x10076183c` | 16 | constructor | hidden | `MeasNumbIndivPos::MeasNumbIndivPos()` |
| `0x10076184c` | 240 | method | hidden | `MeasNumbIndivPos::LoadMeasNumbIndivPosForRegion(short, short, short, bool)` |
| `0x10076193c` | 48 | constructor | hidden | `MeasNumbIndivPos::MeasNumbIndivPos(short, short, short, bool)` |
| `0x10076196c` | 68 | method | hidden | `MeasNumbIndivPos::LoadMeasNumbIndivPosByInci(short, short, short, short, short*)` |
| `0x1007619b0` | 524 | method | hidden | `MeasNumbIndivPos::SaveMeasNumbIndivPosByInci(short, short, short, bool, LINK_ITEMS_TYPE)` |
| `0x100761bbc` | 492 | method | hidden | `MeasNumbIndivPos::SetLinkState(SET_LINK_STATE, short, short, short, bool, LINK_ITEMS_TYPE)` |
| `0x100761da8` | 516 | method | hidden | `MeasNumbIndivPos::SaveMeasNumbIndivPosForRegion(short, short, short, bool, bool, LINK_ITEMS_TYPE)` |
| `0x100761fac` | 60 | method | hidden | `MeasNumbIndivPos::CreateMeasNumbIndivPos(short, short) const` |
| `0x100761fe8` | 28 | method | hidden | `MeasNumbIndivPos::Delete(short, short)` |
| `0x100762004` | 312 | method | hidden | `MeasNumbIndivPos::SweepInstMeasure(short, short, short&, short&, bool&)` |
| `0x10076213c` | 436 | method | hidden | `MeasNumbIndivPos::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1007622f0` | 492 | method | hidden | `MeasNumbIndivPos::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1007624dc` | 300 | method | hidden | `MeasNumbIndivPos::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100762608` | 56 | method | hidden | `MeasNumbIndivPos::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100762640` | 308 | method | hidden | `MeasNumbIndivPos::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100762774` | 312 | method | hidden | `MeasNumbIndivPos::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1007628ac` | 36 | method | hidden | `MeasNumbIndivPos::CopyReplace(short, short, short, short)` |
| `0x1007628d0` | 36 | method | hidden | `MeasNumbIndivPos::MoveReplace(short, short, short, short)` |
| `0x1007628f4` | 388 | method | hidden | `MeasNumbIndivPos::GetLinkState(short, short, short, bool)` |
| `0x100762a78` | 152 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberStyle() const` |
| `0x100762b10` | 48 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberTimeStyle(bool&) const` |
| `0x100762b40` | 108 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle(ViewStyle) const` |
| `0x100762bac` | 176 | method | hidden | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle() const` |
| `0x100762c5c` | 752 | constructor | hidden | `MeasNumbRegion_Fin2010b23::MeasNumbRegion_Fin2010b23(MeasNumbRegion_PreFin2010b23 const&)` |
| `0x100762f4c` | 8 | method | hidden | `MeasNumbRegion_Fin2010b23::SetPrefix(char const*)` |
| `0x100762f54` | 8 | method | hidden | `MeasNumbRegion_Fin2010b23::SetSuffix(char const*)` |
| `0x100762f5c` | 176 | method | hidden | `MeasNumbRegion_Fin2010b23::SetMeasureNumberStyle(MN_STYLE)` |
| `0x10076300c` | 72 | method | hidden | `MeasNumbRegion_Fin2010b23::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` |
| `0x100763054` | 16 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetStartAlign(HRZALIGN)` |
| `0x100763064` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMultipleAlign(HRZALIGN)` |
| `0x10076307c` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMMRestAlign(HRZALIGN)` |
| `0x100763094` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetStartJustify(JUSTIFY)` |
| `0x1007630ac` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMultipleJustify(JUSTIFY)` |
| `0x1007630c4` | 24 | method | hidden | `MeasNumbScorePartData_Fin2010b23::SetMMRestJustify(JUSTIFY)` |
| `0x1007630dc` | 72 | destructor | hidden | `MeasNumbRegionList::~MeasNumbRegionList()` |
| `0x100763124` | 72 | destructor | hidden | `MeasNumbRegionList::~MeasNumbRegionList()` |
| `0x10076316c` | 20 | destructor | hidden | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` |
| `0x100763180` | 316 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<MeasNumbRegion>>::construct<MeasNumbRegion, MeasNumbRegion const&, void>(std::__1::allocator<MeasNumbRegion>&, MeasNumbRegion*, MeasNumbRegion const&)` |
| `0x1007632bc` | 400 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value && is_constructible<MeasNumbRegion, std::__1::iterator_traits<MeasNumbRegion*>::reference>::value, void>::type std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::assign<MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*)` |
| `0x10076344c` | 344 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasNumbRegion*>::value, void>::type std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__construct_at_end<MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, unsigned long)` |
| `0x1007635a4` | 88 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__vallocate(unsigned long)` |
| `0x1007635fc` | 360 | library | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::push_back(MeasNumbRegion const&)` |
| `0x100763764` | 864 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::insert(std::__1::__wrap_iter<MeasNumbRegion const*>, MeasNumbRegion const&)` |
| `0x100763ac4` | 164 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__move_range(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*)` |
| `0x100763b68` | 224 | library | hidden | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::__swap_out_circular_buffer(std::__1::__split_buffer<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>&>&, MeasNumbRegion*)` |
| `0x100763c48` | 316 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<MeasNumbRegion>>::construct<MeasNumbRegion, MeasNumbRegion, void>(std::__1::allocator<MeasNumbRegion>&, MeasNumbRegion*, MeasNumbRegion&&)` |
| `0x100763d84` | 3,444 | library | hidden | `void std::__1::__sort<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x100764af8` | 1,924 | library | hidden | `unsigned int std::__1::__sort3<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x10076527c` | 1,232 | library | hidden | `unsigned int std::__1::__sort4<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x10076574c` | 1,624 | library | hidden | `unsigned int std::__1::__sort5<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x100765da4` | 428 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x100765f50` | 1,112 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&, MeasNumbRegion*>(MeasNumbRegion*, MeasNumbRegion*, FinVector<MeasNumbRegion>::SortWithIterators(int (*)(MeasNumbRegion const*, MeasNumbRegion const*), std::__1::__wrap_iter<MeasNumbRegion*> const&, std::__1::__wrap_iter<MeasNumbRegion*> const&)::'lambda'(MeasNumbRegion const&, MeasNumbRegion const&)&)` |
| `0x1007663a8` | 32 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007663c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007663d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007663e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007663f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1007663f8` | 56 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` |
| `0x100766430` | 4 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` |
| `0x100766434` | 20 | destructor | hidden | `ScoreManagerFileInfoViewMac::~ScoreManagerFileInfoViewMac()` |
| `0x100766448` | 804 | method | hidden | `ScoreManagerFileInfoViewMac::SetFileInfoStrings(FileInfoStrings const&)` |
| `0x10076676c` | 528 | method | hidden | `ScoreManagerFileInfoViewMac::GetFileInfoStrings(FileInfoStrings&)` |
| `0x10076697c` | 428 | method | hidden | `ScoreManagerFileInfoViewMac::UpdateControlsForPlayState()` |
| `0x100766b28` | 208 | constructor | hidden | `ScoreManagerInstrumentsViewMac::ScoreManagerInstrumentsViewMac()` |
| `0x100766bf8` | 148 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` |
| `0x100766c8c` | 4 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` |
| `0x100766c90` | 20 | destructor | hidden | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` |
| `0x100766ca4` | 144 | method | hidden | `ScoreManagerInstrumentsViewMac::AddScoreOrderToMenu(FinString const&, int)` |
| `0x100766d34` | 76 | method | hidden | `ScoreManagerInstrumentsViewMac::AreBankChannelColumnsVisible() const` |
| `0x100766d80` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeMute(short, short)` |
| `0x100766d88` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeSolo(short, short)` |
| `0x100766d90` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeRecord(short, short)` |
| `0x100766d98` | 8 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateChangeChannelSpec(short, short)` |
| `0x100766da0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshClefs()` |
| `0x100766db0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshForMIDIOutputDevicesChange()` |
| `0x100766dc0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshForSplitTypeChange()` |
| `0x100766dd0` | 16 | method | hidden | `ScoreManagerInstrumentsViewMac::SyncToVirtInstState()` |
| `0x100766de0` | 320 | method | hidden | `ScoreManagerInstrumentsViewMac::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` |
| `0x100766f20` | 236 | method | hidden | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup()` |
| `0x10076700c` | 160 | method | hidden | `ScoreManagerInstrumentsViewMac::GetTreeNodeForRow(int)` |
| `0x1007670ac` | 132 | method | hidden | `ScoreManagerInstrumentsViewMac::ClearInstrumentList()` |
| `0x100767130` | 520 | method | hidden | `ScoreManagerInstrumentsViewMac::ProcessInstrumentItem(ScoreManagerInstrumentItem*, NSMutableDictionary*)` |
| `0x100767338` | 500 | method | hidden | `ScoreManagerInstrumentsViewMac::ProcessStaffItem(ScoreManagerStaffItem*, NSMutableDictionary*)` |
| `0x10076752c` | 624 | method | hidden | `ScoreManagerInstrumentsViewMac::TreeUpdated(ScoreManagerTreeNode const*)` |
| `0x10076779c` | 124 | method | hidden | `ScoreManagerInstrumentsViewMac::ShowInsertDeleteColumns(bool)` |
| `0x100767818` | 752 | method | hidden | `ScoreManagerInstrumentsViewMac::RefreshInstrumentAttributeControls(FCInstAttsForView)` |
| `0x100767b08` | 856 | method | hidden | `ScoreManagerInstrumentsViewMac::EnableAttributeControls(bool, bool)` |
| `0x100767e60` | 132 | method | hidden | `ScoreManagerInstrumentsViewMac::GetSelectedRow()` |
| `0x100767ee4` | 268 | method | hidden | `ScoreManagerInstrumentsViewMac::SetSelectedRow(short)` |
| `0x100767ff0` | 60 | method | hidden | `ScoreManagerInstrumentsViewMac::SaveColumnPreferences() const` |
| `0x10076802c` | 140 | method | hidden | `ScoreManagerInstrumentsViewMac::SelectStaff(short)` |
| `0x1007680b8` | 560 | method | hidden | `ScoreManagerInstrumentsViewMac::UpdateControlsForPlayState()` |
| `0x1007682e8` | 196 | method | hidden | `ScoreManagerInstrumentsViewMac::GetDisplayName(bool) const` |
| `0x1007683ac` | 252 | constructor | hidden | `ScoreManagerViewMac::ScoreManagerViewMac()` |
| `0x1007684a8` | 4 | constructor | hidden | `ScoreManagerViewMac::ScoreManagerViewMac()` |
| `0x1007684ac` | 196 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` |
| `0x100768570` | 4 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` |
| `0x100768574` | 20 | destructor | hidden | `ScoreManagerViewMac::~ScoreManagerViewMac()` |
| `0x100768588` | 148 | method | hidden | `ScoreManagerViewMac::Initialize()` |
| `0x10076861c` | 176 | method | hidden | `ScoreManagerViewMac::SaveScoreManagerPosition() const` |
| `0x1007686cc` | 764 | method | hidden | `ScoreManagerViewMac::OnViewReady()` |
| `0x1007689c8` | 156 | method | hidden | `ScoreManagerViewMac::IsVisible() const` |
| `0x100768a64` | 268 | method | hidden | `ScoreManagerViewMac::SetVisible(bool, bool)` |
| `0x100768b70` | 192 | method | hidden | `ScoreManagerViewMac::SetActiveTabIndex(int)` |
| `0x100768c30` | 156 | method | hidden | `ScoreManagerViewMac::GetActiveTabIndex() const` |
| `0x100768ccc` | 48 | method | hidden | `ScoreManagerViewMac::SetScoreManagerRect(EHRECT const&)` |
| `0x100768cfc` | 64 | method | hidden | `ScoreManagerViewMac::GetScoreManagerRect() const` |
| `0x100768d3c` | 8 | method | hidden | `ScoreManagerViewMac::FileInfoView()`<br>also `ScoreManagerViewMac::FileInfoView() const` |
| `0x100768d44` | 8 | method | hidden | `ScoreManagerViewMac::InstrumentsView()`<br>also `ScoreManagerViewMac::InstrumentsView() const` |
| `0x100768d4c` | 60 | method | hidden | `ScoreManagerView::ToggleVisibility()` |
| `0x100768d88` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100768dd0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100768dfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100768e0c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerViewMac.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18358` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.1)`<br>part of `0x10075d50c` |
| `0x100b1837c` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.2)`<br>part of `0x10075d50c` |
| `0x100b183a0` | 36 | cold clone | file-local | `MeasNumbRegion::ResetMeasNumbRegion() (.cold.3)`<br>part of `0x10075d50c` |
| `0x100b183c4` | 4 | cold clone | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::push_back(MeasNumbRegion const&) (.cold.1)`<br>part of `0x1007635fc` |
| `0x100b183c8` | 4 | cold clone | file-local | `std::__1::vector<MeasNumbRegion, std::__1::allocator<MeasNumbRegion>>::insert(std::__1::__wrap_iter<MeasNumbRegion const*>, MeasNumbRegion const&) (.cold.1)`<br>part of `0x100763764` |
| `0x100b183cc` | 52 | cold clone | file-local | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup() (.cold.1)`<br>part of `0x100766f20` |
| `0x100b18400` | 52 | cold clone | file-local | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup() (.cold.2)`<br>part of `0x100766f20` |
