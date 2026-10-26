# `FretInstLib_Pre25_3`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 242 bytes | |
| Polymorphic | yes: vtable `0x102908470`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 4 in 1 file range | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00ee` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00ee` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 1 | function `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 2 | function `FretInstLib_Pre25_3::ReadLibRecord(LIBFILE&)` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `FretInstLib_Pre25_3::CloneLibPacket() const` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 5 | function `FretInstLib_Pre25_3::ReverseBytes()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100916330` | `FretInstLib_Pre25_3::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916550` | `FretInstLib_Pre25_3::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916638` | `FretInstLib_Pre25_3::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916ac8` | `FretInstLib_Pre25_3::~FretInstLib_Pre25_3()` | destructor | none | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FretInstLib_Pre25_3.h`.

<!-- header: global/F/FretInstLib_Pre25_3.h -->
```cpp
// Draft header for `FretInstLib_Pre25_3`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class FretInstLib_Pre25_3 : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00de[16];
    int32_t field_0x00ee;  // +0xee, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FretInstLib_Pre25_3();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FretInstLib_Pre25_3, field_0x00ee) == 0xee, "");
#pragma clang diagnostic pop
```
