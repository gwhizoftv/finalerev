# `StaffStyleAssignRec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 26 bytes (exact) | `std::vector<StaffStyleAssignRec>` holds `SIZE_MAX / 26` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [499](../../../source-files/499-STFSTYLE.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100836768` | `StaffStyleAssignRec::RangeCompareProc(StaffStyleAssignRec const*, StaffStyleAssignRec const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083676c` | `StaffStyleAssignRec::StyleCompareProc(StaffStyleAssignRec const*, StaffStyleAssignRec const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffStyleAssignRec.h`.

<!-- header: global/S/StaffStyleAssignRec.h -->
```cpp
// Draft header for `StaffStyleAssignRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffStyleAssignRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[26];
    // Methods.
    unknown_return_t RangeCompareProc(StaffStyleAssignRec const* a1, StaffStyleAssignRec const* a2);
    unknown_return_t StyleCompareProc(StaffStyleAssignRec const* a1, StaffStyleAssignRec const* a2);
};
#pragma pack(pop)

static_assert(sizeof(StaffStyleAssignRec) == 26, "size from exact evidence");
```
