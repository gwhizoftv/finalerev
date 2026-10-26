# `edb::TextTagRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (exact) | `std::vector<edb::TextTagRecord>` holds `SIZE_MAX / 56` |
| Polymorphic | yes: vtable `0x1028f1250`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 5 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::TextTagRecord::~TextTagRecord()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `edb::TextTagRecord::~TextTagRecord()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `edb::TextTagRecord::GetObjectSize() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 3 | function `edb::TextTagRecord::GetObjectCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 4 | function `edb::TextTagRecord::GetRecordCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 5 | function `edb::TextTagRecord::GetObjectSlack() const` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056a1ec` | `edb::TextTagRecord::~TextTagRecord()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b114` | `edb::TextTagRecord::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b1c4` | `edb::TextTagRecord::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b274` | `edb::TextTagRecord::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b328` | `edb::TextTagRecord::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/TextTagRecord.h`.

<!-- header: edb/TextTagRecord.h -->
```cpp
// Draft header for `edb::TextTagRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class TextTagRecord {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TextTagRecord();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
};
#pragma pack(pop)
}
```
