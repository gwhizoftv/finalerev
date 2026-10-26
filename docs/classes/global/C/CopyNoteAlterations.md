# `CopyNoteAlterations`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | yes: vtable `0x102901ea0`, 8 slots in its first group | decoded vtable |
| Base classes | `CopyNoteDetails` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [489](../../../source-files/489-MASSEDIT.CPP.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0040` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×3; write 2×2 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0054` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0056` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0056` **slot** | observed accesses |
| `0x0057` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0057` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `CopyNoteDetails::DeleteDest() const` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 3 | function `CopyNoteAlterations::LoadSource(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 4 | function `CopyNoteAlterations::CreateDest(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 5 | function `CopyNoteAlterations::SaveDest(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 6 | function `CopyNoteAccidentalAlterations::MarkDestEntry()` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 7 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab54` | `CopyNoteAlterations::~CopyNoteAlterations()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100811648` | `CopyNoteAlterations::LoadSource(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008116ec` | `CopyNoteAlterations::CreateDest(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008116f8` | `CopyNoteAlterations::SaveDest(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811710` | `CopyNoteAlterations::MarkDestEntry()` | method | `unknown_return_t` **slot** | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CopyNoteAlterations.h`.

<!-- header: global/C/CopyNoteAlterations.h -->
```cpp
// Draft header for `CopyNoteAlterations`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CopyNoteDetails.h"

#pragma pack(push, 1)
class CopyNoteAlterations : public CopyNoteDetails {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    uint8_t unknown_0x0042[6];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[10];
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t field_0x0056;  // +0x56, 1 bytes, observed accesses
    uint8_t field_0x0057;  // +0x57, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CopyNoteAlterations();  // slot 0
    virtual unknown_return_t LoadSource(int a1, short a2);  // slot 3
    virtual unknown_return_t CreateDest(int a1, short a2);  // slot 4
    virtual unknown_return_t SaveDest(int a1, short a2);  // slot 5
    virtual unknown_return_t MarkDestEntry();  // slot 6
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CopyNoteAlterations, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(CopyNoteAlterations, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(CopyNoteAlterations, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(CopyNoteAlterations, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(CopyNoteAlterations, field_0x0057) == 0x57, "");
#pragma clang diagnostic pop
```
