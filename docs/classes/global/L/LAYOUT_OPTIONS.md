# `LAYOUT_OPTIONS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 422 bytes (allocation) | `operator new(422)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 2 file ranges | [597](../../../source-files/597-BeatAttachment.cpp.md) (2), [91](../../../source-files/091-MetatoolOptions.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 8×2 | 2 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0002` | 2 |  | 0 | `short` **slot** | `field_0x0002` **slot** | record layout field 2: `short` |
| `0x0004` | 2 |  | 0 | `short` **slot** | `field_0x0004` **slot** | record layout field 3: `short` |
| `0x0006` | 2 |  | 0 | `short` **slot** | `field_0x0006` **slot** | record layout field 4: `short` |
| `0x0008` | 2 | write 4×2 | 2 | `short` **slot** | `field_0x0008` **slot** | record layout field 5: `short` |
| `0x000a` | 2 | read 2×1 | 1 | `unsigned short` **slot** | `field_0x000a` **slot** | record layout field 6: `unsigned short` |
| `0x000c` | 4 | write 8×2 | 2 | `int` **slot** | `field_0x000c` **slot** | record layout field 7: `int` |
| `0x0010` | 4 |  | 0 | `int` **slot** | `field_0x0010` **slot** | record layout field 8: `int` |
| `0x0014` | 4 | write 8×2 | 2 | `int` **slot** | `field_0x0014` **slot** | record layout field 9: `int` |
| `0x0018` | 2 |  | 0 | `short` **slot** | `field_0x0018` **slot** | record layout field 10: `short` |
| `0x001a` | 2 | write 8×1 | 1 | `short` **slot** | `field_0x001a` **slot** | record layout field 11: `short` |
| `0x001c` | 4 | write 4×1 | 1 | `int` **slot** | `field_0x001c` **slot** | record layout field 12: `int` |
| `0x0020` | 2 | write 2×1 | 1 | `short` **slot** | `field_0x0020` **slot** | record layout field 13: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001a57fc` | `LAYOUT_OPTIONS::DoCollisionAvoidance() const` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x100a2a6c0` | `LAYOUT_OPTIONS::LAYOUT_OPTIONS()` | constructor | none | none | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a704` | `LAYOUT_OPTIONS::LAYOUT_OPTIONS(char const*)` | constructor | none | `a1` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LAYOUT_OPTIONS.h`.

<!-- header: global/L/LAYOUT_OPTIONS.h -->
```cpp
// Draft header for `LAYOUT_OPTIONS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LAYOUT_OPTIONS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    short field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`
    short field_0x0004;  // +0x4, 2 bytes, record layout field 3: `short`
    short field_0x0006;  // +0x6, 2 bytes, record layout field 4: `short`
    short field_0x0008;  // +0x8, 2 bytes, record layout field 5: `short`
    unsigned short field_0x000a;  // +0xa, 2 bytes, record layout field 6: `unsigned short`
    int field_0x000c;  // +0xc, 4 bytes, record layout field 7: `int`
    int field_0x0010;  // +0x10, 4 bytes, record layout field 8: `int`
    int field_0x0014;  // +0x14, 4 bytes, record layout field 9: `int`
    short field_0x0018;  // +0x18, 2 bytes, record layout field 10: `short`
    short field_0x001a;  // +0x1a, 2 bytes, record layout field 11: `short`
    int field_0x001c;  // +0x1c, 4 bytes, record layout field 12: `int`
    short field_0x0020;  // +0x20, 2 bytes, record layout field 13: `short`
    uint8_t unknown_0x0022[388];
    // Constructors and destructor.
    LAYOUT_OPTIONS();
    LAYOUT_OPTIONS(char const* a1);
    // Methods.
    unknown_return_t DoCollisionAvoidance() const;
};
#pragma pack(pop)

static_assert(sizeof(LAYOUT_OPTIONS) == 422, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(LAYOUT_OPTIONS, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
