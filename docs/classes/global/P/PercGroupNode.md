# `PercGroupNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (exact) | `std::vector<PercGroupNode>` holds `SIZE_MAX / 72` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [556](../../../source-files/556-PercNotation.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0008` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100920ab4` | `PercGroupNode::~PercGroupNode()` | destructor | none | none | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920ab8` | `PercGroupNode::PercGroupNode(PercGroupNode const&)` | constructor | none | `a1` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercGroupNode.h`.

<!-- header: global/P/PercGroupNode.h -->
```cpp
// Draft header for `PercGroupNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercGroupNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    // Constructors and destructor.
    ~PercGroupNode();
    PercGroupNode(PercGroupNode const& a1);
};
#pragma pack(pop)

static_assert(sizeof(PercGroupNode) == 72, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercGroupNode, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PercGroupNode, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
