# `FCMidiHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [121](../../../source-files/121-MIDIHandler.cpp.md) (9), [2](../../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×4; write 1×2 | 5 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×7; write 8×3 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008f30` | `FCMidiHandler::~FCMidiHandler()` | destructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10021d2c4` | `FCMidiHandler::StartMIDI()` | method | `unknown_return_t` **slot** | none | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d354` | `FCMidiHandler::InitMIDIKeyBuffer()` | method | `unknown_return_t` **slot** | none | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d3bc` | `FCMidiHandler::ClearMIDIKeyBuffer()` | method | `unknown_return_t` **slot** | none | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d3f0` | `FCMidiHandler::StopMIDI()` | method | `unknown_return_t` **slot** | none | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d448` | `FCMidiHandler::FlushMIDI()` | method | `unknown_return_t` **slot** | none | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d484` | `FCMidiHandler::CaptureMidiChord(NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021d634` | `FCMidiHandler::MIDIToEntry(TGRAF&, short, short, short, short, EKeySig const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021dd48` | `FCMidiHandler::GetMIDINotes(TENTRY*, short, short, EKeySig const&, STAFF_TRANSPOSITION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |
| `0x10021df38` | `FCMidiHandler::TranslateMIDINotes(TGRAF&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [121](../../../source-files/121-MIDIHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:121` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCMidiHandler.h`.

<!-- header: global/F/FCMidiHandler.h -->
```cpp
// Draft header for `FCMidiHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCMidiHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[7];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Constructors and destructor.
    ~FCMidiHandler();
    // Methods.
    unknown_return_t CaptureMidiChord(NOTATIONSTYLE a1);
    unknown_return_t ClearMIDIKeyBuffer();
    unknown_return_t FlushMIDI();
    unknown_return_t GetMIDINotes(TENTRY* a1, short a2, short a3, EKeySig const& a4, STAFF_TRANSPOSITION const& a5);
    unknown_return_t InitMIDIKeyBuffer();
    unknown_return_t MIDIToEntry(TGRAF& a1, short a2, short a3, short a4, short a5, EKeySig const& a6, StaffSpec const& a7);
    unknown_return_t StartMIDI();
    unknown_return_t StopMIDI();
    unknown_return_t TranslateMIDINotes(TGRAF& a1, short a2, short a3, short a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCMidiHandler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCMidiHandler, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCMidiHandler, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCMidiHandler, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCMidiHandler, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
