# `StaffSpecRangeList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290b8e0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<StaffSpecRange>` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [338](../../../source-files/338-HyperContDataDlg.cpp.md) (2), [561](../../../source-files/561-SEROTS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](../../../source-files/561-SEROTS.CPP.md) |
| 1 | function `FinVector<StaffSpecRange>::~FinVector()` | [561](../../../source-files/561-SEROTS.CPP.md) |
| 2 | function `FinVector<StaffSpecRange>::SetSize(int)` | [561](../../../source-files/561-SEROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005e513c` | `StaffSpecRangeList::LoadStaffSpecRangeList(StaffSpec const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e92f4` | `StaffSpecRangeList::LoadStaffSpecRangeList(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x100958824` | `StaffSpecRangeList::~StaffSpecRangeList()` | destructor | none | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpecRangeList.h`.

<!-- header: global/S/StaffSpecRangeList.h -->
```cpp
// Draft header for `StaffSpecRangeList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpecRangeList {
public:
    // Bases from typeinfo, not written here: FinVector<StaffSpecRange> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~StaffSpecRangeList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<StaffSpecRange>::SetSize(int)`
    // Methods.
    unknown_return_t LoadStaffSpecRangeList(StaffSpec const& a1, short a2);
    unknown_return_t LoadStaffSpecRangeList(short a1, short a2);
};
#pragma pack(pop)
```
