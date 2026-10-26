# `CAMIDIEndpoints::Endpoint`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [63](../../../source-files/063-MusicDocument.mm.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100107418` | `CAMIDIEndpoints::Endpoint::Endpoint(unsigned int, __CFString const*, unsigned int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001074c0` | `CAMIDIEndpoints::Endpoint::~Endpoint()` | destructor | none | none | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001074f0` | `CAMIDIEndpoints::Endpoint::GetEndpointInfo(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CAMIDIEndpoints.Endpoint.h`.

<!-- header: global/C/CAMIDIEndpoints.Endpoint.h -->
```cpp
// Draft header for `CAMIDIEndpoints::Endpoint`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CAMIDIEndpoints.h"

#pragma pack(push, 1)
class CAMIDIEndpoints::Endpoint {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t unknown_0x0015[3];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Constructors and destructor.
    Endpoint(unsigned int a1, __CFString const* a2, unsigned int a3);
    ~Endpoint();
    // Methods.
    unknown_return_t GetEndpointInfo(CAMIDIEndpoints::EMode a1, CAMIDIEndpoints::EndpointInfo& a2);
};
#pragma pack(pop)

static_assert(sizeof(CAMIDIEndpoints::Endpoint) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints::Endpoint, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
