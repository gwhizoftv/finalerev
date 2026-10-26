# `EnigmaDrawingStuffSaver`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 2 file ranges | [27](../../../source-files/027-MusView.mm.md) (2), [60](../../../source-files/060-GlobalDocState.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100073170` | `EnigmaDrawingStuffSaver::DrawingStuffSave(MusView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007353c` | `EnigmaDrawingStuffSaver::DrawingStuffRestore()` | method | `unknown_return_t` **slot** | none | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x1000fb760` | `EnigmaDrawingStuffSaver::~EnigmaDrawingStuffSaver()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EnigmaDrawingStuffSaver.h`.

<!-- header: global/E/EnigmaDrawingStuffSaver.h -->
```cpp
// Draft header for `EnigmaDrawingStuffSaver`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EnigmaDrawingStuffSaver {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[7];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    // Constructors and destructor.
    ~EnigmaDrawingStuffSaver();
    // Methods.
    unknown_return_t DrawingStuffRestore();
    unknown_return_t DrawingStuffSave(MusView* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EnigmaDrawingStuffSaver, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EnigmaDrawingStuffSaver, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EnigmaDrawingStuffSaver, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EnigmaDrawingStuffSaver, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EnigmaDrawingStuffSaver, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
