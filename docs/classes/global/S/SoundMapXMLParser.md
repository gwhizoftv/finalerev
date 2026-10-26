# `SoundMapXMLParser`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 276 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [259](../../../source-files/259-GFHoldMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0030` | 8 | read 8×7 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×7; write 8×3 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×3; write 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0090` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0100` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x010c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004568dc` | `SoundMapXMLParser::SoundMapXMLParser(FCSoundmap&)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004569e8` | `SoundMapXMLParser::StartElement(char const*, char const**)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045742c` | `SoundMapXMLParser::EndElement(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SoundMapXMLParser.h`.

<!-- header: global/S/SoundMapXMLParser.h -->
```cpp
// Draft header for `SoundMapXMLParser`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SoundMapXMLParser {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[31];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[48];
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    uint8_t unknown_0x0092[110];
    uint8_t field_0x0100;  // +0x100, 1 bytes, observed accesses
    uint8_t unknown_0x0101[7];
    int32_t field_0x0108;  // +0x108, 4 bytes, observed accesses
    int32_t field_0x010c;  // +0x10c, 4 bytes, observed accesses
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    // Constructors and destructor.
    SoundMapXMLParser(FCSoundmap& a1);
    // Methods.
    unknown_return_t EndElement(char const* a1);
    unknown_return_t StartElement(char const* a1, char const** a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(SoundMapXMLParser, field_0x0110) == 0x110, "");
#pragma clang diagnostic pop
```
