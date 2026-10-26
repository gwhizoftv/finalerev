# `humanplayback::InfoNote`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 2, method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 92 bytes | |
| Polymorphic | yes: vtable `0x1028dbd80`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [144](../../source-files/144-edbEntries.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | write 4×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0034` | 8 | write 4×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x003c` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0048` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 8 | write 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x0054` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0054` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::InfoNote::~InfoNote()` | [144](../../source-files/144-edbEntries.cpp.md) |
| 1 | function `humanplayback::InfoNote::~InfoNote()` | [144](../../source-files/144-edbEntries.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10026d6ec` | `humanplayback::InfoNote::InfoNote()` | constructor | none | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026d774` | `humanplayback::InfoNote::InfoNote(humanplayback::InfoNote const&)` | constructor | none | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026d85c` | `humanplayback::InfoNote::~InfoNote()` | destructor | none | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026d864` | `humanplayback::InfoNote::resetNote()` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026d8b0` | `humanplayback::InfoNote::addArticulation(humanplayback::HPArtic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/InfoNote.h`.

<!-- header: humanplayback/InfoNote.h -->
```cpp
// Draft header for `humanplayback::InfoNote`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class InfoNote {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[2];
    int64_t field_0x002c;  // +0x2c, 8 bytes, observed accesses
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    int64_t field_0x003c;  // +0x3c, 8 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    uint8_t field_0x0048;  // +0x48, 1 bytes, observed accesses
    uint8_t unknown_0x0049[1];
    int64_t field_0x004a;  // +0x4a, 8 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int64_t field_0x0054;  // +0x54, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InfoNote();  // slot 0
    // Constructors and destructor.
    InfoNote();
    InfoNote(humanplayback::InfoNote const& a1);
    // Methods.
    unknown_return_t addArticulation(humanplayback::HPArtic const& a1);
    unknown_return_t resetNote();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(humanplayback::InfoNote, field_0x0054) == 0x54, "");
#pragma clang diagnostic pop
```
