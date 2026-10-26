# `SoundmapPriorityParser`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [426](../../../source-files/426-GRAFPROC.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x002f` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x002f` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×5; write 8×2 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100718e7c` | `SoundmapPriorityParser::SoundmapPriorityParser(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&)` | constructor | none | `a1` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100718eac` | `SoundmapPriorityParser::~SoundmapPriorityParser()` | destructor | none | none | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100718efc` | `SoundmapPriorityParser::StartElement(char const*, char const**)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100719104` | `SoundmapPriorityParser::EndElement(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SoundmapPriorityParser.h`.

<!-- header: global/S/SoundmapPriorityParser.h -->
```cpp
// Draft header for `SoundmapPriorityParser`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SoundmapPriorityParser {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[7];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[15];
    uint8_t field_0x002f;  // +0x2f, 1 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Constructors and destructor.
    SoundmapPriorityParser(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>& a1);
    ~SoundmapPriorityParser();
    // Methods.
    unknown_return_t EndElement(char const* a1);
    unknown_return_t StartElement(char const* a1, char const** a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x002f) == 0x2f, "");
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(SoundmapPriorityParser, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
