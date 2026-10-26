# `edb::DetailTagRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<edb::DetailTagRecord>` holds `SIZE_MAX / 24` |
| Polymorphic | yes: vtable `0x1028f8b50`, 8 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 10 in 3 file ranges | [388](../../source-files/388-edbDocList.cpp.md) (5), [147](../../source-files/147-MarkupMaps.cpp.md) (3), [274](../../source-files/274-edbDetails.cpp.md) (2) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailTagRecord::~DetailTagRecord()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 1 | function `edb::DetailTagRecord::~DetailTagRecord()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 2 | function `edb::DetailTagRecord::GetObjectSize() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::DetailTagRecord::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::DetailTagRecord::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::DetailTagRecord::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::DetailTagRecord::GetDataPtr(unsigned short, unsigned short, short) const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 7 | function `edb::DetailTagRecord::GetEntryDetailDataPtr(int, short) const` | [388](../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028f5f4` | `edb::DetailTagRecord::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f61c` | `edb::DetailTagRecord::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f634` | `edb::DetailTagRecord::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100490bd0` | `edb::DetailTagRecord::AllocMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490dd8` | `edb::DetailTagRecord::DetailTagRecord()` | constructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100691da0` | `edb::DetailTagRecord::DetailTagRecord(edb::DetailTagRecord const&)` | constructor | none | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691ee8` | `edb::DetailTagRecord::~DetailTagRecord()` | destructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691f70` | `edb::DetailTagRecord::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691f98` | `edb::DetailTagRecord::GetDataPtr(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691fc0` | `edb::DetailTagRecord::GetEntryDetailDataPtr(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailTagRecord.h`.

<!-- header: edb/DetailTagRecord.h -->
```cpp
// Draft header for `edb::DetailTagRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailTagRecord {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailTagRecord();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t GetDataPtr(unsigned short a1, unsigned short a2, short a3) const;  // slot 6
    virtual unknown_return_t GetEntryDetailDataPtr(int a1, short a2) const;  // slot 7
    // Constructors and destructor.
    DetailTagRecord();
    DetailTagRecord(edb::DetailTagRecord const& a1);
    // Methods.
    unknown_return_t AllocMgr(short a1);
};
#pragma pack(pop)
}
```
