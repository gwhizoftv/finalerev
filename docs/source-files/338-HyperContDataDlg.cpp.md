# HyperContDataDlg.cpp

[Index](../SOURCE-FILES.md) · range 338 of 635 · previous: [PLAYDISK.CPP](337-PLAYDISK.CPP.md) · next: [WizardTempo.cpp](339-WizardTempo.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005e1aa0` |
| End (exclusive) | `0x1005ebb40` |
| Bytes | 41,120 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_HyperContDataDlg.cpp` at `0x1005eb850`, 752 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 5, destructor 5, method 31, namespace function 2, C++ function 2, C function 4, template instantiation 2, library 4 |
| Linkage | hidden 46, file-local 11 |
| Main owners | `fcdlg::FCHyperContDataDlg` 11, (unqualified) 8, `ahLibFConv::ahMutex` 7, `STGRAF` 6, `edraw::StaffSystemInfo` 3 |
| Cold parts at the end of the code | 20 (772 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005e1aa0` | 1,412 | method | hidden | `escrb::ScrbList::krunch(short, short, short, TGRAF&, bool, int, TIMESIG const&, EKeySig const&, int)` |
| `0x1005e2024` | 192 | method | hidden | `escrb::ScrbList::duranal(TGRAF&, int, TIMESIG const&, int)` |
| `0x1005e20e4` | 416 | namespace function | file-local | `escrb::FigureStemDirection(TENTRY const*, short, short, EKeySig const&)` |
| `0x1005e2284` | 84 | method | hidden | `edraw::StaffSystemInfo::seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, int)` |
| `0x1005e22d8` | 11,876 | method | hidden | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int)` |
| `0x1005e513c` | 416 | method | hidden | `StaffSpecRangeList::LoadStaffSpecRangeList(StaffSpec const&, short)` |
| `0x1005e52dc` | 3,060 | method | hidden | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int)` |
| `0x1005e5ed0` | 2,600 | method | hidden | `STGRAF::DrawPercMIDIKeyNumbers(short, short, EKeySig const&)` |
| `0x1005e68f8` | 2,076 | C++ function | hidden | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short)` |
| `0x1005e7114` | 4,668 | method | hidden | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int)` |
| `0x1005e8350` | 1,956 | method | hidden | `TGRAF::ApplyAlternateNotation(TGRAF*, int, int, ALTNOTSTUFF const&, short, short, short, MSPEC const&, StaffSpec const&, EKeySig const&, TIMESIG const&)` |
| `0x1005e8af4` | 532 | C++ function | file-local | `lpshift_pos(TENTRY*, short, double, double)` |
| `0x1005e8d08` | 392 | method | hidden | `TGRAF::SetupAlternateNotation(short, short, short, MSPEC const&, EKeySig const&, TIMESIG const&)` |
| `0x1005e8e90` | 492 | method | hidden | `LTGRAF::ApplyRhythmicNotation(int, int, bool, StaffSpec const&, EKeySig const&)` |
| `0x1005e907c` | 356 | method | hidden | `TGRAF::ApplyRestNotation(int, int, bool)` |
| `0x1005e91e0` | 276 | method | hidden | `TGroupInfo::group_scaling(short)` |
| `0x1005e92f4` | 112 | method | hidden | `StaffSpecRangeList::LoadStaffSpecRangeList(short, short)` |
| `0x1005e9364` | 608 | template instantiation | hidden | `FinVector<StaffSpecRange>::AddItem(StaffSpecRange const&)` |
| `0x1005e95c4` | 2,760 | method | hidden | `STGRAF::ApplyVoicingRules(short, short, bool*, GFHOLD const&, TIMESIG const&)` |
| `0x1005ea08c` | 356 | method | hidden | `STGRAF::ClearPositioningForVoicingLayer(short, short, bool*)` |
| `0x1005ea1f0` | 112 | method | hidden | `TENTRY::GetTEntryNote(short, TENTRY_ENOTE&) const` |
| `0x1005ea260` | 104 | method | hidden | `TENTRY::SetTEntryNote(short, TENTRY_ENOTE&)` |
| `0x1005ea2c8` | 676 | method | hidden | `STGRAF::GetShowVoicingLayer(short, short, bool*)` |
| `0x1005ea56c` | 120 | constructor | hidden | `STGRAF::STGRAF(short, short, short, edraw::EPageMgr*)` |
| `0x1005ea5e4` | 68 | destructor | hidden | `TGroupInfo::~TGroupInfo()` |
| `0x1005ea628` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<GraphicalTNote, std::__1::__tree_node<GraphicalTNote, void*>*, long>, bool> std::__1::__tree<GraphicalTNote, std::__1::less<GraphicalTNote>, std::__1::allocator<GraphicalTNote>>::__emplace_unique_key_args<GraphicalTNote, GraphicalTNote const&>(GraphicalTNote const&, GraphicalTNote const&)` |
| `0x1005ea6b0` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<GraphicalTNote, std::__1::less<GraphicalTNote>, std::__1::allocator<GraphicalTNote>>::__find_equal<GraphicalTNote>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, GraphicalTNote const&)` |
| `0x1005ea754` | 100 | library | file-local | `std::__1::less<GraphicalTNote>::operator()(GraphicalTNote const&, GraphicalTNote const&) const` |
| `0x1005ea7b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005ea7c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005ea7d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005ea7e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005ea7e8` | 48 | method | hidden | `fcdlg::UpdateSharedDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1005ea818` | 48 | method | hidden | `fcdlg::UpdateUnsharedDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1005ea848` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x1005ea900` | 144 | constructor | hidden | `ahLibFConv::ahMutex::ahMutex()` |
| `0x1005ea990` | 60 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahMutex_OpaqueMutexData>(ahLibFConv::ahMutex_OpaqueMutexData*&)` |
| `0x1005ea9cc` | 4 | constructor | hidden | `ahLibFConv::ahMutex::ahMutex()` |
| `0x1005ea9d0` | 76 | destructor | hidden | `ahLibFConv::ahMutex::~ahMutex()` |
| `0x1005eaa1c` | 116 | method | hidden | `ahLibFConv::ahMutex::Unlock()` |
| `0x1005eaa90` | 4 | destructor | hidden | `ahLibFConv::ahMutex::~ahMutex()` |
| `0x1005eaa94` | 112 | method | hidden | `ahLibFConv::ahMutex::TryLock()` |
| `0x1005eab04` | 112 | method | hidden | `ahLibFConv::ahMutex::Lock()` |
| `0x1005eab74` | 40 | library | file-local | `std::__1::map<unsigned long, std::__1::pair<short, short>, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, std::__1::pair<short, short>>>>::~map()` |
| `0x1005eab9c` | 156 | constructor | hidden | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND)` |
| `0x1005eac38` | 4 | constructor | hidden | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND)` |
| `0x1005eac3c` | 492 | method | hidden | `fcdlg::FCHyperContDataDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1005eae28` | 644 | method | hidden | `fcdlg::FCHyperContDataDlg::UpdateDependencies()` |
| `0x1005eb0ac` | 188 | method | hidden | `fcdlg::FCHyperContDataDlg::OnListen()` |
| `0x1005eb168` | 256 | method | hidden | `fcdlg::FCHyperContDataDlg::OnInitDialog()` |
| `0x1005eb268` | 492 | method | hidden | `fcdlg::FCHyperContDataDlg::PopulateControls(escrb::FCHyperCDRecordState const&)` |
| `0x1005eb454` | 560 | method | hidden | `fcdlg::FCHyperContDataDlg::OnOK()` |
| `0x1005eb684` | 100 | method | hidden | `fcdlg::FCHyperContDataDlg::OnCancel()` |
| `0x1005eb6e8` | 336 | namespace function | file-local | `edlg::ContDataListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005eb838` | 4 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` |
| `0x1005eb83c` | 20 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` |
| `0x1005eb850` | 752 | static initializer | file-local | `__GLOBAL__sub_I_HyperContDataDlg.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b14340` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.1)`<br>part of `0x1005e22d8` |
| `0x100b14364` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.2)`<br>part of `0x1005e22d8` |
| `0x100b14388` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.3)`<br>part of `0x1005e22d8` |
| `0x100b143ac` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.4)`<br>part of `0x1005e22d8` |
| `0x100b143d0` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.5)`<br>part of `0x1005e22d8` |
| `0x100b143f4` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.6)`<br>part of `0x1005e22d8` |
| `0x100b14418` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.7)`<br>part of `0x1005e22d8` |
| `0x100b1443c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.8)`<br>part of `0x1005e22d8` |
| `0x100b14460` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.9)`<br>part of `0x1005e22d8` |
| `0x100b14484` | 36 | cold clone | file-local | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int) (.cold.1)`<br>part of `0x1005e52dc` |
| `0x100b144a8` | 36 | cold clone | file-local | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int) (.cold.2)`<br>part of `0x1005e52dc` |
| `0x100b144cc` | 36 | cold clone | file-local | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short) (.cold.1)`<br>part of `0x1005e68f8` |
| `0x100b144f0` | 36 | cold clone | file-local | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short) (.cold.2)`<br>part of `0x1005e68f8` |
| `0x100b14514` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.1)`<br>part of `0x1005e7114` |
| `0x100b14538` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.2)`<br>part of `0x1005e7114` |
| `0x100b1455c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.3)`<br>part of `0x1005e7114` |
| `0x100b14580` | 36 | cold clone | file-local | `TGRAF::ApplyAlternateNotation(TGRAF*, int, int, ALTNOTSTUFF const&, short, short, short, MSPEC const&, StaffSpec const&, EKeySig const&, TIMESIG const&) (.cold.1)`<br>part of `0x1005e8350` |
| `0x100b145a4` | 36 | cold clone | file-local | `lpshift_pos(TENTRY*, short, double, double) (.cold.1)`<br>part of `0x1005e8af4` |
| `0x100b145c8` | 36 | cold clone | file-local | `LTGRAF::ApplyRhythmicNotation(int, int, bool, StaffSpec const&, EKeySig const&) (.cold.1)`<br>part of `0x1005e8e90` |
| `0x100b145ec` | 88 | cold clone | file-local | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND) (.cold.1)`<br>part of `0x1005eab9c` |
