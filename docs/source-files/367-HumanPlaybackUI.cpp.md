# HumanPlaybackUI.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 367 of 635 · previous: [LyricsOptionsPage.cpp](366-LyricsOptionsPage.cpp.md) · next: [LaunchURL.cpp](368-LaunchURL.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100644f9c` |
| End (exclusive) | `0x100648d1c` |
| Bytes | 15,744 |
| Functions | 74 (74 names) |
| Static initializer | `__GLOBAL__sub_I_HumanPlaybackUI.cpp` at `0x100648680`, 1,692 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, C++ function 3, C function 1, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 76 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 71, file-local 3 |
| Main owners | `INSTUSED` 19, `BeamExtend` 17, `STGRAF` 15, `fcdlg::HPCustomStyleDlg` 9, (unqualified) 5 |
| Cold parts at the end of the code | 2 (128 bytes) |
| Signatures | parameter types for 73, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 20, qualified variable 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 683 exact, plus at most 350 more |
| Exception tables | 8 (232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100644f9c` | 460 | method | hidden | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const*, enum_UseEnharmonicallySpelledNotes, short, CrossLayerItemsToProcess)` | — | 1. `enum_LeaveCourtesy`<br>2. `EKeySig const*`<br>3. `enum_UseEnharmonicallySpelledNotes`<br>4. `short`<br>5. `CrossLayerItemsToProcess` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645168` | 276 | method | hidden | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const&, bool, short, bool, bool, CrossLayerItemsToProcess)` | — | 1. `enum_LeaveCourtesy`<br>2. `EKeySig const&`<br>3. `bool`<br>4. `short`<br>5. `bool`<br>6. `bool`<br>7. `CrossLayerItemsToProcess` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064527c` | 368 | method | hidden | `STGRAF::BuildCrossLayerDataSets(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&, std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>&, bool) const` | — | 1. `std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&`<br>2. `std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006453ec` | 840 | method | hidden | `STGRAF::ProcessTcdSet(std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>> const&, bool, EKeySig const&, enum_LeaveCourtesy, bool)` | — | 1. `std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>> const&`<br>2. `bool`<br>3. `EKeySig const&`<br>4. `enum_LeaveCourtesy`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645734` | 240 | method | hidden | `STGRAF::ProcessRestSet(std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>> const&, short, CrossLayerItemsToProcess)` | — | 1. `std::__1::set<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>> const&`<br>2. `short`<br>3. `CrossLayerItemsToProcess` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645824` | 232 | method | hidden | `STGRAF::AddNoteElementToTcdSet(TENTRY const&, short, short, short, std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&) const` | — | 1. `TENTRY const&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `std::__1::set<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064590c` | 288 | method | hidden | `STGRAF::ProcessRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, CrossLayerItemsToProcess)` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>`<br>3. `short`<br>4. `CrossLayerItemsToProcess` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645a2c` | 120 | method | hidden | `STGRAF::GetNeedsAcciInKey(bool, short, short, EKeySig const&) const` | — | 1. `bool`<br>2. `short`<br>3. `short`<br>4. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645aa4` | 96 | method | hidden | `STGRAF::FindAndProcessPreviousNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool, bool&)` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>3. `bool`<br>4. `bool`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645b04` | 324 | method | hidden | `STGRAF::ProcessForAcciRedisplay(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, ENOTE&, bool, EKeySig const&)` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>3. `ENOTE&`<br>4. `bool`<br>5. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645c48` | 732 | method | hidden | `STGRAF::ProcessNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool, bool)` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100645f24` | 588 | method | hidden | `STGRAF::AnalyzeRestGroup(std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, short, bool&, CrossLayerItemsToProcess) const` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>`<br>3. `short`<br>4. `bool&`<br>5. `CrossLayerItemsToProcess`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646170` | 396 | method | hidden | `STGRAF::AnalyzeNoteGroup(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&, bool&) const` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>3. `bool&`<br>4. `bool&`<br>5. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006462fc` | 228 | method | hidden | `STGRAF::DoesCurrAlterHaveCautionary(std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool&, bool&)` | — | 1. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>`<br>3. `bool&`<br>4. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006463e0` | 112 | method | hidden | `STGRAF::HasMultipleLayers() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646450` | 40 | method | hidden | `ENOTE::ToggleShowAcci()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646478` | 120 | method | hidden | `LTGRAF::TgrafRedoSecondsFlags(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006464f0` | 124 | method | hidden | `TENTRY::RedoSecondsFlags(EKeySig const&, bool)` | — | 1. `EKeySig const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064656c` | 444 | method | hidden | `TENTRY::SetSecondsFlags(FETCH_TCD_PARAMS const&)` | — | 1. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646728` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, bool> std::__1::__tree<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>::__emplace_unique_key_args<CrossLayerSaveRest, CrossLayerSaveRest const&>(CrossLayerSaveRest const&, CrossLayerSaveRest const&)` | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveRest, std::__1::__tree_node<CrossLayerSaveRest, void*>*, long>, bool>` | 1. `CrossLayerSaveRest const&`<br>2. `CrossLayerSaveRest const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006467a8` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<CrossLayerSaveRest, std::__1::less<CrossLayerSaveRest>, std::__1::allocator<CrossLayerSaveRest>>::__find_equal<CrossLayerSaveRest>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, CrossLayerSaveRest const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `CrossLayerSaveRest const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064684c` | 96 | library | file-local | `std::__1::less<CrossLayerSaveRest>::operator()(CrossLayerSaveRest const&, CrossLayerSaveRest const&) const` | — | none<br>qualifier `(CrossLayerSaveRest const&, CrossLayerSaveRest const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006468ac` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool> std::__1::__tree<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>::__emplace_unique_key_args<CrossLayerSaveTcd, CrossLayerSaveTcd const&>(CrossLayerSaveTcd const&, CrossLayerSaveTcd const&)` | `std::__1::pair<std::__1::__tree_iterator<CrossLayerSaveTcd, std::__1::__tree_node<CrossLayerSaveTcd, void*>*, long>, bool>` | 1. `CrossLayerSaveTcd const&`<br>2. `CrossLayerSaveTcd const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100646934` | 308 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<CrossLayerSaveTcd, std::__1::less<CrossLayerSaveTcd>, std::__1::allocator<CrossLayerSaveTcd>>::__find_equal<CrossLayerSaveTcd>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, CrossLayerSaveTcd const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `CrossLayerSaveTcd const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100646a68` | 24 | method | hidden | `INSTUSED::LoadInstUsed(unsigned short, short, short*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646a80` | 64 | constructor | hidden | `INSTUSED::INSTUSED(unsigned short, short)` | none (constructor) | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ac0` | 168 | method | hidden | `INSTUSED::LoadInstUsed(unsigned short, short, short, short*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646b68` | 68 | method | hidden | `INSTUSED::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646bac` | 28 | method | hidden | `INSTUSED::SaveInstUsed(unsigned short, short, bool) const` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646bc8` | 728 | method | hidden | `INSTUSED::SaveInstUsed(unsigned short, short, short, bool, bool) const` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ea0` | 20 | method | hidden | `INSTUSED::IsStudioViewStyleIUCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646eb4` | 32 | method | hidden | `INSTUSED::Exist(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ed4` | 20 | method | hidden | `INSTUSED::SetIUTrackType(IU_TRACK_TYPE)` | — | 1. `IU_TRACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ee8` | 16 | method | hidden | `INSTUSED::GetIUTrackType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ef8` | 36 | method | hidden | `INSTUSED::ExistPart(unsigned short, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646f1c` | 376 | method | hidden | `INSTUSED::Delete(unsigned short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647094` | 100 | method | hidden | `INSTUSED::Delete(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006470f8` | 160 | method | hidden | `INSTUSED::DeleteRange(unsigned short, unsigned short, bool)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647198` | 32 | method | hidden | `INSTUSED::IsScrollViewStyleIUCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006471b8` | 120 | method | hidden | `INSTUSED::GetMatchingStudioViewStyleIUCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647230` | 112 | method | hidden | `INSTUSED::GetMatchingScrollViewStyleIUCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006472a0` | 244 | method | hidden | `INSTUSED::DuplicateIULISTForStudio(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647394` | 208 | method | hidden | `INSTUSED::RespaceStudioIUList(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647464` | 732 | C++ function | hidden | `GetCrossStaffVertPos(int, int, ENOTE const&, int, unsigned short, short, short, short, short, int, short*, StaffLocation*)` | — | 1. `int`<br>2. `int`<br>3. `ENOTE const&`<br>4. `int`<br>5. `unsigned short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `int`<br>11. `short*`<br>12. `StaffLocation*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647740` | 600 | C++ function | hidden | `CrossStaffSearch(int, int, ENOTE const&, short, unsigned short, int&, int&, short&)` | — | 1. `int`<br>2. `int`<br>3. `ENOTE const&`<br>4. `short`<br>5. `unsigned short`<br>6. `int&`<br>7. `int&`<br>8. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647998` | 64 | method | hidden | `BeamExtend::LoadBeamExtend(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006479d8` | 52 | method | hidden | `BeamExtend::LoadBeamExtendPart(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a0c` | 16 | method | hidden | `BeamExtend::IsValidTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a1c` | 20 | method | hidden | `BeamExtend::SaveBeamExtend(short, int, bool) const` | — | 1. `short`<br>2. `int`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a30` | 456 | method | hidden | `BeamExtend::SaveBeamExtendPart(short, int, short, bool) const` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647bf8` | 280 | method | hidden | `BeamExtend::SetLinkState(short, int, SET_LINK_STATE)` | — | 1. `short`<br>2. `int`<br>3. `SET_LINK_STATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647d10` | 172 | method | hidden | `BeamExtend::GetLinkState(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647dbc` | 124 | method | hidden | `BeamExtend::Sweep(short, int&)` | — | 1. `short`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647e38` | 124 | method | hidden | `BeamExtend::SweepBack(short, int&)` | — | 1. `short`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647eb4` | 32 | method | hidden | `BeamExtend::Exists(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647ed4` | 36 | method | hidden | `BeamExtend::Delete(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647ef8` | 244 | method | hidden | `BeamExtend::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int const&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647fec` | 160 | method | hidden | `BeamExtend::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064808c` | 100 | method | hidden | `BeamExtend::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006480f0` | 124 | method | hidden | `BeamExtend::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064816c` | 132 | method | hidden | `BeamExtend::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006481f0` | 132 | method | hidden | `BeamExtend::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100648274` | 84 | C++ function | hidden | `CustomHPStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006482c8` | 4 | destructor | hidden | `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006482cc` | 96 | constructor | hidden | `fcdlg::HPCustomStyleDlg::HPCustomStyleDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064832c` | 20 | destructor | hidden | `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100648340` | 136 | method | hidden | `fcdlg::HPCustomStyleDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006483c8` | 140 | method | hidden | `fcdlg::HPCustomStyleDlg::CopyPreset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100648454` | 156 | method | hidden | `fcdlg::HPCustomStyleDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006484f0` | 228 | method | hidden | `fcdlg::HPCustomStyleDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006485d4` | 4 | method | hidden | `fcdlg::HPCustomStyleDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006485d8` | 112 | method | hidden | `fcdlg::HPCustomStyleDlg::UpdateCustomHP()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100648648` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100648680` | 1,692 | static initializer | file-local | `__GLOBAL__sub_I_HumanPlaybackUI.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:367` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16060` | 64 | cold clone | file-local | `STGRAF::SetCrossLayerFlags(enum_LeaveCourtesy, EKeySig const*, enum_UseEnharmonicallySpelledNotes, short, CrossLayerItemsToProcess) (.cold.1)`<br>part of `0x100644f9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100644f9c; range-inference:367` |
| `0x100b160a0` | 64 | cold clone | file-local | `CrossStaffSearch(int, int, ENOTE const&, short, unsigned short, int&, int&, short&) (.cold.1)`<br>part of `0x100647740` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100647740; range-inference:367` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c491` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::HPCustomStyleDlg` | most functions of `fcdlg::HPCustomStyleDlg` are here |  | `N5fcdlg16HPCustomStyleDlgE` |
| `0x1028f5e20` | 632 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::HPCustomStyleDlg` | used by code in this file only | 1 function (`fcdlg::HPCustomStyleDlg::HPCustomStyleDlg`) | 1 group, 77 slots; see Classes |
| `0x1028f6098` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::HPCustomStyleDlg` | most functions of `fcdlg::HPCustomStyleDlg` are here |  | single base: `fcdlg::HumanPlaybackStyleBase` (public) |
| `0x1029590bc` | ≤ 10 | `__DATA,__data` | qualified variable | hidden | `BeamExtend::LinkNoneMask` | used by code in this file only | 1 function (`BeamExtend::SetLinkState`) |  |
| `0x102b7cc70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cc90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ccb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ccc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ccd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ccf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7cda0` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HumanPlaybackUI.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc3210` | ≤ 10 | `__DATA,__common` | qualified variable | hidden | `BeamExtend::LinkNoOpAllMask` | used by code in this file only | 2 functions (`BeamExtend::SetLinkState`, `BeamExtend::GetLinkState`) | zero-filled |
| `0x102bc321a` | ≤ 14 | `__DATA,__common` | qualified variable | hidden | `BeamExtend::LinkAllMask` | used by code in this file only | 2 functions (`BeamExtend::SaveBeamExtendPart`, `BeamExtend::SetLinkState`): read 8 at +0x0; read 2 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::HPCustomStyleDlg`

Vtable `0x1028f5e20`, 632 bytes, 1 group(s), 77 slot(s). Typeinfo: single base: `fcdlg::HumanPlaybackStyleBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 1 | function `fcdlg::HPCustomStyleDlg::~HPCustomStyleDlg()` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::HPCustomStyleDlg::OnCancel()` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 6 | function `fcdlg::HPCustomStyleDlg::OnOK()` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 7 | function `fcdlg::HPCustomStyleDlg::OnInitDialog()` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 8 | function `fcdlg::HPCustomStyleDlg::OnWM_COMMAND(int, int, long, long)` | [367](367-HumanPlaybackUI.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 75 | function `fcdlg::HumanPlaybackStyleBase::SetupDialog()` | [97](097-HumanPlaybackStyleBase.cpp.md) |
| 0 (0) | 76 | function `fcdlg::HPCustomStyleDlg::UpdateCustomHP()` | [367](367-HumanPlaybackUI.cpp.md) |

</details>
