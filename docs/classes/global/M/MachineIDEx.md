# `MachineIDEx`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028f6200`, 4 slots in its first group | decoded vtable |
| Base classes | `MachineID` (public) | typeinfo |
| Functions | 5 in 1 file range | [369](../../../source-files/369-SPROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×4; read 16×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MachineIDEx::~MachineIDEx()` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 1 | function `MachineIDEx::~MachineIDEx()` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 2 | function `MachineIDEx::GetRawData(unsigned char*, unsigned long) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 3 | function `MachineIDEx::ConformRawData(unsigned char const*, unsigned long)` | [369](../../../source-files/369-SPROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10064a190` | `MachineIDEx::Create(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a230` | `MachineIDEx::SetOriginalRawData(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a33c` | `MachineIDEx::GetRawData(unsigned char*, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a38c` | `MachineIDEx::ConformRawData(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064a6ec` | `MachineIDEx::~MachineIDEx()` | destructor | none | none | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MachineIDEx.h`.

<!-- header: global/M/MachineIDEx.h -->
```cpp
// Draft header for `MachineIDEx`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MachineID.h"

#pragma pack(push, 1)
class MachineIDEx : public MachineID {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MachineIDEx();  // slot 0
    virtual unknown_return_t GetRawData(unsigned char* a1, unsigned long a2) const;  // slot 2
    virtual unknown_return_t ConformRawData(unsigned char const* a1, unsigned long a2);  // slot 3
    // Methods.
    unknown_return_t Create(unsigned char const* a1, unsigned long a2);
    unknown_return_t SetOriginalRawData(unsigned char const* a1, unsigned long a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MachineIDEx, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MachineIDEx, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MachineIDEx, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
