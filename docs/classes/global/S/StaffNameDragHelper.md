# `StaffNameDragHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e8888`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 5 in 1 file range | [235](../../../source-files/235-StaffToolUtil.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `StaffNameDragHelper::~StaffNameDragHelper()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 1 | function `StaffNameDragHelper::~StaffNameDragHelper()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 2 | function `StaffNameDragHelper::UpdateStartDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `StaffNameDragHelper::UpdateEndDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10041a474` | `StaffNameDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a6c0` | `StaffNameDragHelper::UpdateTrackMouseCallback(int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041acfc` | `StaffNameDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041af8c` | `StaffNameDragHelper::DrawSelectedStaffNames()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421608` | `StaffNameDragHelper::~StaffNameDragHelper()` | destructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffNameDragHelper.h`.

<!-- header: global/S/StaffNameDragHelper.h -->
```cpp
// Draft header for `StaffNameDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

#pragma pack(push, 1)
class StaffNameDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~StaffNameDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t DrawSelectedStaffNames();
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2, bool a3);
};
#pragma pack(pop)
```
