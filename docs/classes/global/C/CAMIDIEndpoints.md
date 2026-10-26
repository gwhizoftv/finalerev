# `CAMIDIEndpoints`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1028d22f8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [63](../../../source-files/063-MusicDocument.mm.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; read 16×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×3; read 16×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CAMIDIEndpoints::~CAMIDIEndpoints()` | [63](../../../source-files/063-MusicDocument.mm.md) |
| 1 | function `CAMIDIEndpoints::~CAMIDIEndpoints()` | [63](../../../source-files/063-MusicDocument.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001075dc` | `CAMIDIEndpoints::CAMIDIEndpoints(bool)` | constructor | none | `a1` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107668` | `CAMIDIEndpoints::UpdateFromCurrentState()` | method | `unknown_return_t` **slot** | none | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107790` | `CAMIDIEndpoints::Clear()` | method | `unknown_return_t` **slot** | none | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107818` | `CAMIDIEndpoints::~CAMIDIEndpoints()` | destructor | none | none | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107928` | `CAMIDIEndpoints::AddEndpoints(unsigned int, std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107d70` | `CAMIDIEndpoints::GetEndpoints(CAMIDIEndpoints::EMode, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001080b4` | `CAMIDIEndpoints::FindEndpoint(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [63](../../../source-files/063-MusicDocument.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:63` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CAMIDIEndpoints.h`.

<!-- header: global/C/CAMIDIEndpoints.h -->
```cpp
// Draft header for `CAMIDIEndpoints`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CAMIDIEndpoints {
public:
    // Nested types named in signatures.
    class EMode;
    class Endpoint;
    class EndpointInfo;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CAMIDIEndpoints();  // slot 0
    // Constructors and destructor.
    CAMIDIEndpoints(bool a1);
    // Methods.
    unknown_return_t AddEndpoints(unsigned int a1, std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>& a2);
    unknown_return_t Clear();
    unknown_return_t FindEndpoint(CAMIDIEndpoints::EMode a1, CAMIDIEndpoints::EndpointInfo& a2, unsigned int a3);
    unknown_return_t GetEndpoints(CAMIDIEndpoints::EMode a1, unsigned int a2);
    unknown_return_t UpdateFromCurrentState();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CAMIDIEndpoints, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CAMIDIEndpoints, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
