# `CopyNoteCrossStaff`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 76 bytes | |
| Polymorphic | yes: vtable `0x102901fd8`, 8 slots in its first group | decoded vtable |
| Base classes | `CopyNoteDetails` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [489](../../../source-files/489-MASSEDIT.CPP.md) (5), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0040` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `CopyNoteDetails::DeleteDest() const` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 3 | function `CopyNoteCrossStaff::LoadSource(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 4 | function `CopyNoteCrossStaff::CreateDest(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 5 | function `CopyNoteCrossStaff::SaveDest(int, short)` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 6 | function `CopyNoteCrossStaff::MarkDestEntry()` | [489](../../../source-files/489-MASSEDIT.CPP.md) |
| 7 | function `CopyNoteCrossStaff::MarkDestNote(ENOTE&, bool) const` | [489](../../../source-files/489-MASSEDIT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab54` | `CopyNoteCrossStaff::~CopyNoteCrossStaff()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008117bc` | `CopyNoteCrossStaff::LoadSource(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008117f4` | `CopyNoteCrossStaff::CreateDest(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811808` | `CopyNoteCrossStaff::SaveDest(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811828` | `CopyNoteCrossStaff::MarkDestEntry()` | method | `unknown_return_t` **slot** | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081183c` | `CopyNoteCrossStaff::MarkDestNote(ENOTE&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CopyNoteCrossStaff.h`.

<!-- header: global/C/CopyNoteCrossStaff.h -->
```cpp
// Draft header for `CopyNoteCrossStaff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CopyNoteDetails.h"

#pragma pack(push, 1)
class CopyNoteCrossStaff : public CopyNoteDetails {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    uint8_t unknown_0x0042[8];
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CopyNoteCrossStaff();  // slot 0
    virtual unknown_return_t LoadSource(int a1, short a2);  // slot 3
    virtual unknown_return_t CreateDest(int a1, short a2);  // slot 4
    virtual unknown_return_t SaveDest(int a1, short a2);  // slot 5
    virtual unknown_return_t MarkDestEntry();  // slot 6
    virtual unknown_return_t MarkDestNote(ENOTE& a1, bool a2) const;  // slot 7
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CopyNoteCrossStaff, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(CopyNoteCrossStaff, field_0x004a) == 0x4a, "");
#pragma clang diagnostic pop
```
