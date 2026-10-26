# BeamAlt.cpp

[Index](../SOURCE-FILES.md) · range 309 of 635 · previous: [DELTGFEN.CPP](308-DELTGFEN.CPP.md) · next: [IListMarkup.cpp](310-IListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10055ccf8` |
| End (exclusive) | `0x10056229c` |
| Bytes | 21,924 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_BeamAlt.cpp` at `0x100562050`, 588 bytes |
| Types | static initializer 1, constructor 9, destructor 3, method 72, operator 1, namespace function 1, C++ function 5, C function 9, template instantiation 2, library 6 |
| Linkage | hidden 98, file-local 11 |
| Main owners | `ChordAssign` 39, `BeamAlt` 27, `fcdlg::FCClefOptionsPage` 16, (unqualified) 15, `std::__1` 6 |
| Cold parts at the end of the code | 9 (356 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10055ccf8` | 228 | constructor | hidden | `ChordAssign::ChordAssign()` |
| `0x10055cddc` | 4 | constructor | hidden | `ChordAssign::ChordAssign()` |
| `0x10055cde0` | 16 | constructor | hidden | `ChordAssign::ChordAssign(char const*)` |
| `0x10055cdf0` | 60 | constructor | hidden | `ChordAssign::ChordAssign(ChordAssign const&)` |
| `0x10055ce2c` | 4 | constructor | hidden | `ChordAssign::ChordAssign(ChordAssign const&)` |
| `0x10055ce30` | 132 | method | hidden | `ChordAssign::ReverseBytes()` |
| `0x10055ceb4` | 64 | C++ function | hidden | `operator==(ChordAssign const&, ChordAssign const&)` |
| `0x10055cef4` | 24 | C++ function | hidden | `operator!=(ChordAssign const&, ChordAssign const&)` |
| `0x10055cf0c` | 68 | operator | hidden | `ChordAssign::operator=(ChordAssign const&)` |
| `0x10055cf50` | 24 | method | hidden | `ChordAssign::LoadChordAssign(short, short, short, short*)` |
| `0x10055cf68` | 144 | method | hidden | `ChordAssign::LoadChordAssign(short, short, short, short, short*)` |
| `0x10055cff8` | 896 | method | hidden | `ChordAssign::SaveChordAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x10055d378` | 560 | method | hidden | `ChordAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE, bool, bool)` |
| `0x10055d5a8` | 216 | method | hidden | `ChordAssign::CreateChordAssign(short, short) const` |
| `0x10055d680` | 104 | method | hidden | `ChordAssign::UpdateLastUsedMetaKey() const` |
| `0x10055d6e8` | 128 | method | hidden | `ChordAssign::CreateChordAssignAndUpdateMeasFlag(short, short) const` |
| `0x10055d768` | 72 | method | hidden | `ChordAssign::CopyFromLearnedChord(LearnedChordDef const&)` |
| `0x10055d7b0` | 52 | method | hidden | `ChordAssign::CopyToLearnedChord(LearnedChordDef&) const` |
| `0x10055d7e4` | 32 | method | hidden | `ChordAssign::SetPlayFretboard(bool)` |
| `0x10055d804` | 32 | method | hidden | `ChordAssign::SetPlaySuffix(bool)` |
| `0x10055d824` | 32 | method | hidden | `ChordAssign::SetUseLocalCapo(bool)` |
| `0x10055d844` | 32 | method | hidden | `ChordAssign::SetLocalCapoFretNum(short)` |
| `0x10055d864` | 28 | method | hidden | `ChordAssign::SetUseFretFont(bool)` |
| `0x10055d880` | 24 | method | hidden | `ChordAssign::SetFretGroupInci(short)` |
| `0x10055d898` | 308 | method | hidden | `ChordAssign::UseItalicText(short) const` |
| `0x10055d9cc` | 332 | method | hidden | `ChordAssign::GetLinkState(short, short, short, bool, bool)` |
| `0x10055db18` | 48 | method | hidden | `ChordAssign::ExistChordAssigns(short)` |
| `0x10055db48` | 172 | method | hidden | `ChordAssign::SweepChordAssign(short, short, short&)` |
| `0x10055dbf4` | 24 | method | hidden | `ChordAssign::ExistChordAssigns(short, short)` |
| `0x10055dc0c` | 36 | method | hidden | `ChordAssign::ExistChordAssign(short, short, short)` |
| `0x10055dc30` | 188 | method | hidden | `ChordAssign::SweepChordAssignAll(short&, short&, short&)` |
| `0x10055dcec` | 176 | method | hidden | `ChordAssign::SweepChordAssignAllBack(short&, short&, short&)` |
| `0x10055dd9c` | 108 | method | hidden | `ChordAssign::UpdateMeasChordFlag(short, bool)` |
| `0x10055de08` | 84 | method | hidden | `ChordAssign::MoveReplace(short, short, short, short)` |
| `0x10055de5c` | 228 | method | hidden | `ChordAssign::CopyInci(short, short, short, short, short)` |
| `0x10055df40` | 40 | method | hidden | `ChordAssign::DeleteChordAssign(short, short, short)` |
| `0x10055df68` | 360 | method | hidden | `ChordAssign::DeleteChordAssigns(short, short, int, int)` |
| `0x10055e0d0` | 288 | method | hidden | `ChordAssign::GetSortedChordList(short, short, FinVector<ChordAssign>&)` |
| `0x10055e1f0` | 352 | template instantiation | hidden | `FinVector<ChordAssign>::AddItem(ChordAssign const&)` |
| `0x10055e350` | 124 | template instantiation | hidden | `FinVector<ChordAssign>::Sort(int (*)(ChordAssign const*, ChordAssign const*), int, int)` |
| `0x10055e3cc` | 16 | C++ function | file-local | `chordSortByEDUProc(ChordAssign const*, ChordAssign const*)` |
| `0x10055e3dc` | 96 | method | hidden | `ChordAssign::DeleteAllChordAssigns()` |
| `0x10055e43c` | 104 | method | hidden | `ChordAssign::DeleteChordAssignAndUpdateMeasFlag(short, short, short)` |
| `0x10055e4a4` | 316 | method | hidden | `ChordAssign::AdjustScaleToneAndAlterForCapo(short, short, EKeySig const&, short&, short&) const` |
| `0x10055e5e0` | 412 | method | hidden | `edraw::StaffSystemInfo::DrawChordStack(short) const` |
| `0x10055e77c` | 1,352 | library | hidden | `void std::__1::__sort<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055ecc4` | 632 | library | hidden | `unsigned int std::__1::__sort3<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055ef3c` | 328 | library | hidden | `unsigned int std::__1::__sort4<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055f084` | 408 | library | hidden | `unsigned int std::__1::__sort5<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055f21c` | 340 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055f370` | 624 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&, ChordAssign*>(ChordAssign*, ChordAssign*, FinVector<ChordAssign>::SortWithIterators(int (*)(ChordAssign const*, ChordAssign const*), std::__1::__wrap_iter<ChordAssign*> const&, std::__1::__wrap_iter<ChordAssign*> const&)::'lambda'(ChordAssign const&, ChordAssign const&)&)` |
| `0x10055f5e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10055f5f0` | 100 | constructor | hidden | `fcdlg::FCClefOptionsPage::FCClefOptionsPage()` |
| `0x10055f654` | 268 | method | hidden | `fcdlg::FCClefOptionsPage::LoadClefSettings()` |
| `0x10055f760` | 4 | constructor | hidden | `fcdlg::FCClefOptionsPage::FCClefOptionsPage()` |
| `0x10055f764` | 56 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` |
| `0x10055f79c` | 4 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` |
| `0x10055f7a0` | 20 | destructor | hidden | `fcdlg::FCClefOptionsPage::~FCClefOptionsPage()` |
| `0x10055f7b4` | 4 | method | hidden | `fcdlg::FCClefOptionsPage::DoDataExchange(void*)` |
| `0x10055f7b8` | 136 | method | hidden | `fcdlg::FCClefOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10055f840` | 180 | method | hidden | `fcdlg::FCClefOptionsPage::OnSelectClefClicked()` |
| `0x10055f8f4` | 72 | method | hidden | `fcdlg::FCClefOptionsPage::OnClefDesignerClicked()` |
| `0x10055f93c` | 172 | method | hidden | `fcdlg::FCClefOptionsPage::OnDefClefModified()` |
| `0x10055f9e8` | 336 | method | hidden | `fcdlg::FCClefOptionsPage::OnOK()` |
| `0x10055fb38` | 316 | method | hidden | `fcdlg::FCClefOptionsPage::OnKillActive()` |
| `0x10055fc74` | 384 | method | hidden | `fcdlg::FCClefOptionsPage::OnSetActive()` |
| `0x10055fdf4` | 8 | method | hidden | `fcdlg::FCClefOptionsPage::OnInitDialog()` |
| `0x10055fdfc` | 4 | method | hidden | `fcdlg::FCClefOptionsPage::LoadSettings()` |
| `0x10055fe00` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10055fe10` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10055fe20` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10055fe28` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10055fe30` | 948 | namespace function | hidden | `edraw::DrawStaffName(short, int, int, short, StaffSpec const&, unsigned short, EOBJID)` |
| `0x1005601e4` | 240 | C++ function | hidden | `LoadStaffName(ALIGNED_TEXT_BLOCK&, short, int, int, bool, StaffSpec const&, bool&, bool&, bool, NAMEPOS const*, bool)` |
| `0x1005602d4` | 1,016 | method | hidden | `edraw::StaffSystemInfo::DrawStaffName(short, int, int, bool, EOBJID)` |
| `0x1005606cc` | 632 | C++ function | hidden | `LoadStaffName(ALIGNED_TEXT_BLOCK&, short, int, int, bool, short, bool&, bool&, bool, NAMEPOS const&, bool)` |
| `0x100560944` | 1,364 | method | hidden | `STYLED_TEXT_STREAM::AppendStaffNumber(short)` |
| `0x100560e98` | 212 | constructor | hidden | `BeamAlt::BeamAlt()` |
| `0x100560f6c` | 4 | constructor | hidden | `BeamAlt::BeamAlt()` |
| `0x100560f70` | 8 | method | hidden | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems)` |
| `0x100560f78` | 252 | method | hidden | `BeamAlt::GetLinkState(short, int, short, short, BeamAltUnlinkableItems, short)` |
| `0x100561074` | 16 | method | hidden | `BeamAlt::IsValidTag(short)` |
| `0x100561084` | 436 | method | hidden | `BeamAlt::SetLinkState(short, int, short, SET_LINK_STATE, BeamAltUnlinkableItems)` |
| `0x100561238` | 588 | method | hidden | `BeamAlt::SaveBeamAltPart(short, int, short, short, bool, BeamAltUnlinkableItems) const` |
| `0x100561484` | 200 | method | hidden | `BeamAlt::Clear()` |
| `0x10056154c` | 192 | method | hidden | `BeamAlt::IsDefault(bool) const` |
| `0x10056160c` | 236 | method | hidden | `BeamAlt::ValidateAgainstGlobalStyle()` |
| `0x1005616f8` | 20 | method | hidden | `BeamAlt::LoadBeamAlt(short, int, short)` |
| `0x10056170c` | 148 | method | hidden | `BeamAlt::LoadBeamAltPart(short, int, short, short)` |
| `0x1005617a0` | 28 | method | hidden | `BeamAlt::SaveBeamAlt(short, int, short, bool, BeamAltUnlinkableItems) const` |
| `0x1005617bc` | 24 | method | hidden | `BeamAlt::CreateBeamAlt(short, int, bool, BeamAltUnlinkableItems) const` |
| `0x1005617d4` | 344 | method | hidden | `BeamAlt::CreateBeamAltPart(short, int, short, bool, BeamAltUnlinkableItems) const` |
| `0x10056192c` | 184 | method | hidden | `BeamAlt::SweepAll(short, int&, short&)` |
| `0x1005619e4` | 184 | method | hidden | `BeamAlt::SweepBackAll(short, int&, short&)` |
| `0x100561a9c` | 40 | method | hidden | `BeamAlt::Exists(short, int)` |
| `0x100561ac4` | 56 | method | hidden | `BeamAlt::Exists(short, int, short)` |
| `0x100561afc` | 148 | method | hidden | `BeamAlt::Delete(short, int, short)` |
| `0x100561b90` | 32 | method | hidden | `BeamAlt::Delete(short, int)` |
| `0x100561bb0` | 296 | method | hidden | `BeamAlt::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` |
| `0x100561cd8` | 260 | method | hidden | `BeamAlt::FX_SaveEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x100561ddc` | 92 | method | hidden | `BeamAlt::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x100561e38` | 128 | method | hidden | `BeamAlt::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x100561eb8` | 180 | method | hidden | `BeamAlt::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x100561f6c` | 180 | method | hidden | `BeamAlt::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x100562020` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100562030` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100562040` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100562048` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100562050` | 588 | static initializer | file-local | `__GLOBAL__sub_I_BeamAlt.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12d90` | 52 | cold clone | file-local | `ChordAssign::ChordAssign() (.cold.1)`<br>part of `0x10055ccf8` |
| `0x100b12dc4` | 52 | cold clone | file-local | `ChordAssign::UseItalicText(short) const (.cold.1)`<br>part of `0x10055d898` |
| `0x100b12df8` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::LoadClefSettings() (.cold.1)`<br>part of `0x10055f654` |
| `0x100b12e1c` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::OnOK() (.cold.1)`<br>part of `0x10055f9e8` |
| `0x100b12e40` | 36 | cold clone | file-local | `fcdlg::FCClefOptionsPage::OnOK() (.cold.2)`<br>part of `0x10055f9e8` |
| `0x100b12e64` | 36 | cold clone | file-local | `BeamAlt::BeamAlt() (.cold.1)`<br>part of `0x100560e98` |
| `0x100b12e88` | 36 | cold clone | file-local | `BeamAlt::Clear() (.cold.1)`<br>part of `0x100561484` |
| `0x100b12eac` | 36 | cold clone | file-local | `BeamAlt::ValidateAgainstGlobalStyle() (.cold.1)`<br>part of `0x10056160c` |
| `0x100b12ed0` | 36 | cold clone | file-local | `BeamAlt::ValidateAgainstGlobalStyle() (.cold.2)`<br>part of `0x10056160c` |
