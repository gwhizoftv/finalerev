# ScoreManagerController.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 328 of 635 · previous: [EdbPlay.CPP](327-EdbPlay.CPP.md) · next: [EFILER.CPP](329-EFILER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005bcaf0` |
| End (exclusive) | `0x1005c1bcc` |
| Bytes | 20,700 |
| Functions | 72 (72 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerController.cpp` at `0x1005c1988`, 580 bytes |
| Types | static initializer 1, constructor 3, destructor 6, method 37, C++ function 17, Objective-C method 2, library 6 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 4, [Finale](../THIRD-PARTY.md#finale) 70 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 5 |
| Main owners | `ScoreManagerController` 37, (unqualified) 18, `ALTNOTSTUFF` 4, `FCScoreManagerUpdateDisabler` 4, `FCContextMenuIDTranslator` 2 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 70, return types for 12; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCContextMenuIDTranslator`](objective-c-classes.md#class-FCContextMenuIDTranslator) |
| Data placed here | 33 objects: file-local static 23, function-local static 1, qualified variable 3, typeinfo 3, typeinfo name 2, vtable 1 |
| Data bytes | 397 exact, plus at most 528 more |
| Exception tables | 7 (168 bytes) |
| Objective-C metadata | `FCContextMenuIDTranslator` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005bcaf0` | 112 | method | hidden | `ALTNOTSTUFF::HaveAlternateNotation() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005bcb60` | 192 | method | hidden | `ALTNOTSTUFF::GetMDSMask(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005bcc20` | 40 | method | hidden | `ALTNOTSTUFF::UseInMusicSpacing(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005bcc48` | 240 | method | hidden | `ALTNOTSTUFF::InitSettingsByType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005bcd38` | 176 | C++ function | hidden | `ConvertALTNOTSTUFF_Pre2010(ALTNOTSTUFF_Pre2010 const&)` | — | 1. `ALTNOTSTUFF_Pre2010 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005bcde8` | 14,004 | Objective-C method | file-local | `+[FCContextMenuIDTranslator initialize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c049c` | 68 | Objective-C method | file-local | `+[FCContextMenuIDTranslator helpIDStringForID:]` | `id` | helpIDStringForID: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c04e0` | 136 | method | hidden | `ScoreManagerController::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0568` | 152 | method | hidden | `ScoreManagerController::SetView(ScoreManagerView*)` | — | 1. `ScoreManagerView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0600` | 52 | method | hidden | `ScoreManagerController::DeleteInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0634` | 316 | constructor | hidden | `ScoreManagerController::ScoreManagerController()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0770` | 56 | destructor | hidden | `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>::~MVCControllerBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c07a8` | 156 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0844` | 4 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0848` | 20 | destructor | hidden | `ScoreManagerController::~ScoreManagerController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c085c` | 8 | method | hidden | `ScoreManagerController::IsVisibleWhenDocumentsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0864` | 8 | method | hidden | `ScoreManagerController::SetVisibleWhenDocumentsOpen(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c086c` | 84 | method | hidden | `ScoreManagerController::SetPlayingFlag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c08c0` | 72 | method | hidden | `ScoreManagerController::SelectStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0908` | 176 | method | hidden | `ScoreManagerController::SetVisible(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c09b8` | 40 | method | hidden | `ScoreManagerController::IsVisible() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c09e0` | 212 | method | hidden | `ScoreManagerController::RebuildScoreManager(PlaybackSoundsUpdateType, bool)` | — | 1. `PlaybackSoundsUpdateType`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0ab4` | 528 | method | hidden | `ScoreManagerController::ToggleVisibility()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0cc4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005c0d60` | 152 | method | hidden | `ScoreManagerController::RefreshScoreManager(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0df8` | 108 | method | hidden | `ScoreManagerController::RefreshScoreManagerClefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0e64` | 120 | method | hidden | `ScoreManagerController::RefreshForMIDIOutputDevicesChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0edc` | 40 | method | hidden | `ScoreManagerController::SaveColumnPreferences()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0f04` | 92 | method | hidden | `ScoreManagerController::RefreshScoreManagerInstrumentList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0f60` | 140 | method | hidden | `ScoreManagerController::SetupPlaybackRoute(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0fec` | 60 | method | hidden | `ScoreManagerController::ListenToMessage(BroadcastType, void*)` | — | 1. `BroadcastType`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1028` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffVirtChannel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1030` | 4 | method | hidden | `ScoreManagerController::UpdateChangeStaffPatch(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1034` | 100 | method | hidden | `ScoreManagerController::UpdateChangeChannelSpec(short, short, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1098` | 64 | C++ function | hidden | `IsScoreManagerVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c10d8` | 100 | method | hidden | `ScoreManagerController::UpdateChangeMute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c113c` | 100 | method | hidden | `ScoreManagerController::UpdateChangeSolo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c11a0` | 100 | method | hidden | `ScoreManagerController::UpdateChangeRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1204` | 8 | method | hidden | `ScoreManagerController::UpdateChangeRecordChan(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c120c` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffInst(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1214` | 8 | method | hidden | `ScoreManagerController::UpdateChangeVelocity(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c121c` | 40 | method | hidden | `ScoreManagerController::UpdateChangeSplitType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1244` | 4 | method | hidden | `ScoreManagerController::UpdateChangePan(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1248` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstVirtChannel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1250` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstPatch()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1258` | 8 | method | hidden | `ScoreManagerController::UpdateChangeInstPercMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1260` | 8 | method | hidden | `ScoreManagerController::UpdateChangeStaffPercMap(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1268` | 92 | C++ function | hidden | `IsScoreManagerVisibleOrBecomingVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c12c4` | 56 | C++ function | hidden | `ScoreManagerResetSounds(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c12fc` | 104 | C++ function | hidden | `DoScoreManagerResetSoundsDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1364` | 116 | C++ function | hidden | `ToggleScoreManagerVisibility(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c13d8` | 120 | C++ function | hidden | `ShowScoreManager(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1450` | 36 | C++ function | hidden | `IsScoreManagerVisibleWhenDocumentsOpen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1474` | 72 | C++ function | hidden | `SetScoreManagerVisibleWhenDocumentsOpen(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c14bc` | 56 | C++ function | hidden | `SyncScoreManagerToVirtInstState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c14f4` | 60 | C++ function | hidden | `RebuildScoreManager(PlaybackSoundsUpdateType, bool)` | — | 1. `PlaybackSoundsUpdateType`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1530` | 52 | C++ function | hidden | `RefreshScoreManager(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1564` | 32 | C++ function | hidden | `RefreshScoreManagerInstrumentList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1584` | 72 | C++ function | hidden | `DoChangeStavesInstrument(int, std::__1::deque<short, std::__1::allocator<short>>&)` | — | 1. `int`<br>2. `std::__1::deque<short, std::__1::allocator<short>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c15cc` | 92 | C++ function | hidden | `ModifyInstrumentChange(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1628` | 60 | C++ function | hidden | `SetupPlaybackRoute(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1664` | 36 | C++ function | hidden | `ResetStaffGroupsToDefaults()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1688` | 100 | constructor | hidden | `FCScoreManagerUpdateDisabler::FCScoreManagerUpdateDisabler(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c16ec` | 4 | constructor | hidden | `FCScoreManagerUpdateDisabler::FCScoreManagerUpdateDisabler(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c16f0` | 192 | destructor | hidden | `FCScoreManagerUpdateDisabler::~FCScoreManagerUpdateDisabler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c17b0` | 4 | destructor | hidden | `FCScoreManagerUpdateDisabler::~FCScoreManagerUpdateDisabler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c17b4` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005c1800` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1005c1874` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1005c18e4` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` | — | 1. `boost::detail::function::function_buffer const&`<br>2. `boost::detail::function::function_buffer&`<br>3. `boost::detail::function::functor_manager_operation_type` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1005c196c` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` | — | 1. `boost::detail::function::function_buffer&`<br>2. `BroadcastType`<br>3. `void*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1005c1988` | 580 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerController.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:328` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13d1c` | 104 | cold clone | file-local | `ScoreManagerController::ToggleVisibility() (.cold.1)`<br>part of `0x1005c0ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c0ab4; range-inference:328` |
| `0x100b13d84` | 64 | cold clone | file-local | `ScoreManagerController::ToggleVisibility() (.cold.2)`<br>part of `0x1005c0ab4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c0ab4; range-inference:328` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286aefc` | ≤ 132 | `__TEXT,__const` | file-local static | file-local | `altNotConversionData` | used only by code in this file | 1 function (`ConvertALTNOTSTUFF_Pre2010`): read 16 at +0x74 |  |
| `0x10286af80` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ScoreManagerController` | most functions of `ScoreManagerController` are here |  | `22ScoreManagerController` |
| `0x10286af99` | 68 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` | most functions of `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` are here |  | `17MVCControllerBaseI22ScoreManagerController16ScoreManagerVi` |
| `0x1028f2950` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ScoreManagerController` | used by code in this file only | 2 functions (`ScoreManagerController::ScoreManagerController`, `ScoreManagerController::~ScoreManagerController`) | 1 group, 22 slots; see Classes |
| `0x1028f2a10` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` | most functions of `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` are here |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028f2a38` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ScoreManagerController` | most functions of `ScoreManagerController` are here |  | multiple or virtual bases (2): `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` (public, offset 8), `FC_PlaySpecHandlerListener` (public, offset 0) |
| `0x1028f2a70` | ≤ 16 | `__DATA_CONST,__const` | function-local static | hidden | `void boost::function2<void, BroadcastType, void*>::assign_to<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>)::stored_vtable` | used by code in this file only | 1 function (`boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void`) | 2 pointers: +0x0 function `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)`; +0x8 function `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1028f2a80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>` | used by code in this file only | 1 function (`boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, ScoreManagerController, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<ScoreManagerController*>, boost::arg<1>, boost::arg<2>>>>::manage`) | no base |
| `0x102b78e08` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `helpContextDictionary` | used only by code in this file | 2 functions (`+[FCContextMenuIDTranslator initialize]`, `+[FCContextMenuIDTranslator helpIDStringForID:]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b78e10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`) | zero-filled |
| `0x102b78e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f58` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerController.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc26b8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ScoreManagerController::_gInstance` | used by code in this file only | 2 functions (`ScoreManagerController::GetInstance`, `ScoreManagerController::DeleteInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc26c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ScoreManagerController::_gDisableScoreManagerForUnitTest` | used by code in this file only | 1 function (`ScoreManagerController::GetInstance`): read 1 at +0x0 | zero-filled |
| `0x102bc26c8` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `ScoreManagerController::connection` | used by code in this file only | 3 functions (`ScoreManagerController::ScoreManagerController`, `ScoreManagerController::~ScoreManagerController`, …): write 16 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ScoreManagerController`

Vtable `0x1028f2950`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: multiple or virtual bases (2): `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` (public, offset 8), `FC_PlaySpecHandlerListener` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ScoreManagerController::~ScoreManagerController()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 1 | function `ScoreManagerController::~ScoreManagerController()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 2 | function `ScoreManagerController::UpdateChangeStaffVirtChannel(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 3 | function `ScoreManagerController::UpdateChangeStaffPatch(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 4 | function `ScoreManagerController::UpdateChangeChannelSpec(short, short, unsigned char)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 5 | function `ScoreManagerController::UpdateChangeMute(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 6 | function `ScoreManagerController::UpdateChangeSolo(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 7 | function `ScoreManagerController::UpdateChangeRecord(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 8 | function `ScoreManagerController::UpdateChangeRecordChan(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 9 | function `ScoreManagerController::UpdateChangeStaffInst(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 10 | function `ScoreManagerController::UpdateChangeVelocity(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 11 | function `ScoreManagerController::UpdateChangeSplitType()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `ScoreManagerController::UpdateChangePan(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `ScoreManagerController::UpdateChangeInstVirtChannel()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 18 | function `ScoreManagerController::UpdateChangeInstPatch()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 19 | function `ScoreManagerController::UpdateChangeInstPercMap()` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 20 | function `ScoreManagerController::UpdateChangeStaffPercMap(short, short)` | [328](328-ScoreManagerController.cpp.md) |
| 0 (0) | 21 | function `ScoreManagerController::ListenToMessage(BroadcastType, void*)` | [328](328-ScoreManagerController.cpp.md) |

</details>
