# `StaffSpecBase_Pre2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 1 file range | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2; write 4×1; write 8×1 | 5 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2; write 2×7 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000e` | 2 | read 2×2; read 4×1; write 2×2; write 4×2; write 8×1 | 7 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 8 | write 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 4 | write 4×2; write 8×1 | 2 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x003e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0046` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a5fb04` | `StaffSpecBase_Pre2010b23::StaffSpecBase_Pre2010b23()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fc20` | `StaffSpecBase_Pre2010b23::LoadStaffSpecBase(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fc78` | `StaffSpecBase_Pre2010b23::InitStaffSpecToDefaults(IU_TRACK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fdd0` | `StaffSpecBase_Pre2010b23::SetCustomStaffLines(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fde8` | `StaffSpecBase_Pre2010b23::GetAlternateNotationStuff() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fe30` | `StaffSpecBase_Pre2010b23::SetAlternateNotationStuff(ALTNOTSTUFF_Pre2010 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5feb8` | `StaffSpecBase_Pre2010b23::SetNormalStaffLines(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fec4` | `StaffSpecBase_Pre2010b23::CountStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ffe8` | `StaffSpecBase_Pre2010b23::GetBottomBarlineOffset() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fff0` | `StaffSpecBase_Pre2010b23::GetTopBarlineOffset() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5fff8` | `StaffSpecBase_Pre2010b23::SetBottomBarlineOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60000` | `StaffSpecBase_Pre2010b23::SetTopBarlineOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60008` | `StaffSpecBase_Pre2010b23::GetStemDirection() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6002c` | `StaffSpecBase_Pre2010b23::SetStemDirection(STEM_DIRECTION)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60064` | `StaffSpecBase_Pre2010b23::GetCustomStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60070` | `StaffSpecBase_Pre2010b23::ComputeHasStaffStyles(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a60130` | `StaffSpecBase_Pre2010b23::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6018c` | `StaffSpecBase_Pre2010b23::Load_Pre2K3v2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a601a8` | `StaffSpecBase_Pre2010b23::ConvertToFin2K3v2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpecBase_Pre2010b23.h`.

<!-- header: global/S/StaffSpecBase_Pre2010b23.h -->
```cpp
// Draft header for `StaffSpecBase_Pre2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpecBase_Pre2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    uint8_t unknown_0x0014[2];
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[6];
    int64_t field_0x003e;  // +0x3e, 8 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    // Constructors and destructor.
    StaffSpecBase_Pre2010b23();
    // Methods.
    unknown_return_t ComputeHasStaffStyles(short a1);
    unknown_return_t ConvertToFin2K3v2(short a1);
    unknown_return_t CountStaffLines() const;
    unknown_return_t GetAlternateNotationStuff() const;
    unknown_return_t GetBottomBarlineOffset() const;
    unknown_return_t GetCustomStaffLines() const;
    unknown_return_t GetStemDirection() const;
    unknown_return_t GetTopBarlineOffset() const;
    unknown_return_t InitStaffSpecToDefaults(IU_TRACK_TYPE a1);
    unknown_return_t LoadStaffSpecBase(short a1);
    unknown_return_t Load_Pre2K3v2(short a1);
    unknown_return_t SetAlternateNotationStuff(ALTNOTSTUFF_Pre2010 const& a1);
    unknown_return_t SetBottomBarlineOffset(int a1);
    unknown_return_t SetCustomStaffLines(unsigned int a1);
    unknown_return_t SetNormalStaffLines(short a1);
    unknown_return_t SetStemDirection(STEM_DIRECTION a1);
    unknown_return_t SetTopBarlineOffset(int a1);
    unknown_return_t Sweep(short& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(StaffSpecBase_Pre2010b23, field_0x0046) == 0x46, "");
#pragma clang diagnostic pop
```
