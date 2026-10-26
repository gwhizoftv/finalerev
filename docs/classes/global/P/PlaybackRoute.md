# `PlaybackRoute`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<PlaybackRoute>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 37 in 3 file ranges | [605](../../../source-files/605-CLRMIDIM.CPP.md) (20), [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) (12), [530](../../../source-files/530-EXDATA.CPP.md) (5) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PlaybackRoute::SetVirtChannel; see docs/enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md
- field 0x0000 xml: `virtChannel` — Stored by PlaybackRoute::SetVirtChannel; see docs/enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md
- field 0x0006 type: `uint16_t` — Stored by PlaybackRoute::SetPercMapRefID; see docs/enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md
- field 0x0006 xml: `percMapRefID` — Stored by PlaybackRoute::SetPercMapRefID; see docs/enigmaxml-fields/PlaybackRoute.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×9; write 2×5 | 10 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `virtChannel` |
| `0x0002` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `percMapRefID` |
| `0x000a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100895d54` | `PlaybackRoute::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a30c` | `PlaybackRoute::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c988` | `PlaybackRoute::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f31c` | `PlaybackRoute::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1024` | `PlaybackRoute::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10099af0c` | `PlaybackRoute::GetPlaybackRouteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099af50` | `PlaybackRoute::SetVirtChannel(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099af7c` | `PlaybackRoute::SetPatchType(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b010` | `PlaybackRoute::SetPatch(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b068` | `PlaybackRoute::SetLsb(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b0c0` | `PlaybackRoute::SetMsb(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b118` | `PlaybackRoute::SetPercMapRefID(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b144` | `PlaybackRoute::SetSoundUUID(PlaybackRoute&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b1f4` | `PlaybackRoute::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b4d4` | `PlaybackRoute::CreatePlaybackRoute(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b5f8` | `PlaybackRoute::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x10099b67c` | `PlaybackRoute::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [576](../../../source-files/576-PlaybackRouteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:576` |
| `0x100a547f0` | `PlaybackRoute::LoadPlaybackRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5482c` | `PlaybackRoute::PlaybackRoute(short)` | constructor | none | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548ac` | `PlaybackRoute::SavePlaybackRoute(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548c8` | `PlaybackRoute::LoadPlaybackRouteByCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a548fc` | `PlaybackRoute::SavePlaybackRouteByCmper(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54910` | `PlaybackRoute::FindRouteNumForVirtualChannel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a549c4` | `PlaybackRoute::GetPlaybackRouteChannel(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54a38` | `PlaybackRoute::PlaybackRouteIsRaw(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ad4` | `PlaybackRoute::GetSoundUUIDString() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b28` | `PlaybackRoute::LoadPlaybackRoute_PreFinale2012b59(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b44` | `PlaybackRoute::SavePlaybackRoute_PreFinale2012b59(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b5c` | `PlaybackRoute::GetBank() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54b64` | `PlaybackRoute::GetPluginID(ComplexID&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54bd0` | `PlaybackRoute::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54be4` | `PlaybackRoute::SetFinPatch(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54bf8` | `PlaybackRoute::SetSoundUUID(boost::uuids::uuid)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54c00` | `PlaybackRoute::GetSoundUUID() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54c0c` | `PlaybackRoute::IsEnsembleSoundUUID(boost::uuids::uuid)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54ca4` | `PlaybackRoute::IsBankSetupByEnsemble(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54fc0` | `PlaybackRoute::RemovePlaybackRoutesOnBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7238` | `PlaybackRoute::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7280` | `PlaybackRoute::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackRoute.h`.

<!-- header: global/P/PlaybackRoute.h -->
```cpp
// Draft header for `PlaybackRoute`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PlaybackRoute {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML virtChannel
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML percMapRefID
    uint8_t unknown_0x0008[2];
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    uint8_t unknown_0x0012[86];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    PlaybackRoute(short a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePlaybackRoute(MarkupElement const& a1, void* a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FindRouteNumForVirtualChannel(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetBank() const;
    unknown_return_t GetFinPatch(FIN_PATCH& a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetPlaybackRouteChannel(short a1, bool a2);
    unknown_return_t GetPlaybackRouteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetPluginID(ComplexID& a1) const;
    unknown_return_t GetSoundUUID() const;
    unknown_return_t GetSoundUUIDString() const;
    unknown_return_t IsBankSetupByEnsemble(short a1);
    unknown_return_t IsEnsembleSoundUUID(boost::uuids::uuid a1);
    unknown_return_t LoadPlaybackRoute(short a1);
    unknown_return_t LoadPlaybackRouteByCmper(unsigned short a1);
    unknown_return_t LoadPlaybackRoute_PreFinale2012b59(short a1);
    unknown_return_t PlaybackRouteIsRaw(short a1);
    unknown_return_t RemovePlaybackRoutesOnBank(short a1);
    unknown_return_t SavePlaybackRoute(short a1) const;
    unknown_return_t SavePlaybackRouteByCmper(unsigned short a1) const;
    unknown_return_t SavePlaybackRoute_PreFinale2012b59(short a1) const;
    unknown_return_t SetFinPatch(FIN_PATCH const& a1);
    unknown_return_t SetLsb(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetMsb(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetPatch(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetPatchType(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetPercMapRefID(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetSoundUUID(PlaybackRoute& a1, MarkupElement const& a2);
    unknown_return_t SetSoundUUID(boost::uuids::uuid a1);
    unknown_return_t SetVirtChannel(PlaybackRoute& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7238`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7280`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackRoute, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PlaybackRoute, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PlaybackRoute, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PlaybackRoute, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(PlaybackRoute, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(PlaybackRoute, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
