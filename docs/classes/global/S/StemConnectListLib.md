# `StemConnectListLib`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fbbd8`, 6 slots in its first group | decoded vtable |
| Base classes | `LIBPACKET` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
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
| 2 | function `StemConnectListLib::ReadLibRecord(LIBFILE&)` | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) |
| 3 | function `StemConnectListLib::WriteLibRecord(LIBFILE&) const` | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) |
| 4 | function `StemConnectListLib::CloneLibPacket() const` | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) |
| 5 | function `StemConnectListLib::ReverseBytes()` | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `StemConnectListLib::~StemConnectListLib()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10070f6ac` | `StemConnectListLib::LoadStemConnectList()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f7cc` | `StemConnectListLib::SaveStemConnectList() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f8c8` | `StemConnectListLib::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fb34` | `StemConnectListLib::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fca0` | `StemConnectListLib::CloneLibPacket() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fd04` | `StemConnectListLib::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StemConnectListLib.h`.

<!-- header: global/S/StemConnectListLib.h -->
```cpp
// Draft header for `StemConnectListLib`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LIBPACKET.h"

#pragma pack(push, 1)
class StemConnectListLib : public LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~StemConnectListLib();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t CloneLibPacket() const;  // slot 4
    virtual unknown_return_t ReverseBytes();  // slot 5
    // Methods.
    unknown_return_t LoadStemConnectList();
    unknown_return_t SaveStemConnectList() const;
};
#pragma pack(pop)
```
