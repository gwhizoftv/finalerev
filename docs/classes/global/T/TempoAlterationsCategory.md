# `TempoAlterationsCategory`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fa590`, 2 slots in its first group | decoded vtable |
| Base classes | `MarkingCategory` (public) | typeinfo |
| Functions | 2 in 1 file range | [405](../../../source-files/405-MarkingCategories.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](../../../source-files/405-MarkingCategories.cpp.md) |
| 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](../../../source-files/405-MarkingCategories.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d6e2c` | `TempoAlterationsCategory::~TempoAlterationsCategory()` | destructor | none | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7a28` | `TempoAlterationsCategory::TempoAlterationsCategory()` | constructor | none | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TempoAlterationsCategory.h`.

<!-- header: global/T/TempoAlterationsCategory.h -->
```cpp
// Draft header for `TempoAlterationsCategory`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MarkingCategory.h"

#pragma pack(push, 1)
class TempoAlterationsCategory : public MarkingCategory {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~TempoAlterationsCategory();  // slot 0
    // Constructors and destructor.
    TempoAlterationsCategory();
};
#pragma pack(pop)
```
