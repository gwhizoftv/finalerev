# PlaySpec.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 478 of 635 · previous: [OthersMarkup.cpp](477-OthersMarkup.cpp.md) · next: [BeamOptions.cpp](479-BeamOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007dff54` |
| End (exclusive) | `0x1007e281c` |
| Bytes | 10,440 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_PlaySpec.cpp` at `0x1007e25f4`, 552 bytes |
| Types | static initializer 1, constructor 7, method 46, operator 3, qualified function 1, template instantiation 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 58, file-local 1 |
| Main owners | `FC_PlaySpec` 38, `FC_ChannelPlaySpec` 13, `FC_MIDIControl` 2, `FC_AudioPlaySpec` 2, `FC_LayerPlaySpec` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 59, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, qualified variable 6 |
| Data bytes | 0 exact, plus at most 365 more |
| Exception tables | 6 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007dff54` | 44 | constructor | hidden | `FC_MIDIControl::FC_MIDIControl(short, bool, bool)` | none (constructor) | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007dff80` | 36 | method | hidden | `FC_MIDIControl::GetInitialMIDIValue(unsigned char&)` | — | 1. `unsigned char&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007dffa4` | 52 | operator | hidden | `FC_LayerPlaySpec::operator=(FC_LayerPlaySpec const&)` | — | 1. `FC_LayerPlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007dffd8` | 128 | constructor | hidden | `FC_PlaySpec::FC_PlaySpec(short, bool)` | none (constructor) | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0058` | 276 | method | hidden | `FC_PlaySpec::LoadPlaySpec(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e016c` | 4 | constructor | hidden | `FC_PlaySpec::FC_PlaySpec(short, bool)` | none (constructor) | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0170` | 164 | method | hidden | `FC_PlaySpec::CreatePlaySpec(short, bool, short)` | — | 1. `short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0214` | 60 | method | hidden | `FC_PlaySpec::ClearAllMuteFlags()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0250` | 32 | method | hidden | `FC_PlaySpec::SetAllPlaybackRouteNums(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0270` | 280 | method | hidden | `FC_PlaySpec::SavePlaySpec(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0388` | 152 | method | hidden | `FC_PlaySpec::UpdateLayerPlaySpec(short, bool, short, short)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0420` | 60 | method | hidden | `FC_PlaySpec::SetPlaybackRouteNum(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e045c` | 172 | method | hidden | `FC_PlaySpec::GetPlaybackRoute(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0508` | 72 | method | hidden | `FC_PlaySpec::GetPlaybackRouteNum(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0550` | 128 | method | hidden | `FC_PlaySpec::GetLayerPlaybackRoute(short, bool, short)` | — | 1. `short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e05d0` | 336 | method | hidden | `FC_PlaySpec::SyncPlaybackRoute(short, bool, short, short)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0720` | 204 | constructor | hidden | `FC_PlaySpec::FC_PlaySpec(FC_PlaySpec const&)` | none (constructor) | 1. `FC_PlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e07ec` | 4 | constructor | hidden | `FC_PlaySpec::FC_PlaySpec(FC_PlaySpec const&)` | none (constructor) | 1. `FC_PlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e07f0` | 100 | operator | hidden | `FC_PlaySpec::operator=(FC_PlaySpec const&)` | — | 1. `FC_PlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0854` | 84 | method | hidden | `FC_PlaySpec::GetMute(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e08a8` | 124 | method | hidden | `FC_PlaySpec::SetMute(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0924` | 80 | method | hidden | `FC_PlaySpec::GetSolo(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0974` | 124 | method | hidden | `FC_PlaySpec::SetSolo(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e09f0` | 64 | method | hidden | `FC_PlaySpec::GetAnySolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0a30` | 76 | method | hidden | `FC_PlaySpec::GetPercMapRefID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0a7c` | 68 | method | hidden | `FC_PlaySpec::SetPercMapRefID(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0ac0` | 212 | method | hidden | `FC_PlaySpec::ResestPercMapRefIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0b94` | 80 | method | hidden | `FC_PlaySpec::GetVelocity(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0be4` | 68 | method | hidden | `FC_PlaySpec::SetVelocity(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0c28` | 232 | method | hidden | `FC_PlaySpec::FindMatchingRouteForSound(FCSound const*, short) const` | — | 1. `FCSound const*`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0d10` | 292 | method | hidden | `FC_PlaySpec::FindMatchingRouteForFinPatch(FIN_PATCH const&, short, short) const` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0e34` | 248 | method | hidden | `FC_PlaySpec::IsVirtChannelInUse(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0f2c` | 180 | method | hidden | `FC_PlaySpec::ResetToUnassigned(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0fe0` | 676 | method | hidden | `FC_PlaySpec::StopUsingPlaybackRoute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1284` | 332 | method | hidden | `FC_PlaySpec::IsRouteInUseElsewhere(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e13d0` | 316 | method | hidden | `FC_PlaySpec::ExtractRoutesInUse(FinVector<short>&, short, bool)` | — | 1. `FinVector<short>&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e150c` | 320 | method | hidden | `FC_PlaySpec::ExtractRoutesInUse(short, bool, FinVector<short>&)` | — | 1. `short`<br>2. `bool`<br>3. `FinVector<short>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e164c` | 276 | method | hidden | `FC_PlaySpec::ExtractMIDIChannelsInUse(bool*, int)` | — | 1. `bool*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1760` | 308 | method | hidden | `FC_PlaySpec::ExtractMIDIChannelsInUse(short, bool, bool*, int)` | — | 1. `short`<br>2. `bool`<br>3. `bool*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1894` | 288 | method | hidden | `FC_PlaySpec::ExtractChannelAndPatch(bool*, FIN_PATCH*, int)` | — | 1. `bool*`<br>2. `FIN_PATCH*` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e19b4` | 364 | method | hidden | `FC_PlaySpec::ExtractChannelAndPatch(short, bool, bool*, FIN_PATCH*, int)` | — | 1. `short`<br>2. `bool`<br>3. `bool*`<br>4. `FIN_PATCH*` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1b20` | 124 | method | hidden | `FC_AudioPlaySpec::Load(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1b9c` | 96 | method | hidden | `FC_AudioPlaySpec::Save(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1bfc` | 56 | constructor | hidden | `FC_ChannelPlaySpec::FC_ChannelPlaySpec(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1c34` | 172 | method | hidden | `FC_ChannelPlaySpec::LoadChannelPlaySpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1ce0` | 4 | constructor | hidden | `FC_ChannelPlaySpec::FC_ChannelPlaySpec(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1ce4` | 44 | operator | hidden | `FC_ChannelPlaySpec::operator=(FC_ChannelPlaySpec const&)` | — | 1. `FC_ChannelPlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1d10` | 308 | method | hidden | `FC_ChannelPlaySpec::SendInitialPackets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1e44` | 224 | method | hidden | `FC_ChannelPlaySpec::CompileMasterMIDIPackets(FinVector<emidi::MIDIPACKET>&)` | — | 1. `FinVector<emidi::MIDIPACKET>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1f24` | 364 | template instantiation | hidden | `FinVector<emidi::MIDIPACKET>::AddItem(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2090` | 256 | method | hidden | `FC_ChannelPlaySpec::SendInitialMasterPackets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2190` | 216 | method | hidden | `FC_ChannelPlaySpec::UpdateChangeMaster(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2268` | 192 | method | hidden | `FC_ChannelPlaySpec::UpdateAndSendPacketsForMasterChange(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2328` | 344 | method | hidden | `FC_ChannelPlaySpec::UpdateAndSendPackets(unsigned char, short, unsigned short)` | — | 1. `unsigned char`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2480` | 204 | method | hidden | `FC_ChannelPlaySpec::ProcessMIDICntrlMessage(emidi::MIDIPACKET&, bool)` | — | 1. `emidi::MIDIPACKET&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e254c` | 8 | method | hidden | `FC_ChannelPlaySpec::SaveChannelPlaySpec() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2554` | 96 | method | hidden | `FC_ChannelPlaySpec::SaveChannelPlaySpec(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e25b4` | 64 | qualified function | hidden | `FC_GlobalPlaySpec::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e25f4` | 552 | static initializer | file-local | `__GLOBAL__sub_I_PlaySpec.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:478` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871100` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_CONTROL_ON` | most functions of `FC_MIDIControl` are here | 19 functions (`FC_PlaySpecHandler::FC_PlaySpecHandler`, `FC_PlaySpecHandler::SetGlobalVolLevel`, …): read 2 at +0x0 |  |
| `0x102871102` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_FUNCTION_FLAGS` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 234) | 2 functions (`SaveFlagsMarkup::GetFunction`, `SaveFlagsMarkup::SetFunction`): read 2 at +0x0 |  |
| `0x102871104` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_FUNCTION_ABSOLUTE` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 234) | 2 functions (`SaveFlagsMarkup::SaveFlagsMarkup`, `SaveFlagsMarkup::GetFunction`): read 2 at +0x0 |  |
| `0x102871106` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_FUNCTION_RELATIVE` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 234) | 2 functions (`SaveFlagsMarkup::SaveFlagsMarkup`, `SaveFlagsMarkup::GetFunction`): read 2 at +0x0 |  |
| `0x102871108` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_USE_ALT_CONTROLLER` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 234) | 2 functions (`SaveFlagsMarkup::SetUseAltController`, `SaveFlagsMarkup::AddSaveFlagsToMarkup`): read 2 at +0x0 |  |
| `0x10287110a` | ≤ 11 | `__TEXT,__const` | qualified variable | hidden | `FC_MIDIControl::SF_MASTER_CONTROL` | most functions of `FC_MIDIControl` are here | 5 functions (`FC_PlaySpecHandler::FC_PlaySpecHandler`, `FC_PlaySpecDataSaver::FC_PlaySpecDataSaver`, …): read 2 at +0x0 |  |
| `0x102b909f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`) | zero-filled |
| `0x102b90a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
