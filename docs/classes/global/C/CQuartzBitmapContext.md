# `CQuartzBitmapContext`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028d1eb8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [60](../../../source-files/060-GlobalDocState.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CQuartzBitmapContext::~CQuartzBitmapContext()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 1 | function `CQuartzBitmapContext::~CQuartzBitmapContext()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f94b0` | `CQuartzBitmapContext::CQuartzBitmapContext(unsigned long, unsigned long, double, CGImageAlphaInfo, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9580` | `CQuartzBitmapContext::CQuartzBitmapContext(void*, unsigned long, unsigned long, double, unsigned long, unsigned long, CGColorSpace*, bool, CGImageAlphaInfo, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9624` | `CQuartzBitmapContext::~CQuartzBitmapContext()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CQuartzBitmapContext.h`.

<!-- header: global/C/CQuartzBitmapContext.h -->
```cpp
// Draft header for `CQuartzBitmapContext`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CQuartzBitmapContext {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[7];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CQuartzBitmapContext();  // slot 0
    // Constructors and destructor.
    CQuartzBitmapContext(unsigned long a1, unsigned long a2, double a3, CGImageAlphaInfo a4, bool a5);
    CQuartzBitmapContext(void* a1, unsigned long a2, unsigned long a3, double a4, unsigned long a5, unsigned long a6, CGColorSpace* a7, bool a8, CGImageAlphaInfo a9, bool a10);
};
#pragma pack(pop)

static_assert(sizeof(CQuartzBitmapContext) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CQuartzBitmapContext, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CQuartzBitmapContext, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CQuartzBitmapContext, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CQuartzBitmapContext, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CQuartzBitmapContext, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
