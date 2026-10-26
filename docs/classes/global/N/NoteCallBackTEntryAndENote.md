# `NoteCallBackTEntryAndENote`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9db0`, 9 slots in its first group | decoded vtable |
| Base classes | `NoteCallBackEntryData` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [252](../../../source-files/252-ClickGenerator.cpp.md) (7), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `NoteCallBackTEntryAndENote::GetEntryNumber() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 3 | function `NoteCallBackEntryReportAndENote::GetNoteID() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 4 | function `NoteCallBackTEntryAndENote::GetSymbolicDuration() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 5 | function `NoteCallBackTEntryAndENote::GetEduPos() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 6 | function `NoteCallBackTEntryAndENote::GetActDur() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 7 | function `NoteCallBackEntryReportAndENote::GetENote() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 8 | function `NoteCallBackTEntryAndENote::GetCheckedEnharmonics() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NoteCallBackTEntryAndENote::~NoteCallBackTEntryAndENote()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004473c0` | `NoteCallBackTEntryAndENote::GetEntryNumber() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473cc` | `NoteCallBackTEntryAndENote::GetNoteID() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473dc` | `NoteCallBackTEntryAndENote::GetSymbolicDuration() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473e8` | `NoteCallBackTEntryAndENote::GetEduPos() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473f4` | `NoteCallBackTEntryAndENote::GetActDur() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447400` | `NoteCallBackTEntryAndENote::GetENote() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447408` | `NoteCallBackTEntryAndENote::GetCheckedEnharmonics() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteCallBackTEntryAndENote.h`.

<!-- header: global/N/NoteCallBackTEntryAndENote.h -->
```cpp
// Draft header for `NoteCallBackTEntryAndENote`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteCallBackTEntryAndENote {
public:
    // Bases from typeinfo, not written here: NoteCallBackEntryData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NoteCallBackTEntryAndENote();  // slot 0
    virtual unknown_return_t GetEntryNumber() const;  // slot 2
    virtual unknown_return_t GetNoteID() const;  // slot 3
    virtual unknown_return_t GetSymbolicDuration() const;  // slot 4
    virtual unknown_return_t GetEduPos() const;  // slot 5
    virtual unknown_return_t GetActDur() const;  // slot 6
    virtual unknown_return_t GetENote() const;  // slot 7
    virtual unknown_return_t GetCheckedEnharmonics() const;  // slot 8
};
#pragma pack(pop)
```
