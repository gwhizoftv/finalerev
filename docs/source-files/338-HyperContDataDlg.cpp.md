# HyperContDataDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 338 of 635 · previous: [PLAYDISK.CPP](337-PLAYDISK.CPP.md) · next: [WizardTempo.cpp](339-WizardTempo.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005e1aa0` |
| End (exclusive) | `0x1005ebb40` |
| Bytes | 41,120 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_HyperContDataDlg.cpp` at `0x1005eb850`, 752 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 5, destructor 5, method 31, namespace function 2, C++ function 2, C function 4, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 77 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 46, file-local 11 |
| Main owners | `fcdlg::FCHyperContDataDlg` 11, (unqualified) 8, `ahLibFConv::ahMutex` 7, `STGRAF` 6, `edraw::StaffSystemInfo` 3 |
| Cold parts at the end of the code | 20 (772 bytes) |
| Signatures | parameter types for 53, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 22, function-local static 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 669 exact, plus at most 360 more |
| Exception tables | 18 (1,924 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005e1aa0` | 1,412 | method | hidden | `escrb::ScrbList::krunch(short, short, short, TGRAF&, bool, int, TIMESIG const&, EKeySig const&, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `TGRAF&`<br>5. `bool`<br>6. `int`<br>7. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>8. `EKeySig const&`<br>9. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e2024` | 192 | method | hidden | `escrb::ScrbList::duranal(TGRAF&, int, TIMESIG const&, int)` | — | 1. `TGRAF&`<br>2. `int`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e20e4` | 416 | namespace function | file-local | `escrb::FigureStemDirection(TENTRY const*, short, short, EKeySig const&)` | — | 1. `TENTRY const*`<br>2. `short`<br>3. `short`<br>4. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e2284` | 84 | method | hidden | `edraw::StaffSystemInfo::seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, int)` | — | 1. `ENIGMASTATE const&`<br>2. `int`<br>3. `int`<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `double`<br>6. `bool`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `bool`<br>11. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e22d8` | 11,876 | method | hidden | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int)` | — | 1. `ENIGMASTATE const&`<br>2. `int`<br>3. `int`<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `double`<br>6. `bool`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `bool`<br>11. `SIMPLE_ENTRY_DATA const&`<br>12. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e513c` | 416 | method | hidden | `StaffSpecRangeList::LoadStaffSpecRangeList(StaffSpec const&, short)` | — | 1. `StaffSpec const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e52dc` | 3,060 | method | hidden | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int)` | — | 1. `TGRAF&`<br>2. `bool&`<br>3. `ALTERNATENOTATION&`<br>4. `short&`<br>5. `EKeySig&`<br>6. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>7. `bool*`<br>8. `ENIGMASTATE const&`<br>9. `StaffSpecRangeList const&`<br>10. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>11. `GFHOLD const&`<br>12. `LayerAttributesList const&`<br>13. `int`<br>14. `int`<br>15. `int`<br>16. `int`<br>17. `int`<br>18. `double`<br>19. `double`<br>20. `bool`<br>21. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e5ed0` | 2,600 | method | hidden | `STGRAF::DrawPercMIDIKeyNumbers(short, short, EKeySig const&)` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e68f8` | 2,076 | C++ function | hidden | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `double`<br>9. `bool`<br>10. `int`<br>11. `int`<br>12. `short`<br>13. `edraw::IMTRACKER const&`<br>14. `StaffSpec const&`<br>15. `bool`<br>16. `GFHOLD const*`<br>17. `edraw::IMTStaffInfo const&`<br>18. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e7114` | 4,668 | method | hidden | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int)` | — | 1. `ENIGMASTATE const&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>7. `double`<br>8. `bool`<br>9. `int`<br>10. `int`<br>11. `bool`<br>12. `SIMPLE_ENTRY_DATA const&`<br>13. `eEntryInfo*`<br>14. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e8350` | 1,956 | method | hidden | `TGRAF::ApplyAlternateNotation(TGRAF*, int, int, ALTNOTSTUFF const&, short, short, short, MSPEC const&, StaffSpec const&, EKeySig const&, TIMESIG const&)` | — | 1. `TGRAF*`<br>2. `int`<br>3. `int`<br>4. `ALTNOTSTUFF const&`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>9. `StaffSpec const&`<br>10. `EKeySig const&`<br>11. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e8af4` | 532 | C++ function | file-local | `lpshift_pos(TENTRY*, short, double, double)` | — | 1. `TENTRY*`<br>2. `short`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e8d08` | 392 | method | hidden | `TGRAF::SetupAlternateNotation(short, short, short, MSPEC const&, EKeySig const&, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `EKeySig const&`<br>6. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e8e90` | 492 | method | hidden | `LTGRAF::ApplyRhythmicNotation(int, int, bool, StaffSpec const&, EKeySig const&)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `StaffSpec const&`<br>5. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e907c` | 356 | method | hidden | `TGRAF::ApplyRestNotation(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e91e0` | 276 | method | hidden | `TGroupInfo::group_scaling(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e92f4` | 112 | method | hidden | `StaffSpecRangeList::LoadStaffSpecRangeList(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e9364` | 608 | template instantiation | hidden | `FinVector<StaffSpecRange>::AddItem(StaffSpecRange const&)` | — | 1. `StaffSpecRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e95c4` | 2,760 | method | hidden | `STGRAF::ApplyVoicingRules(short, short, bool*, GFHOLD const&, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `bool*`<br>4. `GFHOLD const&`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea08c` | 356 | method | hidden | `STGRAF::ClearPositioningForVoicingLayer(short, short, bool*)` | — | 1. `short`<br>2. `short`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea1f0` | 112 | method | hidden | `TENTRY::GetTEntryNote(short, TENTRY_ENOTE&) const` | — | 1. `short`<br>2. `TENTRY_ENOTE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea260` | 104 | method | hidden | `TENTRY::SetTEntryNote(short, TENTRY_ENOTE&)` | — | 1. `short`<br>2. `TENTRY_ENOTE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea2c8` | 676 | method | hidden | `STGRAF::GetShowVoicingLayer(short, short, bool*)` | — | 1. `short`<br>2. `short`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea56c` | 120 | constructor | hidden | `STGRAF::STGRAF(short, short, short, edraw::EPageMgr*)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea5e4` | 68 | destructor | hidden | `TGroupInfo::~TGroupInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea628` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<GraphicalTNote, std::__1::__tree_node<GraphicalTNote, void*>*, long>, bool> std::__1::__tree<GraphicalTNote, std::__1::less<GraphicalTNote>, std::__1::allocator<GraphicalTNote>>::__emplace_unique_key_args<GraphicalTNote, GraphicalTNote const&>(GraphicalTNote const&, GraphicalTNote const&)` | `std::__1::pair<std::__1::__tree_iterator<GraphicalTNote, std::__1::__tree_node<GraphicalTNote, void*>*, long>, bool>` | 1. `GraphicalTNote const&`<br>2. `GraphicalTNote const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005ea6b0` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<GraphicalTNote, std::__1::less<GraphicalTNote>, std::__1::allocator<GraphicalTNote>>::__find_equal<GraphicalTNote>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, GraphicalTNote const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `GraphicalTNote const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005ea754` | 100 | library | file-local | `std::__1::less<GraphicalTNote>::operator()(GraphicalTNote const&, GraphicalTNote const&) const` | — | none<br>qualifier `(GraphicalTNote const&, GraphicalTNote const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005ea7b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea7c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea7d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea7e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea7e8` | 48 | method | hidden | `fcdlg::UpdateSharedDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea818` | 48 | method | hidden | `fcdlg::UpdateUnsharedDocSuccessController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea848` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea900` | 144 | constructor | hidden | `ahLibFConv::ahMutex::ahMutex()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea990` | 60 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahMutex_OpaqueMutexData>(ahLibFConv::ahMutex_OpaqueMutexData*&)` | `void` | 1. `ahLibFConv::ahMutex_OpaqueMutexData*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea9cc` | 4 | constructor | hidden | `ahLibFConv::ahMutex::ahMutex()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea9d0` | 76 | destructor | hidden | `ahLibFConv::ahMutex::~ahMutex()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eaa1c` | 116 | method | hidden | `ahLibFConv::ahMutex::Unlock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eaa90` | 4 | destructor | hidden | `ahLibFConv::ahMutex::~ahMutex()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eaa94` | 112 | method | hidden | `ahLibFConv::ahMutex::TryLock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eab04` | 112 | method | hidden | `ahLibFConv::ahMutex::Lock()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eab74` | 40 | library | file-local | `std::__1::map<unsigned long, std::__1::pair<short, short>, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, std::__1::pair<short, short>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005eab9c` | 156 | constructor | hidden | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eac38` | 4 | constructor | hidden | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eac3c` | 492 | method | hidden | `fcdlg::FCHyperContDataDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eae28` | 644 | method | hidden | `fcdlg::FCHyperContDataDlg::UpdateDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb0ac` | 188 | method | hidden | `fcdlg::FCHyperContDataDlg::OnListen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb168` | 256 | method | hidden | `fcdlg::FCHyperContDataDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb268` | 492 | method | hidden | `fcdlg::FCHyperContDataDlg::PopulateControls(escrb::FCHyperCDRecordState const&)` | — | 1. `escrb::FCHyperCDRecordState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb454` | 560 | method | hidden | `fcdlg::FCHyperContDataDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb684` | 100 | method | hidden | `fcdlg::FCHyperContDataDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb6e8` | 336 | namespace function | file-local | `edlg::ContDataListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb838` | 4 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb83c` | 20 | destructor | hidden | `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005eb850` | 752 | static initializer | file-local | `__GLOBAL__sub_I_HyperContDataDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:338` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b14340` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.1)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b14364` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.2)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b14388` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.3)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b143ac` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.4)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b143d0` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.5)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b143f4` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.6)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b14418` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.7)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b1443c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.8)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b14460` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int) (.cold.9)`<br>part of `0x1005e22d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e22d8; range-inference:338` |
| `0x100b14484` | 36 | cold clone | file-local | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int) (.cold.1)`<br>part of `0x1005e52dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e52dc; range-inference:338` |
| `0x100b144a8` | 36 | cold clone | file-local | `STGRAF::PrepTgrafsForDrawing(TGRAF&, bool&, ALTERNATENOTATION&, short&, EKeySig&, TIMESIG&, bool*, ENIGMASTATE const&, StaffSpecRangeList const&, MSPEC const&, GFHOLD const&, LayerAttributesList const&, int, int, int, int, int, double, double, bool, int) (.cold.2)`<br>part of `0x1005e52dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e52dc; range-inference:338` |
| `0x100b144cc` | 36 | cold clone | file-local | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short) (.cold.1)`<br>part of `0x1005e68f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e68f8; range-inference:338` |
| `0x100b144f0` | 36 | cold clone | file-local | `DrawClefChanges(short, short, short, int, int, int, MSPEC const&, double, bool, int, int, short, edraw::IMTRACKER const&, StaffSpec const&, bool, GFHOLD const*, edraw::IMTStaffInfo const&, short) (.cold.2)`<br>part of `0x1005e68f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e68f8; range-inference:338` |
| `0x100b14514` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.1)`<br>part of `0x1005e7114` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e7114; range-inference:338` |
| `0x100b14538` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.2)`<br>part of `0x1005e7114` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e7114; range-inference:338` |
| `0x100b1455c` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int) (.cold.3)`<br>part of `0x1005e7114` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e7114; range-inference:338` |
| `0x100b14580` | 36 | cold clone | file-local | `TGRAF::ApplyAlternateNotation(TGRAF*, int, int, ALTNOTSTUFF const&, short, short, short, MSPEC const&, StaffSpec const&, EKeySig const&, TIMESIG const&) (.cold.1)`<br>part of `0x1005e8350` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e8350; range-inference:338` |
| `0x100b145a4` | 36 | cold clone | file-local | `lpshift_pos(TENTRY*, short, double, double) (.cold.1)`<br>part of `0x1005e8af4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e8af4; range-inference:338` |
| `0x100b145c8` | 36 | cold clone | file-local | `LTGRAF::ApplyRhythmicNotation(int, int, bool, StaffSpec const&, EKeySig const&) (.cold.1)`<br>part of `0x1005e8e90` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005e8e90; range-inference:338` |
| `0x100b145ec` | 88 | cold clone | file-local | `fcdlg::FCHyperContDataDlg::FCHyperContDataDlg(EWND) (.cold.1)`<br>part of `0x1005eab9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005eab9c; range-inference:338` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b456` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCHyperContDataDlg` | most functions of `fcdlg::FCHyperContDataDlg` are here |  | `N5fcdlg18FCHyperContDataDlgE` |
| `0x1028f3698` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCHyperContDataDlg` | virtual functions of `fcdlg::FCHyperContDataDlg` are in this file | 2 functions (`fcdlg::FCHyperContDataDlg::FCHyperContDataDlg`, `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg`) | 1 group, 75 slots; see Classes |
| `0x1028f3900` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCHyperContDataDlg` | most functions of `fcdlg::FCHyperContDataDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b79728` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pSTGRAF` | used only by code in this file | 1 function (`STGRAF::DrawPercMIDIKeyNumbers`): write 8 at +0x0 | zero-filled |
| `0x102b79730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b797f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HyperContDataDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79870` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `s_kControllerCntlsMap` | used only by code in this file | 4 functions (`fcdlg::FCHyperContDataDlg::OnInitDialog`, `fcdlg::FCHyperContDataDlg::PopulateControls`, …): read 8 at +0x0; write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b79888` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::ContDataListenProc(EDLG, unsigned int, long, long, void*)::numCtrls` | static in `edlg::ContDataListenProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::ContDataListenProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCHyperContDataDlg`

Vtable `0x1028f3698`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` | [338](338-HyperContDataDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCHyperContDataDlg::~FCHyperContDataDlg()` | [338](338-HyperContDataDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCHyperContDataDlg::OnCancel()` | [338](338-HyperContDataDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCHyperContDataDlg::OnOK()` | [338](338-HyperContDataDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCHyperContDataDlg::OnInitDialog()` | [338](338-HyperContDataDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCHyperContDataDlg::OnWM_COMMAND(int, int, long, long)` | [338](338-HyperContDataDlg.cpp.md) |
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

</details>
