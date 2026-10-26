# `GroupsForPart`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (exact) | `std::vector<GroupsForPart>` holds `SIZE_MAX / 88` |
| Polymorphic | yes: vtable `0x1028f26c0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) (4) |
| Declared in the header | 3 functions; 1 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GroupsForPart::~GroupsForPart()` | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) |
| 1 | function `GroupsForPart::~GroupsForPart()` | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100599b24` | `GroupsForPart::~GroupsForPart()` | destructor | none | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059fa9c` | `GroupsForPart::GroupsForPart(short, IULIST const&, FinVector<FCPartNodeGroup> const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059fba4` | `GroupsForPart::GroupsForPart(GroupsForPart const&)` | constructor | none | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |
| `0x10059fcc4` | `GroupsForPart::operator=(GroupsForPart const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GroupsForPart.h`.

<!-- header: global/G/GroupsForPart.h -->
```cpp
// Draft header for `GroupsForPart`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GroupsForPart {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[16];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[24];
    // Virtual functions in vtable slot order.
    virtual ~GroupsForPart();  // slot 0
    // Constructors and destructor.
    // GroupsForPart::GroupsForPart(short, IULIST const&, FinVector<FCPartNodeGroup> const&): not declared because `FinVector` is used with inconsistent template arguments.
    GroupsForPart(GroupsForPart const& a1);
    // Methods.
    unknown_return_t operator=(GroupsForPart const& a1);
};
#pragma pack(pop)

static_assert(sizeof(GroupsForPart) == 88, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GroupsForPart, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GroupsForPart, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GroupsForPart, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(GroupsForPart, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(GroupsForPart, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
