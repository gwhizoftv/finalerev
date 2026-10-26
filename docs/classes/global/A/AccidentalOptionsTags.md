# `AccidentalOptionsTags`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 144 bytes (allocation) | `operator new(144)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [284](../../../source-files/284-AccidentalOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0017` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004d5ac0` | `AccidentalOptionsTags::AccidentalOptionsTags()` | constructor | none | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5c7c` | `AccidentalOptionsTags::GetInstance()` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc16c0` | `AccidentalOptionsTags::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AccidentalOptionsTags.h`.

<!-- header: global/A/AccidentalOptionsTags.h -->
```cpp
// Draft header for `AccidentalOptionsTags`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AccidentalOptionsTags {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[15];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    uint8_t unknown_0x0018[120];
    // Constructors and destructor.
    AccidentalOptionsTags();
    // Methods.
    unknown_return_t GetInstance();
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bc16c0`
};
#pragma pack(pop)

static_assert(sizeof(AccidentalOptionsTags) == 144, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AccidentalOptionsTags, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AccidentalOptionsTags, field_0x0017) == 0x17, "");
#pragma clang diagnostic pop
```
