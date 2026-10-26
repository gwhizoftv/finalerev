# `edb::eDocRec`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 528 bytes (allocation) | `operator new(528)` before its constructor |
| Polymorphic | yes: vtable `0x1028f88e0`, 8 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public, offset 0); `SharedLockableBase` (public, offset 8) | typeinfo |
| Functions | 20 in 4 file ranges | [388](../../source-files/388-edbDocList.cpp.md) (11), [77](../../source-files/077-HP_Options_MIDI.cpp.md) (3), [313](../../source-files/313-LyricMouse.cpp.md) (3), [389](../../source-files/389-FDEBUG.CPP.md) (3) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::eDocRec::~eDocRec()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 1 | function `edb::eDocRec::~eDocRec()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 2 | function `edb::eDocRec::GetObjectSize() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::eDocRec::GetObjectCount() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 4 | function `edb::eDocRec::GetRecordCount() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 5 | function `edb::eDocRec::GetObjectSlack() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 6 | function `edb::eDocRec::GetOtherRecMgrID(short) const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 7 | function `edb::eDocRec::GetDetailRecMgrID(short) const` | [388](../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015b5ac` | `edb::eDocRec::DeletePreset(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b668` | `edb::eDocRec::CreatePreset(unsigned short, edb::PresetRecord const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b870` | `edb::eDocRec::SavePreset(unsigned short, edb::PresetRecord const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x100569c7c` | `edb::eDocRec::UndoSystem_CreateTextRecord(short, short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569dc0` | `edb::eDocRec::UndoSystem_SaveTextRecord(short, short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569f04` | `edb::eDocRec::UndoSystem_DeleteTextRecord(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10068c414` | `edb::eDocRec::DeleteAllDocumentRecords()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c690` | `edb::eDocRec::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c7a8` | `edb::eDocRec::eDocRec()` | constructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ca40` | `edb::eDocRec::eDocRec(edb::eDocRec const&)` | constructor | none | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cc9c` | `edb::eDocRec::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cd3c` | `edb::eDocRec::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cddc` | `edb::eDocRec::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ce4c` | `edb::eDocRec::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690664` | `edb::eDocRec::~eDocRec()` | destructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069067c` | `edb::eDocRec::GetOtherRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690684` | `edb::eDocRec::GetDetailRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100693d28` | `edb::eDocRec::DeleteGraphic(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693d40` | `edb::eDocRec::CreateGraphic(unsigned short, edb::GraphicRecord const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693f14` | `edb::eDocRec::SaveGraphic(unsigned short, edb::GraphicRecord const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/eDocRec.h`.

<!-- header: edb/eDocRec.h -->
```cpp
// Draft header for `edb::eDocRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class eDocRec {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public, offset 0); SharedLockableBase (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~eDocRec();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t GetOtherRecMgrID(short a1) const;  // slot 6
    virtual unknown_return_t GetDetailRecMgrID(short a1) const;  // slot 7
    // Constructors and destructor.
    eDocRec();
    eDocRec(edb::eDocRec const& a1);
    // Methods.
    unknown_return_t CacheFontSpecificationInfo(short a1, FontSpecificationInfo const& a2);
    unknown_return_t CreateGraphic(unsigned short a1, edb::GraphicRecord const& a2, bool a3);
    unknown_return_t CreatePreset(unsigned short a1, edb::PresetRecord const& a2, bool a3);
    unknown_return_t DeleteAllDocumentRecords();
    unknown_return_t DeleteGraphic(unsigned short a1, bool a2);
    unknown_return_t DeletePreset(unsigned short a1, bool a2);
    unknown_return_t SaveGraphic(unsigned short a1, edb::GraphicRecord const& a2, bool a3);
    unknown_return_t SavePreset(unsigned short a1, edb::PresetRecord const& a2, bool a3);
    unknown_return_t UndoSystem_CreateTextRecord(short a1, short a2, FinString const& a3);
    unknown_return_t UndoSystem_DeleteTextRecord(short a1, short a2);
    unknown_return_t UndoSystem_SaveTextRecord(short a1, short a2, FinString const& a3);
};
#pragma pack(pop)
}
```
