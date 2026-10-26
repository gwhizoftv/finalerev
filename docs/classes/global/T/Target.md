# `Target`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 73 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [35](../../../source-files/035-FCBaselineView.mm.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0048` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100099c28` | `Target::GetTargetedObject() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c30` | `Target::SetNextTarget(Target*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c38` | `Target::SetPreviousTarget(Target*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099c40` | `Target::Target(TextEdit*, EWND)` | constructor | none | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/Target.h`.

<!-- header: global/T/Target.h -->
```cpp
// Draft header for `Target`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Target {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[32];
    uint8_t field_0x0048;  // +0x48, 1 bytes, observed accesses
    // Constructors and destructor.
    Target(TextEdit* a1, EWND a2);
    // Methods.
    unknown_return_t GetTargetedObject() const;
    unknown_return_t SetNextTarget(Target* a1);
    unknown_return_t SetPreviousTarget(Target* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Target, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(Target, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(Target, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(Target, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(Target, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(Target, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
