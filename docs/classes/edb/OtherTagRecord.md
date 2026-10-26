# `edb::OtherTagRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (exact) | `std::vector<edb::OtherTagRecord>` holds `SIZE_MAX / 40` |
| Polymorphic | yes: vtable `0x1028dc488`, 9 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 10 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::OtherTagRecord::~OtherTagRecord()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `edb::OtherTagRecord::~OtherTagRecord()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `edb::OtherTagRecord::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::DetailTagRecord::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::DetailTagRecord::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::DetailTagRecord::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::OtherTagRecord::GetOtherRecMgrName() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::OtherTagRecord::GetOtherRecMgrID() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 8 | function `edb::OtherTagRecord::GetDataPtr(unsigned short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10027ff70` | `edb::OtherTagRecord::OtherTagRecord(edb::OtherTagRecord const&)` | constructor | none | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002800c8` | `edb::OtherTagRecord::AllocMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002802bc` | `edb::OtherTagRecord::GetOtherRecMgrName() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280340` | `edb::OtherTagRecord::GetOtherRecMgrID() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f54c` | `edb::OtherTagRecord::~OtherTagRecord()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f5cc` | `edb::OtherTagRecord::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f5f4` | `edb::OtherTagRecord::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f61c` | `edb::OtherTagRecord::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f634` | `edb::OtherTagRecord::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f64c` | `edb::OtherTagRecord::GetDataPtr(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherTagRecord.h`.

<!-- header: edb/OtherTagRecord.h -->
```cpp
// Draft header for `edb::OtherTagRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherTagRecord {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherTagRecord();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t GetOtherRecMgrName() const;  // slot 6
    virtual unknown_return_t GetOtherRecMgrID() const;  // slot 7
    virtual unknown_return_t GetDataPtr(unsigned short a1, short a2) const;  // slot 8
    // Constructors and destructor.
    OtherTagRecord(edb::OtherTagRecord const& a1);
    // Methods.
    unknown_return_t AllocMgr(short a1);
};
#pragma pack(pop)
}
```
