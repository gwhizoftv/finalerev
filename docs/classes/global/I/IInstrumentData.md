# `IInstrumentData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029022b0`, 16 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 3 file ranges | [82](../../../source-files/082-PartFormatting.cpp.md) (7), [491](../../../source-files/491-TieSpec.cpp.md) (7), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `IInstrumentData::~IInstrumentData()` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 1 | function `IInstrumentData::~IInstrumentData()` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 2 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 3 | function `IInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 4 | function `IInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `IInstrumentData::GetRawTransposition() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 7 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 10 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 11 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 12 | function `IInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `IInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 15 | function `IInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `IInstrumentData::GetDefaultClef(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::GetShowNoteColors() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::GetSingleLineStaff() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::GetTransposedClef() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::GetUseKeySigs() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::GetUseTabLetters() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `IInstrumentData::IsMultiStaff() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `IInstrumentData::GetNotationStyle() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x100819760` | `IInstrumentData::~IInstrumentData()` | destructor | none | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | `IInstrumentData::GetAbbreviatedName() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | `IInstrumentData::GetFretInstrument() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | `IInstrumentData::GetPercLayout() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | `IInstrumentData::GetPercNote() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | `IInstrumentData::GetStaffOrGroupName() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197d0` | `IInstrumentData::GetRawTransposition() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/IInstrumentData.h`.

<!-- header: global/I/IInstrumentData.h -->
```cpp
// Draft header for `IInstrumentData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class IInstrumentData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~IInstrumentData();  // slot 0
    virtual unknown_return_t GetDefaultClef(int a1) const;  // slot 2
    virtual unknown_return_t GetAbbreviatedName() const;  // slot 3
    virtual unknown_return_t GetFretInstrument() const;  // slot 4
    virtual unknown_return_t GetShowNoteColors() const;  // slot 5
    virtual unknown_return_t GetRawTransposition() const;  // slot 6
    virtual unknown_return_t GetSingleLineStaff() const;  // slot 7
    virtual unknown_return_t GetTransposedClef() const;  // slot 8
    virtual unknown_return_t GetNotationStyle() const;  // slot 9
    virtual unknown_return_t GetUseKeySigs() const;  // slot 10
    virtual unknown_return_t GetUseTabLetters() const;  // slot 11
    virtual unknown_return_t GetPercLayout() const;  // slot 12
    virtual unknown_return_t IsMultiStaff() const;  // slot 13
    virtual unknown_return_t GetPercNote() const;  // slot 14
    virtual unknown_return_t GetStaffOrGroupName() const;  // slot 15
};
#pragma pack(pop)
```
