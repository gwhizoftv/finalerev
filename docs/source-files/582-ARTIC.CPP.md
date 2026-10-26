# ARTIC.CPP

[Index](../SOURCE-FILES.md) · range 582 of 635 · previous: [ChordSuffixPlayMarkup.cpp](581-ChordSuffixPlayMarkup.cpp.md) · next: [PQUEUE.CPP](583-PQUEUE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009ab6c8` |
| End (exclusive) | `0x1009b3ef4` |
| Bytes | 34,860 |
| Functions | 212 (213 names) |
| Static initializer | `__GLOBAL__sub_I_ARTIC.CPP` at `0x1009b38a4`, 1,616 bytes |
| Types | static initializer 1, constructor 15, destructor 7, method 158, qualified function 4, C++ function 6, library 21 |
| Linkage | hidden 200, file-local 12 |
| Main owners | `eedit::ArticDefEdit` 90, `ArticAssign` 52, `ArticDefBase` 13, `ArticDefLib` 9, (unqualified) 7 |
| Cold parts at the end of the code | 2 (128 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009ab6c8` | 128 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::map(std::initializer_list<std::__1::pair<int const, std::__1::pair<int, int>>>, std::__1::less<int> const&)` |
| `0x1009ab748` | 40 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::~map()` |
| `0x1009ab770` | 40 | library | file-local | `std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>>::~map()` |
| `0x1009ab798` | 72 | library | file-local | `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>::pair<FinUString const&, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>&, false>(FinUString const&, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>&)` |
| `0x1009ab7e0` | 40 | library | file-local | `std::__1::map<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::~map()` |
| `0x1009ab808` | 12 | C++ function | hidden | `GetEnhanceArtics()` |
| `0x1009ab814` | 12 | C++ function | hidden | `SetEnhanceArtics(bool)` |
| `0x1009ab820` | 12 | C++ function | hidden | `GetShowEnhanceArticsPrompt()` |
| `0x1009ab82c` | 12 | C++ function | hidden | `SetShowEnhanceArticsPrompt(bool)` |
| `0x1009ab838` | 96 | constructor | hidden | `ArticDefBase::ArticDefBase(short)` |
| `0x1009ab898` | 68 | method | hidden | `ArticDefBase::LoadArticulation(short)` |
| `0x1009ab8dc` | 96 | constructor | hidden | `ArticDefBase::ArticDefBase(short)` |
| `0x1009ab93c` | 16 | method | hidden | `ArticDefBase::ExistArticulation(short)` |
| `0x1009ab94c` | 92 | method | hidden | `ArticDefBase::SweepArticulations(short&)` |
| `0x1009ab9a8` | 92 | method | hidden | `ArticDefBase::SweepArticulationsBack(short&)` |
| `0x1009aba04` | 20 | method | hidden | `ArticDefBase::DetermineDefaultHorzOffset(int, int) const` |
| `0x1009aba18` | 24 | method | hidden | `ArticDefBase::DetermineDefaultVertOffset(int, int) const` |
| `0x1009aba30` | 108 | method | hidden | `ArticDefBase::IsRefPointAbove_25_6(ForceStemStatus, bool, ArticAssign const&) const` |
| `0x1009aba9c` | 12 | method | hidden | `ArticAssign::IsOverridePlacement() const` |
| `0x1009abaa8` | 12 | method | hidden | `ArticAssign::IsAboveEntry() const` |
| `0x1009abab4` | 40 | method | hidden | `ArticDefBase::IsRefPointOnStemSide(ForceStemStatus, bool, ArticAssign const&, bool) const` |
| `0x1009abadc` | 152 | method | hidden | `ArticDefBase::IsRefPointAbove(ForceStemStatus, bool, ArticAssign const&, bool) const` |
| `0x1009abb74` | 376 | method | hidden | `ArticDefBase::StackContainsStemSideArticsThatCenterButNotOnStems(ForceStemStatus, bool, ArticAssign const&, int, bool) const` |
| `0x1009abcec` | 24 | method | hidden | `ArticAssign::LoadArticAssign(int, short, short*)` |
| `0x1009abd04` | 48 | method | hidden | `ArticDefBase::ArticIsStackable(ArticAssign const&) const` |
| `0x1009abd34` | 12 | method | hidden | `ArticAssign::GetNeverStack() const` |
| `0x1009abd40` | 948 | C++ function | hidden | `operator==(ArticDefBase::ArticData const&, ArticDefBase::ArticData const&)` |
| `0x1009ac0f4` | 24 | method | hidden | `eedit::ArticDefEdit::SaveArticulation(short) const` |
| `0x1009ac10c` | 20 | method | hidden | `eedit::ArticDefEdit::DeleteArticulation(short)` |
| `0x1009ac120` | 380 | method | hidden | `eedit::ArticDefEdit::SwapArticulation(short, short)` |
| `0x1009ac29c` | 40 | method | hidden | `eedit::ArticDefEdit::GetNewArticCmper()` |
| `0x1009ac2c4` | 256 | method | hidden | `eedit::ArticDefEdit::ReplaceLibAssign(short, short)` |
| `0x1009ac3c4` | 608 | method | hidden | `eedit::ArticDefEdit::DuplicateArticulation(short)` |
| `0x1009ac624` | 8 | method | hidden | `eedit::ArticDefEdit::SetShapeMain(short)` |
| `0x1009ac62c` | 8 | method | hidden | `eedit::ArticDefEdit::SetShapeAlt(short)` |
| `0x1009ac634` | 256 | method | hidden | `eedit::ArticDefEdit::ModifyLibAssign(short, short)` |
| `0x1009ac734` | 140 | method | hidden | `eedit::ArticDefEdit::DeleteLibraryElementAndClose(short)` |
| `0x1009ac7c0` | 204 | method | hidden | `eedit::ArticDefEdit::SearchLibAssign(short)` |
| `0x1009ac88c` | 164 | method | hidden | `ArticAssign::SweepArticAssigns(int&, short&)` |
| `0x1009ac930` | 108 | constructor | hidden | `ArticAssign::ArticAssign(int, short)` |
| `0x1009ac99c` | 28 | method | hidden | `ArticAssign::SaveArticAssign(int, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1009ac9b8` | 8 | method | hidden | `eedit::ArticDefEdit::CanDeleteLibAssign()` |
| `0x1009ac9c0` | 320 | method | hidden | `eedit::ArticDefEdit::DeleteLibAssign(short)` |
| `0x1009acb00` | 36 | method | hidden | `ArticAssign::DeleteArticAssign(int, short)` |
| `0x1009acb24` | 280 | method | hidden | `eedit::ArticDefEdit::ReplaceShapes(short, short)` |
| `0x1009acc3c` | 180 | method | hidden | `eedit::ArticDefEdit::SearchShapes(short)` |
| `0x1009accf0` | 284 | method | hidden | `eedit::ArticDefEdit::ModifyShapes(short, short)` |
| `0x1009ace0c` | 264 | method | hidden | `eedit::ArticDefEdit::DeleteShapes(short)` |
| `0x1009acf14` | 280 | method | hidden | `eedit::ArticDefEdit::ReplaceFontID(short, short)` |
| `0x1009ad02c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontIDMain(short)` |
| `0x1009ad034` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontIDAlt(short)` |
| `0x1009ad03c` | 168 | method | hidden | `eedit::ArticDefEdit::SearchFontID(short)` |
| `0x1009ad0e4` | 180 | method | hidden | `eedit::ArticDefEdit::MarkFontsInUse(BitVector&)` |
| `0x1009ad198` | 264 | method | hidden | `eedit::ArticDefEdit::DeleteFontID(short)` |
| `0x1009ad2a0` | 372 | method | hidden | `eedit::ArticDefEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x1009ad414` | 28 | method | hidden | `eedit::ArticDefEdit::SetEnigmaFontMain(ENIGMAFONT const&)` |
| `0x1009ad430` | 28 | method | hidden | `eedit::ArticDefEdit::SetEnigmaFontAlt(ENIGMAFONT const&)` |
| `0x1009ad44c` | 404 | method | hidden | `eedit::ArticDefEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x1009ad5e0` | 988 | method | hidden | `eedit::ArticDefEdit::ReadLibRecord(LIBFILE&)` |
| `0x1009ad9bc` | 764 | method | hidden | `eedit::ArticDefEdit::WriteLibRecord(LIBFILE&) const` |
| `0x1009adcb8` | 232 | method | hidden | `eedit::ArticDefEdit::ReverseBytes()` |
| `0x1009adda0` | 220 | method | hidden | `eedit::ArticDefEdit::FixIncompleteArticulationDefs()` |
| `0x1009ade7c` | 200 | constructor | hidden | `eedit::ArticDefEdit::ArticDefEdit(ArticDef_Pre2012v63 const&, bool)` |
| `0x1009adf44` | 144 | method | hidden | `eedit::ArticDefEdit::EncodeToUnicode()` |
| `0x1009adfd4` | 132 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_25_6()` |
| `0x1009ae058` | 184 | method | hidden | `eedit::ArticDefEdit::SetCenterOnStemFlagForStemCenteredArtics_25_6()` |
| `0x1009ae110` | 832 | method | hidden | `eedit::ArticDefEdit::ConvertArticAssignPositioningForEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1009ae450` | 204 | method | hidden | `eedit::ArticDefEdit::ClearHorzHandleOffsetForCenteredAndShapeArtics_25_6()` |
| `0x1009ae51c` | 1,068 | method | hidden | `eedit::ArticDefEdit::ConvertTremolos_25_6()` |
| `0x1009ae948` | 160 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_26_1()` |
| `0x1009ae9e8` | 448 | method | hidden | `ArticAssign::ConvertStemSideCenteringForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1009aeba8` | 504 | method | hidden | `ArticAssign::ConvertAboveNoteArticsForEntry_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1009aeda0` | 84 | C++ function | file-local | `ArticIsStemCenteredChar(ArticDefBase const&)` |
| `0x1009aedf4` | 28 | method | hidden | `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(bool)` |
| `0x1009aee10` | 28 | method | hidden | `eedit::ArticDefEdit::ConvertArticsWithEnhancedPlacement_25_6()` |
| `0x1009aee2c` | 200 | method | hidden | `eedit::ArticDefEdit::EnhanceTremoloDefs_25_6()` |
| `0x1009aeef4` | 364 | method | hidden | `eedit::ArticDefEdit::EnhanceTremoloDef_25_6(eedit::ArticDefEdit&)` |
| `0x1009af060` | 196 | library | file-local | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::map(std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>> const&)` |
| `0x1009af124` | 52 | library | hidden | `std::__1::map<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>, std::__1::less<FinUString>, std::__1::allocator<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::at(FinUString const&)` |
| `0x1009af158` | 84 | library | hidden | `std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>>::at(unsigned int const&)` |
| `0x1009af1ac` | 276 | method | hidden | `ArticAssign::ConvertVertOffsetOnRest_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` |
| `0x1009af2c0` | 364 | method | hidden | `ArticAssign::ConvertVertOffsetForReverseStem_25_6(double const&, edraw::ENTREPORT const&, edraw::IMTREPORT const&)` |
| `0x1009af42c` | 8 | method | hidden | `eedit::ArticDefEdit::SetX_Main(short)` |
| `0x1009af434` | 8 | method | hidden | `eedit::ArticDefEdit::SetX_Alt(short)` |
| `0x1009af43c` | 632 | method | hidden | `eedit::ArticDefEdit::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` |
| `0x1009af6b4` | 688 | method | hidden | `eedit::ArticDefEdit::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1009af964` | 12 | method | hidden | `eedit::ArticDefEdit::SetCharMain(unsigned int)` |
| `0x1009af970` | 12 | method | hidden | `eedit::ArticDefEdit::SetCharAlt(unsigned int)` |
| `0x1009af97c` | 100 | method | hidden | `eedit::ArticDefEdit::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1009af9e0` | 72 | method | hidden | `eedit::ArticDefEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x1009afa28` | 96 | method | hidden | `eedit::ArticDefEdit::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1009afa88` | 96 | method | hidden | `eedit::ArticDefEdit::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1009afae8` | 644 | qualified function | hidden | `ArticDef_Pre2012v63::ReadLibRecord(LIBFILE&)` |
| `0x1009afd6c` | 244 | qualified function | hidden | `ArticDef_Pre2012v63::CopyLibIncidentData(short, OTHERBLOCK const&)` |
| `0x1009afe60` | 80 | qualified function | hidden | `ArticDef_Pre2012v63::ReverseBytes()` |
| `0x1009afeb0` | 216 | qualified function | hidden | `ArticDef_Pre2012v63::ReverseBytesIncident(short)` |
| `0x1009aff88` | 20 | method | hidden | `ArticAssign::LogInciToPhysInci(short)` |
| `0x1009aff9c` | 128 | method | hidden | `ArticAssign::LoadArticAssign(int, short, short, short*)` |
| `0x1009b001c` | 556 | method | hidden | `ArticAssign::SaveArticAssign(int, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1009b0248` | 24 | method | hidden | `ArticAssign::CreateDetailKey(int, short, short)` |
| `0x1009b0260` | 12 | method | hidden | `ArticAssign::GetAvoidSlur() const` |
| `0x1009b026c` | 332 | method | hidden | `ArticAssign::SetLinkStateNone(int, short, LINK_ITEMS_TYPE)` |
| `0x1009b03b8` | 184 | method | hidden | `ArticAssign::ClearManualAdj()` |
| `0x1009b0470` | 32 | method | hidden | `ArticAssign::SetAvoidSlur(bool)` |
| `0x1009b0490` | 32 | method | hidden | `ArticAssign::SetOverridePlacement(bool)` |
| `0x1009b04b0` | 32 | method | hidden | `ArticAssign::SetNeverStack(bool)` |
| `0x1009b04d0` | 96 | method | hidden | `ArticAssign::UpdateLastUsedMetaKey() const` |
| `0x1009b0530` | 104 | method | hidden | `ArticAssign::CreateArticAssign(int) const` |
| `0x1009b0598` | 20 | method | hidden | `ArticAssign::DeleteArticAssigns(int)` |
| `0x1009b05ac` | 32 | method | hidden | `ArticAssign::ExistArticAssign(int, short)` |
| `0x1009b05cc` | 160 | method | hidden | `ArticAssign::SweepArticAssignsBack(int&, short&)` |
| `0x1009b066c` | 32 | method | hidden | `ArticAssign::SetAboveEntry(bool)` |
| `0x1009b068c` | 196 | method | hidden | `ArticAssign::GetLinkState(int, short)` |
| `0x1009b0750` | 208 | method | hidden | `ArticAssign::SetLinkStateAll(int, short)` |
| `0x1009b0820` | 68 | method | hidden | `ArticAssign::ReverseBytes()` |
| `0x1009b0864` | 196 | method | hidden | `ArticAssign::DeleteOrphanedArticAssignments()` |
| `0x1009b0928` | 244 | method | hidden | `ArticAssign::SetArticDefAndFlagsToMatch(short)` |
| `0x1009b0a1c` | 144 | method | hidden | `ArticAssign::IsRefPointAbove(edraw::ENTREPORT const&) const` |
| `0x1009b0aac` | 104 | method | hidden | `ArticAssign::SetStackFromMenuID(int)` |
| `0x1009b0b14` | 252 | method | hidden | `ArticAssign::RecalcOffsetToNewRefPoint(bool, edraw::ENTREPORT const&, short)` |
| `0x1009b0c10` | 508 | method | hidden | `ArticAssign::CalcDistanceBetweenArticRefPointsAndEntryRect(double&, double&, edraw::ENTREPORT const&, short) const` |
| `0x1009b0e0c` | 156 | constructor | hidden | `edraw::ArticDefDraw::ArticDefDraw(short, edraw::EntryDataForArticDraw const&)` |
| `0x1009b0ea8` | 284 | method | hidden | `ArticAssign::CalcStaticCenteringTotalOffset_Pre_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` |
| `0x1009b0fc4` | 612 | method | hidden | `ArticAssign::CalcDynamicCenteringOffset_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` |
| `0x1009b1228` | 100 | method | hidden | `ArticAssign::ConvertForStemCentering_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&)` |
| `0x1009b128c` | 628 | method | hidden | `ArticAssign::CalcDynamicCenteringOffset_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` |
| `0x1009b1500` | 232 | method | hidden | `ArticAssign::ConvertForStemSideWhenMultipleLayers_26_1(edraw::ENTREPORT const&)` |
| `0x1009b15e8` | 4 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw()` |
| `0x1009b15ec` | 4 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` |
| `0x1009b15f0` | 1,028 | method | hidden | `ArticAssign::CalcArticIsAboveEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&) const` |
| `0x1009b19f4` | 408 | method | hidden | `ArticAssign::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` |
| `0x1009b1b8c` | 528 | method | hidden | `ArticAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1009b1d9c` | 20 | method | hidden | `ArticAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1009b1db0` | 52 | method | hidden | `ArticAssign::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x1009b1de4` | 128 | method | hidden | `ArticAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1009b1e64` | 128 | method | hidden | `ArticAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1009b1ee4` | 172 | method | hidden | `ArticAssign::ShouldDoStemSideCenteringConversion_26_1(edraw::ENTREPORT const&)` |
| `0x1009b1f90` | 96 | method | hidden | `ArticAssign::ShouldDoAboveNoteConversion_26_1()` |
| `0x1009b1ff0` | 340 | method | hidden | `ArticAssign::ClearAllArticAssignAdjustments()` |
| `0x1009b2144` | 100 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw()` |
| `0x1009b21a8` | 312 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus)` |
| `0x1009b22e0` | 116 | constructor | hidden | `edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus)` |
| `0x1009b2354` | 80 | constructor | hidden | `edraw::ArticDefDraw::ArticDefDraw(edraw::EntryDataForArticDraw const&)` |
| `0x1009b23a4` | 68 | constructor | hidden | `ArticDefLib::ArticDefLib()` |
| `0x1009b23e8` | 140 | constructor | hidden | `ArticDefLib::ArticDefLib(short)` |
| `0x1009b2474` | 104 | constructor | hidden | `ArticDefLib::ArticDefLib(ArticDefLib const&)` |
| `0x1009b24dc` | 4 | destructor | hidden | `ArticDefLib::~ArticDefLib()` |
| `0x1009b24e0` | 4 | destructor | hidden | `ArticDefLib::~ArticDefLib()` |
| `0x1009b24e4` | 360 | method | hidden | `ArticDefLib::ReadLibRecord(LIBFILE&)` |
| `0x1009b264c` | 728 | method | hidden | `ArticDefLib::ReadLibDependencies(LIBFILE&, bool)` |
| `0x1009b2924` | 88 | method | hidden | `ArticDefLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009b297c` | 104 | method | hidden | `ArticDefLib::CloneLibPacket() const` |
| `0x1009b29e4` | 44 | constructor | hidden | `ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5()` |
| `0x1009b2a10` | 60 | constructor | hidden | `ArticDefLib_Pre2k7b5::ArticDefLib_Pre2k7b5(ArticDefLib_Pre2k7b5 const&)` |
| `0x1009b2a4c` | 4 | destructor | hidden | `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` |
| `0x1009b2a50` | 4 | destructor | hidden | `ArticDefLib_Pre2k7b5::~ArticDefLib_Pre2k7b5()` |
| `0x1009b2a54` | 224 | method | hidden | `ArticDefLib_Pre2k7b5::ReadLibRecord(LIBFILE&)` |
| `0x1009b2b34` | 668 | method | hidden | `ArticDefLib_Pre2k7b5::ReadLibDependencies(LIBFILE&, bool)` |
| `0x1009b2dd0` | 76 | method | hidden | `ArticDefLib_Pre2k7b5::CloneLibPacket() const` |
| `0x1009b2e1c` | 16 | method | hidden | `eedit::ArticDefEdit::SetCharMain(char)` |
| `0x1009b2e2c` | 16 | method | hidden | `eedit::ArticDefEdit::SetCharAlt(char)` |
| `0x1009b2e3c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontSizeMain(short)` |
| `0x1009b2e44` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontEfxMain(unsigned short)` |
| `0x1009b2e4c` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontSizeAlt(short)` |
| `0x1009b2e54` | 8 | method | hidden | `eedit::ArticDefEdit::SetFontEfxAlt(unsigned short)` |
| `0x1009b2e5c` | 20 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPosMode(ArticVertPosMode)` |
| `0x1009b2e70` | 48 | method | hidden | `eedit::ArticDefEdit::SetCopyMode(ArticCopyMode)` |
| `0x1009b2ea0` | 52 | method | hidden | `eedit::ArticDefEdit::SetSlurInteractionMode(ArticSlurInteractionMode)` |
| `0x1009b2ed4` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseTopNote(bool)` |
| `0x1009b2ef4` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoHorzPos(bool)` |
| `0x1009b2f14` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoStack(bool)` |
| `0x1009b2f34` | 32 | method | hidden | `eedit::ArticDefEdit::SetAutoVertPos(bool)` |
| `0x1009b2f54` | 32 | method | hidden | `eedit::ArticDefEdit::SetOutsideStaff(bool)` |
| `0x1009b2f74` | 32 | method | hidden | `eedit::ArticDefEdit::SetPrintingEnabled(bool)` |
| `0x1009b2f94` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharAbove(bool)` |
| `0x1009b2fb4` | 32 | method | hidden | `eedit::ArticDefEdit::SetUseAltCharBelow(bool)` |
| `0x1009b2fd4` | 32 | method | hidden | `eedit::ArticDefEdit::SetDoPlayback(bool)` |
| `0x1009b2ff4` | 32 | method | hidden | `eedit::ArticDefEdit::SetAmpIsPercent(bool)` |
| `0x1009b3014` | 32 | method | hidden | `eedit::ArticDefEdit::SetStartIsPercent(bool)` |
| `0x1009b3034` | 32 | method | hidden | `eedit::ArticDefEdit::SetDurationIsPercent(bool)` |
| `0x1009b3054` | 32 | method | hidden | `eedit::ArticDefEdit::SetMainIsShape(bool)` |
| `0x1009b3074` | 32 | method | hidden | `eedit::ArticDefEdit::SetAltIsShape(bool)` |
| `0x1009b3094` | 20 | method | hidden | `eedit::ArticDefEdit::SetAvoidStaffLines(bool)` |
| `0x1009b30a8` | 32 | method | hidden | `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(bool)` |
| `0x1009b30c8` | 8 | method | hidden | `eedit::ArticDefEdit::SetDefVertPos(short)` |
| `0x1009b30d0` | 8 | method | hidden | `eedit::ArticDefEdit::SetY_Main(short)` |
| `0x1009b30d8` | 8 | method | hidden | `eedit::ArticDefEdit::SetY_Alt(short)` |
| `0x1009b30e0` | 8 | method | hidden | `eedit::ArticDefEdit::SetStartTopNote(short)` |
| `0x1009b30e8` | 8 | method | hidden | `eedit::ArticDefEdit::SetStartBottomNote(short)` |
| `0x1009b30f0` | 8 | method | hidden | `eedit::ArticDefEdit::SetDurationTopNote(short)` |
| `0x1009b30f8` | 8 | method | hidden | `eedit::ArticDefEdit::SetDurationBottomNote(short)` |
| `0x1009b3100` | 8 | method | hidden | `eedit::ArticDefEdit::SetAmpTopNote(short)` |
| `0x1009b3108` | 8 | method | hidden | `eedit::ArticDefEdit::SetAmpBottomNote(short)` |
| `0x1009b3110` | 8 | method | hidden | `eedit::ArticDefEdit::SetDistanceFromStemEnd(short)` |
| `0x1009b3118` | 8 | method | hidden | `eedit::ArticDefEdit::SetRawFlag1(unsigned short)` |
| `0x1009b3120` | 8 | method | hidden | `eedit::ArticDefEdit::SetRawFlag2(unsigned short)` |
| `0x1009b3128` | 20 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` |
| `0x1009b313c` | 84 | library | hidden | `std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>::at(int const&) const` |
| `0x1009b3190` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1009b31d8` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1009b3204` | 116 | destructor | hidden | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` |
| `0x1009b3278` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__emplace_hint_unique_key_args<FinUString, std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*, long>, FinUString const&, std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` |
| `0x1009b3308` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::__construct_node<std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&>(std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` |
| `0x1009b336c` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>>>>::~unique_ptr()` |
| `0x1009b33c8` | 72 | library | hidden | `std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>::pair(std::__1::pair<FinUString const, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>> const&)` |
| `0x1009b3410` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, std::__1::map<int, std::__1::pair<int, int>, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, std::__1::pair<int, int>>>>>, void*>*)` |
| `0x1009b3468` | 484 | library | hidden | `void std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>)` |
| `0x1009b364c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::_DetachedTreeCache::__advance()` |
| `0x1009b36ac` | 164 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long> std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__emplace_multi<std::__1::pair<int const, std::__1::pair<int, int>> const&>(std::__1::pair<int const, std::__1::pair<int, int>> const&)` |
| `0x1009b3750` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, short>, std::__1::__tree_node<std::__1::__value_type<short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, short>, std::__1::__map_value_compare<short, std::__1::__value_type<short, short>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, short>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short&&>&&, std::__1::tuple<>&&)` |
| `0x1009b3820` | 132 | library | hidden | `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::vector(std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&)` |
| `0x1009b38a4` | 1,616 | static initializer | file-local | `__GLOBAL__sub_I_ARTIC.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e3d0` | 64 | cold clone | file-local | `__GLOBAL__sub_I_ARTIC.CPP.cold.1`<br>part of `0x1009b38a4` |
| `0x100b1e410` | 64 | cold clone | file-local | `__GLOBAL__sub_I_ARTIC.CPP.cold.2`<br>part of `0x1009b38a4` |
