# `MIDI_PREF_DEV_INFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 536 bytes (exact) | `std::vector<MIDI_PREF_DEV_INFO>` holds `SIZE_MAX / 536` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0215` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0215` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100036be0` | `MIDI_PREF_DEV_INFO::MIDI_PREF_DEV_INFO(MIDI_PREF_DEV_INFO const&)` | constructor | none | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036c48` | `MIDI_PREF_DEV_INFO::operator=(MIDI_PREF_DEV_INFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036cb8` | `MIDI_PREF_DEV_INFO::SetName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036ce4` | `MIDI_PREF_DEV_INFO::SetName(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036da4` | `MIDI_PREF_DEV_INFO::CopyName() const` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_PREF_DEV_INFO.h`.

<!-- header: global/M/MIDI_PREF_DEV_INFO.h -->
```cpp
// Draft header for `MIDI_PREF_DEV_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_PREF_DEV_INFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    uint8_t unknown_0x0016[511];
    uint8_t field_0x0215;  // +0x215, 1 bytes, observed accesses
    uint8_t unknown_0x0216[2];
    // Constructors and destructor.
    MIDI_PREF_DEV_INFO(MIDI_PREF_DEV_INFO const& a1);
    // Methods.
    unknown_return_t CopyName() const;
    unknown_return_t SetName(__CFString const* a1);
    unknown_return_t SetName(char const* a1);
    unknown_return_t operator=(MIDI_PREF_DEV_INFO const& a1);
};
#pragma pack(pop)

static_assert(sizeof(MIDI_PREF_DEV_INFO) == 536, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MIDI_PREF_DEV_INFO, field_0x0215) == 0x215, "");
#pragma clang diagnostic pop
```
