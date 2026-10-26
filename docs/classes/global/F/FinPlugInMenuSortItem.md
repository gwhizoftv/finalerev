# `FinPlugInMenuSortItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 792 bytes (exact) | `std::vector<FinPlugInMenuSortItem>` holds `SIZE_MAX / 792` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [107](../../../source-files/107-FINEXMAN.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001dd060` | `FinPlugInMenuSortItem::operator<(FinPlugInMenuSortItem const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinPlugInMenuSortItem.h`.

<!-- header: global/F/FinPlugInMenuSortItem.h -->
```cpp
// Draft header for `FinPlugInMenuSortItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinPlugInMenuSortItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[792];
    // Methods.
    unknown_return_t operator<(FinPlugInMenuSortItem const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(FinPlugInMenuSortItem) == 792, "size from exact evidence");
```
