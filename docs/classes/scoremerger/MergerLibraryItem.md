# `scoremerger::MergerLibraryItem`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, method 4, destructor 3, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (exact) | `std::vector<scoremerger::MergerLibraryItem>` holds `SIZE_MAX / 80` |
| Polymorphic | yes: vtable `0x1028f3fb0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 1 file range | [351](../../source-files/351-MergerLibraryItem.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×6 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 4×4; write 4×4; write 8×1 | 7 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | write 2×2; write 8×1 | 3 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 8 | read 8×8 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x004c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | [351](../../source-files/351-MergerLibraryItem.cpp.md) |
| 1 | function `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | [351](../../source-files/351-MergerLibraryItem.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10060da40` | `scoremerger::MergerLibraryItem::MergerLibraryItem(unsigned int)` | constructor | none | `a1` **slots** | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060db48` | `scoremerger::MergerLibraryItem::MergerLibraryItem(scoremerger::MergerLibraryItem const&)` | constructor | none | `a1` **slots** | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dbc4` | `scoremerger::MergerLibraryItem::~MergerLibraryItem()` | destructor | none | none | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dc48` | `scoremerger::MergerLibraryItem::operator=(scoremerger::MergerLibraryItem const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dcc0` | `scoremerger::MergerLibraryItem::getBlockNum() const` | method | `unknown_return_t` **slot** | none | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dcc8` | `scoremerger::MergerLibraryItem::reinit(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dd4c` | `scoremerger::MergerLibraryItem::increaseDataBlockNum(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060dd6c` | `scoremerger::MergerLibraryItem::computeGlobalCheckSum()` | method | `unknown_return_t` **slot** | none | [351](../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:351` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/MergerLibraryItem.h`.

<!-- header: scoremerger/MergerLibraryItem.h -->
```cpp
// Draft header for `scoremerger::MergerLibraryItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class MergerLibraryItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[6];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[4];
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MergerLibraryItem();  // slot 0
    // Constructors and destructor.
    MergerLibraryItem(unsigned int a1);
    MergerLibraryItem(scoremerger::MergerLibraryItem const& a1);
    // Methods.
    unknown_return_t computeGlobalCheckSum();
    unknown_return_t getBlockNum() const;
    unknown_return_t increaseDataBlockNum(unsigned int a1);
    unknown_return_t operator=(scoremerger::MergerLibraryItem const& a1);
    unknown_return_t reinit(unsigned int a1);
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::MergerLibraryItem) == 80, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibraryItem, field_0x004c) == 0x4c, "");
#pragma clang diagnostic pop
```
