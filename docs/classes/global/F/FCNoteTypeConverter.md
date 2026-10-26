# `FCNoteTypeConverter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | yes: vtable `0x102914640`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 2 file ranges | [470](../../../source-files/470-PercussionConversion.CPP.md) (7), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 2 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×6; write 2×1 | 5 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FCNoteTypeConverter::~FCNoteTypeConverter()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1007c7978` | `FCNoteTypeConverter::WarnAboutTypesNotFound(FinVector<unsigned short> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7b48` | `FCNoteTypeConverter::UpdateDrumLibNoteTypes(PercussionTransposeInfo&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7ca4` | `FCNoteTypeConverter::UpdateNoteTypeForNewMidiMap(PercussionNoteInfo&, FinVector<unsigned short>&, PercussionTransposeInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7d44` | `FCNoteTypeConverter::UpdateOutputMIDIMaps()` | method | `unknown_return_t` **slot** | none | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7e1c` | `FCNoteTypeConverter::DoConversion(unsigned short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7edc` | `FCNoteTypeConverter::ApplyTransposition(PercussionTransposeInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c82c0` | `FCNoteTypeConverter::UpdateLayoutPMMRef()` | method | `unknown_return_t` **slot** | none | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCNoteTypeConverter.h`.

<!-- header: global/F/FCNoteTypeConverter.h -->
```cpp
// Draft header for `FCNoteTypeConverter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCNoteTypeConverter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCNoteTypeConverter();  // slot 0
    // Methods.
    unknown_return_t ApplyTransposition(PercussionTransposeInfo const& a1);
    unknown_return_t DoConversion(unsigned short a1, int a2, int a3, bool a4);
    unknown_return_t UpdateDrumLibNoteTypes(PercussionTransposeInfo& a1, bool a2);
    unknown_return_t UpdateLayoutPMMRef();
    // FCNoteTypeConverter::UpdateNoteTypeForNewMidiMap(PercussionNoteInfo&, FinVector<unsigned short>&, PercussionTransposeInfo&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t UpdateOutputMIDIMaps();
    // FCNoteTypeConverter::WarnAboutTypesNotFound(FinVector<unsigned short> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCNoteTypeConverter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCNoteTypeConverter, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCNoteTypeConverter, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
