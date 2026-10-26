# `ahLibFConv::ahAudioBuffer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [325](../../../source-files/325-GraceNoteOptions.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005aa430` | `ahLibFConv::ahAudioBuffer::ahAudioBuffer(int, int, float)` | constructor | none | `a1`, `a2`, `a3` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa554` | `ahLibFConv::ahAudioBuffer::~ahAudioBuffer()` | destructor | none | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa5d0` | `ahLibFConv::ahAudioBuffer::Initialize(int, int, float)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa63c` | `ahLibFConv::ahAudioBuffer::SetMaxFrames(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioBuffer.h`.

<!-- header: global/A/ahLibFConv.ahAudioBuffer.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioBuffer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioBuffer {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    // Constructors and destructor.
    ahAudioBuffer(int a1, int a2, float a3);
    ~ahAudioBuffer();
    // Methods.
    unknown_return_t Initialize(int a1, int a2, float a3);
    unknown_return_t SetMaxFrames(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBuffer, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBuffer, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBuffer, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBuffer, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBuffer, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
