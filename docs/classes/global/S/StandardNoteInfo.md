# `StandardNoteInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [120](../../../source-files/120-SmartShapeOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2; write 2×2 | 2 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×4; write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100214b98` | `StandardNoteInfo::CheckAndSetupStandardNote(int, short, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100214d94` | `StandardNoteInfo::FlattenBasedOnStandardNote(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StandardNoteInfo.h`.

<!-- header: global/S/StandardNoteInfo.h -->
```cpp
// Draft header for `StandardNoteInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StandardNoteInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CheckAndSetupStandardNote(int a1, short a2, bool a3, int a4);
    unknown_return_t FlattenBasedOnStandardNote(short a1, short a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StandardNoteInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StandardNoteInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StandardNoteInfo, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StandardNoteInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StandardNoteInfo, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
