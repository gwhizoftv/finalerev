# `edb::TextNumberList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f1190`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::TextNumberRecord>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 19 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `FinVector<edb::TextNumberRecord>::SetSize(int)` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::TextNumberList::GetObjectSize() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 4 | function `edb::TextNumberList::GetObjectCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 5 | function `edb::TextNumberList::GetRecordCount() const` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 6 | function `edb::TextNumberList::GetObjectSlack() const` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056a444` | `edb::TextNumberList::next_text(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a570` | `edb::TextNumberList::get_text(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a674` | `edb::TextNumberList::get_text(short, FinString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a760` | `edb::TextNumberList::append_text(short, short, char const*, int, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a880` | `edb::TextNumberList::put_text(short, short, char const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056a9a8` | `edb::TextNumberList::DeleteRawText(short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056aacc` | `edb::TextNumberList::CopyRawTextBlock(short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ac48` | `edb::TextNumberList::CreateRawTextBlock(char const*, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ad2c` | `edb::TextNumberList::DoesRawTextBlockExist(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056adcc` | `edb::TextNumberList::UndoSystem_CreateTextRecord(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056aee4` | `edb::TextNumberList::UndoSystem_SaveTextRecord(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056affc` | `edb::TextNumberList::UndoSystem_DeleteTextRecord(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b0b4` | `edb::TextNumberList::GetNewTextBlockNumber() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b130` | `edb::TextNumberList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b1e0` | `edb::TextNumberList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b27c` | `edb::TextNumberList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b330` | `edb::TextNumberList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056b51c` | `edb::TextNumberList::cmpProc(edb::TextNumberRecord const*, edb::TextNumberRecord const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c918` | `edb::TextNumberList::~TextNumberList()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/TextNumberList.h`.

<!-- header: edb/TextNumberList.h -->
```cpp
// Draft header for `edb::TextNumberList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class TextNumberList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::TextNumberRecord> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TextNumberList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::TextNumberRecord>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CopyRawTextBlock(short a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t CreateRawTextBlock(char const* a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t DeleteRawText(short a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t DoesRawTextBlockExist(short a1) const;
    unknown_return_t GetNewTextBlockNumber() const;
    unknown_return_t UndoSystem_CreateTextRecord(short a1, FinString const& a2);
    unknown_return_t UndoSystem_DeleteTextRecord(short a1);
    unknown_return_t UndoSystem_SaveTextRecord(short a1, FinString const& a2);
    unknown_return_t append_text(short a1, short a2, char const* a3, int a4, edb::UndoTransactionList* a5);
    unknown_return_t cmpProc(edb::TextNumberRecord const* a1, edb::TextNumberRecord const* a2);
    unknown_return_t get_text(short a1) const;
    unknown_return_t get_text(short a1, FinString& a2) const;
    unknown_return_t next_text(short a1, bool a2) const;
    unknown_return_t put_text(short a1, short a2, char const* a3, edb::UndoTransactionList* a4);
};
#pragma pack(pop)
}
```
