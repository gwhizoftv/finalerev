# `FretStyleLib_Pre25_3`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028e67a8`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [217](../../../source-files/217-LIBROTS.CPP.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 1 | function `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 2 | function `FretStyleLib_Pre25_3::ReadLibRecord(LIBFILE&)` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | function `FretStyleLib_Pre25_3::CloneLibPacket() const` | [217](../../../source-files/217-LIBROTS.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FretStyleLib_Pre25_3::ReverseBytes()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1003b1d74` | `FretStyleLib_Pre25_3::FretStyleLib_Pre25_3()` | constructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1da0` | `FretStyleLib_Pre25_3::FretStyleLib_Pre25_3(FretStyleLib_Pre25_3 const&)` | constructor | none | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1ddc` | `FretStyleLib_Pre25_3::~FretStyleLib_Pre25_3()` | destructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1de4` | `FretStyleLib_Pre25_3::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b1eb0` | `FretStyleLib_Pre25_3::ReadLibDependencies(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b26dc` | `FretStyleLib_Pre25_3::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102956f78` | `FretStyleLib_Pre25_3::incident` | ≤ 2 | `__DATA,__data` |
| `0x102bbfcc0` | `FretStyleLib_Pre25_3::oldFretStyleID` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FretStyleLib_Pre25_3.h`.

<!-- header: global/F/FretStyleLib_Pre25_3.h -->
```cpp
// Draft header for `FretStyleLib_Pre25_3`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class FretStyleLib_Pre25_3 : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FretStyleLib_Pre25_3();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    FretStyleLib_Pre25_3();
    FretStyleLib_Pre25_3(FretStyleLib_Pre25_3 const& a1);
    // Methods.
    unknown_return_t ReadLibDependencies(LIBFILE& a1, bool a2);
    // Static members.
    static int16_t incident;  // 2 bytes at most, at `0x102956f78`
    static int64_t oldFretStyleID;  // 8 bytes at most, at `0x102bbfcc0`
};
#pragma pack(pop)
```
