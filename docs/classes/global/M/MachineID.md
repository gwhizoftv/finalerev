# `MachineID`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | yes: vtable `0x1028db1c0`, 4 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 2 file ranges | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `MachineID::GetRawData(unsigned char*, unsigned long) const` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 3 | function `MachineID::ConformRawData(unsigned char const*, unsigned long)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `MachineID::~MachineID()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100252698` | `MachineID::Create(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252748` | `MachineID::EncodeData(std::__1::array<unsigned char, 5ul> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002527e4` | `MachineID::CreateDefault()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252844` | `MachineID::GetRawData(unsigned char*, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025289c` | `MachineID::DecodeData(std::__1::array<unsigned char, 5ul>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252980` | `MachineID::ConformRawData(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MachineID.h`.

<!-- header: global/M/MachineID.h -->
```cpp
// Draft header for `MachineID`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MachineID {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MachineID();  // slot 0
    virtual unknown_return_t GetRawData(unsigned char* a1, unsigned long a2) const;  // slot 2
    virtual unknown_return_t ConformRawData(unsigned char const* a1, unsigned long a2);  // slot 3
    // Methods.
    unknown_return_t Create(unsigned char const* a1, unsigned long a2);
    unknown_return_t CreateDefault();
    unknown_return_t DecodeData(std::__1::array<unsigned char, 5ul>& a1) const;
    unknown_return_t EncodeData(std::__1::array<unsigned char, 5ul> const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MachineID, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
