# `edb::FinEntry`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dc078`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 10 in 3 file ranges | [144](../../source-files/144-edbEntries.cpp.md) (7), [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) (2), [82](../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::FinEntry::~FinEntry()` | [144](../../source-files/144-edbEntries.cpp.md) |
| 1 | function `edb::FinEntry::~FinEntry()` | [144](../../source-files/144-edbEntries.cpp.md) |
| 2 | function `edb::FinEntry::GetObjectSize() const` | [144](../../source-files/144-edbEntries.cpp.md) |
| 3 | function `Attacher::OnPage(short, short) const` | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 4 | function `Attacher::OnPage(short, short) const` | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `edb::FinEntry::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `edb::FinEntry::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10017a180` | `edb::FinEntry::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10026db54` | `edb::FinEntry::FinEntry(edb::FinEntry const&)` | constructor | none | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026dc70` | `edb::FinEntry::FinEntry(HENTRY const&)` | constructor | none | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026dd98` | `edb::FinEntry::~FinEntry()` | destructor | none | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026de10` | `edb::FinEntry::operator=(edb::FinEntry const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026df34` | `edb::FinEntry::Clear()` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026df70` | `edb::FinEntry::IsClear() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f100` | `edb::FinEntry::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/FinEntry.h`.

<!-- header: edb/FinEntry.h -->
```cpp
// Draft header for `edb::FinEntry`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class FinEntry {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FinEntry();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    // Constructors and destructor.
    FinEntry(edb::FinEntry const& a1);
    FinEntry(HENTRY const& a1);
    // Methods.
    unknown_return_t Clear();
    unknown_return_t IsClear() const;
    unknown_return_t operator=(edb::FinEntry const& a1);
};
#pragma pack(pop)
}
```
