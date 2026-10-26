# `NAMEPOSLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290d7f0`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 5 in 1 file range | [584](../../../source-files/584-LibPacket.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NAMEPOSLIB::~NAMEPOSLIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 1 | function `NAMEPOSLIB::~NAMEPOSLIB()` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 2 | function `NAMEPOSLIB::ReadLibRecord(LIBFILE&)` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 3 | function `NAMEPOSLIB::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `NAMEPOSLIB::CloneLibPacket() const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 5 | function `NAMEPOSLIB::ReverseBytes()` | [584](../../../source-files/584-LibPacket.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009bc95c` | `NAMEPOSLIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc9d8` | `NAMEPOSLIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bca50` | `NAMEPOSLIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bca94` | `NAMEPOSLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5e58` | `NAMEPOSLIB::~NAMEPOSLIB()` | destructor | none | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NAMEPOSLIB.h`.

<!-- header: global/N/NAMEPOSLIB.h -->
```cpp
// Draft header for `NAMEPOSLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class NAMEPOSLIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~NAMEPOSLIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
};
#pragma pack(pop)
```
