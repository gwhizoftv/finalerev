# `ChangeNotesForNotationStylesIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 388 bytes | |
| Polymorphic | yes: vtable `0x1028fa3a8`, 6 slots in its first group | decoded vtable |
| Base classes | `IterateEntries` (public) | typeinfo |
| Functions | 6 in 1 file range | [403](../../../source-files/403-MMBOXES.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 4 | read 4×2; write 8×1 | 2 | `int32_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a4` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a8` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | read 2×1; write 2×3 | 3 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |
| `0x00f2` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00f2` **slot** | observed accesses |
| `0x0182` | 1 | read 1×1; write 1×1; write 2×1 | 3 | `uint8_t` **slot** | `field_0x0182` **slot** | observed accesses |
| `0x0183` | 1 | read 1×1; write 1×4 | 2 | `uint8_t` **slot** | `field_0x0183` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 1 | function `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 2 | function `ChangeNotesForNotationStylesIterator::ForEachInstMeas()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 3 | function `ChangeNotesForNotationStylesIterator::EndForEachInstMeas()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 4 | function `ChangeNotesForNotationStylesIterator::ForEachEntry()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 5 | function `ChangeNotesForNotationStylesIterator::EndForEachLayer()` | [403](../../../source-files/403-MMBOXES.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ce048` | `ChangeNotesForNotationStylesIterator::ForEachInstMeas()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce0e8` | `ChangeNotesForNotationStylesIterator::EndForEachInstMeas()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce0f0` | `ChangeNotesForNotationStylesIterator::EndForEachLayer()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce1b0` | `ChangeNotesForNotationStylesIterator::ForEachEntry()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce868` | `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | destructor | none | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d26bc` | `ChangeNotesForNotationStylesIterator::ChangeNotesForNotationStylesIterator(FINREGION const&, PROGRESSDATA*, PERC_COPY_MODE, PERC_COPY_MODE)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChangeNotesForNotationStylesIterator.h`.

<!-- header: global/C/ChangeNotesForNotationStylesIterator.h -->
```cpp
// Draft header for `ChangeNotesForNotationStylesIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IterateEntries.h"

#pragma pack(push, 1)
class ChangeNotesForNotationStylesIterator : public IterateEntries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses
    int32_t field_0x00a4;  // +0xa4, 4 bytes, observed accesses
    uint8_t field_0x00a8;  // +0xa8, 1 bytes, observed accesses
    uint8_t unknown_0x00a9[1];
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    uint8_t unknown_0x00ac[70];
    int16_t field_0x00f2;  // +0xf2, 2 bytes, observed accesses
    uint8_t unknown_0x00f4[142];
    uint8_t field_0x0182;  // +0x182, 1 bytes, observed accesses
    uint8_t field_0x0183;  // +0x183, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ChangeNotesForNotationStylesIterator();  // slot 0
    virtual unknown_return_t ForEachInstMeas();  // slot 2
    virtual unknown_return_t EndForEachInstMeas();  // slot 3
    virtual unknown_return_t ForEachEntry();  // slot 4
    virtual unknown_return_t EndForEachLayer();  // slot 5
    // Constructors and destructor.
    ChangeNotesForNotationStylesIterator(FINREGION const& a1, PROGRESSDATA* a2, PERC_COPY_MODE a3, PERC_COPY_MODE a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x00aa) == 0xaa, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x00f2) == 0xf2, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x0182) == 0x182, "");
static_assert(__builtin_offsetof(ChangeNotesForNotationStylesIterator, field_0x0183) == 0x183, "");
#pragma clang diagnostic pop
```
