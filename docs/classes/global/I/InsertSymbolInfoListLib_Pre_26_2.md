# `InsertSymbolInfoListLib_Pre_26_2`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | yes: vtable `0x1028fad28`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [410](../../../source-files/410-DRAWSTAV.CPP.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `InsertSymbolInfoListLib_Pre_26_2::ReadLibRecord(LIBFILE&)` | [410](../../../source-files/410-DRAWSTAV.CPP.md) |
| 3 | function `InsertSymbolInfoListLib_Pre_26_2::WriteLibRecord(LIBFILE&) const` | [410](../../../source-files/410-DRAWSTAV.CPP.md) |
| 4 | function `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket() const` | [410](../../../source-files/410-DRAWSTAV.CPP.md) |
| 5 | function `InsertSymbolInfoListLib_Pre_26_2::ReverseBytes()` | [410](../../../source-files/410-DRAWSTAV.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `InsertSymbolInfoListLib_Pre_26_2::~InsertSymbolInfoListLib_Pre_26_2()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006e7574` | `InsertSymbolInfoListLib_Pre_26_2::InsertSymbolInfoListLib_Pre_26_2()` | constructor | none | none | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e75a8` | `InsertSymbolInfoListLib_Pre_26_2::SaveInsertSymbolInfoList() const` | method | `unknown_return_t` **slot** | none | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e767c` | `InsertSymbolInfoListLib_Pre_26_2::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e788c` | `InsertSymbolInfoListLib_Pre_26_2::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7894` | `InsertSymbolInfoListLib_Pre_26_2::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e7904` | `InsertSymbolInfoListLib_Pre_26_2::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InsertSymbolInfoListLib_Pre_26_2.h`.

<!-- header: global/I/InsertSymbolInfoListLib_Pre_26_2.h -->
```cpp
// Draft header for `InsertSymbolInfoListLib_Pre_26_2`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class InsertSymbolInfoListLib_Pre_26_2 : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~InsertSymbolInfoListLib_Pre_26_2();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Constructors and destructor.
    InsertSymbolInfoListLib_Pre_26_2();
    // Methods.
    unknown_return_t SaveInsertSymbolInfoList() const;
};
#pragma pack(pop)
```
