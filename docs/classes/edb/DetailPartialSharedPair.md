# `edb::DetailPartialSharedPair`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (exact) | `std::vector<edb::DetailPartialSharedPair>` holds `SIZE_MAX / 88` |
| Polymorphic | yes: vtable `0x1028ebd58`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 5 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `edb::DetailPartialSharedPair::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailPartialSharedPair::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailPartialSharedPair::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailPartialSharedPair::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10049a778` | `edb::DetailPartialSharedPair::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a7a0` | `edb::DetailPartialSharedPair::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a7c0` | `edb::DetailPartialSharedPair::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a810` | `edb::DetailPartialSharedPair::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f544` | `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailPartialSharedPair.h`.

<!-- header: edb/DetailPartialSharedPair.h -->
```cpp
// Draft header for `edb::DetailPartialSharedPair`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailPartialSharedPair {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailPartialSharedPair();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
};
#pragma pack(pop)
}
```
