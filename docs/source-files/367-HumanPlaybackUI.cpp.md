# HumanPlaybackUI.cpp

[Index](../SOURCE-FILES.md) · range 367 of 635 · previous: [LyricsOptionsPage.cpp](366-LyricsOptionsPage.cpp.md) · next: [LaunchURL.cpp](368-LaunchURL.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100644f9c` |
| End (exclusive) | `0x100648d1c` |
| Bytes | 15,744 |
| Functions | 74 (74 names) |
| Static initializer | `__GLOBAL__sub_I_HumanPlaybackUI.cpp` at `0x100648680`, 1,692 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, C++ function 3, C function 1, library 5 |
| Linkage | hidden 71, file-local 3 |
| Main owners | `INSTUSED` 19, `BeamExtend` 17, `STGRAF` 15, `fcdlg::HPCustomStyleDlg` 9, (unqualified) 5 |
| Cold parts at the end of the code | 2 (128 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100644f9c` | 460 | method | hidden | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const*, enum_UseEnharmonicallySpelledNotes, short, CrossLayerItemsToProcess)` |
| `0x100645168` | 276 | method | hidden | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const&, bool, short, bool, bool, CrossLayerItemsToProcess)` |
| `0x10064527c` | 368 | method | hidden | `STGRAF::BuildCrossLayerDataSets(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&, std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>&, bool) const` |
| `0x1006453ec` | 840 | method | hidden | `STGRAF::ProcessTcdSet(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>> const&, bool, EKeySig const&, enum_LeaveCourtesy, bool)` |
| `0x100645734` | 240 | method | hidden | `STGRAF::ProcessRestSet(std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>> const&, short, CrossLayerItemsToProcess)` |
| `0x100645824` | 232 | method | hidden | `STGRAF::AddNoteElementToTcdSet(TENTRY const&, short, short, short, std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&) const` |
| `0x10064590c` | 288 | method | hidden | `STGRAF::ProcessRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, CrossLayerItemsToProcess)` |
| `0x100645a2c` | 120 | method | hidden | `STGRAF::GetNeedsAcciInKey(bool, short, short, EKeySig const&) const` |
| `0x100645aa4` | 96 | method | hidden | `STGRAF::FindAndProcessPreviousNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool, bool&)` |
| `0x100645b04` | 324 | method | hidden | `STGRAF::ProcessForAcciRedisplay(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, ENOTE&, bool, EKeySig const&)` |
| `0x100645c48` | 732 | method | hidden | `STGRAF::ProcessNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool)` |
| `0x100645f24` | 588 | method | hidden | `STGRAF::AnalyzeRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, bool&, CrossLayerItemsToProcess) const` |
| `0x100646170` | 396 | method | hidden | `STGRAF::AnalyzeNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&, bool&) const` |
| `0x1006462fc` | 228 | method | hidden | `STGRAF::DoesCurrAlterHaveCautionary(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&)` |
| `0x1006463e0` | 112 | method | hidden | `STGRAF::HasMultipleLayers() const` |
| `0x100646450` | 40 | method | hidden | `ENOTE::ToggleShowAcci()` |
| `0x100646478` | 120 | method | hidden | `LTGRAF::TgrafRedoSecondsFlags(EKeySig const&)` |
| `0x1006464f0` | 124 | method | hidden | `TENTRY::RedoSecondsFlags(EKeySig const&, bool)` |
| `0x10064656c` | 444 | method | hidden | `TENTRY::SetSecondsFlags(FETCH_TCD_PARAMS const&)` |
| `0x100646728` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, bool> std::__1::__tree<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>::__emplace_unique_key_args<CrossLayerSaveRest, CrossLayerSaveRest const&>(CrossLayerSaveRest const&, CrossLayerSaveRest const&)` |
| `0x1006467a8` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>::__find_equal<CrossLayerSaveRest>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, CrossLayerSaveRest const&)` |
| `0x10064684c` | 96 | library | file-local | `std::__1::less<CrossLayerSaveRest>::operator()(CrossLayerSaveRest const&, CrossLayerSaveRest const&) const` |
| `0x1006468ac` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool> std::__1::__tree<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>::__emplace_unique_key_args<CrossLayerSaveTcd, CrossLayerSaveTcd const&>(CrossLayerSaveTcd const&, CrossLayerSaveTcd const&)` |
| `0x100646934` | 308 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>::__find_equal<CrossLayerSaveTcd>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, CrossLayerSaveTcd const&)` |
| `0x100646a68` | 24 | method | hidden | `INSTUSED::LoadInstUsed(unsigned short, short, short*)` |
| `0x100646a80` | 64 | constructor | hidden | `INSTUSED::INSTUSED(unsigned short, short)` |
| `0x100646ac0` | 168 | method | hidden | `INSTUSED::LoadInstUsed(unsigned short, short, short, short*)` |
| `0x100646b68` | 68 | method | hidden | `INSTUSED::ReverseBytes()` |
| `0x100646bac` | 28 | method | hidden | `INSTUSED::SaveInstUsed(unsigned short, short, bool) const` |
| `0x100646bc8` | 728 | method | hidden | `INSTUSED::SaveInstUsed(unsigned short, short, short, bool, bool) const` |
| `0x100646ea0` | 20 | method | hidden | `INSTUSED::IsStudioViewStyleIUCmper(unsigned short)` |
| `0x100646eb4` | 32 | method | hidden | `INSTUSED::Exist(unsigned short, short)` |
| `0x100646ed4` | 20 | method | hidden | `INSTUSED::SetIUTrackType(IU_TRACK_TYPE)` |
| `0x100646ee8` | 16 | method | hidden | `INSTUSED::GetIUTrackType() const` |
| `0x100646ef8` | 36 | method | hidden | `INSTUSED::ExistPart(unsigned short, short, short)` |
| `0x100646f1c` | 376 | method | hidden | `INSTUSED::Delete(unsigned short, short, bool)` |
| `0x100647094` | 100 | method | hidden | `INSTUSED::Delete(unsigned short, bool)` |
| `0x1006470f8` | 160 | method | hidden | `INSTUSED::DeleteRange(unsigned short, unsigned short, bool)` |
| `0x100647198` | 32 | method | hidden | `INSTUSED::IsScrollViewStyleIUCmper(unsigned short)` |
| `0x1006471b8` | 120 | method | hidden | `INSTUSED::GetMatchingStudioViewStyleIUCmper(unsigned short)` |
| `0x100647230` | 112 | method | hidden | `INSTUSED::GetMatchingScrollViewStyleIUCmper(unsigned short)` |
| `0x1006472a0` | 244 | method | hidden | `INSTUSED::DuplicateIULISTForStudio(unsigned short)` |
| `0x100647394` | 208 | method | hidden | `INSTUSED::RespaceStudioIUList(unsigned short)` |
| `0x100647464` | 732 | C++ function | hidden | `GetCrossStaffVertPos(int, int, ENOTE const&, int, unsigned short, short, short, short, short, int, short*, StaffLocation*)` |
| `0x100647740` | 600 | C++ function | hidden | `CrossStaffSearch(int, int, ENOTE const&, short, unsigned short, int&, int&, short&)` |
| `0x100647998` | 64 | method | hidden | `BeamExtend::LoadBeamExtend(short, int)` |
| `0x1006479d8` | 52 | method | hidden | `BeamExtend::LoadBeamExtendPart(short, int, short)` |
| `0x100647a0c` | 16 | method | hidden | `BeamExtend::IsValidTag(short)` |
| `0x100647a1c` | 20 | method | hidden | `BeamExtend::SaveBeamExtend(short, int, bool) const` |
| `0x100647a30` | 456 | method | hidden | `BeamExtend::SaveBeamExtendPart(short, int, short, bool) const` |
| `0x100647bf8` | 280 | method | hidden | `BeamExtend::SetLinkState(short, int, SET_LINK_STATE)` |
| `0x100647d10` | 172 | method | hidden | `BeamExtend::GetLinkState(short, int)` |
| `0x100647dbc` | 124 | method | hidden | `BeamExtend::Sweep(short, int&)` |
| `0x100647e38` | 124 | method | hidden | `BeamExtend::SweepBack(short, int&)` |
| `0x100647eb4` | 32 | method | hidden | `BeamExtend::Exists(short, int)` |
| `0x100647ed4` | 36 | method | hidden | `BeamExtend::Delete(short, int)` |
| `0x100647ef8` | 244 | method | hidden | `BeamExtend::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` |
| `0x100647fec` | 160 | method | hidden | `BeamExtend::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` |
| `0x10064808c` | 100 | method | hidden | `BeamExtend::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x1006480f0` | 124 | method | hidden | `BeamExtend::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x10064816c` | 132 | method | hidden | `BeamExtend::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x1006481f0` | 132 | method | hidden | `BeamExtend::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x100648274` | 84 | C++ function | hidden | `CustomHPStyle()` |
| `0x1006482c8` | 4 | destructor | hidden | `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` |
| `0x1006482cc` | 96 | constructor | hidden | `fcdlg::HPCustomStyleDlg::HPCustomStyleDlg(EWND)` |
| `0x10064832c` | 20 | destructor | hidden | `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` |
| `0x100648340` | 136 | method | hidden | `fcdlg::HPCustomStyleDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1006483c8` | 140 | method | hidden | `fcdlg::HPCustomStyleDlg::CopyPreset()` |
| `0x100648454` | 156 | method | hidden | `fcdlg::HPCustomStyleDlg::OnInitDialog()` |
| `0x1006484f0` | 228 | method | hidden | `fcdlg::HPCustomStyleDlg::OnOK()` |
| `0x1006485d4` | 4 | method | hidden | `fcdlg::HPCustomStyleDlg::OnCancel()` |
| `0x1006485d8` | 112 | method | hidden | `fcdlg::HPCustomStyleDlg::UpdateCustomHP()` |
| `0x100648648` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x100648680` | 1,692 | static initializer | file-local | `__GLOBAL__sub_I_HumanPlaybackUI.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16060` | 64 | cold clone | file-local | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const*, enum_UseEnharmonicallySpelledNotes, short, CrossLayerItemsToProcess) (.cold.1)`<br>part of `0x100644f9c` |
| `0x100b160a0` | 64 | cold clone | file-local | `CrossStaffSearch(int, int, ENOTE const&, short, unsigned short, int&, int&, short&) (.cold.1)`<br>part of `0x100647740` |
