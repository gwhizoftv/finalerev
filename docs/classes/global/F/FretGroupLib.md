# `FretGroupLib`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 226 bytes | |
| Polymorphic | yes: vtable `0x102906090`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 6 in 1 file range | [532](../../../source-files/532-ExtractParts.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00e0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FretGroupLib::~FretGroupLib()` | [532](../../../source-files/532-ExtractParts.cpp.md) |
| 1 | function `FretGroupLib::~FretGroupLib()` | [532](../../../source-files/532-ExtractParts.cpp.md) |
| 2 | function `FretGroupLib::ReadLibRecord(LIBFILE&)` | [532](../../../source-files/532-ExtractParts.cpp.md) |
| 3 | function `FretGroupLib::WriteLibRecord(LIBFILE&) const` | [532](../../../source-files/532-ExtractParts.cpp.md) |
| 4 | function `FretGroupLib::CloneLibPacket() const` | [532](../../../source-files/532-ExtractParts.cpp.md) |
| 5 | function `FretGroupLib::ReverseBytes()` | [532](../../../source-files/532-ExtractParts.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008b1370` | `FretGroupLib::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b13dc` | `FretGroupLib::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1508` | `FretGroupLib::ReadLibDependencies(LIBFILE&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b19d0` | `FretGroupLib::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1a34` | `FretGroupLib::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b1a5c` | `FretGroupLib::~FretGroupLib()` | destructor | none | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FretGroupLib.h`.

<!-- header: global/F/FretGroupLib.h -->
```cpp
// Draft header for `FretGroupLib`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class FretGroupLib : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00de[2];
    int16_t field_0x00e0;  // +0xe0, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FretGroupLib();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Methods.
    unknown_return_t ReadLibDependencies(LIBFILE& a1, short a2, bool a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FretGroupLib, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
