# `DRUMMAPLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e7870`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 6 in 1 file range | [222](../../../source-files/222-DRUMMAP.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DRUMMAPLIB::~DRUMMAPLIB()` | [222](../../../source-files/222-DRUMMAP.CPP.md) |
| 1 | function `DRUMMAPLIB::~DRUMMAPLIB()` | [222](../../../source-files/222-DRUMMAP.CPP.md) |
| 2 | function `DRUMMAPLIB::ReadLibRecord(LIBFILE&)` | [222](../../../source-files/222-DRUMMAP.CPP.md) |
| 3 | function `DRUMMAPLIB::WriteLibRecord(LIBFILE&) const` | [222](../../../source-files/222-DRUMMAP.CPP.md) |
| 4 | function `DRUMMAPLIB::CloneLibPacket() const` | [222](../../../source-files/222-DRUMMAP.CPP.md) |
| 5 | function `DRUMMAPLIB::ReverseBytes()` | [222](../../../source-files/222-DRUMMAP.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ce27c` | `DRUMMAPLIB::DRUMMAPLIB(DRUMMAPLIB const&)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce2c4` | `DRUMMAPLIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce8e8` | `DRUMMAPLIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cea60` | `DRUMMAPLIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ceab8` | `DRUMMAPLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cf070` | `DRUMMAPLIB::~DRUMMAPLIB()` | destructor | none | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DRUMMAPLIB.h`.

<!-- header: global/D/DRUMMAPLIB.h -->
```cpp
// Draft header for `DRUMMAPLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class DRUMMAPLIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~DRUMMAPLIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    DRUMMAPLIB(DRUMMAPLIB const& a1);
};
#pragma pack(pop)
```
