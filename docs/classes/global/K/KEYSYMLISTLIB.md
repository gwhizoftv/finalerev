# `KEYSYMLISTLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | yes: vtable `0x1028e6750`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 6 in 1 file range | [217](../../../source-files/217-LIBROTS.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 1 | function `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 2 | function `KEYSYMLISTLIB::ReadLibRecord(LIBFILE&)` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 3 | function `KEYSYMLISTLIB::WriteLibRecord(LIBFILE&) const` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 4 | function `KEYSYMLISTLIB::CloneLibPacket() const` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 5 | function `KEYSYMLISTLIB::ReverseBytes()` | [217](../../../source-files/217-LIBROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ae2cc` | `KEYSYMLISTLIB::KEYSYMLISTLIB()` | constructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae310` | `KEYSYMLISTLIB::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae39c` | `KEYSYMLISTLIB::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae410` | `KEYSYMLISTLIB::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae47c` | `KEYSYMLISTLIB::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003ae9d4` | `KEYSYMLISTLIB::~KEYSYMLISTLIB()` | destructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KEYSYMLISTLIB.h`.

<!-- header: global/K/KEYSYMLISTLIB.h -->
```cpp
// Draft header for `KEYSYMLISTLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class KEYSYMLISTLIB : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~KEYSYMLISTLIB();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    KEYSYMLISTLIB();
};
#pragma pack(pop)
```
