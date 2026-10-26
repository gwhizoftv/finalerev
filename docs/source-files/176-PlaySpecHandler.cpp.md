# PlaySpecHandler.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 176 of 635 · previous: [edbUndo.CPP](175-edbUndo.CPP.md) · next: [FINLUNDO.CPP](177-FINLUNDO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100323174` |
| End (exclusive) | `0x10032b2cc` |
| Bytes | 33,112 |
| Functions | 139 (139 names) |
| Static initializer | `__GLOBAL__sub_I_PlaySpecHandler.cpp` at `0x10032b0a4`, 552 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 110, operator 3, block 1, template instantiation 5, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 141 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 135, file-local 4 |
| Main owners | `FC_PlaySpecHandler` 112, `STAFFINFO` 3, `FinVector<AUDIOTRACKINFO>` 3, `FinVector<STAFFINFO>` 3, `FC_PlaySpecDataSaver` 3 |
| Cold parts at the end of the code | 2 (216 bytes) |
| Signatures | parameter types for 139, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 21, function-local static 1, guard variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 164 exact, plus at most 360 more |
| Exception tables | 11 (304 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100323174` | 88 | operator | hidden | `LAYERSETTING::operator=(LAYERSETTING const&)` | — | 1. `LAYERSETTING const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003231cc` | 168 | constructor | hidden | `STAFFINFO::STAFFINFO(STAFFINFO const&)` | none (constructor) | 1. `STAFFINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323274` | 112 | operator | hidden | `STAFFINFO::operator=(STAFFINFO const&)` | — | 1. `STAFFINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003232e4` | 300 | constructor | hidden | `FC_PlaySpecHandler::FC_PlaySpecHandler()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323410` | 64 | destructor | hidden | `FinVector<AUDIOTRACKINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323450` | 64 | destructor | hidden | `FinVector<STAFFINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323490` | 4 | constructor | hidden | `FC_PlaySpecHandler::FC_PlaySpecHandler()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323494` | 296 | destructor | hidden | `FC_PlaySpecHandler::~FC_PlaySpecHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003235bc` | 4 | destructor | hidden | `FC_PlaySpecHandler::~FC_PlaySpecHandler()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003235c0` | 996 | method | hidden | `FC_PlaySpecHandler::Init(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003239a4` | 12 | template instantiation | hidden | `FinVector<STAFFINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003239b0` | 12 | template instantiation | hidden | `FinVector<AUDIOTRACKINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003239bc` | 144 | method | hidden | `FC_PlaySpecHandler::GetStaffNumFromStaffIndex(short, IU_TRACK_TYPE*) const` | — | 1. `short`<br>2. `IU_TRACK_TYPE*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323a4c` | 640 | method | hidden | `FC_PlaySpecHandler::LoadLayerSettings(short, LAYERSETTING*)` | — | 1. `short`<br>2. `LAYERSETTING*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323ccc` | 144 | method | hidden | `FC_PlaySpecHandler::LoadStaffRecordSpec(short, STAFFSETTING&)` | — | 1. `short`<br>2. `STAFFSETTING&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323d5c` | 116 | method | hidden | `FC_PlaySpecHandler::LoadAudioTrackInfo(short, AUDIOTRACKINFO&)` | — | 1. `short`<br>2. `AUDIOTRACKINFO&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323dd0` | 332 | template instantiation | hidden | `FinVector<unsigned short>::AddItems(int, unsigned short const*)` | — | 1. `int`<br>2. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323f1c` | 224 | method | hidden | `FC_PlaySpecHandler::ScanForSolo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323ffc` | 32 | block | file-local | `invocation function for block in FC_PlaySpecHandler::Init(bool, bool, bool)` | `invocation function for block in` | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032401c` | 196 | method | hidden | `FC_PlaySpecHandler::GetStaffPlaybackRoute(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003240e0` | 196 | method | hidden | `FC_PlaySpecHandler::GetLayerVirtChannel(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003241a4` | 560 | method | hidden | `FC_PlaySpecHandler::NotifyChannelUsers(short, unsigned char) const` | — | 1. `short`<br>2. `unsigned char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003243d4` | 144 | method | hidden | `FC_PlaySpecHandler::GetPlaybackRouteVirtChannel(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324464` | 8 | method | hidden | `FC_PlaySpecHandler::GetGlobalVolLevel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032446c` | 240 | method | hidden | `FC_PlaySpecHandler::SetGlobalVolLevel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032455c` | 28 | method | hidden | `FC_PlaySpecHandler::GetGlobalVolOn() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324578` | 212 | method | hidden | `FC_PlaySpecHandler::SetGlobalVolOn(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032464c` | 8 | method | hidden | `FC_PlaySpecHandler::GetGlobalRevLevel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324654` | 232 | method | hidden | `FC_PlaySpecHandler::SetGlobalRevLevel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032473c` | 8 | method | hidden | `FC_PlaySpecHandler::GetGlobalRevType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324744` | 220 | method | hidden | `FC_PlaySpecHandler::SetGlobalRevType(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324820` | 28 | method | hidden | `FC_PlaySpecHandler::GetGlobalRevOn() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032483c` | 228 | method | hidden | `FC_PlaySpecHandler::SetGlobalRevOn(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324920` | 140 | method | hidden | `FC_PlaySpecHandler::GetGlobalMute() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003249ac` | 252 | method | hidden | `FC_PlaySpecHandler::GetStaffMute(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324aa8` | 44 | method | hidden | `FC_PlaySpecHandler::ToggleGlobalMute()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ad4` | 596 | method | hidden | `FC_PlaySpecHandler::SetAllStavesMute(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324d28` | 140 | method | hidden | `FC_PlaySpecHandler::GetGlobalSolo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324db4` | 272 | method | hidden | `FC_PlaySpecHandler::GetStaffSolo(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ec4` | 44 | method | hidden | `FC_PlaySpecHandler::ToggleGlobalSolo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ef0` | 616 | method | hidden | `FC_PlaySpecHandler::SetAllStavesSolo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325158` | 76 | method | hidden | `FC_PlaySpecHandler::GetLayerPlaybackRoute(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003251a4` | 476 | method | hidden | `FC_PlaySpecHandler::SetPlaybackRouteVirtChannel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325380` | 532 | method | hidden | `FC_PlaySpecHandler::GetStaffVirtChannel(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325594` | 144 | method | hidden | `FC_PlaySpecHandler::NotifyForStaffChannelChange(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325624` | 108 | method | hidden | `FC_PlaySpecHandler::GetLayerPatch(short, short, FIN_PATCH&) const` | — | 1. `short`<br>2. `short`<br>3. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325690` | 152 | method | hidden | `FC_PlaySpecHandler::GetPlaybackRoutePatch(short, FIN_PATCH&) const` | — | 1. `short`<br>2. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325728` | 600 | method | hidden | `FC_PlaySpecHandler::SetPlaybackRoutePatch(short, FIN_PATCH const&)` | — | 1. `short`<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325980` | 92 | method | hidden | `FC_PlaySpecHandler::GetStaffPatch(short, FIN_PATCH&) const` | — | 1. `short`<br>2. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003259dc` | 260 | method | hidden | `FC_PlaySpecHandler::SetStaffPatch(short, FIN_PATCH const&)` | — | 1. `short`<br>2. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325ae0` | 156 | method | hidden | `FC_PlaySpecHandler::GetPercMapIndex(short, unsigned short&) const` | — | 1. `short`<br>2. `unsigned short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325b7c` | 448 | method | hidden | `FC_PlaySpecHandler::SetPercMapIndex(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325d3c` | 68 | method | hidden | `FC_PlaySpecHandler::SetLayerVolLevel(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325d80` | 216 | method | hidden | `FC_PlaySpecHandler::SetChannelVolLevel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325e58` | 564 | method | hidden | `FC_PlaySpecHandler::GetStaffVolLevel(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032608c` | 696 | method | hidden | `FC_PlaySpecHandler::SetStaffVolLevel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326344` | 140 | operator | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003263d0` | 660 | method | hidden | `FC_PlaySpecHandler::GetStaffOrStyleMixLevel(short, bool, short, unsigned char) const` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `unsigned char`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326664` | 624 | method | hidden | `FC_PlaySpecHandler::SetStaffOrStyleMixLevel(short, bool, short, short, unsigned char)` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003268d4` | 216 | method | hidden | `FC_PlaySpecHandler::SetChannelPanLevel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003269ac` | 84 | method | hidden | `FC_PlaySpecHandler::GetLayerVolOn(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326a00` | 68 | method | hidden | `FC_PlaySpecHandler::SetLayerVolOn(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326a44` | 212 | method | hidden | `FC_PlaySpecHandler::SetChannelVolOn(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326b18` | 348 | method | hidden | `FC_PlaySpecHandler::GetStaffVolOn(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326c74` | 344 | method | hidden | `FC_PlaySpecHandler::SetStaffVolOn(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326dcc` | 468 | method | hidden | `FC_PlaySpecHandler::GetStaffPanLevel(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326fa0` | 700 | method | hidden | `FC_PlaySpecHandler::SetStaffPanLevel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032725c` | 84 | method | hidden | `FC_PlaySpecHandler::GetLayerPanOn(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003272b0` | 68 | method | hidden | `FC_PlaySpecHandler::SetLayerPanOn(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003272f4` | 212 | method | hidden | `FC_PlaySpecHandler::SetChannelPanOn(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003273c8` | 348 | method | hidden | `FC_PlaySpecHandler::GetStaffPanOn(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327524` | 344 | method | hidden | `FC_PlaySpecHandler::SetStaffPanOn(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032767c` | 172 | method | hidden | `FC_PlaySpecHandler::GetLayerSetting(short, short, LAYERSETTING&) const` | — | 1. `short`<br>2. `short`<br>3. `LAYERSETTING&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327728` | 220 | method | hidden | `FC_PlaySpecHandler::SetLayerPlaybackRoute(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327804` | 220 | method | hidden | `FC_PlaySpecHandler::SetLayerSetting(short, short, LAYERSETTING const&)` | — | 1. `short`<br>2. `short`<br>3. `LAYERSETTING const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003278e0` | 336 | method | hidden | `FC_PlaySpecHandler::SaveLayerSettings(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327a30` | 120 | method | hidden | `FC_PlaySpecHandler::NotifyStaffInstChange(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327aa8` | 376 | method | hidden | `FC_PlaySpecHandler::FindStaffForOutputRoute(short const&) const` | — | 1. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327c20` | 48 | method | hidden | `FC_PlaySpecHandler::GetIndexFromStaffNum(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327c50` | 148 | method | hidden | `FC_PlaySpecHandler::GetStaffOrGroupNameForOutputRoute(short const&, FinUString&) const` | — | 1. `short const&`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327ce4` | 320 | method | hidden | `FC_PlaySpecHandler::UpdatePlaySpec(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327e24` | 476 | method | hidden | `FC_PlaySpecHandler::SetPlaybackRoute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328000` | 628 | method | hidden | `FC_PlaySpecHandler::SaveAllLayerSettings(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328274` | 68 | method | hidden | `FC_PlaySpecHandler::GetLayerMute(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003282b8` | 316 | method | hidden | `FC_PlaySpecHandler::SetLayerMute(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003283f4` | 508 | method | hidden | `FC_PlaySpecHandler::SetStaffMute(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003285f0` | 204 | method | hidden | `FC_PlaySpecHandler::ToggleStaffMute(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003286bc` | 212 | method | hidden | `FC_PlaySpecHandler::SetStaffMute(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328790` | 72 | method | hidden | `FC_PlaySpecHandler::GetLayerSolo(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003287d8` | 356 | method | hidden | `FC_PlaySpecHandler::SetLayerSolo(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032893c` | 548 | method | hidden | `FC_PlaySpecHandler::SetStaffSolo(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328b60` | 204 | method | hidden | `FC_PlaySpecHandler::ToggleStaffSolo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328c2c` | 228 | method | hidden | `FC_PlaySpecHandler::SetStaffSolo(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328d10` | 244 | method | hidden | `FC_PlaySpecHandler::GetLayerRecord(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328e04` | 84 | method | hidden | `FC_PlaySpecHandler::SetStaffRecord(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328e58` | 212 | method | hidden | `FC_PlaySpecHandler::GetStaffRecord(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328f2c` | 348 | method | hidden | `FC_PlaySpecHandler::ToggleStaffRecord(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329088` | 68 | method | hidden | `FC_PlaySpecHandler::SetTapTempoStaffRecord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003290cc` | 96 | method | hidden | `FC_PlaySpecHandler::GetTapTempoStaffRecord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032912c` | 288 | method | hidden | `FC_PlaySpecHandler::ToggleTapTempoStaffRecord()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032924c` | 296 | method | hidden | `FC_PlaySpecHandler::SetStaffRecordHelper(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329374` | 328 | method | hidden | `FC_PlaySpecHandler::SetLayerRecord(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003294bc` | 148 | method | hidden | `FC_PlaySpecHandler::NotifyRecordChange(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329550` | 16 | method | hidden | `FC_PlaySpecHandler::GetRecordVirtChannel(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329560` | 104 | method | hidden | `FC_PlaySpecHandler::GetLayerRecordVirtChannel(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003295c8` | 256 | method | hidden | `FC_PlaySpecHandler::SetLayerRecordVirtChannel(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003296c8` | 84 | method | hidden | `FC_PlaySpecHandler::SetStaffRecordVirtChannel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032971c` | 212 | method | hidden | `FC_PlaySpecHandler::DeriveLayerRecordSetting(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003297f0` | 136 | method | hidden | `FC_PlaySpecHandler::DoDeriveLayerRecordSetting(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329878` | 116 | method | hidden | `FC_PlaySpecHandler::DeriveStaffRecordSetting(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003298ec` | 152 | method | hidden | `FC_PlaySpecHandler::UpdateChangeSplitType(escrb::SPLIT_TYPE, escrb::SPLIT_TYPE) const` | — | 1. `escrb::SPLIT_TYPE`<br>2. `escrb::SPLIT_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329984` | 112 | method | hidden | `FC_PlaySpecHandler::GetName(short, FinUString&) const` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003299f4` | 176 | method | hidden | `FC_PlaySpecHandler::GetNameOffset(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329aa4` | 188 | method | hidden | `FC_PlaySpecHandler::GetStaffSetting(short, STAFFSETTING&) const` | — | 1. `short`<br>2. `STAFFSETTING&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329b60` | 236 | method | hidden | `FC_PlaySpecHandler::SetStaffSetting(short, STAFFSETTING const&)` | — | 1. `short`<br>2. `STAFFSETTING const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329c4c` | 216 | method | hidden | `FC_PlaySpecHandler::SaveStaffRecordSpec(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329d24` | 176 | method | hidden | `FC_PlaySpecHandler::DeriveStaffRecordVirtChannel(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329dd4` | 28 | method | hidden | `FC_PlaySpecHandler::GetIUTrackType(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329df0` | 176 | method | hidden | `FC_PlaySpecHandler::NotifyForLayerChannelChange(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329ea0` | 40 | method | hidden | `FC_PlaySpecHandler::GetPercMapIndexForLayer(short, bool, short) const` | — | 1. `short`<br>2. `bool`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329ec8` | 256 | method | hidden | `FC_PlaySpecHandler::GetPercMapIndexForLayer(short, bool, unsigned short&, short) const` | — | 1. `short`<br>2. `bool`<br>3. `unsigned short&`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329fc8` | 668 | method | hidden | `FC_PlaySpecDataSaver::ReadData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a264` | 312 | method | hidden | `FC_PlaySpecDataSaver::ExtractPlaySpecData(FC_PlaySpec const&)` | — | 1. `FC_PlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a39c` | 364 | template instantiation | hidden | `FinVector<PlaybackRoute>::AddItem(PlaybackRoute const&)` | — | 1. `PlaybackRoute const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a508` | 360 | template instantiation | hidden | `FinVector<FC_ChannelPlaySpec>::AddItem(FC_ChannelPlaySpec const&)` | — | 1. `FC_ChannelPlaySpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a670` | 900 | method | hidden | `FC_PlaySpecDataSaver::RestoreData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a9f4` | 88 | constructor | hidden | `STAFFINFO::STAFFINFO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032aa4c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032aa94` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032aac0` | 64 | destructor | hidden | `FinVector<STAFFINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032ab00` | 64 | destructor | hidden | `FinVector<AUDIOTRACKINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032ab40` | 60 | library | hidden | `std::__1::vector<STAFFINFO, std::__1::allocator<STAFFINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ab7c` | 448 | library | hidden | `std::__1::vector<STAFFINFO, std::__1::allocator<STAFFINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ad3c` | 144 | library | hidden | `std::__1::vector<STAFFINFO, std::__1::allocator<STAFFINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<STAFFINFO, std::__1::allocator<STAFFINFO>&>&)` | — | 1. `std::__1::__split_buffer<STAFFINFO, std::__1::allocator<STAFFINFO>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032adcc` | 120 | library | hidden | `std::__1::__split_buffer<STAFFINFO, std::__1::allocator<STAFFINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<STAFFINFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<STAFFINFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ae44` | 60 | library | hidden | `std::__1::vector<AUDIOTRACKINFO, std::__1::allocator<AUDIOTRACKINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032ae80` | 428 | library | hidden | `std::__1::vector<AUDIOTRACKINFO, std::__1::allocator<AUDIOTRACKINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032b02c` | 120 | library | hidden | `std::__1::__split_buffer<AUDIOTRACKINFO, std::__1::allocator<AUDIOTRACKINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<AUDIOTRACKINFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<AUDIOTRACKINFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032b0a4` | 552 | static initializer | file-local | `__GLOBAL__sub_I_PlaySpecHandler.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:176` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d1b4` | 152 | cold clone | file-local | `FC_PlaySpecHandler::FC_PlaySpecHandler() (.cold.1)`<br>part of `0x1003232e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003232e4; range-inference:176` |
| `0x100b0d24c` | 64 | cold clone | file-local | `FC_PlaySpecHandler::DeriveLayerRecordSetting(short, short) const (.cold.1)`<br>part of `0x10032971c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10032971c; range-inference:176` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860e50` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<STAFFINFO>` | most functions of `FinVector<STAFFINFO>` are here |  | `9FinVectorI9STAFFINFOE` |
| `0x102860e67` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<AUDIOTRACKINFO>` | most functions of `FinVector<AUDIOTRACKINFO>` are here |  | `9FinVectorI14AUDIOTRACKINFOE` |
| `0x1028e2270` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<STAFFINFO>` | used by code in this file only | 5 functions (`FC_PlaySpecHandler::FC_PlaySpecHandler`, `FinVector<STAFFINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2298` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<STAFFINFO>` | most functions of `FinVector<STAFFINFO>` are here |  | no base |
| `0x1028e22a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<AUDIOTRACKINFO>` | used by code in this file only | 5 functions (`FC_PlaySpecHandler::FC_PlaySpecHandler`, `FinVector<AUDIOTRACKINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e22d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<AUDIOTRACKINFO>` | most functions of `FinVector<AUDIOTRACKINFO>` are here |  | no base |
| `0x102956980` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int)::dummy` | static in `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int)` | 1 function (`FinVector<eplay::PLAY_SPEC_INDEX>::operator[]`): write 8 at +0x0 |  |
| `0x102956988` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int)::dummy` | static in `FinVector<eplay::PLAY_SPEC_INDEX>::operator[](int)` | 1 function (`FinVector<eplay::PLAY_SPEC_INDEX>::operator[]`) |  |
| `0x1029ed818` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`) | zero-filled |
| `0x1029ed830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaySpecHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<STAFFINFO>`

Vtable `0x1028e2270`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<STAFFINFO>::~FinVector()` | [176](176-PlaySpecHandler.cpp.md) |
| 0 (0) | 1 | function `FinVector<STAFFINFO>::~FinVector()` | [176](176-PlaySpecHandler.cpp.md) |
| 0 (0) | 2 | function `FinVector<STAFFINFO>::SetSize(int)` | [176](176-PlaySpecHandler.cpp.md) |

</details>
### `FinVector<AUDIOTRACKINFO>`

Vtable `0x1028e22a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<AUDIOTRACKINFO>::~FinVector()` | [176](176-PlaySpecHandler.cpp.md) |
| 0 (0) | 1 | function `FinVector<AUDIOTRACKINFO>::~FinVector()` | [176](176-PlaySpecHandler.cpp.md) |
| 0 (0) | 2 | function `FinVector<AUDIOTRACKINFO>::SetSize(int)` | [176](176-PlaySpecHandler.cpp.md) |

</details>
