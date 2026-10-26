# `ScoreManagerInstrumentsController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 76, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | yes: vtable `0x1028f25e8`, 3 slots in its first group | decoded vtable |
| Base classes | `MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false>` (public) | typeinfo |
| Functions | 78 in 2 file ranges | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) (77), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 66 functions; 12 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `ScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ScoreManagerInstrumentsController::~ScoreManagerInstrumentsController()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1005946cc` | `ScoreManagerInstrumentsController::ScoreManagerInstrumentsController()` | constructor | none | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005946f4` | `ScoreManagerInstrumentsController::OnViewReady()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100594824` | `ScoreManagerInstrumentsController::SetShowNoteColors(ScoreManagerTreeNode const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005949e4` | `ScoreManagerInstrumentsController::DoColorNoteSettings()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100594a44` | `ScoreManagerInstrumentsController::SetUseAutoNumber(ScoreManagerTreeNode const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100594c94` | `ScoreManagerInstrumentsController::SetAutoNumberType(ScoreManagerTreeNode const*, STAFF_AUTONUMBER_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100594ecc` | `ScoreManagerInstrumentsController::SetNotationStyle(ScoreManagerTreeNode const*, NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005951d8` | `ScoreManagerInstrumentsController::DoNotationStyleSettingsButton(ScoreManagerTreeNode const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005955ac` | `ScoreManagerInstrumentsController::UpdateClefForStaffOrInstChange(short, CLEFRANGE const&, short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595678` | `ScoreManagerInstrumentsController::SetTransposition(ScoreManagerTreeNode const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005958d0` | `ScoreManagerInstrumentsController::SetHideKeySigsShowAccis(ScoreManagerTreeNode const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595a58` | `ScoreManagerInstrumentsController::DoSetStaffSetupType(StaffSpec&, STAFF_SETUP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595acc` | `ScoreManagerInstrumentsController::SetStaffSetupType(ScoreManagerTreeNode const*, STAFF_SETUP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595c9c` | `ScoreManagerInstrumentsController::DoEditStaffName(StaffSpecBase&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595d20` | `ScoreManagerInstrumentsController::EditStaffName(ScoreManagerTreeNode*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100595f08` | `ScoreManagerInstrumentsController::DoEditGroupName(ScoreManagerInstrumentNode*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596018` | `ScoreManagerInstrumentsController::SetFirstClef(ScoreManagerTreeNode const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005961ec` | `ScoreManagerInstrumentsController::DoBankChange(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596478` | `ScoreManagerInstrumentsController::DoDeviceChangeByIndex(ScoreManagerTreeNode*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596650` | `ScoreManagerInstrumentsController::RemoveNodeDevice(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005966cc` | `ScoreManagerInstrumentsController::DoSoundmapChange(ScoreManagerTreeNode*, FCSoundmap const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596770` | `ScoreManagerInstrumentsController::telerikLogAudioLibraryUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596924` | `ScoreManagerInstrumentsController::DoRawDeviceChangeByIndex(ScoreManagerTreeNode*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596a08` | `ScoreManagerInstrumentsController::DoMIDIDeviceChange(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596b04` | `ScoreManagerInstrumentsController::DoRawDeviceChange(ScoreManagerTreeNode*, VirtInstPluginFileInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596ce0` | `ScoreManagerInstrumentsController::DoRawDeviceEdit(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596d6c` | `ScoreManagerInstrumentsController::telerikLogMixerUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596e8c` | `ScoreManagerInstrumentsController::DoSoundChange(ScoreManagerTreeNode*, FCSound const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100596fb4` | `ScoreManagerInstrumentsController::DoChannelChange(ScoreManagerTreeNode&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005970d4` | `ScoreManagerInstrumentsController::DoPercMIDIMapChange(ScoreManagerTreeNode*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100597160` | `ScoreManagerInstrumentsController::DoFinPatchChange(ScoreManagerTreeNode*, FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100597228` | `ScoreManagerInstrumentsController::DoMuteChange(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005974a4` | `ScoreManagerInstrumentsController::DoMuteAll()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005975f4` | `ScoreManagerInstrumentsController::DoSoloChange(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100597870` | `ScoreManagerInstrumentsController::DoSoloAll()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005979c0` | `ScoreManagerInstrumentsController::DoVolumeChange(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100597c24` | `ScoreManagerInstrumentsController::DoPanChange(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100597e88` | `ScoreManagerInstrumentsController::DoRecordVirtChannelChange(ScoreManagerTreeNode&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100598070` | `ScoreManagerInstrumentsController::DoRecordChange(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100598360` | `ScoreManagerInstrumentsController::ChangeStavesInstrument(ScoreManagerTreeNode*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100598478` | `ScoreManagerInstrumentsController::DoChangeStavesInstrument(int, std::__1::deque<short, std::__1::allocator<short>> const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005990a8` | `ScoreManagerInstrumentsController::VerifyScoreOrder()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100599114` | `ScoreManagerInstrumentsController::CheckScoreOrder()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100599274` | `ScoreManagerInstrumentsController::SetScoreOrder(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005993e4` | `ScoreManagerInstrumentsController::CreateGroupsForPartList(FinVector<GroupsForPart>&, std::__1::deque<short, std::__1::allocator<short>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x1005995ec` | `ScoreManagerInstrumentsController::PopulateGroupsList(FinVector<FCPartNodeGroup>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100599b28` | `ScoreManagerInstrumentsController::UpdateGroupsForParts(FinVector<GroupsForPart> const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x100599da0` | `ScoreManagerInstrumentsController::UpdateGroupsAndSystems(IULIST const&, FinVector<FCPartNodeGroup>&, short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059a524` | `ScoreManagerInstrumentsController::ModifyInstrumentChange(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059ab0c` | `ScoreManagerInstrumentsController::LoadSoundForStaves(short, short, FinVector<short> const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059ad94` | `ScoreManagerInstrumentsController::UpdateMultiStaffGroupsForInstChange(MultiStaffInstGroup const&, MeasRange const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059b3f8` | `ScoreManagerInstrumentsController::UpdateClefForRegion(short, CLEFRANGE const&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059b534` | `ScoreManagerInstrumentsController::OnDeleteTreeNode(ScoreManagerTreeNode const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059b6bc` | `ScoreManagerInstrumentsController::OnDeleteInstrumentChange(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059b8ec` | `ScoreManagerInstrumentsController::DoDeleteStaves(std::__1::deque<short, std::__1::allocator<short>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059bac8` | `ScoreManagerInstrumentsController::UpdateMultiStaffGroupsForDeletion(MultiStaffInstGroup const&, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059bd94` | `ScoreManagerInstrumentsController::UpdateDocumentToMatchTree(bool, ScoreManagerTreeNode const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c074` | `ScoreManagerInstrumentsController::DoInstrumentAdd(int, ScoreManagerTreeNode const*, int, FinUString*, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c484` | `ScoreManagerInstrumentsController::AddInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c6b4` | `ScoreManagerInstrumentsController::CreateLinkedPart(bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c714` | `ScoreManagerInstrumentsController::UnlinkInstrumentsInPart(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c7f0` | `ScoreManagerInstrumentsController::DoScoreOrderChange(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059c948` | `ScoreManagerInstrumentsController::ApplyScoreOrder(FCScoreOrderData const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059cc60` | `ScoreManagerInstrumentsController::CreateGroups(FCPartSpec&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059d3fc` | `ScoreManagerInstrumentsController::ProcessMultiStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, short&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059d5f4` | `ScoreManagerInstrumentsController::ProcessSingleStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, bool&, short, FinVector<short>&, FinVector<short>&, bool&, bool&, FCPartSpec&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059d738` | `ScoreManagerInstrumentsController::CheckForIncompleteMultiStaffGroup(bool&, FinVector<short>&, FCPartSpec&, boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059d884` | `ScoreManagerInstrumentsController::UpdateNodeStaffListAndBool(bool&, FinVector<short>&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059d8f4` | `ScoreManagerInstrumentsController::AddMultiStaffInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059db8c` | `ScoreManagerInstrumentsController::CheckCreateInstOrchGroups(bool&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059dc6c` | `ScoreManagerInstrumentsController::CreateMultiStaffInstrumentNode(FinVector<short>&, short, FCPartSpec&, FCInstrumentData&, bool&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059dcf0` | `ScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059e488` | `ScoreManagerInstrumentsController::ResetAllSounds(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059e4ec` | `ScoreManagerInstrumentsController::DoResetAllSounds()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059e90c` | `ScoreManagerInstrumentsController::UpdateSoundsForPlaybackTypeChange(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059eaf4` | `ScoreManagerInstrumentsController::UpdatePlaybackRoutes(short, bool, bool, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059ee28` | `ScoreManagerInstrumentsController::ResetStaffGroupsToDefaults()` | method | `unknown_return_t` **slot** | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerInstrumentsController.h`.

<!-- header: global/S/ScoreManagerInstrumentsController.h -->
```cpp
// Draft header for `ScoreManagerInstrumentsController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerInstrumentsController {
public:
    // Bases from typeinfo, not written here: MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerInstrumentsController();  // slot 0
    virtual unknown_return_t CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>& a1);  // slot 2
    // Constructors and destructor.
    ScoreManagerInstrumentsController();
    // Methods.
    unknown_return_t AddInstrument(FCInstrumentData* a1, short a2, int a3, short& a4, short& a5, int a6, FinUString* a7, bool a8);
    unknown_return_t AddMultiStaffInstrument(FCInstrumentData* a1, short a2, int a3, short& a4, short& a5, int a6, FinUString* a7);
    unknown_return_t ApplyScoreOrder(FCScoreOrderData const* a1, bool a2);
    unknown_return_t ChangeStavesInstrument(ScoreManagerTreeNode* a1, int a2);
    // ScoreManagerInstrumentsController::CheckCreateInstOrchGroups(bool&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short): not declared because `FinVector` is used with inconsistent template arguments.
    // ScoreManagerInstrumentsController::CheckForIncompleteMultiStaffGroup(bool&, FinVector<short>&, FCPartSpec&, boost::uuids::uuid const&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CheckScoreOrder();
    unknown_return_t CreateGroups(FCPartSpec& a1, bool a2);
    // ScoreManagerInstrumentsController::CreateGroupsForPartList(FinVector<GroupsForPart>&, std::__1::deque<short, std::__1::allocator<short>> const&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CreateLinkedPart(bool a1, short a2, short a3);
    // ScoreManagerInstrumentsController::CreateMultiStaffInstrumentNode(FinVector<short>&, short, FCPartSpec&, FCInstrumentData&, bool&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DoBankChange(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t DoChangeStavesInstrument(int a1, std::__1::deque<short, std::__1::allocator<short>> const& a2, bool& a3);
    unknown_return_t DoChannelChange(ScoreManagerTreeNode& a1, short a2);
    unknown_return_t DoColorNoteSettings();
    unknown_return_t DoDeleteStaves(std::__1::deque<short, std::__1::allocator<short>> const& a1, bool a2);
    unknown_return_t DoDeviceChangeByIndex(ScoreManagerTreeNode* a1, int a2);
    unknown_return_t DoEditGroupName(ScoreManagerInstrumentNode* a1, bool a2);
    unknown_return_t DoEditStaffName(StaffSpecBase& a1, bool a2);
    unknown_return_t DoFinPatchChange(ScoreManagerTreeNode* a1, FIN_PATCH const& a2);
    unknown_return_t DoInstrumentAdd(int a1, ScoreManagerTreeNode const* a2, int a3, FinUString* a4, bool a5, bool a6, bool a7);
    unknown_return_t DoMIDIDeviceChange(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t DoMuteAll();
    unknown_return_t DoMuteChange(ScoreManagerTreeNode* a1);
    unknown_return_t DoNotationStyleSettingsButton(ScoreManagerTreeNode const* a1, bool a2);
    unknown_return_t DoPanChange(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t DoPercMIDIMapChange(ScoreManagerTreeNode* a1, int a2);
    unknown_return_t DoRawDeviceChange(ScoreManagerTreeNode* a1, VirtInstPluginFileInfo const& a2);
    unknown_return_t DoRawDeviceChangeByIndex(ScoreManagerTreeNode* a1, int a2, int a3);
    unknown_return_t DoRawDeviceEdit(ScoreManagerTreeNode* a1);
    unknown_return_t DoRecordChange(ScoreManagerTreeNode* a1);
    unknown_return_t DoRecordVirtChannelChange(ScoreManagerTreeNode& a1, short a2);
    unknown_return_t DoResetAllSounds();
    unknown_return_t DoScoreOrderChange(bool a1);
    unknown_return_t DoSetStaffSetupType(StaffSpec& a1, STAFF_SETUP_TYPE a2);
    unknown_return_t DoSoloAll();
    unknown_return_t DoSoloChange(ScoreManagerTreeNode* a1);
    unknown_return_t DoSoundChange(ScoreManagerTreeNode* a1, FCSound const* a2, bool a3);
    unknown_return_t DoSoundmapChange(ScoreManagerTreeNode* a1, FCSoundmap const* a2);
    unknown_return_t DoVolumeChange(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t EditStaffName(ScoreManagerTreeNode* a1, bool a2);
    // ScoreManagerInstrumentsController::LoadSoundForStaves(short, short, FinVector<short> const&, bool, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t ModifyInstrumentChange(short a1, int a2, short a3, short a4);
    unknown_return_t OnDeleteInstrumentChange(short a1, short a2, short a3);
    unknown_return_t OnDeleteTreeNode(ScoreManagerTreeNode const* a1);
    unknown_return_t OnViewReady();
    // ScoreManagerInstrumentsController::PopulateGroupsList(FinVector<FCPartNodeGroup>&): not declared because `FinVector` is used with inconsistent template arguments.
    // ScoreManagerInstrumentsController::ProcessMultiStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, short&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short): not declared because `FinVector` is used with inconsistent template arguments.
    // ScoreManagerInstrumentsController::ProcessSingleStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, bool&, short, FinVector<short>&, FinVector<short>&, bool&, bool&, FCPartSpec&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t RemoveNodeDevice(ScoreManagerTreeNode* a1);
    unknown_return_t ResetAllSounds(bool a1);
    unknown_return_t ResetStaffGroupsToDefaults();
    unknown_return_t SetAutoNumberType(ScoreManagerTreeNode const* a1, STAFF_AUTONUMBER_TYPE a2);
    unknown_return_t SetFirstClef(ScoreManagerTreeNode const* a1, short a2);
    unknown_return_t SetHideKeySigsShowAccis(ScoreManagerTreeNode const* a1, bool a2);
    unknown_return_t SetNotationStyle(ScoreManagerTreeNode const* a1, NOTATIONSTYLE a2);
    unknown_return_t SetScoreOrder(int a1, bool a2);
    unknown_return_t SetShowNoteColors(ScoreManagerTreeNode const* a1, bool a2);
    unknown_return_t SetStaffSetupType(ScoreManagerTreeNode const* a1, STAFF_SETUP_TYPE a2);
    unknown_return_t SetTransposition(ScoreManagerTreeNode const* a1, int a2);
    unknown_return_t SetUseAutoNumber(ScoreManagerTreeNode const* a1, bool a2);
    unknown_return_t UnlinkInstrumentsInPart(bool a1);
    unknown_return_t UpdateClefForRegion(short a1, CLEFRANGE const& a2, short a3, short a4, short a5);
    unknown_return_t UpdateClefForStaffOrInstChange(short a1, CLEFRANGE const& a2, short a3, bool a4, short a5);
    unknown_return_t UpdateDocumentToMatchTree(bool a1, ScoreManagerTreeNode const* a2);
    // ScoreManagerInstrumentsController::UpdateGroupsAndSystems(IULIST const&, FinVector<FCPartNodeGroup>&, short, short, bool, bool): not declared because `FinVector` is used with inconsistent template arguments.
    // ScoreManagerInstrumentsController::UpdateGroupsForParts(FinVector<GroupsForPart> const&, short, short): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t UpdateMultiStaffGroupsForDeletion(MultiStaffInstGroup const& a1, MeasRange const& a2);
    unknown_return_t UpdateMultiStaffGroupsForInstChange(MultiStaffInstGroup const& a1, MeasRange const& a2, int a3);
    // ScoreManagerInstrumentsController::UpdateNodeStaffListAndBool(bool&, FinVector<short>&, short, bool): not declared because `FinVector` is used with inconsistent template arguments.
    // ScoreManagerInstrumentsController::UpdatePlaybackRoutes(short, bool, bool, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t UpdateSoundsForPlaybackTypeChange(bool a1);
    unknown_return_t VerifyScoreOrder();
    unknown_return_t telerikLogAudioLibraryUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t telerikLogMixerUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
};
#pragma pack(pop)
```
