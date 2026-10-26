# `PageAttacher`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | yes: vtable `0x1028f8780`, 8 slots in its first group | decoded vtable |
| Base classes | `Attacher` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [388](../../../source-files/388-edbDocList.cpp.md) (6), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PageAttacher::GetPercent_Double(short, short) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 1 | function `PageAttacher::GetDeviceRef(short, short, int&, int&) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `PageAttacher::OnPage(short, short) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 5 | function `PageAttacher::IsRightPage(short, short) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 6 | function `PageAttacher::Align(short, short, ERECT&) const` | [388](../../../source-files/388-edbDocList.cpp.md) |
| 7 | function `PageAttacher::UnAlign(short, short, ERECT&) const` | [388](../../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PageAttacher::~PageAttacher()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100688fcc` | `PageAttacher::GetPercent_Double(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006890e4` | `PageAttacher::GetDeviceRef(short, short, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689370` | `PageAttacher::Align(short, short, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689444` | `PageAttacher::UnAlign(short, short, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689518` | `PageAttacher::OnPage(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689578` | `PageAttacher::IsRightPage(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageAttacher.h`.

<!-- header: global/P/PageAttacher.h -->
```cpp
// Draft header for `PageAttacher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/Attacher.h"

#pragma pack(push, 1)
class PageAttacher : public Attacher {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[3];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t GetPercent_Double(short a1, short a2) const;  // slot 0
    virtual unknown_return_t GetDeviceRef(short a1, short a2, int& a3, int& a4) const;  // slot 1
    virtual ~PageAttacher();  // slot 2
    virtual unknown_return_t OnPage(short a1, short a2) const;  // slot 4
    virtual unknown_return_t IsRightPage(short a1, short a2) const;  // slot 5
    virtual unknown_return_t Align(short a1, short a2, ERECT& a3) const;  // slot 6
    virtual unknown_return_t UnAlign(short a1, short a2, ERECT& a3) const;  // slot 7
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageAttacher, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(PageAttacher, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(PageAttacher, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PageAttacher, field_0x0022) == 0x22, "");
#pragma clang diagnostic pop
```
