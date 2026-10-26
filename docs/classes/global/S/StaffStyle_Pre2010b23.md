# `StaffStyle_Pre2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 132 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [499](../../../source-files/499-STFSTYLE.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; read 16×1; write 2×3 | 7 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0006` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 2 | read 1×1; read 2×9 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0016` | 2 | read 1×1; read 2×14 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | read 1×2; read 2×7 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×2; read 16×1; write 2×1 | 3 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×2; write 4×1 | 2 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0083` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0083` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008352c0` | `StaffStyle_Pre2010b23::StaffStyle_Pre2010b23()` | constructor | none | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008352f0` | `StaffStyle_Pre2010b23::LoadStaffStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835360` | `StaffStyle_Pre2010b23::StaffStyle_Pre2010b23(short)` | constructor | none | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835390` | `StaffStyle_Pre2010b23::SaveStaffStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008353a8` | `StaffStyle_Pre2010b23::ConvertToFin2K3v2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835474` | `StaffStyle_Pre2010b23::SetStyleName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008354d0` | `StaffStyle_Pre2010b23::ApplyStyle(short, StaffSpec_Pre2010b23&, FinVersion const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835d1c` | `StaffStyle_Pre2010b23::DeepDelete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835de4` | `StaffStyle_Pre2010b23::ConvertFromStaffStyle_Pre2010b23(StaffStyle&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835e24` | `StaffStyle_Pre2010b23::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100835f20` | `StaffStyle_Pre2010b23::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836088` | `StaffStyle_Pre2010b23::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008360ec` | `StaffStyle_Pre2010b23::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836108` | `StaffStyle_Pre2010b23::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083617c` | `StaffStyle_Pre2010b23::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffStyle_Pre2010b23.h`.

<!-- header: global/S/StaffStyle_Pre2010b23.h -->
```cpp
// Draft header for `StaffStyle_Pre2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffStyle_Pre2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[4];
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[10];
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    uint8_t unknown_0x0018[6];
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[2];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t unknown_0x0028[4];
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    uint8_t unknown_0x004e[2];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    uint8_t unknown_0x0054[47];
    uint8_t field_0x0083;  // +0x83, 1 bytes, observed accesses
    // Constructors and destructor.
    StaffStyle_Pre2010b23();
    StaffStyle_Pre2010b23(short a1);
    // Methods.
    unknown_return_t ApplyStyle(short a1, StaffSpec_Pre2010b23& a2, FinVersion const* a3) const;
    unknown_return_t ConvertFromStaffStyle_Pre2010b23(StaffStyle& a1) const;
    unknown_return_t ConvertToFin2K3v2(short a1);
    unknown_return_t DeepDelete(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t LoadStaffStyle(short a1);
    unknown_return_t SaveStaffStyle(short a1) const;
    unknown_return_t SetStyleName(char const* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(StaffStyle_Pre2010b23, field_0x0083) == 0x83, "");
#pragma clang diagnostic pop
```
