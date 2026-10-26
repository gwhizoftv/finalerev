# `edb::GraphicList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028f8ab8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 17 in 2 file ranges | [389](../../source-files/389-FDEBUG.CPP.md) (16), [388](../../source-files/388-edbDocList.cpp.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8; write 8×1 | 9 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×6; write 8×1 | 7 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::GraphicList::~GraphicList()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 1 | function `edb::GraphicList::~GraphicList()` | [388](../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10068c9c0` | `edb::GraphicList::~GraphicList()` | destructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100693fd0` | `edb::GraphicList::LoadGraphic(unsigned short, edb::GraphicRecord&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694038` | `edb::GraphicList::CreateGraphic(unsigned short, edb::GraphicRecord const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006940f8` | `edb::GraphicList::SaveGraphic(unsigned short, edb::GraphicRecord const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006941d0` | `edb::GraphicList::SaveGraphic(unsigned short, edb::GraphicRecord const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694230` | `edb::GraphicList::DeleteGraphic(unsigned short, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694304` | `edb::GraphicList::DeleteGraphic(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694368` | `edb::GraphicList::GetNewGraphicCmper() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006943d0` | `edb::GraphicList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006943d8` | `edb::GraphicList::NextGraphic(ENIGMAFILE&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694494` | `edb::GraphicList::GraphicList(edb::GraphicList const&)` | constructor | none | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694578` | `edb::GraphicList::operator=(edb::GraphicList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006945b4` | `edb::GraphicList::DeleteAllGraphicRecords()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069465c` | `edb::GraphicList::GetNextGraphicCmper(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069471c` | `edb::GraphicList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100694730` | `edb::GraphicList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069473c` | `edb::GraphicList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/GraphicList.h`.

<!-- header: edb/GraphicList.h -->
```cpp
// Draft header for `edb::GraphicList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class GraphicList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GraphicList();  // slot 0
    // Constructors and destructor.
    GraphicList(edb::GraphicList const& a1);
    // Methods.
    unknown_return_t CreateGraphic(unsigned short a1, edb::GraphicRecord const& a2, edb::UndoTransactionList& a3);
    unknown_return_t DeleteAllGraphicRecords();
    unknown_return_t DeleteGraphic(unsigned short a1);
    unknown_return_t DeleteGraphic(unsigned short a1, edb::UndoTransactionList& a2);
    unknown_return_t GetNewGraphicCmper() const;
    unknown_return_t GetNextGraphicCmper(unsigned short a1) const;
    unknown_return_t GetObjectCount() const;
    unknown_return_t GetObjectSize() const;
    unknown_return_t GetObjectSlack() const;
    unknown_return_t GetRecordCount() const;
    unknown_return_t LoadGraphic(unsigned short a1, edb::GraphicRecord& a2) const;
    unknown_return_t NextGraphic(ENIGMAFILE& a1, unsigned short& a2) const;
    unknown_return_t SaveGraphic(unsigned short a1, edb::GraphicRecord const& a2);
    unknown_return_t SaveGraphic(unsigned short a1, edb::GraphicRecord const& a2, edb::UndoTransactionList& a3);
    unknown_return_t operator=(edb::GraphicList const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::GraphicList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::GraphicList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::GraphicList, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
