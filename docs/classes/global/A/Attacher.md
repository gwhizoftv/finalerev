# `Attacher`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 26 bytes | |
| Polymorphic | yes: vtable `0x1028f8720`, 8 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 16 in 4 file ranges | [388](../../../source-files/388-edbDocList.cpp.md) (11), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (3), [82](../../../source-files/082-PartFormatting.cpp.md) (1), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `Attacher::GetPercent_Double(short, short) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 1 | function `Attacher::GetDeviceRef(short, short, int&, int&) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `Attacher::Align(short, short, ERECT&) const` | destructor | none | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `Attacher::UnAlign(short, short, ERECT&) const` | destructor | none | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `Attacher::~Attacher()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `Attacher::IsRightPage(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `Attacher::OnPage(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1006884d8` | `Attacher::GetPercent_Double(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006884f0` | `Attacher::SetupPercent_Double(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006885d0` | `Attacher::RestorePercent() const` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688674` | `Attacher::Hunit32toEvpu32Dist(short, short, int, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068880c` | `Attacher::Evpu32toHunit32Dist(short, short, int, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006889a8` | `Attacher::MakeOffset(short, short, int, int, int, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688b90` | `Attacher::RectToEMURect(short, short, ERECT const&, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688cd8` | `Attacher::ERECTtoEHRECT(short, short, ERECT const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688dd4` | `Attacher::EHRECTtoERECT(short, short, EHRECT const&, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688ec0` | `Attacher::SetIsHidden(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068958c` | `Attacher::GetDeviceRef(short, short, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/Attacher.h`.

<!-- header: global/A/Attacher.h -->
```cpp
// Draft header for `Attacher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Attacher {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t GetPercent_Double(short a1, short a2) const;  // slot 0
    virtual unknown_return_t GetDeviceRef(short a1, short a2, int& a3, int& a4) const;  // slot 1
    virtual ~Attacher();  // slot 2
    virtual unknown_return_t OnPage(short a1, short a2) const;  // slot 4
    virtual unknown_return_t IsRightPage(short a1, short a2) const;  // slot 5
    // Methods.
    unknown_return_t Align(short a1, short a2, ERECT& a3) const;
    unknown_return_t EHRECTtoERECT(short a1, short a2, EHRECT const& a3, ERECT& a4) const;
    unknown_return_t ERECTtoEHRECT(short a1, short a2, ERECT const& a3, EHRECT& a4) const;
    unknown_return_t Evpu32toHunit32Dist(short a1, short a2, int a3, int a4, int& a5, int& a6) const;
    unknown_return_t Hunit32toEvpu32Dist(short a1, short a2, int a3, int a4, int& a5, int& a6) const;
    unknown_return_t MakeOffset(short a1, short a2, int a3, int a4, int a5, int a6, int& a7, int& a8) const;
    unknown_return_t RectToEMURect(short a1, short a2, ERECT const& a3, ERECT& a4) const;
    unknown_return_t RestorePercent() const;
    unknown_return_t SetIsHidden(bool a1);
    unknown_return_t SetupPercent_Double(short a1, short a2);
    unknown_return_t UnAlign(short a1, short a2, ERECT& a3) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Attacher, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(Attacher, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(Attacher, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
