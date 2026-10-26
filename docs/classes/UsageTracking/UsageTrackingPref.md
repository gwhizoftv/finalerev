# `UsageTracking::UsageTrackingPref`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d3790`, 5 slots in its first group | decoded vtable |
| Base classes | `UsageTracking::IUsageTrackingPref` (public) | typeinfo |
| Functions | 5 in 1 file range | [72](../../source-files/072-UsageTrackingPref.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UsageTracking::UsageTrackingPref::SetStatus(UsageTracking::UsageTrackerStatus)` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `UsageTracking::UsageTrackingPref::GetStatus() const` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `UsageTracking::UsageTrackingPref::IsEnabled() const` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013aa54` | `UsageTracking::UsageTrackingPref::Instance()` | method | `unknown_return_t` **slot** | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingPref.cpp; range-inference:72` |
| `0x10013ab30` | `UsageTracking::UsageTrackingPref::SetStatus(UsageTracking::UsageTrackerStatus)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingPref.cpp; range-inference:72` |
| `0x10013ab38` | `UsageTracking::UsageTrackingPref::GetStatus() const` | method | `unknown_return_t` **slot** | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingPref.cpp; range-inference:72` |
| `0x10013ab40` | `UsageTracking::UsageTrackingPref::IsEnabled() const` | method | `unknown_return_t` **slot** | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:UsageTrackingPref.cpp; range-inference:72` |
| `0x10013ab50` | `UsageTracking::UsageTrackingPref::~UsageTrackingPref()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc368` | `UsageTracking::UsageTrackingPref::m_instance` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/UsageTracking/UsageTrackingPref.h`.

<!-- header: UsageTracking/UsageTrackingPref.h -->
```cpp
// Draft header for `UsageTracking::UsageTrackingPref`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace UsageTracking {
#pragma pack(push, 1)
class UsageTrackingPref {
public:
    // Bases from typeinfo, not written here: UsageTracking::IUsageTrackingPref (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual unknown_return_t SetStatus(UsageTracking::UsageTrackerStatus a1);  // slot 0
    virtual unknown_return_t GetStatus() const;  // slot 1
    virtual unknown_return_t IsEnabled() const;  // slot 2
    virtual ~UsageTrackingPref();  // slot 3
    // Methods.
    unknown_return_t Instance();
    // Static members.
    static uint8_t m_instance[16];  // 16 bytes at most, at `0x102bbc368`
};
#pragma pack(pop)
}
```
