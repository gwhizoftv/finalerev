# Mixer.cpp

[Index](../SOURCE-FILES.md) · range 293 of 635 · previous: [FrameSpecMarkup.cpp](292-FrameSpecMarkup.cpp.md) · next: [TupletOptions.cpp](294-TupletOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f1830` |
| End (exclusive) | `0x1004f76c8` |
| Bytes | 24,216 |
| Functions | 92 (92 names) |
| Static initializer | `__GLOBAL__sub_I_Mixer.cpp` at `0x1004f7484`, 580 bytes |
| Types | static initializer 1, global variable initializer 2, destructor 8, method 65, C++ function 9, library 7 |
| Linkage | hidden 86, file-local 6 |
| Main owners | `Mixer` 38, `MixerTrack` 22, (unqualified) 12, `UMidiPatchGroupForMCMMixer` 7, `fcdlg::UpdateSuccessPropertyPageLayout` 4 |
| Cold parts at the end of the code | 3 (232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004f1830` | 104 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x1004f1898` | 548 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnContentManagerClicked()` |
| `0x1004f1abc` | 104 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnSetActive()` |
| `0x1004f1b24` | 100 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::HandleSharingException(std::exception const&)` |
| `0x1004f1b88` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1004f1bbc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x1004f1c74` | 124 | C++ function | hidden | `GetCurrentFileName()` |
| `0x1004f1cf0` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x1004f1da8` | 680 | method | hidden | `STGRAF::CreateBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` |
| `0x1004f2050` | 724 | method | hidden | `LTGRAF::group_entries(short, bool&) const` |
| `0x1004f2324` | 204 | method | hidden | `UMidiPatchGroupForMCMMixer::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` |
| `0x1004f23f0` | 308 | method | hidden | `UMidiPatchGroupForMCMMixer::SetEDLGItemVirtualChannel(short)` |
| `0x1004f2524` | 804 | method | hidden | `UMidiPatchGroupForMCMMixer::OnWM_COMMAND(int, int, long, long)` |
| `0x1004f2848` | 88 | C++ function | hidden | `GetStaffIndex(ECNTL)` |
| `0x1004f28a0` | 380 | method | hidden | `UMidiPatchGroupForMCMMixer::UpdateCommandStatus(EHICommand const&)` |
| `0x1004f2a1c` | 64 | method | hidden | `UMidiPatchGroupForMCMMixer::SyncCoreMIDIPatchPopup()` |
| `0x1004f2a5c` | 600 | method | hidden | `Mixer::Create()` |
| `0x1004f2cb4` | 96 | method | hidden | `Mixer::Destroy()` |
| `0x1004f2d14` | 2,300 | method | hidden | `Mixer::InitData(bool)` |
| `0x1004f3610` | 168 | method | hidden | `Mixer::Startup()` |
| `0x1004f36b8` | 68 | method | hidden | `Mixer::Shutdown()` |
| `0x1004f36fc` | 700 | method | hidden | `Mixer::Show(bool)` |
| `0x1004f39b8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004f3a54` | 12 | method | hidden | `Mixer::IsVisible()` |
| `0x1004f3a60` | 480 | method | hidden | `Mixer::GetPatchNameForStaff(int, FIN_PATCH&, short&, short&)` |
| `0x1004f3c40` | 72 | method | hidden | `Mixer::GetReverbPanAngleFromValue(int, bool)` |
| `0x1004f3c88` | 212 | method | hidden | `Mixer::GetReverbPanValueFromXYPos(float, float)` |
| `0x1004f3d5c` | 72 | method | hidden | `Mixer::CountInstruments()` |
| `0x1004f3da4` | 484 | method | hidden | `Mixer::GetMixerTrack(short)` |
| `0x1004f3f88` | 84 | method | hidden | `MixerTrack::GetMixerTrackControlProperty(ECNTL)` |
| `0x1004f3fdc` | 104 | method | hidden | `Mixer::GetStaffIndexFromChildControl(ECNTL)` |
| `0x1004f4044` | 44 | method | hidden | `Mixer::ListenToMessage(BroadcastType, void*)` |
| `0x1004f4070` | 744 | method | hidden | `Mixer::AdjustSize()` |
| `0x1004f4358` | 124 | method | hidden | `Mixer::InstallGlobals(int, bool, CGPoint&)` |
| `0x1004f43d4` | 200 | method | hidden | `Mixer::ArchiveGlobals(int&, bool&, CGPoint&)` |
| `0x1004f449c` | 124 | method | hidden | `Mixer::UpdateChangeStaffVirtChannel(short, short)` |
| `0x1004f4518` | 160 | method | hidden | `MixerTrack::InitMidiPatchGroup(short, short)` |
| `0x1004f45b8` | 760 | method | hidden | `MixerTrack::SetFinPatch(short)` |
| `0x1004f48b0` | 52 | method | hidden | `Mixer::UpdateChangeStaffPatch(short, short)` |
| `0x1004f48e4` | 204 | method | hidden | `Mixer::UpdateChangeChannelSpec(short, short, unsigned char)` |
| `0x1004f49b0` | 728 | method | hidden | `MixerTrack::SetVol(short, short, bool)` |
| `0x1004f4c88` | 172 | method | hidden | `MixerTrack::SetPan(short, short, bool)` |
| `0x1004f4d34` | 80 | method | hidden | `Mixer::UpdateChangeMute(short, short)` |
| `0x1004f4d84` | 304 | method | hidden | `MixerTrack::SetMute(EMUTE_SETTING, bool)` |
| `0x1004f4eb4` | 76 | method | hidden | `Mixer::UpdateChangeMasterMute()` |
| `0x1004f4f00` | 80 | method | hidden | `Mixer::UpdateChangeSolo(short, short)` |
| `0x1004f4f50` | 272 | method | hidden | `MixerTrack::SetSolo(ESOLO_SETTING, bool)` |
| `0x1004f5060` | 76 | method | hidden | `Mixer::UpdateChangeMasterSolo()` |
| `0x1004f50ac` | 80 | method | hidden | `Mixer::UpdateChangeRecord(short, short)` |
| `0x1004f50fc` | 340 | method | hidden | `MixerTrack::SetRecord(ERECORD_SETTING, bool)` |
| `0x1004f5250` | 80 | method | hidden | `Mixer::UpdateChangeRecordChan(short, short)` |
| `0x1004f52a0` | 260 | method | hidden | `MixerTrack::SetRecordVirtChannel(short)` |
| `0x1004f53a4` | 56 | method | hidden | `Mixer::UpdateChangeStaffInst(short, short)` |
| `0x1004f53dc` | 2,052 | method | hidden | `MixerTrack::SetData(short, bool)` |
| `0x1004f5be0` | 4 | method | hidden | `Mixer::UpdateChangeVelocity(short, short)` |
| `0x1004f5be4` | 4 | method | hidden | `Mixer::UpdateChangePan(short, short)` |
| `0x1004f5be8` | 16 | method | hidden | `Mixer::UpdateChangeSplitType()` |
| `0x1004f5bf8` | 64 | method | hidden | `Mixer::SetMasterVolumeSliderPosition(short)` |
| `0x1004f5c38` | 108 | method | hidden | `Mixer::UpdateChangeMasterVolume()` |
| `0x1004f5ca4` | 136 | method | hidden | `Mixer::UpdateChangeMasterReverb()` |
| `0x1004f5d2c` | 204 | method | hidden | `MixerTrack::SetMasterReverbLevel(short, short, bool)` |
| `0x1004f5df8` | 332 | method | hidden | `MixerTrack::SetMasterReverbRoomSize(short, short, bool)` |
| `0x1004f5f44` | 504 | method | hidden | `Mixer::SetPlayingFlag(bool, bool)` |
| `0x1004f613c` | 376 | method | hidden | `MixerTrack::SetPlayingFlag(bool, bool, bool)` |
| `0x1004f62b4` | 12 | method | hidden | `Mixer::GetEWND()` |
| `0x1004f62c0` | 72 | method | hidden | `MixerTrack::SetMixerTrackControlProperty(ECNTL, MixerTrack*)` |
| `0x1004f6308` | 128 | destructor | hidden | `MixerTrack::~MixerTrack()` |
| `0x1004f6388` | 68 | destructor | hidden | `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` |
| `0x1004f63cc` | 4 | destructor | hidden | `MixerTrack::~MixerTrack()` |
| `0x1004f63d0` | 20 | destructor | hidden | `MixerTrack::~MixerTrack()` |
| `0x1004f63e4` | 388 | method | hidden | `MixerTrack::PostCreate()` |
| `0x1004f6568` | 836 | C++ function | hidden | `MixerMasterTrackProc(ECNTL, unsigned int, long, long)` |
| `0x1004f68ac` | 236 | method | hidden | `MixerTrack::InitReverbRoomSizePopup(EDLG&)` |
| `0x1004f6998` | 800 | C++ function | hidden | `MixerTrackProc(ECNTL, unsigned int, long, long)` |
| `0x1004f6cb8` | 72 | C++ function | hidden | `SetStaffIndex(ECNTL, short)` |
| `0x1004f6d00` | 156 | method | hidden | `MixerTrack::SetMeterViewPlaybackRoute(short, short, int)` |
| `0x1004f6d9c` | 120 | method | hidden | `MixerTrack::SetMeterViewStaffIndex(int, short)` |
| `0x1004f6e14` | 160 | method | hidden | `MixerTrack::SetStaffName(FinUString const&, bool)` |
| `0x1004f6eb4` | 40 | C++ function | hidden | `GetMixerTrackWidth()` |
| `0x1004f6edc` | 672 | C++ function | hidden | `GetMixerTrackBounds(CGRect&)` |
| `0x1004f717c` | 40 | C++ function | hidden | `GetMixerTrackHeight()` |
| `0x1004f71a4` | 104 | C++ function | hidden | `GetStaffIndexFromChildControl(ECNTL)` |
| `0x1004f720c` | 68 | destructor | hidden | `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` |
| `0x1004f7250` | 4 | destructor | hidden | `Mixer::~Mixer()` |
| `0x1004f7254` | 20 | destructor | hidden | `Mixer::~Mixer()` |
| `0x1004f7268` | 72 | destructor | hidden | `Mixer::~Mixer()` |
| `0x1004f72b0` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1004f72fc` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>> const&)` |
| `0x1004f7370` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>)` |
| `0x1004f73e0` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` |
| `0x1004f7468` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1004f7484` | 580 | static initializer | file-local | `__GLOBAL__sub_I_Mixer.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12634` | 64 | cold clone | file-local | `LTGRAF::group_entries(short, bool&) const (.cold.1)`<br>part of `0x1004f2050` |
| `0x100b12674` | 104 | cold clone | file-local | `Mixer::Show(bool) (.cold.1)`<br>part of `0x1004f36fc` |
| `0x100b126dc` | 64 | cold clone | file-local | `Mixer::Show(bool) (.cold.2)`<br>part of `0x1004f36fc` |
