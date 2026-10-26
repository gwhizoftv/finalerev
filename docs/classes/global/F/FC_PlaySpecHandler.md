# `FC_PlaySpecHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 107, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 172 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 109 in 1 file range | [176](../../../source-files/176-PlaySpecHandler.cpp.md) (109) |
| Declared in the header | 109 functions; 0 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×7 | 5 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; read 16×13; write 8×1 | 11 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; read 16×23; write 8×1 | 17 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; read 16×11; write 16×1 | 13 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×2; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x008a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x008c` | 2 | read 2×5; write 2×2 | 3 | `int16_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0094` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x0096` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0096` **slot** | observed accesses |
| `0x009e` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×9; write 2×4 | 5 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003232e4` | `FC_PlaySpecHandler::FC_PlaySpecHandler()` | constructor | none | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323494` | `FC_PlaySpecHandler::~FC_PlaySpecHandler()` | destructor | none | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003235c0` | `FC_PlaySpecHandler::Init(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003239bc` | `FC_PlaySpecHandler::GetStaffNumFromStaffIndex(short, IU_TRACK_TYPE*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323a4c` | `FC_PlaySpecHandler::LoadLayerSettings(short, LAYERSETTING*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323ccc` | `FC_PlaySpecHandler::LoadStaffRecordSpec(short, STAFFSETTING&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323d5c` | `FC_PlaySpecHandler::LoadAudioTrackInfo(short, AUDIOTRACKINFO&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323f1c` | `FC_PlaySpecHandler::ScanForSolo()` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032401c` | `FC_PlaySpecHandler::GetStaffPlaybackRoute(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003240e0` | `FC_PlaySpecHandler::GetLayerVirtChannel(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003241a4` | `FC_PlaySpecHandler::NotifyChannelUsers(short, unsigned char) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003243d4` | `FC_PlaySpecHandler::GetPlaybackRouteVirtChannel(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324464` | `FC_PlaySpecHandler::GetGlobalVolLevel() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032446c` | `FC_PlaySpecHandler::SetGlobalVolLevel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032455c` | `FC_PlaySpecHandler::GetGlobalVolOn() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324578` | `FC_PlaySpecHandler::SetGlobalVolOn(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032464c` | `FC_PlaySpecHandler::GetGlobalRevLevel() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324654` | `FC_PlaySpecHandler::SetGlobalRevLevel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032473c` | `FC_PlaySpecHandler::GetGlobalRevType() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324744` | `FC_PlaySpecHandler::SetGlobalRevType(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324820` | `FC_PlaySpecHandler::GetGlobalRevOn() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032483c` | `FC_PlaySpecHandler::SetGlobalRevOn(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324920` | `FC_PlaySpecHandler::GetGlobalMute() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003249ac` | `FC_PlaySpecHandler::GetStaffMute(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324aa8` | `FC_PlaySpecHandler::ToggleGlobalMute()` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ad4` | `FC_PlaySpecHandler::SetAllStavesMute(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324d28` | `FC_PlaySpecHandler::GetGlobalSolo() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324db4` | `FC_PlaySpecHandler::GetStaffSolo(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ec4` | `FC_PlaySpecHandler::ToggleGlobalSolo()` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100324ef0` | `FC_PlaySpecHandler::SetAllStavesSolo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325158` | `FC_PlaySpecHandler::GetLayerPlaybackRoute(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003251a4` | `FC_PlaySpecHandler::SetPlaybackRouteVirtChannel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325380` | `FC_PlaySpecHandler::GetStaffVirtChannel(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325594` | `FC_PlaySpecHandler::NotifyForStaffChannelChange(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325624` | `FC_PlaySpecHandler::GetLayerPatch(short, short, FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325690` | `FC_PlaySpecHandler::GetPlaybackRoutePatch(short, FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325728` | `FC_PlaySpecHandler::SetPlaybackRoutePatch(short, FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325980` | `FC_PlaySpecHandler::GetStaffPatch(short, FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003259dc` | `FC_PlaySpecHandler::SetStaffPatch(short, FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325ae0` | `FC_PlaySpecHandler::GetPercMapIndex(short, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325b7c` | `FC_PlaySpecHandler::SetPercMapIndex(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325d3c` | `FC_PlaySpecHandler::SetLayerVolLevel(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325d80` | `FC_PlaySpecHandler::SetChannelVolLevel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100325e58` | `FC_PlaySpecHandler::GetStaffVolLevel(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032608c` | `FC_PlaySpecHandler::SetStaffVolLevel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003263d0` | `FC_PlaySpecHandler::GetStaffOrStyleMixLevel(short, bool, short, unsigned char) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326664` | `FC_PlaySpecHandler::SetStaffOrStyleMixLevel(short, bool, short, short, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003268d4` | `FC_PlaySpecHandler::SetChannelPanLevel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003269ac` | `FC_PlaySpecHandler::GetLayerVolOn(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326a00` | `FC_PlaySpecHandler::SetLayerVolOn(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326a44` | `FC_PlaySpecHandler::SetChannelVolOn(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326b18` | `FC_PlaySpecHandler::GetStaffVolOn(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326c74` | `FC_PlaySpecHandler::SetStaffVolOn(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326dcc` | `FC_PlaySpecHandler::GetStaffPanLevel(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100326fa0` | `FC_PlaySpecHandler::SetStaffPanLevel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032725c` | `FC_PlaySpecHandler::GetLayerPanOn(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003272b0` | `FC_PlaySpecHandler::SetLayerPanOn(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003272f4` | `FC_PlaySpecHandler::SetChannelPanOn(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003273c8` | `FC_PlaySpecHandler::GetStaffPanOn(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327524` | `FC_PlaySpecHandler::SetStaffPanOn(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032767c` | `FC_PlaySpecHandler::GetLayerSetting(short, short, LAYERSETTING&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327728` | `FC_PlaySpecHandler::SetLayerPlaybackRoute(short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327804` | `FC_PlaySpecHandler::SetLayerSetting(short, short, LAYERSETTING const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003278e0` | `FC_PlaySpecHandler::SaveLayerSettings(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327a30` | `FC_PlaySpecHandler::NotifyStaffInstChange(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327aa8` | `FC_PlaySpecHandler::FindStaffForOutputRoute(short const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327c20` | `FC_PlaySpecHandler::GetIndexFromStaffNum(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327c50` | `FC_PlaySpecHandler::GetStaffOrGroupNameForOutputRoute(short const&, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327ce4` | `FC_PlaySpecHandler::UpdatePlaySpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100327e24` | `FC_PlaySpecHandler::SetPlaybackRoute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328000` | `FC_PlaySpecHandler::SaveAllLayerSettings(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328274` | `FC_PlaySpecHandler::GetLayerMute(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003282b8` | `FC_PlaySpecHandler::SetLayerMute(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003283f4` | `FC_PlaySpecHandler::SetStaffMute(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003285f0` | `FC_PlaySpecHandler::ToggleStaffMute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003286bc` | `FC_PlaySpecHandler::SetStaffMute(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328790` | `FC_PlaySpecHandler::GetLayerSolo(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003287d8` | `FC_PlaySpecHandler::SetLayerSolo(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032893c` | `FC_PlaySpecHandler::SetStaffSolo(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328b60` | `FC_PlaySpecHandler::ToggleStaffSolo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328c2c` | `FC_PlaySpecHandler::SetStaffSolo(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328d10` | `FC_PlaySpecHandler::GetLayerRecord(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328e04` | `FC_PlaySpecHandler::SetStaffRecord(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328e58` | `FC_PlaySpecHandler::GetStaffRecord(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100328f2c` | `FC_PlaySpecHandler::ToggleStaffRecord(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329088` | `FC_PlaySpecHandler::SetTapTempoStaffRecord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003290cc` | `FC_PlaySpecHandler::GetTapTempoStaffRecord() const` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032912c` | `FC_PlaySpecHandler::ToggleTapTempoStaffRecord()` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032924c` | `FC_PlaySpecHandler::SetStaffRecordHelper(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329374` | `FC_PlaySpecHandler::SetLayerRecord(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003294bc` | `FC_PlaySpecHandler::NotifyRecordChange(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329550` | `FC_PlaySpecHandler::GetRecordVirtChannel(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329560` | `FC_PlaySpecHandler::GetLayerRecordVirtChannel(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003295c8` | `FC_PlaySpecHandler::SetLayerRecordVirtChannel(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003296c8` | `FC_PlaySpecHandler::SetStaffRecordVirtChannel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032971c` | `FC_PlaySpecHandler::DeriveLayerRecordSetting(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003297f0` | `FC_PlaySpecHandler::DoDeriveLayerRecordSetting(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329878` | `FC_PlaySpecHandler::DeriveStaffRecordSetting(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003298ec` | `FC_PlaySpecHandler::UpdateChangeSplitType(escrb::SPLIT_TYPE, escrb::SPLIT_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329984` | `FC_PlaySpecHandler::GetName(short, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x1003299f4` | `FC_PlaySpecHandler::GetNameOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329aa4` | `FC_PlaySpecHandler::GetStaffSetting(short, STAFFSETTING&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329b60` | `FC_PlaySpecHandler::SetStaffSetting(short, STAFFSETTING const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329c4c` | `FC_PlaySpecHandler::SaveStaffRecordSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329d24` | `FC_PlaySpecHandler::DeriveStaffRecordVirtChannel(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329dd4` | `FC_PlaySpecHandler::GetIUTrackType(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329df0` | `FC_PlaySpecHandler::NotifyForLayerChannelChange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329ea0` | `FC_PlaySpecHandler::GetPercMapIndexForLayer(short, bool, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100329ec8` | `FC_PlaySpecHandler::GetPercMapIndexForLayer(short, bool, unsigned short&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_PlaySpecHandler.h`.

<!-- header: global/F/FC_PlaySpecHandler.h -->
```cpp
// Draft header for `FC_PlaySpecHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_PlaySpecHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[7];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[2];
    int16_t field_0x008a;  // +0x8a, 2 bytes, observed accesses
    int16_t field_0x008c;  // +0x8c, 2 bytes, observed accesses
    uint8_t unknown_0x008e[6];
    int16_t field_0x0094;  // +0x94, 2 bytes, observed accesses
    int16_t field_0x0096;  // +0x96, 2 bytes, observed accesses
    uint8_t unknown_0x0098[6];
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    uint8_t unknown_0x00a2[6];
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    // Constructors and destructor.
    FC_PlaySpecHandler();
    ~FC_PlaySpecHandler();
    // Methods.
    unknown_return_t DeriveLayerRecordSetting(short a1, short a2) const;
    unknown_return_t DeriveStaffRecordSetting(short a1) const;
    unknown_return_t DeriveStaffRecordVirtChannel(short a1) const;
    unknown_return_t DoDeriveLayerRecordSetting(short a1, short a2, short a3) const;
    unknown_return_t FindStaffForOutputRoute(short const& a1) const;
    unknown_return_t GetGlobalMute() const;
    unknown_return_t GetGlobalRevLevel() const;
    unknown_return_t GetGlobalRevOn() const;
    unknown_return_t GetGlobalRevType() const;
    unknown_return_t GetGlobalSolo() const;
    unknown_return_t GetGlobalVolLevel() const;
    unknown_return_t GetGlobalVolOn() const;
    unknown_return_t GetIUTrackType(short a1) const;
    unknown_return_t GetIndexFromStaffNum(short a1) const;
    unknown_return_t GetLayerMute(short a1, short a2) const;
    unknown_return_t GetLayerPanOn(short a1, short a2) const;
    unknown_return_t GetLayerPatch(short a1, short a2, FIN_PATCH& a3) const;
    unknown_return_t GetLayerPlaybackRoute(short a1, short a2) const;
    unknown_return_t GetLayerRecord(short a1, short a2) const;
    unknown_return_t GetLayerRecordVirtChannel(short a1, short a2) const;
    unknown_return_t GetLayerSetting(short a1, short a2, LAYERSETTING& a3) const;
    unknown_return_t GetLayerSolo(short a1, short a2) const;
    unknown_return_t GetLayerVirtChannel(short a1, short a2) const;
    unknown_return_t GetLayerVolOn(short a1, short a2) const;
    unknown_return_t GetName(short a1, FinUString& a2) const;
    unknown_return_t GetNameOffset(short a1) const;
    unknown_return_t GetPercMapIndex(short a1, unsigned short& a2) const;
    unknown_return_t GetPercMapIndexForLayer(short a1, bool a2, short a3) const;
    unknown_return_t GetPercMapIndexForLayer(short a1, bool a2, unsigned short& a3, short a4) const;
    unknown_return_t GetPlaybackRoutePatch(short a1, FIN_PATCH& a2) const;
    unknown_return_t GetPlaybackRouteVirtChannel(short a1) const;
    unknown_return_t GetRecordVirtChannel(short a1, short a2) const;
    unknown_return_t GetStaffMute(short a1) const;
    unknown_return_t GetStaffNumFromStaffIndex(short a1, IU_TRACK_TYPE* a2) const;
    unknown_return_t GetStaffOrGroupNameForOutputRoute(short const& a1, FinUString& a2) const;
    unknown_return_t GetStaffOrStyleMixLevel(short a1, bool a2, short a3, unsigned char a4) const;
    unknown_return_t GetStaffPanLevel(short a1) const;
    unknown_return_t GetStaffPanOn(short a1) const;
    unknown_return_t GetStaffPatch(short a1, FIN_PATCH& a2) const;
    unknown_return_t GetStaffPlaybackRoute(short a1) const;
    unknown_return_t GetStaffRecord(short a1) const;
    unknown_return_t GetStaffSetting(short a1, STAFFSETTING& a2) const;
    unknown_return_t GetStaffSolo(short a1) const;
    unknown_return_t GetStaffVirtChannel(short a1) const;
    unknown_return_t GetStaffVolLevel(short a1) const;
    unknown_return_t GetStaffVolOn(short a1) const;
    unknown_return_t GetTapTempoStaffRecord() const;
    unknown_return_t Init(bool a1, bool a2, bool a3);
    unknown_return_t LoadAudioTrackInfo(short a1, AUDIOTRACKINFO& a2);
    unknown_return_t LoadLayerSettings(short a1, LAYERSETTING* a2);
    unknown_return_t LoadStaffRecordSpec(short a1, STAFFSETTING& a2);
    unknown_return_t NotifyChannelUsers(short a1, unsigned char a2) const;
    unknown_return_t NotifyForLayerChannelChange(short a1, short a2);
    unknown_return_t NotifyForStaffChannelChange(int a1);
    unknown_return_t NotifyRecordChange(short a1) const;
    unknown_return_t NotifyStaffInstChange(short a1, short a2, bool a3);
    unknown_return_t SaveAllLayerSettings(short a1) const;
    unknown_return_t SaveLayerSettings(short a1, short a2) const;
    unknown_return_t SaveStaffRecordSpec(short a1) const;
    unknown_return_t ScanForSolo();
    unknown_return_t SetAllStavesMute(bool a1);
    unknown_return_t SetAllStavesSolo(bool a1);
    unknown_return_t SetChannelPanLevel(short a1, short a2);
    unknown_return_t SetChannelPanOn(short a1, bool a2);
    unknown_return_t SetChannelVolLevel(short a1, short a2);
    unknown_return_t SetChannelVolOn(short a1, bool a2);
    unknown_return_t SetGlobalRevLevel(short a1);
    unknown_return_t SetGlobalRevOn(bool a1);
    unknown_return_t SetGlobalRevType(short a1);
    unknown_return_t SetGlobalVolLevel(short a1);
    unknown_return_t SetGlobalVolOn(bool a1);
    unknown_return_t SetLayerMute(short a1, short a2, bool a3);
    unknown_return_t SetLayerPanOn(short a1, short a2, bool a3);
    unknown_return_t SetLayerPlaybackRoute(short a1, short a2, short a3, bool a4);
    unknown_return_t SetLayerRecord(short a1, short a2, bool a3);
    unknown_return_t SetLayerRecordVirtChannel(short a1, short a2, short a3);
    unknown_return_t SetLayerSetting(short a1, short a2, LAYERSETTING const& a3);
    unknown_return_t SetLayerSolo(short a1, short a2, bool a3);
    unknown_return_t SetLayerVolLevel(short a1, short a2, short a3);
    unknown_return_t SetLayerVolOn(short a1, short a2, bool a3);
    unknown_return_t SetPercMapIndex(short a1, int a2);
    unknown_return_t SetPlaybackRoute(short a1, short a2);
    unknown_return_t SetPlaybackRoutePatch(short a1, FIN_PATCH const& a2);
    unknown_return_t SetPlaybackRouteVirtChannel(short a1, short a2);
    unknown_return_t SetStaffMute(short a1, bool a2);
    unknown_return_t SetStaffMute(short a1, short a2, bool a3);
    unknown_return_t SetStaffOrStyleMixLevel(short a1, bool a2, short a3, short a4, unsigned char a5);
    unknown_return_t SetStaffPanLevel(short a1, short a2);
    unknown_return_t SetStaffPanOn(short a1, bool a2);
    unknown_return_t SetStaffPatch(short a1, FIN_PATCH const& a2);
    unknown_return_t SetStaffRecord(short a1, bool a2);
    unknown_return_t SetStaffRecordHelper(short a1, bool a2);
    unknown_return_t SetStaffRecordVirtChannel(short a1, short a2);
    unknown_return_t SetStaffSetting(short a1, STAFFSETTING const& a2);
    unknown_return_t SetStaffSolo(short a1, bool a2);
    unknown_return_t SetStaffSolo(short a1, short a2, bool a3);
    unknown_return_t SetStaffVolLevel(short a1, short a2);
    unknown_return_t SetStaffVolOn(short a1, bool a2);
    unknown_return_t SetTapTempoStaffRecord(bool a1);
    unknown_return_t ToggleGlobalMute();
    unknown_return_t ToggleGlobalSolo();
    unknown_return_t ToggleStaffMute(short a1, short a2);
    unknown_return_t ToggleStaffRecord(short a1, short a2);
    unknown_return_t ToggleStaffSolo(short a1, short a2);
    unknown_return_t ToggleTapTempoStaffRecord();
    unknown_return_t UpdateChangeSplitType(escrb::SPLIT_TYPE a1, escrb::SPLIT_TYPE a2) const;
    unknown_return_t UpdatePlaySpec(short a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x0096) == 0x96, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(FC_PlaySpecHandler, field_0x00a8) == 0xa8, "");
#pragma clang diagnostic pop
```
