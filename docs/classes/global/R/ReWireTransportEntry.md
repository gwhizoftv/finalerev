# `ReWireTransportEntry`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (exact) | `std::vector<ReWireTransportEntry>` holds `SIZE_MAX / 32` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10063c680` | `ReWireTransportEntry::OnComplete()` | qualified function | `unknown_return_t` **slot** | none | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |
| `0x10063ce18` | `ReWireTransportEntry::SetConditionVar(std::__1::shared_ptr<std::__1::condition_variable>)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/ReWireTransportEntry.h`.

<!-- header: global/R/ReWireTransportEntry.h -->
```cpp
// Draft header for `ReWireTransportEntry`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ReWireTransportEntry {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Methods.
    unknown_return_t OnComplete();
    unknown_return_t SetConditionVar(std::__1::shared_ptr<std::__1::condition_variable> a1);
};
#pragma pack(pop)

static_assert(sizeof(ReWireTransportEntry) == 32, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ReWireTransportEntry, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ReWireTransportEntry, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
