# `TEXTEXPRLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 680 bytes (allocation) | `operator new(680)` before its constructor |
| Polymorphic | yes: vtable `0x10290da70`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 16 in 2 file ranges | [584](../../../source-files/584-LibPacket.CPP.md) (15), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0142` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0142` **slot** | observed accesses |
| `0x0220` | 8 | read 8×1; write 1×1 | 2 | `int64_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0228` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0228` **slot** | observed accesses |
| `0x022c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x022c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TEXTEXPRLIB::~TEXTEXPRLIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 1 | function `TEXTEXPRLIB::~TEXTEXPRLIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 2 | function `TEXTEXPRLIB::ReadLibRecord(LIBFILE&)` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 3 | function `TEXTEXPRLIB::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `TEXTEXPRLIB::CloneLibPacket() const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 5 | function `TEXTEXPRLIB::ReverseBytes()` | [584](../../../source-files/584-LibPacket.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003e0368` | `TEXTEXPRLIB::TEXTEXPRLIB(unsigned short)` | constructor | none | `a1` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1009c3080` | `TEXTEXPRLIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3508` | `TEXTEXPRLIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c35e4` | `TEXTEXPRLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3614` | `TEXTEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3744` | `TEXTEXPRLIB::ReadOldTextExprBlock(LIBFILE&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c384c` | `TEXTEXPRLIB::ReadTextBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3cb8` | `TEXTEXPRLIB::ReadEnclosureBlock(LIBFILE&, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3d74` | `TEXTEXPRLIB::ReadPlaydumpTextBlock(LIBFILE&, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3e8c` | `TEXTEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3fd4` | `TEXTEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c416c` | `TEXTEXPRLIB::ConvertExpressionFont(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c41c8` | `TEXTEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4348` | `TEXTEXPRLIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5f30` | `TEXTEXPRLIB::~TEXTEXPRLIB()` | destructor | none | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c603c` | `TEXTEXPRLIB::TEXTEXPRLIB()` | constructor | none | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXTEXPRLIB.h`.

<!-- header: global/T/TEXTEXPRLIB.h -->
```cpp
// Draft header for `TEXTEXPRLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class TEXTEXPRLIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00de[100];
    int16_t field_0x0142;  // +0x142, 2 bytes, observed accesses
    uint8_t unknown_0x0144[220];
    int64_t field_0x0220;  // +0x220, 8 bytes, observed accesses
    int32_t field_0x0228;  // +0x228, 4 bytes, observed accesses
    int16_t field_0x022c;  // +0x22c, 2 bytes, observed accesses
    uint8_t unknown_0x022e[122];
    // Virtual functions in vtable slot order.
    virtual ~TEXTEXPRLIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    TEXTEXPRLIB(unsigned short a1);
    TEXTEXPRLIB();
    // Methods.
    unknown_return_t ConvertExpressionFont(LIBFILE& a1, bool a2);
    unknown_return_t ReadCategoryBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadEnclosureBlock(LIBFILE& a1, bool a2, unsigned short a3);
    unknown_return_t ReadExecShapeBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadLibDependencies(LIBFILE& a1, bool a2);
    unknown_return_t ReadOldTextExprBlock(LIBFILE& a1, unsigned short a2);
    unknown_return_t ReadPercMapRefBlock(LIBFILE& a1, bool a2);
    unknown_return_t ReadPlaydumpTextBlock(LIBFILE& a1, bool a2, unsigned short a3);
    unknown_return_t ReadTextBlock(LIBFILE& a1, bool a2);
};
#pragma pack(pop)

static_assert(sizeof(TEXTEXPRLIB) == 680, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXTEXPRLIB, field_0x0142) == 0x142, "");
static_assert(__builtin_offsetof(TEXTEXPRLIB, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(TEXTEXPRLIB, field_0x0228) == 0x228, "");
static_assert(__builtin_offsetof(TEXTEXPRLIB, field_0x022c) == 0x22c, "");
#pragma clang diagnostic pop
```
