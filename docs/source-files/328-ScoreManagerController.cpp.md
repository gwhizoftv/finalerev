# ScoreManagerController.cpp

[Index](../SOURCE-FILES.md) · range 328 of 635 · previous: [EdbPlay.CPP](327-EdbPlay.CPP.md) · next: [EFILER.CPP](329-EFILER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005bcaf0` |
| End (exclusive) | `0x1005c1bcc` |
| Bytes | 20,700 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerController.cpp` at `0x1005c1988`, 580 bytes |
| Types | static initializer 1, constructor 3, destructor 6, method 37, C++ function 17, Objective-C method 2, library 6 |
| Linkage | hidden 67, file-local 5 |
| Main owners | `ScoreManagerController` 37, (unqualified) 18, `ALTNOTSTUFF` 4, `FCScoreManagerUpdateDisabler` 4, `FCContextMenuIDTranslator` 2 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005bcaf0` | 112 | method | hidden | `ALTNOTSTUFF::HaveAlternateNotation() const` |
| `0x1005bcb60` | 192 | method | hidden | `ALTNOTSTUFF::GetMDSMask(bool, bool) const` |
| `0x1005bcc20` | 40 | method | hidden | `ALTNOTSTUFF::UseInMusicSpacing(short) const` |
| `0x1005bcc48` | 240 | method | hidden | `ALTNOTSTUFF::InitSettingsByType()` |
| `0x1005bcd38` | 176 | C++ function | hidden | `ConvertALTNOTSTUFF_Pre2010(ALTNOTSTUFF_Pre2010 const&)` |
| `0x1005bcde8` | 14,004 | Objective-C method | file-local | `+[FCContextMenuIDTranslator initialize]` |
| `0x1005c049c` | 68 | Objective-C method | file-local | `+[FCContextMenuIDTranslator helpIDStringForID:]` |
| `0x1005c04e0` | 136 | method | hidden | `ScoreManagerController::GetInstance()` |
| `0x1005c0568` | 152 | method | hidden | `ScoreManagerController::SetView(ScoreManagerView*)` |
| `0x1005c0600` | 52 | method | hidden | `ScoreManagerController::DeleteInstance()` |
| `0x1005c0634` | 316 | constructor | hidden | `ScoreManagerController::ScoreManagerController()` |
| `0x1005c0770` | 56 | destructor | hidden | `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>::~MVCControllerBase()` |
| `0x1005c07a8` | 156 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` |
| `0x1005c0844` | 4 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` |
| `0x1005c0848` | 20 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` |
| `0x1005c085c` | 8 | method | hidden | `ScoreManagerController::IsVisibleWhenDocumentsOpen() const` |
| `0x1005c0864` | 8 | method | hidden | `ScoreManagerController::SetVisibleWhenDocumentsOpen(bool)` |
| `0x1005c086c` | 84 | method | hidden | `ScoreManagerController::SetPlayingFlag(bool)` |
| `0x1005c08c0` | 72 | method | hidden | `ScoreManagerController::SelectStaff(short)` |
| `0x1005c0908` | 176 | method | hidden | `ScoreManagerController::SetVisible(bool, bool)` |
| `0x1005c09b8` | 40 | method | hidden | `ScoreManagerController::IsVisible() const` |
| `0x1005c09e0` | 212 | method | hidden | `ScoreManagerController::RebuildScoreManager(PlaybackSoundsUpdateType, bool)` |
| `0x1005c0ab4` | 528 | method | hidden | `ScoreManagerController::ToggleVisibility()` |
| `0x1005c0cc4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005c0d60` | 152 | method | hidden | `ScoreManagerController::RefreshScoreManager(bool)` |
| `0x1005c0df8` | 108 | method | hidden | `ScoreManagerController::RefreshScoreManagerClefs()` |
| `0x1005c0e64` | 120 | method | hidden | `ScoreManagerController::RefreshForMIDIOutputDevicesChange()` |
| `0x1005c0edc` | 40 | method | hidden | `ScoreManagerController::SaveColumnPreferences()` |
| `0x1005c0f04` | 92 | method | hidden | `ScoreManagerController::RefreshScoreManagerInstrumentList()` |
| `0x1005c0f60` | 140 | method | hidden | `ScoreManagerController::SetupPlaybackRoute(short, bool)` |
| `0x1005c0fec` | 60 | method | hidden | `ScoreManagerController::ListenToMessage(BroadcastType, void*)` |
| `0x1005c1028` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffVirtChannel(short, short)` |
| `0x1005c1030` | 4 | method | hidden | `ScoreManagerController::UpdateChangeStaffPatch(short, short)` |
| `0x1005c1034` | 100 | method | hidden | `ScoreManagerController::UpdateChangeChannelSpec(short, short, unsigned char)` |
| `0x1005c1098` | 64 | C++ function | hidden | `IsScoreManagerVisible()` |
| `0x1005c10d8` | 100 | method | hidden | `ScoreManagerController::UpdateChangeMute(short, short)` |
| `0x1005c113c` | 100 | method | hidden | `ScoreManagerController::UpdateChangeSolo(short, short)` |
| `0x1005c11a0` | 100 | method | hidden | `ScoreManagerController::UpdateChangeRecord(short, short)` |
| `0x1005c1204` | 8 | method | hidden | `ScoreManagerController::UpdateChangeRecordChan(short, short)` |
| `0x1005c120c` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffInst(short, short)` |
| `0x1005c1214` | 8 | method | hidden | `ScoreManagerController::UpdateChangeVelocity(short, short)` |
| `0x1005c121c` | 40 | method | hidden | `ScoreManagerController::UpdateChangeSplitType()` |
| `0x1005c1244` | 4 | method | hidden | `ScoreManagerController::UpdateChangePan(short, short)` |
| `0x1005c1248` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstVirtChannel()` |
| `0x1005c1250` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstPatch()` |
| `0x1005c1258` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstPercMap()` |
| `0x1005c1260` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffPercMap(short, short)` |
| `0x1005c1268` | 92 | C++ function | hidden | `IsScoreManagerVisibleOrBecomingVisible()` |
| `0x1005c12c4` | 56 | C++ function | hidden | `ScoreManagerResetSounds(bool)` |
| `0x1005c12fc` | 104 | C++ function | hidden | `DoScoreManagerResetSoundsDialog()` |
| `0x1005c1364` | 116 | C++ function | hidden | `ToggleScoreManagerVisibility(bool)` |
| `0x1005c13d8` | 120 | C++ function | hidden | `ShowScoreManager(bool, bool)` |
| `0x1005c1450` | 36 | C++ function | hidden | `IsScoreManagerVisibleWhenDocumentsOpen()` |
| `0x1005c1474` | 72 | C++ function | hidden | `SetScoreManagerVisibleWhenDocumentsOpen(bool)` |
| `0x1005c14bc` | 56 | C++ function | hidden | `SyncScoreManagerToVirtInstState()` |
| `0x1005c14f4` | 60 | C++ function | hidden | `RebuildScoreManager(PlaybackSoundsUpdateType, bool)` |
| `0x1005c1530` | 52 | C++ function | hidden | `RefreshScoreManager(bool)` |
| `0x1005c1564` | 32 | C++ function | hidden | `RefreshScoreManagerInstrumentList()` |
| `0x1005c1584` | 72 | C++ function | hidden | `DoChangeStavesInstrument(int, std::__1::deque<short, std::__1::allocator<short>>&)` |
| `0x1005c15cc` | 92 | C++ function | hidden | `ModifyInstrumentChange(short, int, short, short)` |
| `0x1005c1628` | 60 | C++ function | hidden | `SetupPlaybackRoute(short, bool)` |
| `0x1005c1664` | 36 | C++ function | hidden | `ResetStaffGroupsToDefaults()` |
| `0x1005c1688` | 100 | constructor | hidden | `FCScoreManagerUpdateDisabler::FCScoreManagerUpdateDisabler(bool)` |
| `0x1005c16ec` | 4 | constructor | hidden | `FCScoreManagerUpdateDisabler::FCScoreManagerUpdateDisabler(bool)` |
| `0x1005c16f0` | 192 | destructor | hidden | `FCScoreManagerUpdateDisabler::~FCScoreManagerUpdateDisabler()` |
| `0x1005c17b0` | 4 | destructor | hidden | `FCScoreManagerUpdateDisabler::~FCScoreManagerUpdateDisabler()` |
| `0x1005c17b4` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1005c1800` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>> const&)` |
| `0x1005c1874` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>)` |
| `0x1005c18e4` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` |
| `0x1005c196c` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1005c1988` | 580 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerController.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b13d1c` | 104 | cold clone | file-local | `ScoreManagerController::ToggleVisibility() (.cold.1)`<br>part of `0x1005c0ab4` |
| `0x100b13d84` | 64 | cold clone | file-local | `ScoreManagerController::ToggleVisibility() (.cold.2)`<br>part of `0x1005c0ab4` |
