# `ParenAcciCharsManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1028e4158`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 2 file ranges | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (5), [193](../../../source-files/193-fontoptionspage.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 2 | read 2×3; write 2×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×4; write 2×1 | 3 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0028` | 8 | read 8×6; write 8×2 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ParenAcciCharsManager::~ParenAcciCharsManager()` | [193](../../../source-files/193-fontoptionspage.cpp.md) |
| 1 | function `ParenAcciCharsManager::~ParenAcciCharsManager()` | [193](../../../source-files/193-fontoptionspage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100350fec` | `ParenAcciCharsManager::~ParenAcciCharsManager()` | destructor | none | none | [193](../../../source-files/193-fontoptionspage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:193` |
| `0x1008d5044` | `ParenAcciCharsManager::ParenAcciCharsManager()` | constructor | none | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d5140` | `ParenAcciCharsManager::UpdateAccidentalsForNewFont(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d51c0` | `ParenAcciCharsManager::UpdateDocOptParenAccis() const` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d5354` | `ParenAcciCharsManager::UpdateAcciAlters() const` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d5428` | `ParenAcciCharsManager::ConvertSMuFLOptionalCodePoint(unsigned int, SMuFL::CanonicalOptionalCharType) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/ParenAcciCharsManager.h`.

<!-- header: global/P/ParenAcciCharsManager.h -->
```cpp
// Draft header for `ParenAcciCharsManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SMuFL.h"

#pragma pack(push, 1)
class ParenAcciCharsManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ParenAcciCharsManager();  // slot 0
    // Constructors and destructor.
    ParenAcciCharsManager();
    // Methods.
    unknown_return_t ConvertSMuFLOptionalCodePoint(unsigned int a1, SMuFL::CanonicalOptionalCharType a2) const;
    unknown_return_t UpdateAcciAlters() const;
    unknown_return_t UpdateAccidentalsForNewFont(short a1);
    unknown_return_t UpdateDocOptParenAccis() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ParenAcciCharsManager, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ParenAcciCharsManager, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ParenAcciCharsManager, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
