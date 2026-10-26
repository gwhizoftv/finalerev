# `FC_PlaySpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, constructor 5, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (exact) | `std::vector<FC_PlaySpec>` holds `SIZE_MAX / 120` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 41 in 3 file ranges | [478](../../../source-files/478-PlaySpec.cpp.md) (36), [530](../../../source-files/530-EXDATA.CPP.md) (4), [2](../../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 39 functions; 2 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×7 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 2×1; write 2×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 1×1; read 2×4; write 2×5; write 4×2 | 9 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 8 | read 2×1; write 2×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 2 | write 2×2; write 4×1 | 3 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 1×1; read 2×4; write 2×6 | 8 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000a7d4` | `FC_PlaySpec::FC_PlaySpec()` | constructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1007dffd8` | `FC_PlaySpec::FC_PlaySpec(short, bool)` | constructor | none | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0058` | `FC_PlaySpec::LoadPlaySpec(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0170` | `FC_PlaySpec::CreatePlaySpec(short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0214` | `FC_PlaySpec::ClearAllMuteFlags()` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0250` | `FC_PlaySpec::SetAllPlaybackRouteNums(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0270` | `FC_PlaySpec::SavePlaySpec(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0388` | `FC_PlaySpec::UpdateLayerPlaySpec(short, bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0420` | `FC_PlaySpec::SetPlaybackRouteNum(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e045c` | `FC_PlaySpec::GetPlaybackRoute(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0508` | `FC_PlaySpec::GetPlaybackRouteNum(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0550` | `FC_PlaySpec::GetLayerPlaybackRoute(short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e05d0` | `FC_PlaySpec::SyncPlaybackRoute(short, bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0720` | `FC_PlaySpec::FC_PlaySpec(FC_PlaySpec const&)` | constructor | none | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e07f0` | `FC_PlaySpec::operator=(FC_PlaySpec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0854` | `FC_PlaySpec::GetMute(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e08a8` | `FC_PlaySpec::SetMute(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0924` | `FC_PlaySpec::GetSolo(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0974` | `FC_PlaySpec::SetSolo(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e09f0` | `FC_PlaySpec::GetAnySolo() const` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0a30` | `FC_PlaySpec::GetPercMapRefID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0a7c` | `FC_PlaySpec::SetPercMapRefID(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0ac0` | `FC_PlaySpec::ResestPercMapRefIDs()` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0b94` | `FC_PlaySpec::GetVelocity(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0be4` | `FC_PlaySpec::SetVelocity(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0c28` | `FC_PlaySpec::FindMatchingRouteForSound(FCSound const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0d10` | `FC_PlaySpec::FindMatchingRouteForFinPatch(FIN_PATCH const&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0e34` | `FC_PlaySpec::IsVirtChannelInUse(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0f2c` | `FC_PlaySpec::ResetToUnassigned(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e0fe0` | `FC_PlaySpec::StopUsingPlaybackRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1284` | `FC_PlaySpec::IsRouteInUseElsewhere(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e13d0` | `FC_PlaySpec::ExtractRoutesInUse(FinVector<short>&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e150c` | `FC_PlaySpec::ExtractRoutesInUse(short, bool, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e164c` | `FC_PlaySpec::ExtractMIDIChannelsInUse(bool*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1760` | `FC_PlaySpec::ExtractMIDIChannelsInUse(short, bool, bool*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1894` | `FC_PlaySpec::ExtractChannelAndPatch(bool*, FIN_PATCH*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e19b4` | `FC_PlaySpec::ExtractChannelAndPatch(short, bool, bool*, FIN_PATCH*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1008962e4` | `FC_PlaySpec::FX_LoadEData(EDataID const&, FC_PlayData*, int&, FinVersion const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a874` | `FC_PlaySpec::FX_SaveEData(EDataID const&, FC_PlayData const*, int, FinVersion const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f4d4` | `FC_PlaySpec::FX_PreviousEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a11d8` | `FC_PlaySpec::FX_NextEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_PlaySpec.h`.

<!-- header: global/F/FC_PlaySpec.h -->
```cpp
// Draft header for `FC_PlaySpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_PlaySpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[80];
    // Constructors and destructor.
    FC_PlaySpec();
    FC_PlaySpec(short a1, bool a2);
    FC_PlaySpec(FC_PlaySpec const& a1);
    // Methods.
    unknown_return_t ClearAllMuteFlags();
    unknown_return_t CreatePlaySpec(short a1, bool a2, short a3);
    unknown_return_t ExtractChannelAndPatch(bool* a1, FIN_PATCH* a2, int a3);
    unknown_return_t ExtractChannelAndPatch(short a1, bool a2, bool* a3, FIN_PATCH* a4, int a5);
    unknown_return_t ExtractMIDIChannelsInUse(bool* a1, int a2);
    unknown_return_t ExtractMIDIChannelsInUse(short a1, bool a2, bool* a3, int a4);
    // FC_PlaySpec::ExtractRoutesInUse(FinVector<short>&, short, bool): not declared because `FinVector` is used with inconsistent template arguments.
    // FC_PlaySpec::ExtractRoutesInUse(short, bool, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t FX_LoadEData(EDataID const& a1, FC_PlayData* a2, int& a3, FinVersion const& a4, short a5);
    unknown_return_t FX_NextEData(EDataID& a1, FC_PlayData* a2, int a3, FinVersion const& a4, short a5);
    unknown_return_t FX_PreviousEData(EDataID& a1, FC_PlayData* a2, int a3, FinVersion const& a4, short a5);
    unknown_return_t FX_SaveEData(EDataID const& a1, FC_PlayData const* a2, int a3, FinVersion const& a4, short a5);
    unknown_return_t FindMatchingRouteForFinPatch(FIN_PATCH const& a1, short a2, short a3) const;
    unknown_return_t FindMatchingRouteForSound(FCSound const* a1, short a2) const;
    unknown_return_t GetAnySolo() const;
    unknown_return_t GetLayerPlaybackRoute(short a1, bool a2, short a3);
    unknown_return_t GetMute(short a1) const;
    unknown_return_t GetPercMapRefID(short a1) const;
    unknown_return_t GetPlaybackRoute(short a1, bool a2);
    unknown_return_t GetPlaybackRouteNum(short a1) const;
    unknown_return_t GetSolo(short a1) const;
    unknown_return_t GetVelocity(short a1) const;
    unknown_return_t IsRouteInUseElsewhere(short a1, bool a2);
    unknown_return_t IsVirtChannelInUse(short a1) const;
    unknown_return_t LoadPlaySpec(short a1, bool a2);
    unknown_return_t ResestPercMapRefIDs();
    unknown_return_t ResetToUnassigned(short a1, bool a2);
    unknown_return_t SavePlaySpec(short a1, bool a2) const;
    unknown_return_t SetAllPlaybackRouteNums(short a1);
    unknown_return_t SetMute(short a1, bool a2);
    unknown_return_t SetPercMapRefID(short a1, int a2);
    unknown_return_t SetPlaybackRouteNum(short a1, short a2);
    unknown_return_t SetSolo(short a1, bool a2);
    unknown_return_t SetVelocity(short a1, short a2);
    unknown_return_t StopUsingPlaybackRoute(short a1);
    unknown_return_t SyncPlaybackRoute(short a1, bool a2, short a3, short a4);
    unknown_return_t UpdateLayerPlaySpec(short a1, bool a2, short a3, short a4);
    unknown_return_t operator=(FC_PlaySpec const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FC_PlaySpec) == 120, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(FC_PlaySpec, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
