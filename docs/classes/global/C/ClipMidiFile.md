# `ClipMidiFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2,767 bytes | |
| Polymorphic | yes: vtable `0x1028ef140`, 23 slots in its first group | decoded vtable |
| Base classes | `MidiFile` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [301](../../../source-files/301-READMIDI.CPP.md) (7), [82](../../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0acc` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0acc` **slot** | observed accesses |
| `0x0acd` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0acd` **slot** | observed accesses |
| `0x0ace` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0ace` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ClipMidiFile::~ClipMidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 1 | function `ClipMidiFile::~ClipMidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 15 | function `MidiFile::SetDist_MTrkInfo()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 16 | function `ClipMidiFile::ReadMidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 17 | function `ClipMidiFile::SetFileNameInMidiProgressDlg(EDLG)` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 18 | function `ClipMidiFile::GetFinaleStartMeasure() const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 19 | function `ClipMidiFile::MTrkInfo_IU()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 20 | function `ClipMidiFile::SlotInRange(short) const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 21 | function `ClipMidiFile::MeasInRange(short) const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 22 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `ClipMidiFile::IsNewDocument() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x100509e9c` | `ClipMidiFile::ReadMidiFile()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bbb4` | `ClipMidiFile::SlotInRange(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bc88` | `ClipMidiFile::SetFileNameInMidiProgressDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd0c` | `ClipMidiFile::GetFinaleStartMeasure() const` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c7fc` | `ClipMidiFile::MTrkInfo_IU()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d4f8` | `ClipMidiFile::~ClipMidiFile()` | destructor | none | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d510` | `ClipMidiFile::MeasInRange(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClipMidiFile.h`.

<!-- header: global/C/ClipMidiFile.h -->
```cpp
// Draft header for `ClipMidiFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MidiFile.h"

#pragma pack(push, 1)
class ClipMidiFile : public MidiFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0085[2631];
    uint8_t field_0x0acc;  // +0xacc, 1 bytes, observed accesses
    uint8_t field_0x0acd;  // +0xacd, 1 bytes, observed accesses
    uint8_t field_0x0ace;  // +0xace, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ClipMidiFile();  // slot 0
    virtual unknown_return_t ReadMidiFile();  // slot 16
    virtual unknown_return_t SetFileNameInMidiProgressDlg(EDLG a1);  // slot 17
    virtual unknown_return_t GetFinaleStartMeasure() const;  // slot 18
    virtual unknown_return_t MTrkInfo_IU();  // slot 19
    virtual unknown_return_t SlotInRange(short a1) const;  // slot 20
    virtual unknown_return_t MeasInRange(short a1) const;  // slot 21
    virtual unknown_return_t IsNewDocument() const;  // slot 22
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClipMidiFile, field_0x0acc) == 0xacc, "");
static_assert(__builtin_offsetof(ClipMidiFile, field_0x0acd) == 0xacd, "");
static_assert(__builtin_offsetof(ClipMidiFile, field_0x0ace) == 0xace, "");
#pragma clang diagnostic pop
```
