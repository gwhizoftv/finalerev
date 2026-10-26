# `CFontMetrics`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 256 bytes (allocation) | `operator new(256)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [59](../../../source-files/059-FOND_UTILS.CPP.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×4 | 5 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2; write 2×4 | 4 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | write 4×3; write 8×1 | 4 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 4 | read 4×7; write 4×3 | 4 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 1 | read 1×1; write 1×4; write 2×1 | 4 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002d` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x002d` **slot** | observed accesses |
| `0x0060` | 8 | read 8×3; write 8×7 | 6 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 1 | read 1×1; write 1×5 | 4 | `uint8_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 16×1; write 8×1; write 16×2; write 32×1 | 5 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 16×1; write 8×1; write 16×2 | 4 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×3; write 8×3 | 5 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×4; write 8×2; write 16×1 | 5 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 2×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 1 | write 1×5 | 5 | `uint8_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×3; write 8×2 | 5 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×3; write 8×2 | 5 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f2c08` | `CFontMetrics::~CFontMetrics()` | destructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2cd4` | `CFontMetrics::Load(FinUString const&, float, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3038` | `CFontMetrics::GetKerning(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f32c4` | `CFontMetrics::CFontMetrics()` | constructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3470` | `CFontMetrics::CFontMetrics(CFontMetrics const&)` | constructor | none | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f373c` | `CFontMetrics::operator=(CFontMetrics const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f38f8` | `CFontMetrics::Delete()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3970` | `CFontMetrics::SetupActFont()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3b2c` | `CFontMetrics::LoadGlyphIndices()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f3ebc` | `CFontMetrics::GetCharWidth(unsigned short, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f40c8` | `CFontMetrics::GetCharWidthUniChar32(unsigned int, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc0c8` | `CFontMetrics::s_currentMetrics` | ≤ 256 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CFontMetrics.h`.

<!-- header: global/C/CFontMetrics.h -->
```cpp
// Draft header for `CFontMetrics`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CFontMetrics {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[28];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[2];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t field_0x002d;  // +0x2d, 1 bytes, observed accesses
    uint8_t unknown_0x002e[50];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t field_0x0068;  // +0x68, 1 bytes, observed accesses
    uint8_t unknown_0x0069[7];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[32];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t field_0x00c8;  // +0xc8, 1 bytes, observed accesses
    uint8_t unknown_0x00c9[7];
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    // Constructors and destructor.
    ~CFontMetrics();
    CFontMetrics();
    CFontMetrics(CFontMetrics const& a1);
    // Methods.
    unknown_return_t Delete();
    unknown_return_t GetCharWidth(unsigned short a1, int* a2);
    unknown_return_t GetCharWidthUniChar32(unsigned int a1, int* a2);
    unknown_return_t GetKerning(unsigned short a1, unsigned short a2);
    unknown_return_t Load(FinUString const& a1, float a2, unsigned short a3);
    unknown_return_t LoadGlyphIndices();
    unknown_return_t SetupActFont();
    unknown_return_t operator=(CFontMetrics const& a1);
    // Static members.
    static uint8_t s_currentMetrics[256];  // 256 bytes at most, at `0x102bbc0c8`
};
#pragma pack(pop)

static_assert(sizeof(CFontMetrics) == 256, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CFontMetrics, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x002d) == 0x2d, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(CFontMetrics, field_0x00f8) == 0xf8, "");
#pragma clang diagnostic pop
```
