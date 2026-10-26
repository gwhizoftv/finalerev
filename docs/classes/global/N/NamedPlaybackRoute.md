# `NamedPlaybackRoute`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 30 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 1 file range | [605](../../../source-files/605-CLRMIDIM.CPP.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x001a` | 4 | read 4×1; write 2×1 | 2 | `int32_t` **slot** | `field_0x001a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a540fc` | `NamedPlaybackRoute::LoadAllPatches(FIN_PATCH*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a547c8` | `NamedPlaybackRoute::Exists(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54da4` | `NamedPlaybackRoute::UpdateForNewPlayerOnBank(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ef4` | `NamedPlaybackRoute::SetSoundUUIDForSoftSynth()` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54f74` | `NamedPlaybackRoute::SavePlaybackRoute(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55078` | `NamedPlaybackRoute::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5524c` | `NamedPlaybackRoute::LoadPlaybackRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a552d4` | `NamedPlaybackRoute::SetFinPatch(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a552e8` | `NamedPlaybackRoute::FindAndDeleteUnused(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a554c4` | `NamedPlaybackRoute::UnloadUnusedBanks(bool*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5550c` | `NamedPlaybackRoute::DeleteUnused(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55534` | `NamedPlaybackRoute::DeleteAll()` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a555e4` | `NamedPlaybackRoute::NextAvailableVirtChannel(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a556ec` | `NamedPlaybackRoute::IsVirtChannelInUse(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55820` | `NamedPlaybackRoute::SetSoundUUID(boost::uuids::uuid)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55828` | `NamedPlaybackRoute::GetSoundUUID() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55834` | `NamedPlaybackRoute::GetSoundUUIDString() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5583c` | `NamedPlaybackRoute::GetPluginInfo(short, FinUString&, ComplexID&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55a9c` | `NamedPlaybackRoute::FindByChannel(short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55d14` | `NamedPlaybackRoute::GetNextAvailPlaybackRoute()` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a577d0` | `NamedPlaybackRoute::NamedPlaybackRoute(short)` | constructor | none | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NamedPlaybackRoute.h`.

<!-- header: global/N/NamedPlaybackRoute.h -->
```cpp
// Draft header for `NamedPlaybackRoute`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NamedPlaybackRoute {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[26];
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses
    // Constructors and destructor.
    NamedPlaybackRoute(short a1);
    // Methods.
    unknown_return_t Delete(short a1);
    unknown_return_t DeleteAll();
    unknown_return_t DeleteUnused(bool a1);
    unknown_return_t Exists(short a1);
    unknown_return_t FindAndDeleteUnused(bool a1);
    unknown_return_t FindByChannel(short a1, short* a2);
    unknown_return_t GetNextAvailPlaybackRoute();
    unknown_return_t GetPluginInfo(short a1, FinUString& a2, ComplexID& a3, bool a4);
    unknown_return_t GetSoundUUID() const;
    unknown_return_t GetSoundUUIDString() const;
    unknown_return_t IsVirtChannelInUse(short a1);
    unknown_return_t LoadAllPatches(FIN_PATCH* a1);
    unknown_return_t LoadPlaybackRoute(short a1);
    unknown_return_t NextAvailableVirtChannel(short a1, bool a2);
    unknown_return_t SavePlaybackRoute(short a1) const;
    unknown_return_t SetFinPatch(FIN_PATCH const& a1);
    unknown_return_t SetSoundUUID(boost::uuids::uuid a1);
    unknown_return_t SetSoundUUIDForSoftSynth();
    unknown_return_t UnloadUnusedBanks(bool* a1);
    unknown_return_t UpdateForNewPlayerOnBank(short a1, FinUString const& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NamedPlaybackRoute, field_0x001a) == 0x1a, "");
#pragma clang diagnostic pop
```
