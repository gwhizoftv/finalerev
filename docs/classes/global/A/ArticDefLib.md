# `ArticDefLib`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (allocation) | `operator new(88)` before its constructor |
| Polymorphic | yes: vtable `0x10290cd00`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [582](../../../source-files/582-ARTIC.CPP.md) (8), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ArticDefLib::~ArticDefLib()` | [582](../../../source-files/582-ARTIC.CPP.md) |
| 1 | function `ArticDefLib::~ArticDefLib()` | [582](../../../source-files/582-ARTIC.CPP.md) |
| 2 | function `ArticDefLib::ReadLibRecord(LIBFILE&)` | [582](../../../source-files/582-ARTIC.CPP.md) |
| 3 | function `ArticDefLib::WriteLibRecord(LIBFILE&) const` | [582](../../../source-files/582-ARTIC.CPP.md) |
| 4 | function `ArticDefLib::CloneLibPacket() const` | [582](../../../source-files/582-ARTIC.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ArticDefLib::ReverseBytes()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1009b23a4` | `ArticDefLib::ArticDefLib()` | constructor | none | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b23e8` | `ArticDefLib::ArticDefLib(short)` | constructor | none | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2474` | `ArticDefLib::ArticDefLib(ArticDefLib const&)` | constructor | none | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b24dc` | `ArticDefLib::~ArticDefLib()` | destructor | none | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b24e4` | `ArticDefLib::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b264c` | `ArticDefLib::ReadLibDependencies(LIBFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2924` | `ArticDefLib::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b297c` | `ArticDefLib::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticDefLib.h`.

<!-- header: global/A/ArticDefLib.h -->
```cpp
// Draft header for `ArticDefLib`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class ArticDefLib : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ArticDefLib();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    ArticDefLib();
    ArticDefLib(short a1);
    ArticDefLib(ArticDefLib const& a1);
    // Methods.
    unknown_return_t ReadLibDependencies(LIBFILE& a1, bool a2);
};
#pragma pack(pop)
```
