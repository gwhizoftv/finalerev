# `NAMESTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 200 bytes (allocation) | `operator new(200)` before its constructor |
| Polymorphic | yes: vtable `0x1028e8820`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 6 in 1 file range | [235](../../../source-files/235-StaffToolUtil.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NAMESTUFF::~NAMESTUFF()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 1 | function `NAMESTUFF::~NAMESTUFF()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 2 | function `NAMESTUFF::Clone() const` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `NAMESTUFF::operator=(SelectionHandleAuxData const&)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 4 | function `NAMESTUFF::operator=(NAMESTUFF const&)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040dab8` | `NAMESTUFF::NAMESTUFF(NAMESTUFF const&)` | constructor | none | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dbd4` | `NAMESTUFF::~NAMESTUFF()` | destructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dc64` | `NAMESTUFF::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040dd90` | `NAMESTUFF::operator=(NAMESTUFF const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004215c0` | `NAMESTUFF::Clone() const` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421ee0` | `NAMESTUFF::NAMESTUFF()` | constructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NAMESTUFF.h`.

<!-- header: global/N/NAMESTUFF.h -->
```cpp
// Draft header for `NAMESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NAMESTUFF {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NAMESTUFF();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(NAMESTUFF const& a1);  // slot 4
    // Constructors and destructor.
    NAMESTUFF(NAMESTUFF const& a1);
    NAMESTUFF();
};
#pragma pack(pop)
```
