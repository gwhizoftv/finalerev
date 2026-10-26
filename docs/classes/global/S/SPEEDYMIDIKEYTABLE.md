# `SPEEDYMIDIKEYTABLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 4, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 428 bytes (exact) | `std::vector<SPEEDYMIDIKEYTABLE>` holds `SIZE_MAX / 428` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [515](../../../source-files/515-SPWIND.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 168 |  | 0 | `uint8_t[168]` **slot** | `field_0x0000` **slot** | record layout field 1: `struct MIDIKEY[14]` |
| `0x00a8` | 4 | read 4×2; write 4×4 | 4 | `int` **slot** | `field_0x00a8` **slot** | record layout field 2: `int` |
| `0x00ac` | 256 | write 1×1 | 1 | `uint8_t[256]` **slot** | `field_0x00ac` **slot** | record layout field 3: `char[256]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10086d35c` | `SPEEDYMIDIKEYTABLE::FindMIDIKeyFromCommand(SPEEDY_COMMAND_ID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d720` | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE()` | constructor | none | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d7c4` | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const&)` | constructor | none | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d848` | `SPEEDYMIDIKEYTABLE::operator=(SPEEDYMIDIKEYTABLE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d8b0` | `SPEEDYMIDIKEYTABLE::SetMIDINote(SPEEDY_COMMAND_ID, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d8e0` | `SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086db70` | `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086dd80` | `SPEEDYMIDIKEYTABLE::ClearIniFileSettings()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SPEEDYMIDIKEYTABLE.h`.

<!-- header: global/S/SPEEDYMIDIKEYTABLE.h -->
```cpp
// Draft header for `SPEEDYMIDIKEYTABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SPEEDYMIDIKEYTABLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000[168];  // +0x0, 168 bytes, record layout field 1: `struct MIDIKEY[14]`
    int field_0x00a8;  // +0xa8, 4 bytes, record layout field 2: `int`
    uint8_t field_0x00ac[256];  // +0xac, 256 bytes, record layout field 3: `char[256]`
    // Constructors and destructor.
    SPEEDYMIDIKEYTABLE();
    SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const& a1);
    // Methods.
    unknown_return_t ClearIniFileSettings();
    unknown_return_t FindMIDIKeyFromCommand(SPEEDY_COMMAND_ID a1) const;
    unknown_return_t LoadSpeedyMIDIKeyTable(int a1);
    unknown_return_t SaveSpeedyMIDIKeyTable(int a1) const;
    unknown_return_t SetMIDINote(SPEEDY_COMMAND_ID a1, short a2);
    unknown_return_t operator=(SPEEDYMIDIKEYTABLE const& a1);
};
#pragma pack(pop)

static_assert(sizeof(SPEEDYMIDIKEYTABLE) == 428, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SPEEDYMIDIKEYTABLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SPEEDYMIDIKEYTABLE, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(SPEEDYMIDIKEYTABLE, field_0x00ac) == 0xac, "");
#pragma clang diagnostic pop
```
