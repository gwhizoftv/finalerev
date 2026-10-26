# `FretInstLib`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 246 bytes | |
| Polymorphic | yes: vtable `0x102908418`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 5 in 1 file range | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00de` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00de` **slot** | observed accesses |
| `0x00e6` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00e6` **slot** | observed accesses |
| `0x00ee` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00ee` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FretInstLib::~FretInstLib()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 1 | function `FretInstLib::~FretInstLib()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 2 | function `FretInstLib::ReadLibRecord(LIBFILE&)` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 3 | function `FretInstLib::WriteLibRecord(LIBFILE&) const` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 4 | function `FretInstLib::CloneLibPacket() const` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |
| 5 | function `FretInstLib::ReverseBytes()` | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100916200` | `FretInstLib::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091626c` | `FretInstLib::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009162c4` | `FretInstLib::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916328` | `FretInstLib::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916a30` | `FretInstLib::~FretInstLib()` | destructor | none | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FretInstLib.h`.

<!-- header: global/F/FretInstLib.h -->
```cpp
// Draft header for `FretInstLib`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class FretInstLib : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x00de;  // +0xde, 8 bytes, observed accesses
    int64_t field_0x00e6;  // +0xe6, 8 bytes, observed accesses
    int64_t field_0x00ee;  // +0xee, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FretInstLib();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FretInstLib, field_0x00de) == 0xde, "");
static_assert(__builtin_offsetof(FretInstLib, field_0x00e6) == 0xe6, "");
static_assert(__builtin_offsetof(FretInstLib, field_0x00ee) == 0xee, "");
#pragma clang diagnostic pop
```
