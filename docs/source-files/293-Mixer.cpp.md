# Mixer.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 293 of 635 · previous: [FrameSpecMarkup.cpp](292-FrameSpecMarkup.cpp.md) · next: [TupletOptions.cpp](294-TupletOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f1830` |
| End (exclusive) | `0x1004f76c8` |
| Bytes | 24,216 |
| Functions | 92 (92 names) |
| Static initializer | `__GLOBAL__sub_I_Mixer.cpp` at `0x1004f7484`, 580 bytes |
| Types | static initializer 1, global variable initializer 2, destructor 8, method 65, C++ function 9, library 7 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 4, [Finale](../THIRD-PARTY.md#finale) 91 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 86, file-local 6 |
| Main owners | `Mixer` 38, `MixerTrack` 22, (unqualified) 12, `UMidiPatchGroupForMCMMixer` 7, `fcdlg::UpdateSuccessPropertyPageLayout` 4 |
| Cold parts at the end of the code | 3 (232 bytes) |
| Signatures | parameter types for 90, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 61 objects: file-local static 21, function-local static 18, qualified variable 1, static member 7, typeinfo 6, typeinfo name 5, vtable 3 |
| Data bytes | 536 exact, plus at most 584 more |
| Exception tables | 29 (1,848 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f1830` | 104 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1898` | 548 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnContentManagerClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1abc` | 104 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1b24` | 100 | method | hidden | `fcdlg::UpdateSuccessPropertyPageLayout::HandleSharingException(std::exception const&)` | — | 1. `std::exception const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1b88` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f1bbc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1c74` | 124 | C++ function | hidden | `GetCurrentFileName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1cf0` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f1da8` | 680 | method | hidden | `STGRAF::CreateBeamGroup(short, short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, NoteWidthCache&, StaffSpecRangeList const*)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short`<br>4. `ENIGMASTATE const&`<br>5. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>6. `EKeySig const&`<br>7. `NoteWidthCache&`<br>8. `StaffSpecRangeList const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2050` | 724 | method | hidden | `LTGRAF::group_entries(short, bool&) const` | — | 1. `short`<br>2. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2324` | 204 | method | hidden | `UMidiPatchGroupForMCMMixer::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `fcdlg::FCFinaleDialog*`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `short`<br>12. `short`<br>13. `short`<br>14. `short`<br>15. `short`<br>16. `short`<br>17. `short`<br>18. `short`<br>19. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f23f0` | 308 | method | hidden | `UMidiPatchGroupForMCMMixer::SetEDLGItemVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2524` | 804 | method | hidden | `UMidiPatchGroupForMCMMixer::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2848` | 88 | C++ function | hidden | `GetStaffIndex(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f28a0` | 380 | method | hidden | `UMidiPatchGroupForMCMMixer::UpdateCommandStatus(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2a1c` | 64 | method | hidden | `UMidiPatchGroupForMCMMixer::SyncCoreMIDIPatchPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2a5c` | 600 | method | hidden | `Mixer::Create()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2cb4` | 96 | method | hidden | `Mixer::Destroy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2d14` | 2,300 | method | hidden | `Mixer::InitData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3610` | 168 | method | hidden | `Mixer::Startup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f36b8` | 68 | method | hidden | `Mixer::Shutdown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f36fc` | 700 | method | hidden | `Mixer::Show(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f39b8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f3a54` | 12 | method | hidden | `Mixer::IsVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3a60` | 480 | method | hidden | `Mixer::GetPatchNameForStaff(int, FIN_PATCH&, short&, short&)` | — | 1. `int`<br>2. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3c40` | 72 | method | hidden | `Mixer::GetReverbPanAngleFromValue(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3c88` | 212 | method | hidden | `Mixer::GetReverbPanValueFromXYPos(float, float)` | — | 1. `float`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3d5c` | 72 | method | hidden | `Mixer::CountInstruments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3da4` | 484 | method | hidden | `Mixer::GetMixerTrack(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3f88` | 84 | method | hidden | `MixerTrack::GetMixerTrackControlProperty(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3fdc` | 104 | method | hidden | `Mixer::GetStaffIndexFromChildControl(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4044` | 44 | method | hidden | `Mixer::ListenToMessage(BroadcastType, void*)` | — | 1. `BroadcastType`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4070` | 744 | method | hidden | `Mixer::AdjustSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4358` | 124 | method | hidden | `Mixer::InstallGlobals(int, bool, CGPoint&)` | — | 1. `int`<br>2. `bool`<br>3. `CGPoint&` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f43d4` | 200 | method | hidden | `Mixer::ArchiveGlobals(int&, bool&, CGPoint&)` | — | 1. `int&`<br>2. `bool&`<br>3. `CGPoint&` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f449c` | 124 | method | hidden | `Mixer::UpdateChangeStaffVirtChannel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4518` | 160 | method | hidden | `MixerTrack::InitMidiPatchGroup(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f45b8` | 760 | method | hidden | `MixerTrack::SetFinPatch(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f48b0` | 52 | method | hidden | `Mixer::UpdateChangeStaffPatch(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f48e4` | 204 | method | hidden | `Mixer::UpdateChangeChannelSpec(short, short, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f49b0` | 728 | method | hidden | `MixerTrack::SetVol(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4c88` | 172 | method | hidden | `MixerTrack::SetPan(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4d34` | 80 | method | hidden | `Mixer::UpdateChangeMute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4d84` | 304 | method | hidden | `MixerTrack::SetMute(EMUTE_SETTING, bool)` | — | 1. `EMUTE_SETTING`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4eb4` | 76 | method | hidden | `Mixer::UpdateChangeMasterMute()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4f00` | 80 | method | hidden | `Mixer::UpdateChangeSolo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4f50` | 272 | method | hidden | `MixerTrack::SetSolo(ESOLO_SETTING, bool)` | — | 1. `ESOLO_SETTING`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5060` | 76 | method | hidden | `Mixer::UpdateChangeMasterSolo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f50ac` | 80 | method | hidden | `Mixer::UpdateChangeRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f50fc` | 340 | method | hidden | `MixerTrack::SetRecord(ERECORD_SETTING, bool)` | — | 1. `ERECORD_SETTING`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5250` | 80 | method | hidden | `Mixer::UpdateChangeRecordChan(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f52a0` | 260 | method | hidden | `MixerTrack::SetRecordVirtChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f53a4` | 56 | method | hidden | `Mixer::UpdateChangeStaffInst(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f53dc` | 2,052 | method | hidden | `MixerTrack::SetData(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be0` | 4 | method | hidden | `Mixer::UpdateChangeVelocity(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be4` | 4 | method | hidden | `Mixer::UpdateChangePan(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be8` | 16 | method | hidden | `Mixer::UpdateChangeSplitType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5bf8` | 64 | method | hidden | `Mixer::SetMasterVolumeSliderPosition(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5c38` | 108 | method | hidden | `Mixer::UpdateChangeMasterVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5ca4` | 136 | method | hidden | `Mixer::UpdateChangeMasterReverb()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5d2c` | 204 | method | hidden | `MixerTrack::SetMasterReverbLevel(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5df8` | 332 | method | hidden | `MixerTrack::SetMasterReverbRoomSize(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5f44` | 504 | method | hidden | `Mixer::SetPlayingFlag(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f613c` | 376 | method | hidden | `MixerTrack::SetPlayingFlag(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f62b4` | 12 | method | hidden | `Mixer::GetEWND()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f62c0` | 72 | method | hidden | `MixerTrack::SetMixerTrackControlProperty(ECNTL, MixerTrack*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `MixerTrack*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6308` | 128 | destructor | hidden | `MixerTrack::~MixerTrack()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6388` | 68 | destructor | hidden | `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f63cc` | 4 | destructor | hidden | `MixerTrack::~MixerTrack()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f63d0` | 20 | destructor | hidden | `MixerTrack::~MixerTrack()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f63e4` | 388 | method | hidden | `MixerTrack::PostCreate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6568` | 836 | C++ function | hidden | `MixerMasterTrackProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f68ac` | 236 | method | hidden | `MixerTrack::InitReverbRoomSizePopup(EDLG&)` | — | 1. `EDLG&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6998` | 800 | C++ function | hidden | `MixerTrackProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6cb8` | 72 | C++ function | hidden | `SetStaffIndex(ECNTL, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6d00` | 156 | method | hidden | `MixerTrack::SetMeterViewPlaybackRoute(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6d9c` | 120 | method | hidden | `MixerTrack::SetMeterViewStaffIndex(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6e14` | 160 | method | hidden | `MixerTrack::SetStaffName(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6eb4` | 40 | C++ function | hidden | `GetMixerTrackWidth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6edc` | 672 | C++ function | hidden | `GetMixerTrackBounds(CGRect&)` | — | 1. `CGRect&` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f717c` | 40 | C++ function | hidden | `GetMixerTrackHeight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f71a4` | 104 | C++ function | hidden | `GetStaffIndexFromChildControl(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f720c` | 68 | destructor | hidden | `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f7250` | 4 | destructor | hidden | `Mixer::~Mixer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f7254` | 20 | destructor | hidden | `Mixer::~Mixer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f7268` | 72 | destructor | hidden | `Mixer::~Mixer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f72b0` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004f72fc` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1004f7370` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1004f73e0` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` | — | 1. `boost::detail::function::function_buffer const&`<br>2. `boost::detail::function::function_buffer&`<br>3. `boost::detail::function::functor_manager_operation_type` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1004f7468` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` | — | 1. `boost::detail::function::function_buffer&`<br>2. `BroadcastType`<br>3. `void*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1004f7484` | 580 | static initializer | file-local | `__GLOBAL__sub_I_Mixer.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:293` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12634` | 64 | cold clone | file-local | `LTGRAF::group_entries(short, bool&) const (.cold.1)`<br>part of `0x1004f2050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f2050; range-inference:293` |
| `0x100b12674` | 104 | cold clone | file-local | `Mixer::Show(bool) (.cold.1)`<br>part of `0x1004f36fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f36fc; range-inference:293` |
| `0x100b126dc` | 64 | cold clone | file-local | `Mixer::Show(bool) (.cold.2)`<br>part of `0x1004f36fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004f36fc; range-inference:293` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286721b` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UpdateSuccessPropertyPageLayout` | most functions of `fcdlg::UpdateSuccessPropertyPageLayout` are here |  | `N5fcdlg31UpdateSuccessPropertyPageLayoutE` |
| `0x102867278` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UMidiPatchGroupForMCMMixer` | most functions of `UMidiPatchGroupForMCMMixer` are here |  | `26UMidiPatchGroupForMCMMixer` |
| `0x102867295` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for Mixer` | most functions of `Mixer` are here |  | `5Mixer` |
| `0x10286729c` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FC_PlaySpecHandlerListener` | lies between data placed in this file |  | `26FC_PlaySpecHandlerListener` |
| `0x1028672b9` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MixerTrack` | most functions of `MixerTrack` are here |  | `10MixerTrack` |
| `0x1028ee048` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UpdateSuccessPropertyPageLayout` | most functions of `fcdlg::UpdateSuccessPropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028ee060` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MixerTrack` | virtual functions of `MixerTrack` are in this file | 3 functions (`-[FCMixerWindowController windowDidLoad]`, `Mixer::InitData`, …) | 1 group, 2 slots; see Classes |
| `0x1028ee080` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UMidiPatchGroupForMCMMixer` | virtual functions of `UMidiPatchGroupForMCMMixer` are in this file | 2 functions (`-[FCMixerWindowController windowDidLoad]`, `Mixer::InitData`) | 1 group, 7 slots; see Classes |
| `0x1028ee0c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UMidiPatchGroupForMCMMixer` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 18) | 1 function (`UCoreMIDIPatchPopupMenu::UpdateCommandStatus`) | single base: `UMidiPatchGroup` (public) |
| `0x1028ee0e0` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for Mixer` | used by code in this file only | 2 functions (`Mixer::Startup`, `Mixer::~Mixer`) | 1 group, 22 slots; see Classes |
| `0x1028ee1a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FC_PlaySpecHandlerListener` | lies between data placed in this file |  | no base |
| `0x1028ee1b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for Mixer` | most functions of `Mixer` are here |  | single base: `FC_PlaySpecHandlerListener` (public) |
| `0x1028ee1c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MixerTrack` | most functions of `MixerTrack` are here |  | no base |
| `0x1028ee1d8` | ≤ 16 | `__DATA_CONST,__const` | function-local static | hidden | `void boost::function2<void, BroadcastType, void*>::assign_to<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>)::stored_vtable` | used by code in this file only | 1 function (`boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void`) | 2 pointers: +0x0 function `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)`; +0x8 function `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1028ee1e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>` | used by code in this file only | 1 function (`boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, Mixer, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<Mixer*>, boost::arg<1>, boost::arg<2>>>>::manage`) | no base |
| `0x102958418` | ≤ 4 | `__DATA,__data` | static member | hidden | `Mixer::m_bIdealSize` | most functions of `Mixer` are here | 6 functions (`-[FCMixerWindowController windowWillResize:toSize:]`, `Mixer::InitData`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295841c` | ≤ 4 | `__DATA,__data` | static member | hidden | `Mixer::m_nTracksVisible` | most functions of `Mixer` are here | 5 functions (`-[FCMixerWindowController windowWillResize:toSize:]`, `Mixer::Startup`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958420` | ≤ 32 | `__DATA,__data` | function-local static | file-local | `GetMixerTrackBounds(CGRect&)::boundsRect` | static in `GetMixerTrackBounds(CGRect&)` | 1 function (`GetMixerTrackBounds`): read 32 at +0x0; write 16 at +0x0; write 16 at +0x10 |  |
| `0x102b758b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b758c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b758d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b758e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b758f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b759f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Mixer.cpp`) | zero-filled |
| `0x102b75a10` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetRecord(ERECORD_SETTING, bool)::recordOffPic` | static in `MixerTrack::SetRecord(ERECORD_SETTING, bool)` | 1 function (`MixerTrack::SetRecord`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a18` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetRecord(ERECORD_SETTING, bool)::recordOnPic` | static in `MixerTrack::SetRecord(ERECORD_SETTING, bool)` | 1 function (`MixerTrack::SetRecord`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a20` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetRecord(ERECORD_SETTING, bool)::recordMixedPic` | static in `MixerTrack::SetRecord(ERECORD_SETTING, bool)` | 1 function (`MixerTrack::SetRecord`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a28` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetMute(EMUTE_SETTING, bool)::muteOffPic` | static in `MixerTrack::SetMute(EMUTE_SETTING, bool)` | 1 function (`MixerTrack::SetMute`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a30` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetMute(EMUTE_SETTING, bool)::muteOnPic` | static in `MixerTrack::SetMute(EMUTE_SETTING, bool)` | 1 function (`MixerTrack::SetMute`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a38` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetMute(EMUTE_SETTING, bool)::muteMixedPic` | static in `MixerTrack::SetMute(EMUTE_SETTING, bool)` | 1 function (`MixerTrack::SetMute`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a40` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetSolo(ESOLO_SETTING, bool)::soloOffPic` | static in `MixerTrack::SetSolo(ESOLO_SETTING, bool)` | 1 function (`MixerTrack::SetSolo`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a48` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetSolo(ESOLO_SETTING, bool)::soloOnPic` | static in `MixerTrack::SetSolo(ESOLO_SETTING, bool)` | 1 function (`MixerTrack::SetSolo`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a50` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetSolo(ESOLO_SETTING, bool)::soloMixedPic` | static in `MixerTrack::SetSolo(ESOLO_SETTING, bool)` | 1 function (`MixerTrack::SetSolo`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a58` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::speakersOffPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a60` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::speakersOnPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a68` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::speakersMixedPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a70` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::masterSpeakersOffPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a78` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::masterSpeakersOnPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a80` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MixerTrack::SetVol(short, short, bool)::masterSpeakersMixedPic` | static in `MixerTrack::SetVol(short, short, bool)` | 1 function (`MixerTrack::SetVol`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75a88` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetMixerTrackBounds(CGRect&)::gotIt` | static in `GetMixerTrackBounds(CGRect&)` | 1 function (`GetMixerTrackBounds`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1b00` | ≤ 8 | `__DATA,__common` | static member | hidden | `Mixer::m_pMixer` | most functions of `Mixer` are here | 49 functions (`-[MusicWindowController makeCurrentDoc:]`, `-[FCMixerWindowController windowWillUseStandardFrame:defaultFrame:]`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1b08` | ≤ 1 | `__DATA,__common` | static member | hidden | `Mixer::m_bShow` | used by code in this file only | 4 functions (`Mixer::InitData`, `Mixer::Startup`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1b09` | ≤ 7 | `__DATA,__common` | static member | hidden | `Mixer::m_bNeedsInitData` | used by code in this file only | 3 functions (`Mixer::InitData`, `Mixer::Startup`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1b10` | ≤ 16 | `__DATA,__common` | static member | hidden | `Mixer::m_origin` | used by code in this file only | 3 functions (`Mixer::Startup`, `Mixer::AdjustSize`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc1b20` | ≤ 8 | `__DATA,__common` | static member | hidden | `Mixer::m_bAdjustSizeOnNextInstallGlobals` | used by code in this file only | 3 functions (`Mixer::InitData`, `Mixer::Startup`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1b28` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `Mixer::connection` | used by code in this file only | 3 functions (`Mixer::Create`, `Mixer::Destroy`, …): write 16 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MixerTrack`

Vtable `0x1028ee060`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MixerTrack::~MixerTrack()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 1 | function `MixerTrack::~MixerTrack()` | [293](293-Mixer.cpp.md) |

</details>
### `UMidiPatchGroupForMCMMixer`

Vtable `0x1028ee080`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `UMidiPatchGroup` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UMidiPatchGroupForMCMMixer::SyncCoreMIDIPatchPopup()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 1 | function `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 2 | function `UMidiPatchGroupForMCMMixer::~UMidiPatchGroupForMCMMixer()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 3 | function `UMidiPatchGroupForMCMMixer::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 4 | function `UMidiPatchGroupForMCMMixer::SetEDLGItemVirtualChannel(short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 5 | function `UMidiPatchGroupForMCMMixer::OnWM_COMMAND(int, int, long, long)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 6 | function `UMidiPatchGroupForMCMMixer::UpdateCommandStatus(EHICommand const&)` | [293](293-Mixer.cpp.md) |

</details>
### `Mixer`

Vtable `0x1028ee0e0`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `FC_PlaySpecHandlerListener` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `Mixer::~Mixer()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 1 | function `Mixer::~Mixer()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 2 | function `Mixer::UpdateChangeStaffVirtChannel(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 3 | function `Mixer::UpdateChangeStaffPatch(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 4 | function `Mixer::UpdateChangeChannelSpec(short, short, unsigned char)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 5 | function `Mixer::UpdateChangeMute(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 6 | function `Mixer::UpdateChangeSolo(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 7 | function `Mixer::UpdateChangeRecord(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 8 | function `Mixer::UpdateChangeRecordChan(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 9 | function `Mixer::UpdateChangeStaffInst(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 10 | function `Mixer::UpdateChangeVelocity(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 11 | function `Mixer::UpdateChangeSplitType()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 12 | function `Mixer::UpdateChangeMasterMute()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 13 | function `Mixer::UpdateChangeMasterSolo()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 14 | function `Mixer::UpdateChangePan(short, short)` | [293](293-Mixer.cpp.md) |
| 0 (0) | 15 | function `Mixer::UpdateChangeMasterVolume()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 16 | function `Mixer::UpdateChangeMasterReverb()` | [293](293-Mixer.cpp.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 21 | function `Mixer::ListenToMessage(BroadcastType, void*)` | [293](293-Mixer.cpp.md) |

</details>
