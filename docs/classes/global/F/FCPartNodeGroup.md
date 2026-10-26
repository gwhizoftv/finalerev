# `FCPartNodeGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 1, method 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 60 bytes (exact) | `std::vector<FCPartNodeGroup>` holds `SIZE_MAX / 60` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 2 file ranges | [431](../../../source-files/431-FCPartDefinition.cpp.md) (2), [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) (1) |
| Declared in the header | 2 functions; 1 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0028` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 1 | write 1×3 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0039` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0039` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000c6f98` | `FCPartNodeGroup::~FCPartNodeGroup()` | destructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x100733964` | `FCPartNodeGroup::SetInstAndFamilyIDs(IULIST const&, FinVector<int> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733b7c` | `FCPartNodeGroup::operator=(FCPartNodeGroup const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPartNodeGroup.h`.

<!-- header: global/F/FCPartNodeGroup.h -->
```cpp
// Draft header for `FCPartNodeGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPartNodeGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[36];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[2];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t field_0x0039;  // +0x39, 1 bytes, observed accesses
    uint8_t unknown_0x003a[2];
    // Constructors and destructor.
    ~FCPartNodeGroup();
    // Methods.
    // FCPartNodeGroup::SetInstAndFamilyIDs(IULIST const&, FinVector<int> const&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t operator=(FCPartNodeGroup const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FCPartNodeGroup) == 60, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FCPartNodeGroup, field_0x0039) == 0x39, "");
#pragma clang diagnostic pop
```
