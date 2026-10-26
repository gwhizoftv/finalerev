# `SSLINESTYLE_TEXT_LIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x10290e2e0`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [584](../../../source-files/584-LibPacket.CPP.md) (6), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 1 | function `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 2 | function `SSLINESTYLE_TEXT_LIB::ReadLibRecord(LIBFILE&)` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 3 | function `SSLINESTYLE_TEXT_LIB::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `SSLINESTYLE_TEXT_LIB::CloneLibPacket() const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 5 | function `SSLINESTYLE_TEXT_LIB::ReverseBytes()` | [584](../../../source-files/584-LibPacket.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003e8e50` | `SSLINESTYLE_TEXT_LIB::SSLINESTYLE_TEXT_LIB(SSLINESTYLE_TEXT_LIB const&)` | constructor | none | `a1` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1009bbfa8` | `SSLINESTYLE_TEXT_LIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc088` | `SSLINESTYLE_TEXT_LIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc11c` | `SSLINESTYLE_TEXT_LIB::SetString(unsigned char const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc174` | `SSLINESTYLE_TEXT_LIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc1bc` | `SSLINESTYLE_TEXT_LIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5fc8` | `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | destructor | none | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSLINESTYLE_TEXT_LIB.h`.

<!-- header: global/S/SSLINESTYLE_TEXT_LIB.h -->
```cpp
// Draft header for `SSLINESTYLE_TEXT_LIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class SSLINESTYLE_TEXT_LIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SSLINESTYLE_TEXT_LIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    SSLINESTYLE_TEXT_LIB(SSLINESTYLE_TEXT_LIB const& a1);
    // Methods.
    unknown_return_t SetString(unsigned char const* a1, short a2);
};
#pragma pack(pop)
```
