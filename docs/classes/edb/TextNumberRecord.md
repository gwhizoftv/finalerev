# `edb::TextNumberRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (exact) | `std::vector<edb::TextNumberRecord>` holds `SIZE_MAX / 48` |
| Polymorphic | yes: vtable `0x1028f1138`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 8 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::TextNumberRecord::~TextNumberRecord()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `edb::TextNumberRecord::~TextNumberRecord()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `edb::TextNumberRecord::GetObjectSize() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 3 | function `edb::TextNumberRecord::GetObjectCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 4 | function `edb::TextNumberRecord::GetRecordCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 5 | function `edb::TextNumberRecord::GetObjectSlack() const` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056b52c` | `edb::TextNumberRecord::~TextNumberRecord()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b614` | `edb::TextNumberRecord::append_text(short, short, char const*, int, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b860` | `edb::TextNumberRecord::put_text(short, short, char const*, edb::UndoTransactionList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baa4` | `edb::TextNumberRecord::operator=(edb::TextNumberRecord const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bae0` | `edb::TextNumberRecord::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bae8` | `edb::TextNumberRecord::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baf0` | `edb::TextNumberRecord::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056baf8` | `edb::TextNumberRecord::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/TextNumberRecord.h`.

<!-- header: edb/TextNumberRecord.h -->
```cpp
// Draft header for `edb::TextNumberRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class TextNumberRecord {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TextNumberRecord();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    // Methods.
    unknown_return_t append_text(short a1, short a2, char const* a3, int a4, edb::UndoTransactionList* a5);
    unknown_return_t operator=(edb::TextNumberRecord const& a1);
    unknown_return_t put_text(short a1, short a2, char const* a3, edb::UndoTransactionList* a4, bool a5);
};
#pragma pack(pop)
}
```
