# `MeasSpecData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-MeasSpecData)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 2 file ranges | [502](../../../source-files/502-MSPEC.CPP.md) (21), [147](../../../source-files/147-MarkupMaps.cpp.md) (1) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1; write 16×4 | 5 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0002` | 2 |  | 0 | `short` **slot** | `field_0x0002` **slot** | record layout field 2: `short` |
| `0x0004` | 2 | read 2×3; write 2×1 | 3 | `short` **slot** | `field_0x0004` **slot** | record layout field 3: `short` |
| `0x0006` | 2 | read 2×3; write 2×1 | 3 | `short` **slot** | `field_0x0006` **slot** | record layout field 4: `short` |
| `0x0008` | 2 | read 2×12; write 2×7 | 6 | `unsigned short` **slot** | `field_0x0008` **slot** | record layout field 5: `unsigned short` |
| `0x000a` | 2 | read 1×2; read 2×6; write 2×7; write 16×3 | 6 | `unsigned short` **slot** | `field_0x000a` **slot** | record layout field 6: `unsigned short` |
| `0x000c` | 2 | read 2×2; write 2×5 | 7 | `short` **slot** | `field_0x000c` **slot** | record layout field 7: `short` |
| `0x000e` | 2 | read 2×2; write 2×5 | 7 | `short` **slot** | `field_0x000e` **slot** | record layout field 8: `short` |
| `0x0010` | 2 | read 2×8; write 2×12; write 16×1 | 7 | `unsigned short` **slot** | `field_0x0010` **slot** | record layout field 9: `unsigned short` |
| `0x0012` | 2 | write 4×1 | 1 | `short` **slot** | `field_0x0012` **slot** | record layout field 10: `short` |
| `0x0014` | 2 |  | 0 | `short` **slot** | `field_0x0014` **slot** | record layout field 11: `short` |
| `0x0016` | 2 | write 4×1 | 1 | `short` **slot** | `field_0x0016` **slot** | record layout field 12: `short` |
| `0x0018` | 2 |  | 0 | `short` **slot** | `field_0x0018` **slot** | record layout field 13: `short` |
| `0x001a` | 6 |  | 0 | `KeySignature` **slot** | `field_0x001a` **slot** | record layout field 14: `struct KeySignature` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028fac8` | `MeasSpecData::MeasSpecData(MeasSpecData const&)` | constructor | none | `a1` **slots** | [147](../../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100842b70` | `MeasSpecData::LoadMSPEC(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842c40` | `MeasSpecData::LoadMSPEC(short, edb::MeasSpecListMgr const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842ccc` | `MeasSpecData::SaveMSPEC(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842dbc` | `MeasSpecData::CreateMSPEC(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e18` | `MeasSpecData::InsertMSPEC(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e78` | `MeasSpecData::DeepCopy(MeasSpecData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084360c` | `MeasSpecData::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843680` | `MeasSpecData::GetTimeSig(TIMESIG&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008436c4` | `MeasSpecData::GetTimeSig() const` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843708` | `MeasSpecData::GetDispTimeSig() const` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084374c` | `MeasSpecData::SetTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843800` | `MeasSpecData::SetTimeSig(MeasSpecData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843870` | `MeasSpecData::DeleteTimeSig()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008438b8` | `MeasSpecData::GetDispTimeSig(TIMESIG&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843908` | `MeasSpecData::SetDispTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843960` | `MeasSpecData::SetDispTimeSig(MeasSpecData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843a18` | `MeasSpecData::DeleteDispTimeSig()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843aa8` | `MeasSpecData::GetMeasureDuration(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843bb4` | `MeasSpecData::ResetToDefault()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843d28` | `MeasSpecData::SetHasBackwardRepeatBar(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843d94` | `MeasSpecData::SetHasForwardRepeatBar(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasSpecData.h`.

<!-- header: global/M/MeasSpecData.h -->
```cpp
// Draft header for `MeasSpecData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/K/KeySignature.h"

#pragma pack(push, 1)
class MeasSpecData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    short field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`
    short field_0x0004;  // +0x4, 2 bytes, record layout field 3: `short`
    short field_0x0006;  // +0x6, 2 bytes, record layout field 4: `short`
    unsigned short field_0x0008;  // +0x8, 2 bytes, record layout field 5: `unsigned short`
    unsigned short field_0x000a;  // +0xa, 2 bytes, record layout field 6: `unsigned short`
    short field_0x000c;  // +0xc, 2 bytes, record layout field 7: `short`
    short field_0x000e;  // +0xe, 2 bytes, record layout field 8: `short`
    unsigned short field_0x0010;  // +0x10, 2 bytes, record layout field 9: `unsigned short`
    short field_0x0012;  // +0x12, 2 bytes, record layout field 10: `short`
    short field_0x0014;  // +0x14, 2 bytes, record layout field 11: `short`
    short field_0x0016;  // +0x16, 2 bytes, record layout field 12: `short`
    short field_0x0018;  // +0x18, 2 bytes, record layout field 13: `short`
    KeySignature field_0x001a;  // +0x1a, 6 bytes, record layout field 14: `struct KeySignature`
    // Constructors and destructor.
    MeasSpecData(MeasSpecData const& a1);
    // Methods.
    unknown_return_t CreateMSPEC(short a1) const;
    unknown_return_t DeepCopy(MeasSpecData const& a1);
    unknown_return_t DeleteDispTimeSig();
    unknown_return_t DeleteTimeSig();
    unknown_return_t GetDispTimeSig() const;
    unknown_return_t GetDispTimeSig(TIMESIG& a1) const;
    unknown_return_t GetMeasureDuration(short a1, bool a2) const;
    unknown_return_t GetTimeSig() const;
    unknown_return_t GetTimeSig(TIMESIG& a1) const;
    unknown_return_t InsertMSPEC(short a1) const;
    unknown_return_t LoadMSPEC(short a1, edb::MeasSpecListMgr const& a2);
    unknown_return_t LoadMSPEC(short a1, short a2);
    unknown_return_t ResetToDefault();
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMSPEC(short a1, short a2) const;
    unknown_return_t SetDispTimeSig(MeasSpecData const& a1);
    unknown_return_t SetDispTimeSig(TIMESIG const& a1);
    unknown_return_t SetHasBackwardRepeatBar(bool a1);
    unknown_return_t SetHasForwardRepeatBar(bool a1);
    unknown_return_t SetTimeSig(MeasSpecData const& a1);
    unknown_return_t SetTimeSig(TIMESIG const& a1);
};
#pragma pack(pop)

static_assert(sizeof(MeasSpecData) == 32, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasSpecData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MeasSpecData, field_0x001a) == 0x1a, "");
#pragma clang diagnostic pop
```
