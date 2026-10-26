# `EDataBuf`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 22 bytes | |
| Polymorphic | yes: vtable `0x1029051a8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×3; write 1×5 | 3 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 8 | read 8×4; write 8×6 | 4 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0012` | 4 | read 4×1; write 4×5 | 4 | `int32_t` **slot** | `field_0x0012` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EDataBuf::~EDataBuf()` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `EDataBuf::~EDataBuf()` | [530](../../../source-files/530-EXDATA.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10088f9f8` | `EDataBuf::~EDataBuf()` | destructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fa5c` | `EDataBuf::CopyTo(EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088faa4` | `EDataBuf::Alloc(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fb04` | `EDataBuf::operator=(EDataBuf const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDataBuf.h`.

<!-- header: global/E/EDataBuf.h -->
```cpp
// Draft header for `EDataBuf`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDataBuf {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[1];
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    int32_t field_0x0012;  // +0x12, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EDataBuf();  // slot 0
    // Methods.
    unknown_return_t Alloc(int a1);
    unknown_return_t CopyTo(EDataBuf& a1) const;
    unknown_return_t operator=(EDataBuf const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDataBuf, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EDataBuf, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(EDataBuf, field_0x0012) == 0x12, "");
#pragma clang diagnostic pop
```
