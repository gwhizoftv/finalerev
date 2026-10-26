# ScoreManagerInstrumentsController.cpp

[Index](../SOURCE-FILES.md) · range 321 of 635 · previous: [SERCHIL.CPP](320-SERCHIL.CPP.md) · next: [UniversalInstrument.cpp](322-UniversalInstrument.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005946cc` |
| End (exclusive) | `0x1005a15b4` |
| Bytes | 52,968 |
| Functions | 139 (144 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp` at `0x1005a1360`, 596 bytes |
| Types | static initializer 1, constructor 4, destructor 10, method 76, operator 2, C function 6, template instantiation 4, library 36 |
| Linkage | hidden 127, file-local 12 |
| Main owners | `ScoreManagerInstrumentsController` 78, (unqualified) 7, `GroupsForPart` 6, `std::__1::deque<short, std::__1::allocator<short>>` 6, `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>` 6 |
| Cold parts at the end of the code | 14 (592 bytes) |
| Signatures | parameter types for 133, return types for 22; see [record layouts](record-layouts.md) |
| Data placed here | 41 objects: file-local static 22, function-local static 1, guard variable 1, typeinfo 6, typeinfo name 6, vtable 5 |
| Data bytes | 546 exact, plus at most 456 more |
| Exception tables | 76 (3,916 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1005946cc` | 20 | constructor | hidden | `ScoreManagerInstrumentsController::ScoreManagerInstrumentsController()` | none (constructor) | none |
| `0x1005946e0` | 20 | constructor | hidden | `ScoreManagerInstrumentsController::ScoreManagerInstrumentsController()` | none (constructor) | none |
| `0x1005946f4` | 304 | method | hidden | `ScoreManagerInstrumentsController::OnViewReady()` | — | none |
| `0x100594824` | 448 | method | hidden | `ScoreManagerInstrumentsController::SetShowNoteColors(ScoreManagerTreeNode const*, bool)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `bool` |
| `0x1005949e4` | 96 | method | hidden | `ScoreManagerInstrumentsController::DoColorNoteSettings()` | — | none |
| `0x100594a44` | 592 | method | hidden | `ScoreManagerInstrumentsController::SetUseAutoNumber(ScoreManagerTreeNode const*, bool)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `bool` |
| `0x100594c94` | 568 | method | hidden | `ScoreManagerInstrumentsController::SetAutoNumberType(ScoreManagerTreeNode const*, STAFF_AUTONUMBER_TYPE)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `STAFF_AUTONUMBER_TYPE` |
| `0x100594ecc` | 780 | method | hidden | `ScoreManagerInstrumentsController::SetNotationStyle(ScoreManagerTreeNode const*, NOTATIONSTYLE)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `NOTATIONSTYLE` |
| `0x1005951d8` | 980 | method | hidden | `ScoreManagerInstrumentsController::DoNotationStyleSettingsButton(ScoreManagerTreeNode const*, bool)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `bool` |
| `0x1005955ac` | 204 | method | hidden | `ScoreManagerInstrumentsController::UpdateClefForStaffOrInstChange(short, CLEFRANGE const&, short, bool, short)` | — | 1. `short`<br>2. `CLEFRANGE const&`<br>3. `short`<br>4. `bool`<br>5. `short` |
| `0x100595678` | 600 | method | hidden | `ScoreManagerInstrumentsController::SetTransposition(ScoreManagerTreeNode const*, int)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `int` |
| `0x1005958d0` | 392 | method | hidden | `ScoreManagerInstrumentsController::SetHideKeySigsShowAccis(ScoreManagerTreeNode const*, bool)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `bool` |
| `0x100595a58` | 116 | method | hidden | `ScoreManagerInstrumentsController::DoSetStaffSetupType(StaffSpec&, STAFF_SETUP_TYPE)` | — | 1. `StaffSpec&`<br>2. `STAFF_SETUP_TYPE` |
| `0x100595acc` | 464 | method | hidden | `ScoreManagerInstrumentsController::SetStaffSetupType(ScoreManagerTreeNode const*, STAFF_SETUP_TYPE)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `STAFF_SETUP_TYPE` |
| `0x100595c9c` | 132 | method | hidden | `ScoreManagerInstrumentsController::DoEditStaffName(StaffSpecBase&, bool)` | — | 1. `StaffSpecBase&`<br>2. `bool` |
| `0x100595d20` | 488 | method | hidden | `ScoreManagerInstrumentsController::EditStaffName(ScoreManagerTreeNode*, bool)` | — | 1. `ScoreManagerTreeNode*`<br>2. `bool` |
| `0x100595f08` | 272 | method | hidden | `ScoreManagerInstrumentsController::DoEditGroupName(ScoreManagerInstrumentNode*, bool)` | — | 1. `ScoreManagerInstrumentNode*`<br>2. `bool` |
| `0x100596018` | 468 | method | hidden | `ScoreManagerInstrumentsController::SetFirstClef(ScoreManagerTreeNode const*, short)` | — | 1. `ScoreManagerTreeNode const*`<br>2. `short` |
| `0x1005961ec` | 652 | method | hidden | `ScoreManagerInstrumentsController::DoBankChange(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` |
| `0x100596478` | 472 | method | hidden | `ScoreManagerInstrumentsController::DoDeviceChangeByIndex(ScoreManagerTreeNode*, int)` | — | 1. `ScoreManagerTreeNode*`<br>2. `int` |
| `0x100596650` | 124 | method | hidden | `ScoreManagerInstrumentsController::RemoveNodeDevice(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` |
| `0x1005966cc` | 164 | method | hidden | `ScoreManagerInstrumentsController::DoSoundmapChange(ScoreManagerTreeNode*, FCSoundmap const*)` | — | 1. `ScoreManagerTreeNode*`<br>2. `FCSoundmap const*` |
| `0x100596770` | 280 | method | hidden | `ScoreManagerInstrumentsController::telerikLogAudioLibraryUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100596888` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100596924` | 228 | method | hidden | `ScoreManagerInstrumentsController::DoRawDeviceChangeByIndex(ScoreManagerTreeNode*, int, int)` | — | 1. `ScoreManagerTreeNode*`<br>2. `int`<br>3. `int` |
| `0x100596a08` | 252 | method | hidden | `ScoreManagerInstrumentsController::DoMIDIDeviceChange(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` |
| `0x100596b04` | 476 | method | hidden | `ScoreManagerInstrumentsController::DoRawDeviceChange(ScoreManagerTreeNode*, VirtInstPluginFileInfo const&)` | — | 1. `ScoreManagerTreeNode*`<br>2. `VirtInstPluginFileInfo const&` |
| `0x100596ce0` | 140 | method | hidden | `ScoreManagerInstrumentsController::DoRawDeviceEdit(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` |
| `0x100596d6c` | 288 | method | hidden | `ScoreManagerInstrumentsController::telerikLogMixerUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100596e8c` | 296 | method | hidden | `ScoreManagerInstrumentsController::DoSoundChange(ScoreManagerTreeNode*, FCSound const*, bool)` | — | 1. `ScoreManagerTreeNode*`<br>2. `FCSound const*`<br>3. `bool` |
| `0x100596fb4` | 288 | method | hidden | `ScoreManagerInstrumentsController::DoChannelChange(ScoreManagerTreeNode&, short)` | — | 1. `ScoreManagerTreeNode&`<br>2. `short` |
| `0x1005970d4` | 140 | method | hidden | `ScoreManagerInstrumentsController::DoPercMIDIMapChange(ScoreManagerTreeNode*, int)` | — | 1. `ScoreManagerTreeNode*`<br>2. `int` |
| `0x100597160` | 200 | method | hidden | `ScoreManagerInstrumentsController::DoFinPatchChange(ScoreManagerTreeNode*, FIN_PATCH const&)` | — | 1. `ScoreManagerTreeNode*`<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) |
| `0x100597228` | 636 | method | hidden | `ScoreManagerInstrumentsController::DoMuteChange(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` |
| `0x1005974a4` | 336 | method | hidden | `ScoreManagerInstrumentsController::DoMuteAll()` | — | none |
| `0x1005975f4` | 636 | method | hidden | `ScoreManagerInstrumentsController::DoSoloChange(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` |
| `0x100597870` | 336 | method | hidden | `ScoreManagerInstrumentsController::DoSoloAll()` | — | none |
| `0x1005979c0` | 612 | method | hidden | `ScoreManagerInstrumentsController::DoVolumeChange(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` |
| `0x100597c24` | 612 | method | hidden | `ScoreManagerInstrumentsController::DoPanChange(ScoreManagerTreeNode*, short)` | — | 1. `ScoreManagerTreeNode*`<br>2. `short` |
| `0x100597e88` | 488 | method | hidden | `ScoreManagerInstrumentsController::DoRecordVirtChannelChange(ScoreManagerTreeNode&, short)` | — | 1. `ScoreManagerTreeNode&`<br>2. `short` |
| `0x100598070` | 752 | method | hidden | `ScoreManagerInstrumentsController::DoRecordChange(ScoreManagerTreeNode*)` | — | 1. `ScoreManagerTreeNode*` |
| `0x100598360` | 280 | method | hidden | `ScoreManagerInstrumentsController::ChangeStavesInstrument(ScoreManagerTreeNode*, int)` | — | 1. `ScoreManagerTreeNode*`<br>2. `int` |
| `0x100598478` | 3,120 | method | hidden | `ScoreManagerInstrumentsController::DoChangeStavesInstrument(int, std::__1::deque<short, std::__1::allocator<short>> const&, bool&)` | — | 1. `int`<br>2. `std::__1::deque<short, std::__1::allocator<short>> const&`<br>3. `bool&` |
| `0x1005990a8` | 108 | method | hidden | `ScoreManagerInstrumentsController::VerifyScoreOrder()` | — | none |
| `0x100599114` | 352 | method | hidden | `ScoreManagerInstrumentsController::CheckScoreOrder()` | — | none |
| `0x100599274` | 368 | method | hidden | `ScoreManagerInstrumentsController::SetScoreOrder(int, bool)` | — | 1. `int`<br>2. `bool` |
| `0x1005993e4` | 520 | method | hidden | `ScoreManagerInstrumentsController::CreateGroupsForPartList(FinVector<GroupsForPart>&, std::__1::deque<short, std::__1::allocator<short>> const&, bool)` | — | 1. `FinVector<GroupsForPart>&`<br>2. `std::__1::deque<short, std::__1::allocator<short>> const&`<br>3. `bool` |
| `0x1005995ec` | 1,040 | method | hidden | `ScoreManagerInstrumentsController::PopulateGroupsList(FinVector<FCPartNodeGroup>&)` | — | 1. `FinVector<FCPartNodeGroup>&` |
| `0x1005999fc` | 296 | template instantiation | hidden | `FinVector<GroupsForPart>::AddItem(GroupsForPart const&)` | — | 1. `GroupsForPart const&` |
| `0x100599b24` | 4 | destructor | hidden | `GroupsForPart::~GroupsForPart()` | none (destructor) | none |
| `0x100599b28` | 276 | method | hidden | `ScoreManagerInstrumentsController::UpdateGroupsForParts(FinVector<GroupsForPart> const&, short, short)` | — | 1. `FinVector<GroupsForPart> const&`<br>2. `short`<br>3. `short` |
| `0x100599c3c` | 356 | operator | hidden | `FinVector<GroupsForPart>::operator[](int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100599da0` | 1,924 | method | hidden | `ScoreManagerInstrumentsController::UpdateGroupsAndSystems(IULIST const&, FinVector<FCPartNodeGroup>&, short, short, bool, bool)` | — | 1. `IULIST const&`<br>2. `FinVector<FCPartNodeGroup>&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool` |
| `0x10059a524` | 1,512 | method | hidden | `ScoreManagerInstrumentsController::ModifyInstrumentChange(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` |
| `0x10059ab0c` | 596 | method | hidden | `ScoreManagerInstrumentsController::LoadSoundForStaves(short, short, FinVector<short> const&, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `FinVector<short> const&`<br>4. `bool`<br>5. `bool` |
| `0x10059ad60` | 52 | destructor | hidden | `FinVector<GroupsForPart>::~FinVector()` | none (destructor) | none |
| `0x10059ad94` | 1,636 | method | hidden | `ScoreManagerInstrumentsController::UpdateMultiStaffGroupsForInstChange(MultiStaffInstGroup const&, MeasRange const&, int)` | — | 1. `MultiStaffInstGroup const&`<br>2. `MeasRange const&`<br>3. `int` |
| `0x10059b3f8` | 316 | method | hidden | `ScoreManagerInstrumentsController::UpdateClefForRegion(short, CLEFRANGE const&, short, short, short)` | — | 1. `short`<br>2. `CLEFRANGE const&`<br>3. `short`<br>4. `short`<br>5. `short` |
| `0x10059b534` | 392 | method | hidden | `ScoreManagerInstrumentsController::OnDeleteTreeNode(ScoreManagerTreeNode const*)` | — | 1. `ScoreManagerTreeNode const*` |
| `0x10059b6bc` | 560 | method | hidden | `ScoreManagerInstrumentsController::OnDeleteInstrumentChange(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10059b8ec` | 476 | method | hidden | `ScoreManagerInstrumentsController::DoDeleteStaves(std::__1::deque<short, std::__1::allocator<short>> const&, bool)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>> const&`<br>2. `bool` |
| `0x10059bac8` | 716 | method | hidden | `ScoreManagerInstrumentsController::UpdateMultiStaffGroupsForDeletion(MultiStaffInstGroup const&, MeasRange const&)` | — | 1. `MultiStaffInstGroup const&`<br>2. `MeasRange const&` |
| `0x10059bd94` | 736 | method | hidden | `ScoreManagerInstrumentsController::UpdateDocumentToMatchTree(bool, ScoreManagerTreeNode const*)` | — | 1. `bool`<br>2. `ScoreManagerTreeNode const*` |
| `0x10059c074` | 1,040 | method | hidden | `ScoreManagerInstrumentsController::DoInstrumentAdd(int, ScoreManagerTreeNode const*, int, FinUString*, bool, bool, bool)` | — | 1. `int`<br>2. `ScoreManagerTreeNode const*`<br>3. `int`<br>4. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `bool`<br>6. `bool`<br>7. `bool` |
| `0x10059c484` | 560 | method | hidden | `ScoreManagerInstrumentsController::AddInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*, bool)` | — | 1. `FCInstrumentData*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `short`<br>3. `int`<br>4. `short&`<br>5. `short&`<br>6. `int`<br>7. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>8. `bool` |
| `0x10059c6b4` | 96 | method | hidden | `ScoreManagerInstrumentsController::CreateLinkedPart(bool, short, short)` | — | 1. `bool`<br>2. `short`<br>3. `short` |
| `0x10059c714` | 220 | method | hidden | `ScoreManagerInstrumentsController::UnlinkInstrumentsInPart(bool)` | — | 1. `bool` |
| `0x10059c7f0` | 344 | method | hidden | `ScoreManagerInstrumentsController::DoScoreOrderChange(bool)` | — | 1. `bool` |
| `0x10059c948` | 792 | method | hidden | `ScoreManagerInstrumentsController::ApplyScoreOrder(FCScoreOrderData const*, bool)` | — | 1. `FCScoreOrderData const*`<br>2. `bool` |
| `0x10059cc60` | 840 | method | hidden | `ScoreManagerInstrumentsController::CreateGroups(FCPartSpec&, bool)` | — | 1. `FCPartSpec&`<br>2. `bool` |
| `0x10059cfa8` | 1,108 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::insert(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, short const&)` | — | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>2. `short const&` |
| `0x10059d3fc` | 504 | method | hidden | `ScoreManagerInstrumentsController::ProcessMultiStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, short&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>3. `short&`<br>4. `bool&`<br>5. `FCPartSpec&`<br>6. `FinVector<short>&`<br>7. `FinVector<short>&`<br>8. `short` |
| `0x10059d5f4` | 324 | method | hidden | `ScoreManagerInstrumentsController::ProcessSingleStaffInstrument(boost::uuids::uuid const&, boost::uuids::uuid const&, bool&, short, FinVector<short>&, FinVector<short>&, bool&, bool&, FCPartSpec&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>3. `bool&`<br>4. `short`<br>5. `FinVector<short>&`<br>6. `FinVector<short>&`<br>7. `bool&`<br>8. `bool&`<br>9. `FCPartSpec&` |
| `0x10059d738` | 332 | method | hidden | `ScoreManagerInstrumentsController::CheckForIncompleteMultiStaffGroup(bool&, FinVector<short>&, FCPartSpec&, boost::uuids::uuid const&)` | — | 1. `bool&`<br>2. `FinVector<short>&`<br>3. `FCPartSpec&`<br>4. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) |
| `0x10059d884` | 112 | method | hidden | `ScoreManagerInstrumentsController::UpdateNodeStaffListAndBool(bool&, FinVector<short>&, short, bool)` | — | 1. `bool&`<br>2. `FinVector<short>&`<br>3. `short`<br>4. `bool` |
| `0x10059d8f4` | 664 | method | hidden | `ScoreManagerInstrumentsController::AddMultiStaffInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*)` | — | 1. `FCInstrumentData*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `short`<br>3. `int`<br>4. `short&`<br>5. `short&`<br>6. `int`<br>7. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString)) |
| `0x10059db8c` | 224 | method | hidden | `ScoreManagerInstrumentsController::CheckCreateInstOrchGroups(bool&, bool&, FCPartSpec&, FinVector<short>&, FinVector<short>&, short)` | — | 1. `bool&`<br>2. `bool&`<br>3. `FCPartSpec&`<br>4. `FinVector<short>&`<br>5. `FinVector<short>&`<br>6. `short` |
| `0x10059dc6c` | 132 | method | hidden | `ScoreManagerInstrumentsController::CreateMultiStaffInstrumentNode(FinVector<short>&, short, FCPartSpec&, FCInstrumentData&, bool&, bool)` | — | 1. `FinVector<short>&`<br>2. `short`<br>3. `FCPartSpec&`<br>4. `FCInstrumentData&` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>5. `bool&`<br>6. `bool` |
| `0x10059dcf0` | 364 | method | hidden | `ScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>>&` |
| `0x10059de5c` | 1,580 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::deque<short, std::__1::allocator<short>>::insert<std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>>(std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_bidirectional_iterator<std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>>::value, void>::type*)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `std::__1::__deque_iterator<short, short const*, short const&, short const* const*, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `std::__1::enable_if<__is_cpp17_bidirectional_iterator<std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>>::value, void>::type*` |
| `0x10059e488` | 100 | method | hidden | `ScoreManagerInstrumentsController::ResetAllSounds(bool)` | — | 1. `bool` |
| `0x10059e4ec` | 1,056 | method | hidden | `ScoreManagerInstrumentsController::DoResetAllSounds()` | — | none |
| `0x10059e90c` | 488 | method | hidden | `ScoreManagerInstrumentsController::UpdateSoundsForPlaybackTypeChange(bool)` | — | 1. `bool` |
| `0x10059eaf4` | 820 | method | hidden | `ScoreManagerInstrumentsController::UpdatePlaybackRoutes(short, bool, bool, FinVector<short>&)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `FinVector<short>&` |
| `0x10059ee28` | 272 | method | hidden | `ScoreManagerInstrumentsController::ResetStaffGroupsToDefaults()` | — | none |
| `0x10059ef38` | 100 | destructor | hidden | `PlaybackRouteHandler::~PlaybackRouteHandler()` | none (destructor) | none |
| `0x10059ef9c` | 52 | destructor | hidden | `FinVector<BankSetupData>::~FinVector()` | none (destructor) | none |
| `0x10059efd0` | 52 | destructor | hidden | `FinVector<SlotSetupData>::~FinVector()` | none (destructor) | none |
| `0x10059f004` | 52 | destructor | hidden | `FinVector<SlotSetupData>::~FinVector()` | none (destructor) | none |
| `0x10059f038` | 12 | template instantiation | hidden | `FinVector<SlotSetupData>::SetSize(int)` | — | 1. `int` |
| `0x10059f044` | 104 | library | hidden | `std::__1::__vector_base<SlotSetupData, std::__1::allocator<SlotSetupData>>::~__vector_base()` | — | none |
| `0x10059f0ac` | 140 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f138` | 252 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f234` | 116 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f2a8` | 116 | library | hidden | `std::__1::__split_buffer<SlotSetupData, std::__1::allocator<SlotSetupData>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f31c` | 148 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<SlotSetupData, std::__1::allocator<SlotSetupData>&>&)` | — | 1. `std::__1::__split_buffer<SlotSetupData, std::__1::allocator<SlotSetupData>&>&` |
| `0x10059f3b0` | 120 | library | hidden | `std::__1::__split_buffer<SlotSetupData, std::__1::allocator<SlotSetupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SlotSetupData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SlotSetupData>&` |
| `0x10059f428` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10059f470` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10059f49c` | 80 | library | hidden | `std::__1::__split_buffer<SlotSetupData, std::__1::allocator<SlotSetupData>&>::~__split_buffer()` | — | none |
| `0x10059f4ec` | 52 | destructor | hidden | `FinVector<BankSetupData>::~FinVector()` | none (destructor) | none |
| `0x10059f520` | 12 | template instantiation | hidden | `FinVector<BankSetupData>::SetSize(int)` | — | 1. `int` |
| `0x10059f52c` | 120 | library | hidden | `std::__1::__vector_base<BankSetupData, std::__1::allocator<BankSetupData>>::~__vector_base()` | — | none |
| `0x10059f5a4` | 164 | library | hidden | `std::__1::vector<BankSetupData, std::__1::allocator<BankSetupData>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f648` | 440 | library | hidden | `std::__1::vector<BankSetupData, std::__1::allocator<BankSetupData>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10059f800` | 204 | library | hidden | `std::__1::vector<BankSetupData, std::__1::allocator<BankSetupData>>::__swap_out_circular_buffer(std::__1::__split_buffer<BankSetupData, std::__1::allocator<BankSetupData>&>&)` | — | 1. `std::__1::__split_buffer<BankSetupData, std::__1::allocator<BankSetupData>&>&` |
| `0x10059f8cc` | 124 | library | hidden | `std::__1::__split_buffer<BankSetupData, std::__1::allocator<BankSetupData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<BankSetupData>&)`<br>also `std::__1::__split_buffer<GroupsForPart, std::__1::allocator<GroupsForPart>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GroupsForPart>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<BankSetupData>&` |
| `0x10059f948` | 128 | library | hidden | `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::vector(std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>> const&)` | — | 1. `std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>> const&` |
| `0x10059f9c8` | 104 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<SlotSetupData*>::value, void>::type std::__1::vector<SlotSetupData, std::__1::allocator<SlotSetupData>>::__construct_at_end<SlotSetupData*>(SlotSetupData*, SlotSetupData*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<SlotSetupData*>::value, void>::type` | 1. `SlotSetupData*`<br>2. `SlotSetupData*`<br>3. `unsigned long` |
| `0x10059fa30` | 108 | library | hidden | `std::__1::__split_buffer<BankSetupData, std::__1::allocator<BankSetupData>&>::~__split_buffer()` | — | none |
| `0x10059fa9c` | 140 | constructor | hidden | `GroupsForPart::GroupsForPart(short, IULIST const&, FinVector<FCPartNodeGroup> const&)` | none (constructor) | 1. `short`<br>2. `IULIST const&`<br>3. `FinVector<FCPartNodeGroup> const&` |
| `0x10059fb28` | 20 | destructor | hidden | `GroupsForPart::~GroupsForPart()` | none (destructor) | none |
| `0x10059fb3c` | 104 | destructor | hidden | `GroupsForPart::~GroupsForPart()` | none (destructor) | none |
| `0x10059fba4` | 144 | constructor | hidden | `GroupsForPart::GroupsForPart(GroupsForPart const&)` | none (constructor) | 1. `GroupsForPart const&` |
| `0x10059fc34` | 144 | library | hidden | `std::__1::vector<GroupsForPart, std::__1::allocator<GroupsForPart>>::__swap_out_circular_buffer(std::__1::__split_buffer<GroupsForPart, std::__1::allocator<GroupsForPart>&>&)` | — | 1. `std::__1::__split_buffer<GroupsForPart, std::__1::allocator<GroupsForPart>&>&` |
| `0x10059fcc4` | 76 | operator | hidden | `GroupsForPart::operator=(GroupsForPart const&)` | — | 1. `GroupsForPart const&` |
| `0x10059fd10` | 52 | destructor | hidden | `FinVector<GroupsForPart>::~FinVector()` | none (destructor) | none |
| `0x10059fd44` | 12 | template instantiation | hidden | `FinVector<GroupsForPart>::SetSize(int)` | — | 1. `int` |
| `0x10059fd50` | 148 | library | hidden | `std::__1::vector<GroupsForPart, std::__1::allocator<GroupsForPart>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10059fde4` | 440 | library | hidden | `std::__1::vector<GroupsForPart, std::__1::allocator<GroupsForPart>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10059ff9c` | 124 | library | file-local | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` |
| `0x1005a0018` | 156 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<short, ScoreManagerTreeNode*>, std::__1::__tree_node<std::__1::__value_type<short, ScoreManagerTreeNode*>, void*>*, long> std::__1::__tree<std::__1::__value_type<short, ScoreManagerTreeNode*>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ScoreManagerTreeNode*>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ScoreManagerTreeNode*>>>::__emplace_multi<std::__1::pair<short, ScoreManagerTreeNode*>>(std::__1::pair<short, ScoreManagerTreeNode*>&&)` | `std::__1::__tree_iterator<std::__1::__value_type<short, ScoreManagerTreeNode*>, std::__1::__tree_node<std::__1::__value_type<short, ScoreManagerTreeNode*>, void*>*, long>` | 1. `std::__1::pair<short, ScoreManagerTreeNode*>&&` |
| `0x1005a00b4` | 816 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__add_front_capacity()` | — | none |
| `0x1005a03e4` | 436 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__move_and_check(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, short const*&)` | — | 1. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `short const*&` |
| `0x1005a0598` | 484 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__move_backward_and_check(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, short const*&)` | — | 1. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `short const*&` |
| `0x1005a077c` | 128 | library | file-local | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>::operator-(long) const` | — | 1. `long`<br>qualifier `const` |
| `0x1005a07fc` | 296 | library | hidden | `std::__1::__split_buffer<short*, std::__1::allocator<short*>>::push_front(short* const&)` | — | 1. `short* const&` |
| `0x1005a0924` | 252 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy<short*, short, short*, short&, short**, long, 2048l>(short*, short*, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*)`<br>also `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::move<short*, short, short*, short&, short**, long, 2048l>(short*, short*, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `short*`<br>2. `short*`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*` |
| `0x1005a0a20` | 364 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy_backward<short*, short, short*, short&, short**, long, 2048l>(short*, short*, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*)`<br>also `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::move_backward<short*, short, short*, short&, short**, long, 2048l>(short*, short*, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `short*`<br>2. `short*`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<short*>::value, void>::type*` |
| `0x1005a0b8c` | 1,324 | library | hidden | `std::__1::deque<short, std::__1::allocator<short>>::__add_front_capacity(unsigned long)` | — | 1. `unsigned long` |
| `0x1005a10b8` | 280 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy<short, short*, short&, short**, long, 2048l, short, short*, short&, short**, long, 2048l>(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>)`<br>also `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::move<short, short*, short&, short**, long, 2048l, short, short*, short&, short**, long, 2048l>(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` |
| `0x1005a11d0` | 316 | library | hidden | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::copy_backward<short, short*, short&, short**, long, 2048l, short, short*, short&, short**, long, 2048l>(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>)`<br>also `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l> std::__1::move_backward<short, short*, short&, short**, long, 2048l, short, short*, short&, short**, long, 2048l>(std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>, std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>)` | `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` | 1. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>2. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>`<br>3. `std::__1::__deque_iterator<short, short*, short&, short**, long, 2048l>` |
| `0x1005a130c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1005a131c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1005a132c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1005a1334` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1005a133c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — |
| `0x1005a1354` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — |
| `0x1005a1360` | 596 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b13680` | 80 | cold clone | file-local | `ScoreManagerInstrumentsController::telerikLogAudioLibraryUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.1)`<br>part of `0x100596770` |
| `0x100b136d0` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::telerikLogAudioLibraryUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.2)`<br>part of `0x100596770` |
| `0x100b136f4` | 80 | cold clone | file-local | `ScoreManagerInstrumentsController::telerikLogMixerUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.1)`<br>part of `0x100596d6c` |
| `0x100b13744` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::telerikLogMixerUsage(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) (.cold.2)`<br>part of `0x100596d6c` |
| `0x100b13768` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::DoChangeStavesInstrument(int, std::__1::deque<short, std::__1::allocator<short>> const&, bool&) (.cold.1)`<br>part of `0x100598478` |
| `0x100b1378c` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::CheckScoreOrder() (.cold.1)`<br>part of `0x100599114` |
| `0x100b137b0` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::SetScoreOrder(int, bool) (.cold.1)`<br>part of `0x100599274` |
| `0x100b137d4` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::SetScoreOrder(int, bool) (.cold.2)`<br>part of `0x100599274` |
| `0x100b137f8` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::UpdateMultiStaffGroupsForInstChange(MultiStaffInstGroup const&, MeasRange const&, int) (.cold.1)`<br>part of `0x10059ad94` |
| `0x100b1381c` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::UpdateClefForRegion(short, CLEFRANGE const&, short, short, short) (.cold.1)`<br>part of `0x10059b3f8` |
| `0x100b13840` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::AddInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*, bool) (.cold.1)`<br>part of `0x10059c484` |
| `0x100b13864` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::AddInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*, bool) (.cold.2)`<br>part of `0x10059c484` |
| `0x100b13888` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::DoScoreOrderChange(bool) (.cold.1)`<br>part of `0x10059c7f0` |
| `0x100b138ac` | 36 | cold clone | file-local | `ScoreManagerInstrumentsController::AddMultiStaffInstrument(FCInstrumentData*, short, int, short&, short&, int, FinUString*) (.cold.1)`<br>part of `0x10059d8f4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286aaed` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerInstrumentsController` | most functions of `ScoreManagerInstrumentsController` are here |  | `33ScoreManagerInstrumentsController` |
| `0x10286ab11` | 90 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false>` | lies between data placed in this file |  | `17MVCControllerBaseI33ScoreManagerInstrumentsController27Sco` |
| `0x10286ab6b` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SlotSetupData>` | lies between data placed in this file (other evidence, “most functions of `FinVector<SlotSetupData>` are here”, pointed to range 304) |  | `9FinVectorI13SlotSetupDataE` |
| `0x10286ab87` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<BankSetupData>` | lies between data placed in this file (other evidence, “most functions of `FinVector<BankSetupData>` are here”, pointed to range 304) |  | `9FinVectorI13BankSetupDataE` |
| `0x10286aba3` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GroupsForPart` | most functions of `GroupsForPart` are here |  | `13GroupsForPart` |
| `0x10286abb3` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<GroupsForPart>` | most functions of `FinVector<GroupsForPart>` are here |  | `9FinVectorI13GroupsForPartE` |
| `0x1028f25e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerInstrumentsController` | used by code in this file only | 2 functions (`ScoreManagerInstrumentsController::ScoreManagerInstrumentsController`, `ScoreManagerInstrumentsController::ScoreManagerInstrumentsController`) | 1 group, 3 slots; see Classes |
| `0x1028f2610` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028f2638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerInstrumentsController` | most functions of `ScoreManagerInstrumentsController` are here |  | single base: `MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false>` (public) |
| `0x1028f2650` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SlotSetupData>` | virtual functions of `FinVector<SlotSetupData>` are in this file | 23 functions (`PlaybackRouteHandler::PlaybackRouteHandler`, `BankSetupData::~BankSetupData`, …) | 1 group, 3 slots; see Classes |
| `0x1028f2678` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SlotSetupData>` | lies between data placed in this file (other evidence, “most functions of `FinVector<SlotSetupData>` are here”, pointed to range 304) |  | no base |
| `0x1028f2688` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<BankSetupData>` | virtual functions of `FinVector<BankSetupData>` are in this file | 4 functions (`PlaybackRouteHandler::PlaybackRouteHandler`, `PlaybackRouteHandler::~PlaybackRouteHandler`, …) | 1 group, 3 slots; see Classes |
| `0x1028f26b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<BankSetupData>` | lies between data placed in this file (other evidence, “most functions of `FinVector<BankSetupData>` are here”, pointed to range 304) |  | no base |
| `0x1028f26c0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GroupsForPart` | used by code in this file only | 5 functions (`FinVector<GroupsForPart>::operator[]`, `GroupsForPart::GroupsForPart`, …) | 1 group, 2 slots; see Classes |
| `0x1028f26e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GroupsForPart` | most functions of `GroupsForPart` are here |  | no base |
| `0x1028f26f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<GroupsForPart>` | used by code in this file only | 4 functions (`ScoreManagerInstrumentsController::DoChangeStavesInstrument`, `FinVector<GroupsForPart>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f2718` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<GroupsForPart>` | most functions of `FinVector<GroupsForPart>` are here |  | no base |
| `0x102958d70` | ≤ 88 | `__DATA,__data` | function-local static | hidden | `FinVector<GroupsForPart>::operator[](int) const::dummy` | static in `FinVector<GroupsForPart>::operator[](int) const` | 1 function (`FinVector<GroupsForPart>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 16 at +0x10; write 16 at +0x20; write 2 at +0x30; write 16 at +0x38; … |  |
| `0x102958dc8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<GroupsForPart>::operator[](int) const::dummy` | static in `FinVector<GroupsForPart>::operator[](int) const` | 1 function (`FinVector<GroupsForPart>::operator[]`) |  |
| `0x102b78320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b783f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b78470` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerInstrumentsController.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ScoreManagerInstrumentsController`

Vtable `0x1028f25e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `MVCControllerBase<ScoreManagerInstrumentsController, ScoreManagerInstrumentsView, false>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerInstrumentsController::CreateStaffListFromViewTree(std::__1::deque<short, std::__1::allocator<short>>&)` | [321](321-ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinVector<SlotSetupData>`

Vtable `0x1028f2650`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SlotSetupData>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinVector<SlotSetupData>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinVector<SlotSetupData>::SetSize(int)` | [321](321-ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinVector<BankSetupData>`

Vtable `0x1028f2688`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<BankSetupData>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinVector<BankSetupData>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinVector<BankSetupData>::SetSize(int)` | [321](321-ScoreManagerInstrumentsController.cpp.md) |

</details>
### `GroupsForPart`

Vtable `0x1028f26c0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GroupsForPart::~GroupsForPart()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `GroupsForPart::~GroupsForPart()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |

</details>
### `FinVector<GroupsForPart>`

Vtable `0x1028f26f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<GroupsForPart>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 1 | function `FinVector<GroupsForPart>::~FinVector()` | [321](321-ScoreManagerInstrumentsController.cpp.md) |
| 0 (0) | 2 | function `FinVector<GroupsForPart>::SetSize(int)` | [321](321-ScoreManagerInstrumentsController.cpp.md) |

</details>
