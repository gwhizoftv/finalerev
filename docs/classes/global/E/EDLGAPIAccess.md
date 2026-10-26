# `EDLGAPIAccess`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x10290c658`, 16 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 2 file ranges | [578](../../../source-files/578-CHROTS.CPP.md) (14), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×13 | 13 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×13 | 13 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×13 | 13 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; read 16×13 | 14 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `EDLGAPIAccess::EnableControl(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 3 | function `EDLGAPIAccess::DisableControl(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 4 | function `EDLGAPIAccess::EnableItem(short, bool)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 5 | function `EDLGAPIAccess::IsItemEnabled(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 6 | function `EDLGAPIAccess::GetItemTimeEdu32(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 7 | function `EDLGAPIAccess::SetItemTimeEdu32(short, int)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 8 | function `EDLGAPIAccess::IsCheckboxChecked(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 9 | function `EDLGAPIAccess::IsRadioButtonChecked(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 10 | function `EDLGAPIAccess::CheckButton(short, short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 11 | function `EDLGAPIAccess::GetItemRect(short, EHRECT&)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 12 | function `EDLGAPIAccess::GetEDLGController()` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 13 | function `EDLGAPIAccess::CocoaGetItem(short)` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 14 | function `EDLGAPIAccess::GetNumItems()` | [578](../../../source-files/578-CHROTS.CPP.md) |
| 15 | function `EDLGAPIAccess::FindFinDlgStuff()` | [578](../../../source-files/578-CHROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `EDLGAPIAccess::~EDLGAPIAccess()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10099e048` | `EDLGAPIAccess::EnableControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e084` | `EDLGAPIAccess::DisableControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e0c0` | `EDLGAPIAccess::EnableItem(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e0fc` | `EDLGAPIAccess::IsItemEnabled(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e138` | `EDLGAPIAccess::GetItemTimeEdu32(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e174` | `EDLGAPIAccess::SetItemTimeEdu32(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e1b0` | `EDLGAPIAccess::IsCheckboxChecked(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e1f4` | `EDLGAPIAccess::IsRadioButtonChecked(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e238` | `EDLGAPIAccess::CheckButton(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e274` | `EDLGAPIAccess::GetItemRect(short, EHRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2b0` | `EDLGAPIAccess::GetEDLGController()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2b8` | `EDLGAPIAccess::CocoaGetItem(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2f4` | `EDLGAPIAccess::GetNumItems()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e330` | `EDLGAPIAccess::FindFinDlgStuff()` | method | `unknown_return_t` **slot** | none | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDLGAPIAccess.h`.

<!-- header: global/E/EDLGAPIAccess.h -->
```cpp
// Draft header for `EDLGAPIAccess`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDLGAPIAccess {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EDLGAPIAccess();  // slot 0
    virtual unknown_return_t EnableControl(short a1);  // slot 2
    virtual unknown_return_t DisableControl(short a1);  // slot 3
    virtual unknown_return_t EnableItem(short a1, bool a2);  // slot 4
    virtual unknown_return_t IsItemEnabled(short a1);  // slot 5
    virtual unknown_return_t GetItemTimeEdu32(short a1);  // slot 6
    virtual unknown_return_t SetItemTimeEdu32(short a1, int a2);  // slot 7
    virtual unknown_return_t IsCheckboxChecked(short a1);  // slot 8
    virtual unknown_return_t IsRadioButtonChecked(short a1);  // slot 9
    virtual unknown_return_t CheckButton(short a1, short a2);  // slot 10
    virtual unknown_return_t GetItemRect(short a1, EHRECT& a2);  // slot 11
    virtual unknown_return_t GetEDLGController();  // slot 12
    virtual unknown_return_t CocoaGetItem(short a1);  // slot 13
    virtual unknown_return_t GetNumItems();  // slot 14
    virtual unknown_return_t FindFinDlgStuff();  // slot 15
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDLGAPIAccess, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EDLGAPIAccess, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EDLGAPIAccess, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EDLGAPIAccess, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
