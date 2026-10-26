# `StaffSpecList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290ff00`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<StaffSpec>` (public) | typeinfo |
| Functions | 6 in 1 file range | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<StaffSpec>::~FinVector()` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 1 | function `FinVector<StaffSpec>::~FinVector()` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 2 | function `FinVector<StaffSpec>::SetSize(int)` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a6281c` | `StaffSpecList::StaffSpecList(IULIST const&, short, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62880` | `StaffSpecList::LoadStaffSpecList(IULIST const&, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a629a4` | `StaffSpecList::StaffSpecList(StaffSpecList const&, short, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62a2c` | `StaffSpecList::ReloadStaffSpecList(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62aa4` | `StaffSpecList::CloneStaffSpecList(StaffSpecList const&, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62d60` | `StaffSpecList::~StaffSpecList()` | destructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpecList.h`.

<!-- header: global/S/StaffSpecList.h -->
```cpp
// Draft header for `StaffSpecList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpecList {
public:
    // Bases from typeinfo, not written here: FinVector<StaffSpec> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~StaffSpecList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<StaffSpec>::SetSize(int)`
    // Constructors and destructor.
    StaffSpecList(IULIST const& a1, short a2, int a3);
    StaffSpecList(StaffSpecList const& a1, short a2, int a3);
    // Methods.
    unknown_return_t CloneStaffSpecList(StaffSpecList const& a1, short a2, int a3);
    unknown_return_t LoadStaffSpecList(IULIST const& a1, short a2, int a3);
    unknown_return_t ReloadStaffSpecList(short a1, int a2);
};
#pragma pack(pop)
```
