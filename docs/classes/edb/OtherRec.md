# `edb::OtherRec`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1028f9298`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 3 file ranges | [147](../../source-files/147-MarkupMaps.cpp.md) (4), [388](../../source-files/388-edbDocList.cpp.md) (2), [389](../../source-files/389-FDEBUG.CPP.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 8 | write 4×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 8 | read 8×5; write 8×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5; write 8×5 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::OtherRec::~OtherRec()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 1 | function `edb::OtherRec::~OtherRec()` | [389](../../source-files/389-FDEBUG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100282fe0` | `edb::OtherRec::SetDataAndMask(unsigned char const*, unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ef70` | `edb::OtherRec::OtherRec(edb::OtherRec const&)` | constructor | none | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f04c` | `edb::OtherRec::operator=(edb::OtherRec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f130` | `edb::OtherRec::LoadDataAndMask()` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10068da98` | `edb::OtherRec::NextOther()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068db84` | `edb::OtherRec::PrevOther()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069b2f0` | `edb::OtherRec::~OtherRec()` | destructor | none | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherRec.h`.

<!-- header: edb/OtherRec.h -->
```cpp
// Draft header for `edb::OtherRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[2];
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~OtherRec();  // slot 0
    // Constructors and destructor.
    OtherRec(edb::OtherRec const& a1);
    // Methods.
    unknown_return_t LoadDataAndMask();
    unknown_return_t NextOther();
    unknown_return_t PrevOther();
    unknown_return_t SetDataAndMask(unsigned char const* a1, unsigned char const* a2, int a3);
    unknown_return_t operator=(edb::OtherRec const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::OtherRec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::OtherRec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::OtherRec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edb::OtherRec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edb::OtherRec, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
