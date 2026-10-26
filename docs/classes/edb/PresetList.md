# `edb::PresetList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 2, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028f8ae8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 18 in 2 file ranges | [77](../../source-files/077-HP_Options_MIDI.cpp.md) (17), [388](../../source-files/388-edbDocList.cpp.md) (1) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×7; write 8×1 | 8 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×5; write 8×1 | 6 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::PresetList::~PresetList()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 1 | function `edb::PresetList::~PresetList()` | [388](../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015b8dc` | `edb::PresetList::LoadPreset(unsigned short, edb::PresetRecord&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b944` | `edb::PresetList::CreatePreset(unsigned short, edb::PresetRecord const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015ba04` | `edb::PresetList::CreatePreset(edb::PresetRecord const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015ba80` | `edb::PresetList::SavePreset(unsigned short, edb::PresetRecord const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bb58` | `edb::PresetList::SavePreset(unsigned short, edb::PresetRecord const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bc08` | `edb::PresetList::DeletePreset(unsigned short, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bcdc` | `edb::PresetList::DeletePreset(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bd40` | `edb::PresetList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bd48` | `edb::PresetList::NextPreset(ENIGMAFILE&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015be10` | `edb::PresetList::MarkAllPresetsAsShallowCopy()` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015be80` | `edb::PresetList::PresetList(edb::PresetList const&)` | constructor | none | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bf64` | `edb::PresetList::operator=(edb::PresetList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015bfa0` | `edb::PresetList::DeleteAllPresetRecords()` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015c04c` | `edb::PresetList::GetNextPresetCmper(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015c10c` | `edb::PresetList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015c120` | `edb::PresetList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015c12c` | `edb::PresetList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10068c988` | `edb::PresetList::~PresetList()` | destructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/PresetList.h`.

<!-- header: edb/PresetList.h -->
```cpp
// Draft header for `edb::PresetList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class PresetList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PresetList();  // slot 0
    // Constructors and destructor.
    PresetList(edb::PresetList const& a1);
    // Methods.
    unknown_return_t CreatePreset(edb::PresetRecord const& a1, edb::UndoTransactionList& a2);
    unknown_return_t CreatePreset(unsigned short a1, edb::PresetRecord const& a2, edb::UndoTransactionList& a3);
    unknown_return_t DeleteAllPresetRecords();
    unknown_return_t DeletePreset(unsigned short a1);
    unknown_return_t DeletePreset(unsigned short a1, edb::UndoTransactionList& a2);
    unknown_return_t GetNextPresetCmper(unsigned short a1) const;
    unknown_return_t GetObjectCount() const;
    unknown_return_t GetObjectSize() const;
    unknown_return_t GetObjectSlack() const;
    unknown_return_t GetRecordCount() const;
    unknown_return_t LoadPreset(unsigned short a1, edb::PresetRecord& a2) const;
    unknown_return_t MarkAllPresetsAsShallowCopy();
    unknown_return_t NextPreset(ENIGMAFILE& a1, unsigned short& a2) const;
    unknown_return_t SavePreset(unsigned short a1, edb::PresetRecord const& a2);
    unknown_return_t SavePreset(unsigned short a1, edb::PresetRecord const& a2, edb::UndoTransactionList& a3);
    unknown_return_t operator=(edb::PresetList const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::PresetList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::PresetList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::PresetList, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
