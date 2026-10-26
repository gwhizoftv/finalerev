# `MIDIPlayList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 264 bytes (allocation) | `operator new(264)` before its constructor |
| Polymorphic | yes: vtable `0x1028fd800`, 17 slots in its first group | decoded vtable |
| Base classes | `IMIDIPacketSink` (public, offset 0); `IMIDIEventSource` (public, offset 8) | typeinfo |
| Functions | 30 in 2 file ranges | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) (29), [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) (1) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDIPlayList::~MIDIPlayList()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 1 | function `MIDIPlayList::~MIDIPlayList()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 2 | function `MIDIPlayList::LogMIDIPacketReset()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 3 | function `MIDIPlayList::LogMIDIPacket(emidi::MIDIPACKET&)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 4 | function `MIDIPlayList::LogMIDIPacketComplete()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 5 | function `MIDIPlayList::GetDocID()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 6 | function `MIDIPlayList::MIDIReset()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 7 | function `MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 8 | function `MIDIPlayList::MIDIComplete()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 9 | function `MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 10 | function `MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 11 | function `MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 12 | function `MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 13 | function `MIDIPlayList::GetLastRenderedScorePPQ()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 14 | function `MIDIPlayList::GetLastRenderedMilliseconds()` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 15 | function `MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |
| 16 | function `MIDIPlayList::MillisecondsToScoreTime(int)` | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10063d260` | `MIDIPlayList::MIDIPlayList(short)` | constructor | none | `a1` **slots** | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |
| `0x10074edb4` | `MIDIPlayList::~MIDIPlayList()` | destructor | none | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074eea8` | `MIDIPlayList::MIDIReset()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074eec8` | `MIDIPlayList::GetTempoAtTime(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f010` | `MIDIPlayList::MillisecondsToScorePPQ(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f130` | `MIDIPlayList::GetNextPacketIndexAtMillisecond(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f1e4` | `MIDIPlayList::ScoreTimeToMilliseconds(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f2d4` | `MIDIPlayList::GetNextPacketIndexAtPPQ(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f3bc` | `MIDIPlayList::AddMIDIPacketToOutput(PEMIDIEvents*, int, emidi::MIDIPACKET&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f428` | `MIDIPlayList::SendAllNotesOff(PEMIDIEvents*, int, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f4b8` | `MIDIPlayList::ResetControllersAtPPQ(PEMIDIEvents*, int, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f630` | `MIDIPlayList::ResetControllersAtMilliseconds(PEMIDIEvents*, int, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f79c` | `MIDIPlayList::RenderRegionPPQ(PEMIDIEvents*, int, double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f8bc` | `MIDIPlayList::RenderRegionMilliseconds(PEMIDIEvents*, int, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f9a4` | `MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f9c4` | `MIDIPlayList::MIDIRenderPPQ(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074fc34` | `MIDIPlayList::MIDIRenderMilliseconds(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074feac` | `MIDIPlayList::MIDIComplete()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074feb4` | `MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ff6c` | `MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750160` | `MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750230` | `MIDIPlayList::GetLastRenderedScorePPQ()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007502c4` | `MIDIPlayList::GetLastRenderedMilliseconds()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075034c` | `MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007503c8` | `MIDIPlayList::MillisecondsToScoreTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750404` | `MIDIPlayList::LogMIDIPacketReset()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750474` | `MIDIPlayList::LogMIDIPacket(emidi::MIDIPACKET&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007505d8` | `MIDIPlayList::LogMIDIPacketComplete()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509b8` | `MIDIPlayList::GetDocID()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509c0` | `MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDIPlayList.h`.

<!-- header: global/M/MIDIPlayList.h -->
```cpp
// Draft header for `MIDIPlayList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IMIDIEventSource.h"

#pragma pack(push, 1)
class MIDIPlayList {
public:
    // Bases from typeinfo, not written here: IMIDIPacketSink (public, offset 0); IMIDIEventSource (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDIPlayList();  // slot 0
    virtual unknown_return_t LogMIDIPacketReset();  // slot 2
    virtual unknown_return_t LogMIDIPacket(emidi::MIDIPACKET& a1);  // slot 3
    virtual unknown_return_t LogMIDIPacketComplete();  // slot 4
    virtual unknown_return_t GetDocID();  // slot 5
    virtual unknown_return_t MIDIReset();  // slot 6
    virtual unknown_return_t MIDIRender(PEMIDIEvents* a1, int a2, PESyncInfo* a3, double a4, int a5, double a6, int* a7);  // slot 7
    virtual unknown_return_t MIDIComplete();  // slot 8
    virtual unknown_return_t GetMeasureReferenceAtPPQ(double a1, short& a2);  // slot 9
    virtual unknown_return_t GetMeasureAndPassReferenceAtPPQ(double a1, short& a2, int& a3, short& a4);  // slot 10
    virtual unknown_return_t GetMillisecondsAtMeasurePass(int a1, int a2, int a3, double& a4);  // slot 11
    virtual unknown_return_t SetClockMode(IMIDIEventSource::ECLOCKMODE a1);  // slot 12
    virtual unknown_return_t GetLastRenderedScorePPQ();  // slot 13
    virtual unknown_return_t GetLastRenderedMilliseconds();  // slot 14
    virtual unknown_return_t GetPPQFromScoreTimeAtTempo(double a1, double a2);  // slot 15
    virtual unknown_return_t MillisecondsToScoreTime(int a1);  // slot 16
    // Constructors and destructor.
    MIDIPlayList(short a1);
    // Methods.
    unknown_return_t AddMIDIPacketToOutput(PEMIDIEvents* a1, int a2, emidi::MIDIPACKET& a3, double a4);
    unknown_return_t GetNextPacketIndexAtMillisecond(double a1);
    unknown_return_t GetNextPacketIndexAtPPQ(double a1);
    unknown_return_t GetTempoAtTime(double a1);
    unknown_return_t MIDIRenderMilliseconds(PEMIDIEvents* a1, int a2, PESyncInfo* a3, double a4, int a5, double a6, int* a7);
    unknown_return_t MIDIRenderPPQ(PEMIDIEvents* a1, int a2, PESyncInfo* a3, double a4, int a5, double a6, int* a7);
    unknown_return_t MillisecondsToScorePPQ(double a1);
    unknown_return_t RenderRegionMilliseconds(PEMIDIEvents* a1, int a2, double a3, double a4, double a5);
    unknown_return_t RenderRegionPPQ(PEMIDIEvents* a1, int a2, double a3, double a4, double a5, double a6);
    unknown_return_t ResetControllersAtMilliseconds(PEMIDIEvents* a1, int a2, double a3, double a4);
    unknown_return_t ResetControllersAtPPQ(PEMIDIEvents* a1, int a2, double a3, double a4);
    unknown_return_t ScoreTimeToMilliseconds(double a1);
    unknown_return_t SendAllNotesOff(PEMIDIEvents* a1, int a2, double a3);
};
#pragma pack(pop)
```
