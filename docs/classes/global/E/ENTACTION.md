# `ENTACTION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [275](../../../source-files/275-MMROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×3 | 3 | `bool` **slot** | `field_0x0000` **slot** | record layout field 1: `bool` |
| `0x0002` | 2 | write 2×2; write 4×1 | 3 | `short` **slot** | `field_0x0002` **slot** | record layout field 2: `short` |
| `0x0004` | 2 | write 2×2 | 2 | `short` **slot** | `field_0x0004` **slot** | record layout field 3: `short` |
| `0x0008` | 8 | read 8×2; write 8×5 | 4 | `uint8_t[8]` **slot** | `field_0x0008` **slot** | record layout field 4: `struct PercussionTransposeInfo *` |
| `0x0010` | 1 | write 1×2; write 16×1 | 3 | `bool` **slot** | `field_0x0010` **slot** | record layout field 5: `bool` |
| `0x0011` | 1 | write 1×2 | 2 | `bool` **slot** | `field_0x0011` **slot** | record layout field 6: `bool` |
| `0x0012` | 1 | write 1×2 | 2 | `bool` **slot** | `field_0x0012` **slot** | record layout field 7: `bool` |
| `0x0013` | 1 | write 1×2 | 2 | `bool` **slot** | `field_0x0013` **slot** | record layout field 8: `bool` |
| `0x0014` | 1 | write 1×2 | 2 | `bool` **slot** | `field_0x0014` **slot** | record layout field 9: `bool` |
| `0x0015` | 1 | write 1×2 | 2 | `bool` **slot** | `field_0x0015` **slot** | record layout field 10: `bool` |
| `0x0016` | 6 | write 4×2 | 2 | `TIMESIG` **slot** | `field_0x0016` **slot** | record layout field 11: `struct TIMESIG` |
| `0x001c` | 4 | write 4×2 | 2 | `int` **slot** | `field_0x001c` **slot** | record layout field 12: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004accf8` | `ENTACTION::ENTACTION()` | constructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004acd0c` | `ENTACTION::~ENTACTION()` | destructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004acd40` | `ENTACTION::ENTACTION(ENTACTION const&)` | constructor | none | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004acea8` | `ENTACTION::operator=(ENTACTION const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENTACTION.h`.

<!-- header: global/E/ENTACTION.h -->
```cpp
// Draft header for `ENTACTION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TIMESIG.h"

#pragma pack(push, 1)
class ENTACTION {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    bool field_0x0000;  // +0x0, 1 bytes, record layout field 1: `bool`
    uint8_t unknown_0x0001[1];
    short field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`
    short field_0x0004;  // +0x4, 2 bytes, record layout field 3: `short`
    uint8_t unknown_0x0006[2];
    uint8_t field_0x0008[8];  // +0x8, 8 bytes, record layout field 4: `struct PercussionTransposeInfo *`
    bool field_0x0010;  // +0x10, 1 bytes, record layout field 5: `bool`
    bool field_0x0011;  // +0x11, 1 bytes, record layout field 6: `bool`
    bool field_0x0012;  // +0x12, 1 bytes, record layout field 7: `bool`
    bool field_0x0013;  // +0x13, 1 bytes, record layout field 8: `bool`
    bool field_0x0014;  // +0x14, 1 bytes, record layout field 9: `bool`
    bool field_0x0015;  // +0x15, 1 bytes, record layout field 10: `bool`
    TIMESIG field_0x0016;  // +0x16, 6 bytes, record layout field 11: `struct TIMESIG`
    int field_0x001c;  // +0x1c, 4 bytes, record layout field 12: `int`
    // Constructors and destructor.
    ENTACTION();
    ~ENTACTION();
    ENTACTION(ENTACTION const& a1);
    // Methods.
    unknown_return_t operator=(ENTACTION const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENTACTION, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0013) == 0x13, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(ENTACTION, field_0x001c) == 0x1c, "");
#pragma clang diagnostic pop
```
