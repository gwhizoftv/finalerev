# `CSfntCharmapTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | yes: vtable `0x1028f4ea0`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×3; write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3; write 16×2; write 32×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 16×2; write 8×3 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; read 16×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×3; read 16×1; write 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CSfntCharmapTable::~CSfntCharmapTable()` | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) |
| 1 | function `CSfntCharmapTable::~CSfntCharmapTable()` | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) |
| 2 | function `CSfntCharmapTable::ReadFromStream(CStream*, long)` | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062c22c` | `CSfntCharmapTable::CSfntCharmapTable()` | constructor | none | none | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c248` | `CSfntCharmapTable::~CSfntCharmapTable()` | destructor | none | none | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c2e0` | `CSfntCharmapTable::ReadFromStream(CStream*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062c6e4` | `CSfntCharmapTable::MapCharsToGlyphs(unsigned short, unsigned short, unsigned short, std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [361](../../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:361` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CSfntCharmapTable.h`.

<!-- header: global/C/CSfntCharmapTable.h -->
```cpp
// Draft header for `CSfntCharmapTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CSfntCharmapTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CSfntCharmapTable();  // slot 0
    virtual unknown_return_t ReadFromStream(CStream* a1, long a2);  // slot 2
    // Constructors and destructor.
    CSfntCharmapTable();
    // Methods.
    unknown_return_t MapCharsToGlyphs(unsigned short a1, unsigned short a2, unsigned short a3, std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> a4, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>& a5) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CSfntCharmapTable, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
