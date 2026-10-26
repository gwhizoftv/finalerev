# `UMidiLogger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 52 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 1 | read 1×3 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 1 | read 1×2; read 2×2 | 1 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 1 | read 1×3 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0016` | 1 | read 1×4 | 1 | `uint8_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 1 | read 1×3; read 2×1 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0020` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0026` | 2 | read 2×4; write 2×5 | 4 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001799a0` | `UMidiLogger::Reset()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001799a8` | `UMidiLogger::GetLastFinPatchProcessed(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001799c8` | `UMidiLogger::LogMidiExprs(MidiExprs const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179a54` | `UMidiLogger::LogMidiExprs2(MidiExprs const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179b2c` | `UMidiLogger::IsFullBankSelectMessage(FIN_PATCH&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMidiLogger.h`.

<!-- header: global/U/UMidiLogger.h -->
```cpp
// Draft header for `UMidiLogger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UMidiLogger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[1];
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t unknown_0x000f[1];
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[5];
    uint8_t field_0x0016;  // +0x16, 1 bytes, observed accesses
    uint8_t unknown_0x0017[1];
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t unknown_0x0019[1];
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    uint8_t unknown_0x001b[5];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[1];
    uint8_t field_0x0022;  // +0x22, 1 bytes, observed accesses
    uint8_t unknown_0x0023[3];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[2];
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    virtual ~UMidiLogger();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t GetLastFinPatchProcessed(FIN_PATCH& a1) const;
    unknown_return_t IsFullBankSelectMessage(FIN_PATCH& a1, bool a2) const;
    unknown_return_t LogMidiExprs(MidiExprs const& a1);
    unknown_return_t LogMidiExprs2(MidiExprs const& a1);
    unknown_return_t Reset();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UMidiLogger, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(UMidiLogger, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
