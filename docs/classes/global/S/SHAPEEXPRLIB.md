# `SHAPEEXPRLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 254 bytes | |
| Polymorphic | yes: vtable `0x10290dac8`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 11 in 2 file ranges | [584](../../../source-files/584-LibPacket.CPP.md) (10), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00fc` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00fc` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `SHAPEEXPRLIB::ReadLibRecord(LIBFILE&)` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 3 | function `SHAPEEXPRLIB::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `SHAPEEXPRLIB::CloneLibPacket() const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 5 | function `SHAPEEXPRLIB::ReverseBytes()` | [584](../../../source-files/584-LibPacket.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `SHAPEEXPRLIB::~SHAPEEXPRLIB()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1009bde38` | `SHAPEEXPRLIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be228` | `SHAPEEXPRLIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be80c` | `SHAPEEXPRLIB::ReadShapeDefBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be884` | `SHAPEEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be938` | `SHAPEEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bead0` | `SHAPEEXPRLIB::ReadPlaydumpShapeBlock(LIBFILE&, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009beb50` | `SHAPEEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bedd4` | `SHAPEEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009befd4` | `SHAPEEXPRLIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf0a0` | `SHAPEEXPRLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SHAPEEXPRLIB.h`.

<!-- header: global/S/SHAPEEXPRLIB.h -->
```cpp
// Draft header for `SHAPEEXPRLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class SHAPEEXPRLIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00de[30];
    int16_t field_0x00fc;  // +0xfc, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SHAPEEXPRLIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Methods.
    unknown_return_t ReadCategoryBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadExecShapeBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadLibDependencies(LIBFILE& a1, bool a2);
    unknown_return_t ReadPercMapRefBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadPlaydumpShapeBlock(LIBFILE& a1, bool a2, unsigned short a3);
    unknown_return_t ReadShapeDefBlock(LIBFILE& a1, bool a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SHAPEEXPRLIB, field_0x00fc) == 0xfc, "");
#pragma clang diagnostic pop
```
