# CLRMIDIM.CPP

[Index](../SOURCE-FILES.md) · range 605 of 635 · previous: [DirectoryContentsList.cpp](604-DirectoryContentsList.cpp.md) · next: [TextRepeatAssign.cpp](606-TextRepeatAssign.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a53958` |
| End (exclusive) | `0x100a57af8` |
| Bytes | 16,800 |
| Functions | 93 (93 names) |
| Static initializer | `__GLOBAL__sub_I_CLRMIDIM.CPP` at `0x100a5789c`, 604 bytes |
| Types | static initializer 1, constructor 4, method 70, operator 9, namespace function 1, C++ function 3, template instantiation 3, library 2 |
| Linkage | hidden 90, file-local 3 |
| Main owners | `NamedPlaybackRoute` 21, `PlaybackRoute` 21, `eplay::PlaybackState` 20, `MIDICHANNELSTATE` 4, `PlaybackRouteName` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a53958` | 1,564 | method | hidden | `eplay::PlaybackState::ResetPlaybackState(VirtualChannel const*, FIN_PATCH const*)` |
| `0x100a53f74` | 132 | operator | hidden | `FinVector<OUTPUTROUTESTATE2>::operator[](int)` |
| `0x100a53ff8` | 260 | namespace function | hidden | `eplay::LoadPlaybackRoutes(VirtualChannel*, int)` |
| `0x100a540fc` | 300 | method | hidden | `NamedPlaybackRoute::LoadAllPatches(FIN_PATCH*)` |
| `0x100a54228` | 316 | operator | hidden | `FinVector<STAFFSTATE>::operator[](int)` |
| `0x100a54364` | 376 | template instantiation | hidden | `FinVector<FC_PlaySpec>::AddItem(FC_PlaySpec const&)` |
| `0x100a544dc` | 356 | template instantiation | hidden | `FinVector<FC_AudioPlaySpec>::AddItem(FC_AudioPlaySpec const&)` |
| `0x100a54640` | 252 | template instantiation | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::AddItem(eplay::PLAY_SPEC_INDEX const&)` |
| `0x100a5473c` | 72 | constructor | hidden | `MIDICHANNELSTATE::MIDICHANNELSTATE()` |
| `0x100a54784` | 12 | method | hidden | `MIDICHANNELSTATE::SetControllerValue(unsigned char, unsigned char)` |
| `0x100a54790` | 28 | method | hidden | `MIDICHANNELSTATE::IsControllerSet(unsigned char) const` |
| `0x100a547ac` | 28 | method | hidden | `MIDICHANNELSTATE::GetControllerValue(unsigned char) const` |
| `0x100a547c8` | 40 | method | hidden | `NamedPlaybackRoute::Exists(short)` |
| `0x100a547f0` | 60 | method | hidden | `PlaybackRoute::LoadPlaybackRoute(short)` |
| `0x100a5482c` | 124 | constructor | hidden | `PlaybackRoute::PlaybackRoute(short)` |
| `0x100a548a8` | 4 | constructor | hidden | `PlaybackRoute::PlaybackRoute(short)` |
| `0x100a548ac` | 28 | method | hidden | `PlaybackRoute::SavePlaybackRoute(short) const` |
| `0x100a548c8` | 52 | method | hidden | `PlaybackRoute::LoadPlaybackRouteByCmper(unsigned short)` |
| `0x100a548fc` | 20 | method | hidden | `PlaybackRoute::SavePlaybackRouteByCmper(unsigned short) const` |
| `0x100a54910` | 180 | method | hidden | `PlaybackRoute::FindRouteNumForVirtualChannel(short)` |
| `0x100a549c4` | 116 | method | hidden | `PlaybackRoute::GetPlaybackRouteChannel(short, bool)` |
| `0x100a54a38` | 156 | method | hidden | `PlaybackRoute::PlaybackRouteIsRaw(short)` |
| `0x100a54ad4` | 84 | method | hidden | `PlaybackRoute::GetSoundUUIDString() const` |
| `0x100a54b28` | 28 | method | hidden | `PlaybackRoute::LoadPlaybackRoute_PreFinale2012b59(short)` |
| `0x100a54b44` | 24 | method | hidden | `PlaybackRoute::SavePlaybackRoute_PreFinale2012b59(short) const` |
| `0x100a54b5c` | 8 | method | hidden | `PlaybackRoute::GetBank() const` |
| `0x100a54b64` | 108 | method | hidden | `PlaybackRoute::GetPluginID(ComplexID&) const` |
| `0x100a54bd0` | 20 | method | hidden | `PlaybackRoute::GetFinPatch(FIN_PATCH&) const` |
| `0x100a54be4` | 20 | method | hidden | `PlaybackRoute::SetFinPatch(FIN_PATCH const&)` |
| `0x100a54bf8` | 8 | method | hidden | `PlaybackRoute::SetSoundUUID(boost::uuids::uuid)` |
| `0x100a54c00` | 12 | method | hidden | `PlaybackRoute::GetSoundUUID() const` |
| `0x100a54c0c` | 152 | method | hidden | `PlaybackRoute::IsEnsembleSoundUUID(boost::uuids::uuid)` |
| `0x100a54ca4` | 256 | method | hidden | `PlaybackRoute::IsBankSetupByEnsemble(short)` |
| `0x100a54da4` | 336 | method | hidden | `NamedPlaybackRoute::UpdateForNewPlayerOnBank(short, FinUString const&)` |
| `0x100a54ef4` | 128 | method | hidden | `NamedPlaybackRoute::SetSoundUUIDForSoftSynth()` |
| `0x100a54f74` | 76 | method | hidden | `NamedPlaybackRoute::SavePlaybackRoute(short) const` |
| `0x100a54fc0` | 184 | method | hidden | `PlaybackRoute::RemovePlaybackRoutesOnBank(short)` |
| `0x100a55078` | 188 | method | hidden | `NamedPlaybackRoute::Delete(short)` |
| `0x100a55134` | 12 | method | hidden | `PlaybackRouteName::LoadPlaybackRouteName(short)` |
| `0x100a55140` | 228 | method | hidden | `PlaybackRouteName::LoadPlaybackRouteNameByCmper(unsigned short)` |
| `0x100a55224` | 24 | method | hidden | `PlaybackRouteName::SavePlaybackRouteName(short) const` |
| `0x100a5523c` | 16 | method | hidden | `PlaybackRouteName::SavePlaybackRouteNameByCmper(unsigned short) const` |
| `0x100a5524c` | 136 | method | hidden | `NamedPlaybackRoute::LoadPlaybackRoute(short)` |
| `0x100a552d4` | 20 | method | hidden | `NamedPlaybackRoute::SetFinPatch(FIN_PATCH const&)` |
| `0x100a552e8` | 476 | method | hidden | `NamedPlaybackRoute::FindAndDeleteUnused(bool)` |
| `0x100a554c4` | 72 | method | hidden | `NamedPlaybackRoute::UnloadUnusedBanks(bool*)` |
| `0x100a5550c` | 40 | method | hidden | `NamedPlaybackRoute::DeleteUnused(bool)` |
| `0x100a55534` | 176 | method | hidden | `NamedPlaybackRoute::DeleteAll()` |
| `0x100a555e4` | 264 | method | hidden | `NamedPlaybackRoute::NextAvailableVirtChannel(short, bool)` |
| `0x100a556ec` | 308 | method | hidden | `NamedPlaybackRoute::IsVirtChannelInUse(short)` |
| `0x100a55820` | 8 | method | hidden | `NamedPlaybackRoute::SetSoundUUID(boost::uuids::uuid)` |
| `0x100a55828` | 12 | method | hidden | `NamedPlaybackRoute::GetSoundUUID() const` |
| `0x100a55834` | 8 | method | hidden | `NamedPlaybackRoute::GetSoundUUIDString() const` |
| `0x100a5583c` | 608 | method | hidden | `NamedPlaybackRoute::GetPluginInfo(short, FinUString&, ComplexID&, bool)` |
| `0x100a55a9c` | 632 | method | hidden | `NamedPlaybackRoute::FindByChannel(short, short*)` |
| `0x100a55d14` | 44 | method | hidden | `NamedPlaybackRoute::GetNextAvailPlaybackRoute()` |
| `0x100a55d40` | 668 | method | hidden | `eplay::PlaybackState::RestorePlaybackState()` |
| `0x100a55fdc` | 552 | method | hidden | `eplay::PlaybackState::SavePlaybackState() const` |
| `0x100a56204` | 304 | operator | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int) const` |
| `0x100a56334` | 368 | operator | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int) const` |
| `0x100a564a4` | 16 | method | hidden | `eplay::PlaybackState::HaveSavedPlaybackState()` |
| `0x100a564b4` | 108 | method | hidden | `eplay::PlaybackState::AllocPlaybackState()` |
| `0x100a56520` | 192 | method | hidden | `eplay::PlaybackState::Clear()` |
| `0x100a565e0` | 36 | method | hidden | `eplay::PlaybackState::IsPlaybackStateAllocated() const` |
| `0x100a56604` | 360 | method | hidden | `eplay::PlaybackState::SendMidiPatches(bool) const` |
| `0x100a5676c` | 80 | method | hidden | `eplay::PlaybackState::GetPlaySpecIndex(short, eplay::PLAY_SPEC_INDEX&) const` |
| `0x100a567bc` | 140 | operator | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const` |
| `0x100a56848` | 632 | method | hidden | `eplay::PlaybackState::UpdateStaffPlaySpec(short)` |
| `0x100a56ac0` | 200 | operator | hidden | `FinVector<FC_PlaySpec>::operator[](int)` |
| `0x100a56b88` | 168 | operator | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int)` |
| `0x100a56c30` | 192 | method | hidden | `eplay::PlaybackState::UpdateChannelPlaySpec(short, unsigned char)` |
| `0x100a56cf0` | 300 | method | hidden | `eplay::PlaybackState::UpdateMasterPlaySpec(unsigned char)` |
| `0x100a56e1c` | 168 | method | hidden | `eplay::PlaybackState::UpdatePlaySpecForMasterVolChange(short, bool, bool*)` |
| `0x100a56ec4` | 144 | method | hidden | `eplay::PlaybackState::UpdateChannelPatch(short, FIN_PATCH const&)` |
| `0x100a56f54` | 204 | method | hidden | `eplay::PlaybackState::GetSolo(short, short) const` |
| `0x100a57020` | 200 | operator | hidden | `FinVector<FC_PlaySpec>::operator[](int) const` |
| `0x100a570e8` | 168 | operator | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int) const` |
| `0x100a57190` | 212 | method | hidden | `eplay::PlaybackState::GetMute(short, short) const` |
| `0x100a57264` | 144 | method | hidden | `eplay::PlaybackState::GetPercMapRefID(short, short) const` |
| `0x100a572f4` | 160 | method | hidden | `eplay::PlaybackState::SetPercMapRefID(short, short, int)` |
| `0x100a57394` | 464 | method | hidden | `eplay::PlaybackState::SendInitialChannelPackets()` |
| `0x100a57564` | 164 | method | hidden | `eplay::PlaybackState::SendInitialPlaySpecPackets(short, bool, bool*)` |
| `0x100a57608` | 12 | C++ function | hidden | `GetInternalSpeakerPlayback(PLAYDEFS*, bool)` |
| `0x100a57614` | 64 | C++ function | hidden | `SetInternalSpeakerPlayback(bool, bool)` |
| `0x100a57654` | 68 | method | hidden | `PLAYDEFS::LoadPlayDefs()` |
| `0x100a57698` | 84 | method | hidden | `PLAYDEFS::SavePlayDefs() const` |
| `0x100a576ec` | 16 | method | hidden | `PLAYDEFS::GetPlaySyncMode() const` |
| `0x100a576fc` | 56 | method | hidden | `PLAYDEFS::SetPlaySyncMode(PlaySyncModeEnum)` |
| `0x100a57734` | 156 | C++ function | hidden | `GetSendPatchesBeforePlay(PLAYDEFS const*, bool)` |
| `0x100a577d0` | 88 | constructor | hidden | `NamedPlaybackRoute::NamedPlaybackRoute(short)` |
| `0x100a57828` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a57870` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a5789c` | 604 | static initializer | file-local | `__GLOBAL__sub_I_CLRMIDIM.CPP` |
