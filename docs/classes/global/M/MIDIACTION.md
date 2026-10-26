# `MIDIACTION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [524](../../../source-files/524-MIDIDLGS.CPP.md) (9), [289](../../../source-files/289-MIDROTS.CPP.md) (2) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; read 16×7; write 4×8; write 32×8 | 10 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0030` | 8 | read 16×7; write 8×1 | 8 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | read 8×7; write 8×8 | 8 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e2de0` | `MIDIACTION::MIDIACTION()` | constructor | none | none | [289](../../../source-files/289-MIDROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2df4` | `MIDIACTION::AllowEdit(short, IU_TRACK_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [289](../../../source-files/289-MIDROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x100885468` | `MIDIACTION::MIDISetToDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008859fc` | `MIDIACTION::telerikLogTempoUse(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885c00` | `MIDIACTION::MIDIScaleDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008865a8` | `MIDIACTION::MIDIPercentDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088691c` | `MIDIACTION::MIDIFitToTimeDialog(EWND, FINREGION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887084` | `MIDIACTION::MIDIAddDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008874b4` | `MIDIACTION::MIDILimitDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008879a0` | `MIDIACTION::MIDIAlterDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887d10` | `MIDIACTION::MIDIRandomDialog(EWND, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [524](../../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:524` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDIACTION.h`.

<!-- header: global/M/MIDIACTION.h -->
```cpp
// Draft header for `MIDIACTION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDIACTION {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[42];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Constructors and destructor.
    MIDIACTION();
    // Methods.
    unknown_return_t AllowEdit(short a1, IU_TRACK_TYPE a2) const;
    unknown_return_t MIDIAddDialog(EWND a1, int a2);
    unknown_return_t MIDIAlterDialog(EWND a1, int a2);
    unknown_return_t MIDIFitToTimeDialog(EWND a1, FINREGION const& a2);
    unknown_return_t MIDILimitDialog(EWND a1, int a2);
    unknown_return_t MIDIPercentDialog(EWND a1, int a2);
    unknown_return_t MIDIRandomDialog(EWND a1, int a2);
    unknown_return_t MIDIScaleDialog(EWND a1, int a2);
    unknown_return_t MIDISetToDialog(EWND a1, int a2);
    unknown_return_t telerikLogTempoUse(int a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MIDIACTION, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MIDIACTION, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MIDIACTION, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MIDIACTION, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
