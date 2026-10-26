# CLRMIDIM.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 605 of 635 · previous: [DirectoryContentsList.cpp](604-DirectoryContentsList.cpp.md) · next: [TextRepeatAssign.cpp](606-TextRepeatAssign.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a53958` |
| End (exclusive) | `0x100a57af8` |
| Bytes | 16,800 |
| Functions | 93 (93 names) |
| Static initializer | `__GLOBAL__sub_I_CLRMIDIM.CPP` at `0x100a5789c`, 604 bytes |
| Types | static initializer 1, constructor 4, method 70, operator 9, namespace function 1, C++ function 3, template instantiation 3, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 93 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 90, file-local 3 |
| Main owners | `NamedPlaybackRoute` 21, `PlaybackRoute` 21, `eplay::PlaybackState` 20, `MIDICHANNELSTATE` 4, `PlaybackRouteName` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 93, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 42 objects: file-local static 23, function-local static 9, guard variable 9, qualified variable 1 |
| Data bytes | 0 exact, plus at most 1,116 more |
| Exception tables | 18 (656 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a53958` | 1,564 | method | hidden | `eplay::PlaybackState::ResetPlaybackState(VirtualChannel const*, FIN_PATCH const*)` | — | 1. `VirtualChannel const*`<br>2. `FIN_PATCH const*` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a53f74` | 132 | operator | hidden | `FinVector<OUTPUTROUTESTATE2>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a53ff8` | 260 | namespace function | hidden | `eplay::LoadPlaybackRoutes(VirtualChannel*, int)` | — | 1. `VirtualChannel*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a540fc` | 300 | method | hidden | `NamedPlaybackRoute::LoadAllPatches(FIN_PATCH*)` | — | 1. `FIN_PATCH*` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54228` | 316 | operator | hidden | `FinVector<STAFFSTATE>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54364` | 376 | template instantiation | hidden | `FinVector<FC_PlaySpec>::AddItem(FC_PlaySpec const&)` | — | 1. `FC_PlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a544dc` | 356 | template instantiation | hidden | `FinVector<FC_AudioPlaySpec>::AddItem(FC_AudioPlaySpec const&)` | — | 1. `FC_AudioPlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54640` | 252 | template instantiation | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::AddItem(eplay::PLAY_SPEC_INDEX const&)` | — | 1. `eplay::PLAY_SPEC_INDEX const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5473c` | 72 | constructor | hidden | `MIDICHANNELSTATE::MIDICHANNELSTATE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54784` | 12 | method | hidden | `MIDICHANNELSTATE::SetControllerValue(unsigned char, unsigned char)` | — | 1. `unsigned char`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54790` | 28 | method | hidden | `MIDICHANNELSTATE::IsControllerSet(unsigned char) const` | — | 1. `unsigned char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a547ac` | 28 | method | hidden | `MIDICHANNELSTATE::GetControllerValue(unsigned char) const` | — | 1. `unsigned char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a547c8` | 40 | method | hidden | `NamedPlaybackRoute::Exists(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a547f0` | 60 | method | hidden | `PlaybackRoute::LoadPlaybackRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5482c` | 124 | constructor | hidden | `PlaybackRoute::PlaybackRoute(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548a8` | 4 | constructor | hidden | `PlaybackRoute::PlaybackRoute(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548ac` | 28 | method | hidden | `PlaybackRoute::SavePlaybackRoute(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548c8` | 52 | method | hidden | `PlaybackRoute::LoadPlaybackRouteByCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548fc` | 20 | method | hidden | `PlaybackRoute::SavePlaybackRouteByCmper(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54910` | 180 | method | hidden | `PlaybackRoute::FindRouteNumForVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a549c4` | 116 | method | hidden | `PlaybackRoute::GetPlaybackRouteChannel(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54a38` | 156 | method | hidden | `PlaybackRoute::PlaybackRouteIsRaw(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ad4` | 84 | method | hidden | `PlaybackRoute::GetSoundUUIDString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b28` | 28 | method | hidden | `PlaybackRoute::LoadPlaybackRoute_PreFinale2012b59(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b44` | 24 | method | hidden | `PlaybackRoute::SavePlaybackRoute_PreFinale2012b59(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b5c` | 8 | method | hidden | `PlaybackRoute::GetBank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b64` | 108 | method | hidden | `PlaybackRoute::GetPluginID(ComplexID&) const` | — | 1. `ComplexID&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54bd0` | 20 | method | hidden | `PlaybackRoute::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54be4` | 20 | method | hidden | `PlaybackRoute::SetFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54bf8` | 8 | method | hidden | `PlaybackRoute::SetSoundUUID(boost::uuids::uuid)` | — | 1. `boost::uuids::uuid` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54c00` | 12 | method | hidden | `PlaybackRoute::GetSoundUUID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54c0c` | 152 | method | hidden | `PlaybackRoute::IsEnsembleSoundUUID(boost::uuids::uuid)` | — | 1. `boost::uuids::uuid` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ca4` | 256 | method | hidden | `PlaybackRoute::IsBankSetupByEnsemble(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54da4` | 336 | method | hidden | `NamedPlaybackRoute::UpdateForNewPlayerOnBank(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ef4` | 128 | method | hidden | `NamedPlaybackRoute::SetSoundUUIDForSoftSynth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54f74` | 76 | method | hidden | `NamedPlaybackRoute::SavePlaybackRoute(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54fc0` | 184 | method | hidden | `PlaybackRoute::RemovePlaybackRoutesOnBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55078` | 188 | method | hidden | `NamedPlaybackRoute::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55134` | 12 | method | hidden | `PlaybackRouteName::LoadPlaybackRouteName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55140` | 228 | method | hidden | `PlaybackRouteName::LoadPlaybackRouteNameByCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55224` | 24 | method | hidden | `PlaybackRouteName::SavePlaybackRouteName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5523c` | 16 | method | hidden | `PlaybackRouteName::SavePlaybackRouteNameByCmper(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5524c` | 136 | method | hidden | `NamedPlaybackRoute::LoadPlaybackRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a552d4` | 20 | method | hidden | `NamedPlaybackRoute::SetFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a552e8` | 476 | method | hidden | `NamedPlaybackRoute::FindAndDeleteUnused(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a554c4` | 72 | method | hidden | `NamedPlaybackRoute::UnloadUnusedBanks(bool*)` | — | 1. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5550c` | 40 | method | hidden | `NamedPlaybackRoute::DeleteUnused(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55534` | 176 | method | hidden | `NamedPlaybackRoute::DeleteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a555e4` | 264 | method | hidden | `NamedPlaybackRoute::NextAvailableVirtChannel(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a556ec` | 308 | method | hidden | `NamedPlaybackRoute::IsVirtChannelInUse(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55820` | 8 | method | hidden | `NamedPlaybackRoute::SetSoundUUID(boost::uuids::uuid)` | — | 1. `boost::uuids::uuid` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55828` | 12 | method | hidden | `NamedPlaybackRoute::GetSoundUUID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55834` | 8 | method | hidden | `NamedPlaybackRoute::GetSoundUUIDString() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5583c` | 608 | method | hidden | `NamedPlaybackRoute::GetPluginInfo(short, FinUString&, ComplexID&, bool)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `ComplexID&` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55a9c` | 632 | method | hidden | `NamedPlaybackRoute::FindByChannel(short, short*)` | — | 1. `short`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55d14` | 44 | method | hidden | `NamedPlaybackRoute::GetNextAvailPlaybackRoute()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55d40` | 668 | method | hidden | `eplay::PlaybackState::RestorePlaybackState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55fdc` | 552 | method | hidden | `eplay::PlaybackState::SavePlaybackState() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56204` | 304 | operator | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56334` | 368 | operator | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a564a4` | 16 | method | hidden | `eplay::PlaybackState::HaveSavedPlaybackState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a564b4` | 108 | method | hidden | `eplay::PlaybackState::AllocPlaybackState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56520` | 192 | method | hidden | `eplay::PlaybackState::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a565e0` | 36 | method | hidden | `eplay::PlaybackState::IsPlaybackStateAllocated() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56604` | 360 | method | hidden | `eplay::PlaybackState::SendMidiPatches(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5676c` | 80 | method | hidden | `eplay::PlaybackState::GetPlaySpecIndex(short, eplay::PLAY_SPEC_INDEX&) const` | — | 1. `short`<br>2. `eplay::PLAY_SPEC_INDEX&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a567bc` | 140 | operator | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56848` | 632 | method | hidden | `eplay::PlaybackState::UpdateStaffPlaySpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56ac0` | 200 | operator | hidden | `FinVector<FC_PlaySpec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56b88` | 168 | operator | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56c30` | 192 | method | hidden | `eplay::PlaybackState::UpdateChannelPlaySpec(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56cf0` | 300 | method | hidden | `eplay::PlaybackState::UpdateMasterPlaySpec(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56e1c` | 168 | method | hidden | `eplay::PlaybackState::UpdatePlaySpecForMasterVolChange(short, bool, bool*)` | — | 1. `short`<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56ec4` | 144 | method | hidden | `eplay::PlaybackState::UpdateChannelPatch(short, FIN_PATCH const&)` | — | 1. `short`<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56f54` | 204 | method | hidden | `eplay::PlaybackState::GetSolo(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57020` | 200 | operator | hidden | `FinVector<FC_PlaySpec>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a570e8` | 168 | operator | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57190` | 212 | method | hidden | `eplay::PlaybackState::GetMute(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57264` | 144 | method | hidden | `eplay::PlaybackState::GetPercMapRefID(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a572f4` | 160 | method | hidden | `eplay::PlaybackState::SetPercMapRefID(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57394` | 464 | method | hidden | `eplay::PlaybackState::SendInitialChannelPackets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57564` | 164 | method | hidden | `eplay::PlaybackState::SendInitialPlaySpecPackets(short, bool, bool*)` | — | 1. `short`<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57608` | 12 | C++ function | hidden | `GetInternalSpeakerPlayback(PLAYDEFS*, bool)` | — | 1. `PLAYDEFS*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57614` | 64 | C++ function | hidden | `SetInternalSpeakerPlayback(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57654` | 68 | method | hidden | `PLAYDEFS::LoadPlayDefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57698` | 84 | method | hidden | `PLAYDEFS::SavePlayDefs() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a576ec` | 16 | method | hidden | `PLAYDEFS::GetPlaySyncMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a576fc` | 56 | method | hidden | `PLAYDEFS::SetPlaySyncMode(PlaySyncModeEnum)` | — | 1. `PlaySyncModeEnum` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57734` | 156 | C++ function | hidden | `GetSendPatchesBeforePlay(PLAYDEFS const*, bool)` | — | 1. `PLAYDEFS const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a577d0` | 88 | constructor | hidden | `NamedPlaybackRoute::NamedPlaybackRoute(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57828` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a57870` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a5789c` | 604 | static initializer | file-local | `__GLOBAL__sub_I_CLRMIDIM.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:605` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295af28` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `InternalSpeakerPlayback` | used only by code in this file | 3 functions (`GetInternalSpeakerPlayback`, `SetInternalSpeakerPlayback`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295af30` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<OUTPUTROUTESTATE2>::operator[](int)::dummy` | static in `FinVector<OUTPUTROUTESTATE2>::operator[](int)` | 1 function (`FinVector<OUTPUTROUTESTATE2>::operator[]`): write 2 at +0x0 |  |
| `0x10295af38` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OUTPUTROUTESTATE2>::operator[](int)::dummy` | static in `FinVector<OUTPUTROUTESTATE2>::operator[](int)` | 1 function (`FinVector<OUTPUTROUTESTATE2>::operator[]`) |  |
| `0x10295af40` | ≤ 120 | `__DATA,__data` | function-local static | hidden | `FinVector<STAFFSTATE>::operator[](int)::dummy` | static in `FinVector<STAFFSTATE>::operator[](int)` | 1 function (`FinVector<STAFFSTATE>::operator[]`): write 32 at +0x0; write 32 at +0x20; write 32 at +0x40; write 2 at +0x60; write 16 at +0x60; write 8 at +0x68; … |  |
| `0x10295afb8` | ≤ 10 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<STAFFSTATE>::operator[](int)::dummy` | static in `FinVector<STAFFSTATE>::operator[](int)` | 1 function (`FinVector<STAFFSTATE>::operator[]`) |  |
| `0x10295afc2` | ≤ 110 | `__DATA,__data` | function-local static | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int) const::dummy` | static in `FinVector<OUTPUTROUTESTATE>::operator[](int) const` | 1 function (`FinVector<OUTPUTROUTESTATE>::operator[]`): write 4 at +0x0; write 32 at +0x0; write 2 at +0x4; write 32 at +0x40; write 4 at +0x66; write 2 at +0x6a |  |
| `0x10295b030` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OUTPUTROUTESTATE>::operator[](int) const::dummy` | static in `FinVector<OUTPUTROUTESTATE>::operator[](int) const` | 1 function (`FinVector<OUTPUTROUTESTATE>::operator[]`) |  |
| `0x10295b038` | ≤ 168 | `__DATA,__data` | function-local static | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int) const::dummy` | static in `FinVector<MIDICHANNELSTATE>::operator[](int) const` | 1 function (`FinVector<MIDICHANNELSTATE>::operator[]`): write 32 at +0x0; write 32 at +0x20; write 32 at +0x40; write 32 at +0x60; write 4 at +0x84 |  |
| `0x10295b0e0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MIDICHANNELSTATE>::operator[](int) const::dummy` | static in `FinVector<MIDICHANNELSTATE>::operator[](int) const` | 1 function (`FinVector<MIDICHANNELSTATE>::operator[]`) |  |
| `0x10295b0e8` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const::dummy` | static in `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const` | 1 function (`FinVector<eplay::PLAY_SPEC_INDEX>::operator[]`): write 8 at +0x0 |  |
| `0x10295b0f0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const::dummy` | static in `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int) const` | 1 function (`FinVector<eplay::PLAY_SPEC_INDEX>::operator[]`) |  |
| `0x10295b0f8` | ≤ 120 | `__DATA,__data` | function-local static | hidden | `FinVector<FC_PlaySpec>::operator[](int)::dummy` | static in `FinVector<FC_PlaySpec>::operator[](int)` | 1 function (`FinVector<FC_PlaySpec>::operator[]`) |  |
| `0x10295b170` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FC_PlaySpec>::operator[](int)::dummy` | static in `FinVector<FC_PlaySpec>::operator[](int)` | 1 function (`FinVector<FC_PlaySpec>::operator[]`) |  |
| `0x10295b178` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int)::dummy` | static in `FinVector<FC_AudioPlaySpec>::operator[](int)` | 1 function (`FinVector<FC_AudioPlaySpec>::operator[]`): write 2 at +0x0; write 4 at +0x2 |  |
| `0x10295b180` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FC_AudioPlaySpec>::operator[](int)::dummy` | static in `FinVector<FC_AudioPlaySpec>::operator[](int)` | 1 function (`FinVector<FC_AudioPlaySpec>::operator[]`) |  |
| `0x10295b188` | ≤ 120 | `__DATA,__data` | function-local static | hidden | `FinVector<FC_PlaySpec>::operator[](int) const::dummy` | static in `FinVector<FC_PlaySpec>::operator[](int) const` | 1 function (`FinVector<FC_PlaySpec>::operator[]`) |  |
| `0x10295b200` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FC_PlaySpec>::operator[](int) const::dummy` | static in `FinVector<FC_PlaySpec>::operator[](int) const` | 1 function (`FinVector<FC_PlaySpec>::operator[]`) |  |
| `0x10295b208` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<FC_AudioPlaySpec>::operator[](int) const::dummy` | static in `FinVector<FC_AudioPlaySpec>::operator[](int) const` | 1 function (`FinVector<FC_AudioPlaySpec>::operator[]`): write 2 at +0x0; write 4 at +0x2 |  |
| `0x10295b210` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FC_AudioPlaySpec>::operator[](int) const::dummy` | static in `FinVector<FC_AudioPlaySpec>::operator[](int) const` | 1 function (`FinVector<FC_AudioPlaySpec>::operator[]`) |  |
| `0x102b9c118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c258` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 2 functions (`PlaybackRoute::IsEnsembleSoundUUID`, `__GLOBAL__sub_I_CLRMIDIM.CPP`) | zero-filled |
| `0x102b9c270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9c280` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLRMIDIM.CPP`) | zero-filled |
