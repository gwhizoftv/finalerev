# `FC_MIDIControl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [478](../../../source-files/478-PlaySpec.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 1×1; read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007dff54` | `FC_MIDIControl::FC_MIDIControl(short, bool, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007dff80` | `FC_MIDIControl::GetInitialMIDIValue(unsigned char&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102871100` | `FC_MIDIControl::SF_CONTROL_ON` | ≤ 2 | `__TEXT,__const` |
| `0x102871102` | `FC_MIDIControl::SF_FUNCTION_FLAGS` | ≤ 2 | `__TEXT,__const` |
| `0x102871104` | `FC_MIDIControl::SF_FUNCTION_ABSOLUTE` | ≤ 2 | `__TEXT,__const` |
| `0x102871106` | `FC_MIDIControl::SF_FUNCTION_RELATIVE` | ≤ 2 | `__TEXT,__const` |
| `0x102871108` | `FC_MIDIControl::SF_USE_ALT_CONTROLLER` | ≤ 2 | `__TEXT,__const` |
| `0x10287110a` | `FC_MIDIControl::SF_MASTER_CONTROL` | ≤ 11 | `__TEXT,__const` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_MIDIControl.h`.

<!-- header: global/F/FC_MIDIControl.h -->
```cpp
// Draft header for `FC_MIDIControl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_MIDIControl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    // Constructors and destructor.
    FC_MIDIControl(short a1, bool a2, bool a3);
    // Methods.
    unknown_return_t GetInitialMIDIValue(unsigned char& a1);
    // Static members.
    static int16_t SF_CONTROL_ON;  // 2 bytes at most, at `0x102871100`
    static int16_t SF_FUNCTION_FLAGS;  // 2 bytes at most, at `0x102871102`
    static int16_t SF_FUNCTION_ABSOLUTE;  // 2 bytes at most, at `0x102871104`
    static int16_t SF_FUNCTION_RELATIVE;  // 2 bytes at most, at `0x102871106`
    static int16_t SF_USE_ALT_CONTROLLER;  // 2 bytes at most, at `0x102871108`
    static uint8_t SF_MASTER_CONTROL[11];  // 11 bytes at most, at `0x10287110a`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_MIDIControl, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_MIDIControl, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_MIDIControl, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_MIDIControl, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
