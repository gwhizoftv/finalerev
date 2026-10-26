# `edb::DocUndoInfo`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 68 bytes | |
| Polymorphic | yes: vtable `0x1028eb048`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 3 file ranges | [265](../../source-files/265-DOCUMENT.CPP.md) (6), [13](../../source-files/013-MusicWindowController.mm.md) (1), [388](../../source-files/388-edbDocList.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DocUndoInfo::~DocUndoInfo()` | [265](../../source-files/265-DOCUMENT.CPP.md) |
| 1 | function `edb::DocUndoInfo::~DocUndoInfo()` | [265](../../source-files/265-DOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000240d4` | `edb::DocUndoInfo::DocUndoInfo(unsigned int)` | constructor | none | `a1` **slots** | [13](../../source-files/013-MusicWindowController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10047d9d4` | `edb::DocUndoInfo::~DocUndoInfo()` | destructor | none | none | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047da34` | `edb::DocUndoInfo::operator=(edb::DocUndoInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047da74` | `edb::DocUndoInfo::GetCurrentUndoInfo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dbf0` | `edb::DocUndoInfo::IsSystemTransaction() const` | method | `unknown_return_t` **slot** | none | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dbf8` | `edb::DocUndoInfo::GetCurrentRedoInfo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dd60` | `edb::DocUndoInfo::GetString(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x1006902a0` | `edb::DocUndoInfo::GetUndoInfo(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DocUndoInfo.h`.

<!-- header: edb/DocUndoInfo.h -->
```cpp
// Draft header for `edb::DocUndoInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DocUndoInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[24];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DocUndoInfo();  // slot 0
    // Constructors and destructor.
    DocUndoInfo(unsigned int a1);
    // Methods.
    unknown_return_t GetCurrentRedoInfo(bool a1);
    unknown_return_t GetCurrentUndoInfo(bool a1);
    unknown_return_t GetString(unsigned short* a1, int a2) const;
    unknown_return_t GetUndoInfo(unsigned int a1);
    unknown_return_t IsSystemTransaction() const;
    unknown_return_t operator=(edb::DocUndoInfo const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::DocUndoInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::DocUndoInfo, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edb::DocUndoInfo, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edb::DocUndoInfo, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edb::DocUndoInfo, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
