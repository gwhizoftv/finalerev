# `edb::DetailRec`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1028f92c8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 3 file ranges | [274](../../source-files/274-edbDetails.cpp.md) (4), [388](../../source-files/388-edbDocList.cpp.md) (2), [389](../../source-files/389-FDEBUG.CPP.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2; write 4×1 | 3 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 8 | write 4×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 8 | read 8×5; write 8×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5; write 8×5 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailRec::~DetailRec()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 1 | function `edb::DetailRec::~DetailRec()` | [389](../../source-files/389-FDEBUG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100492f50` | `edb::DetailRec::SetDataAndMask(unsigned char const*, unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049eb14` | `edb::DetailRec::DetailRec(edb::DetailRec const&)` | constructor | none | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049ebf0` | `edb::DetailRec::operator=(edb::DetailRec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049ecd4` | `edb::DetailRec::LoadDataAndMask()` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10068e940` | `edb::DetailRec::NextDetail()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ea2c` | `edb::DetailRec::PrevDetail()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006a34b4` | `edb::DetailRec::~DetailRec()` | destructor | none | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailRec.h`.

<!-- header: edb/DetailRec.h -->
```cpp
// Draft header for `edb::DetailRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DetailRec();  // slot 0
    // Constructors and destructor.
    DetailRec(edb::DetailRec const& a1);
    // Methods.
    unknown_return_t LoadDataAndMask();
    unknown_return_t NextDetail();
    unknown_return_t PrevDetail();
    unknown_return_t SetDataAndMask(unsigned char const* a1, unsigned char const* a2, int a3);
    unknown_return_t operator=(edb::DetailRec const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edb::DetailRec, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
