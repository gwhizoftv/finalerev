# `NoteCallBackEntryReportAndENote`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fc980`, 9 slots in its first group | decoded vtable |
| Base classes | `NoteCallBackEntryData` (public) | typeinfo |
| Functions | 8 in 3 file ranges | [432](../../../source-files/432-EMROTS.CPP.md) (5), [252](../../../source-files/252-ClickGenerator.cpp.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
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
| 2 | function `NoteCallBackEntryReportAndENote::GetEntryNumber() const` | [432](../../../source-files/432-EMROTS.CPP.md) |
| 3 | function `NoteCallBackEntryReportAndENote::GetNoteID() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 4 | function `NoteCallBackEntryReportAndENote::GetSymbolicDuration() const` | [432](../../../source-files/432-EMROTS.CPP.md) |
| 5 | function `NoteCallBackEntryReportAndENote::GetEduPos() const` | [432](../../../source-files/432-EMROTS.CPP.md) |
| 6 | function `NoteCallBackEntryReportAndENote::GetActDur() const` | [432](../../../source-files/432-EMROTS.CPP.md) |
| 7 | function `NoteCallBackEntryReportAndENote::GetENote() const` | [252](../../../source-files/252-ClickGenerator.cpp.md) |
| 8 | function `NoteCallBackEntryReportAndENote::GetCheckedEnharmonics() const` | [432](../../../source-files/432-EMROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NoteCallBackEntryReportAndENote::~NoteCallBackEntryReportAndENote()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004473cc` | `NoteCallBackEntryReportAndENote::GetNoteID() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447400` | `NoteCallBackEntryReportAndENote::GetENote() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100742b70` | `NoteCallBackEntryReportAndENote::GetEntryNumber() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b7c` | `NoteCallBackEntryReportAndENote::GetSymbolicDuration() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b88` | `NoteCallBackEntryReportAndENote::GetEduPos() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b94` | `NoteCallBackEntryReportAndENote::GetActDur() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742ba0` | `NoteCallBackEntryReportAndENote::GetCheckedEnharmonics() const` | method | `unknown_return_t` **slot** | none | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteCallBackEntryReportAndENote.h`.

<!-- header: global/N/NoteCallBackEntryReportAndENote.h -->
```cpp
// Draft header for `NoteCallBackEntryReportAndENote`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteCallBackEntryReportAndENote {
public:
    // Bases from typeinfo, not written here: NoteCallBackEntryData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NoteCallBackEntryReportAndENote();  // slot 0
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
