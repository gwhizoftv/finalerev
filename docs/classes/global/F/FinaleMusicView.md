# `FinaleMusicView`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `std::__1::enable_shared_from_this<FinaleMusicView>` (public, offset 8) | typeinfo |
| Functions | 2 in 1 file range | [35](../../../source-files/035-FCBaselineView.mm.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000a35e8` | `FinaleMusicView::InitializeEPageMgr()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a35ec` | `FinaleMusicView::ForceEPageMgrLegacy()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinaleMusicView.h`.

<!-- header: global/F/FinaleMusicView.h -->
```cpp
// Draft header for `FinaleMusicView`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinaleMusicView {
public:
    // Bases from typeinfo, not written here: std::__1::enable_shared_from_this<FinaleMusicView> (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    virtual ~FinaleMusicView();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t ForceEPageMgrLegacy();
    unknown_return_t InitializeEPageMgr();
};
#pragma pack(pop)
```
