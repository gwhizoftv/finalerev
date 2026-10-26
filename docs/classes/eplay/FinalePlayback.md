# `eplay::FinalePlayback`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 31, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028c29f8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 32 in 6 file ranges | [154](../../source-files/154-PLAYBACK.CPP.md) (25), [334](../../source-files/334-DYNAMPRO.CPP.md) (3), [2](../../source-files/002-findata.cpp.md) (1), [125](../../source-files/125-PINTPROC.CPP.md) (1), [160](../../source-files/160-LOGINPLA.CPP.md) (1), [426](../../source-files/426-GRAFPROC.CPP.md) (1) |
| Declared in the header | 28 functions; 4 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 16×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `eplay::FinalePlayback::~FinalePlayback()` | [2](../../source-files/002-findata.cpp.md) |
| 1 | function `eplay::FinalePlayback::~FinalePlayback()` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008f70` | `eplay::FinalePlayback::~FinalePlayback()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1002255c8` | `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002cf6e0` | `eplay::FinalePlayback::Playback(MeasPoint const&, int, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool, int, std::__1::shared_ptr<IPlayPacketSink>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002cf954` | `eplay::FinalePlayback::SetupPlayback(MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d0394` | `eplay::FinalePlayback::DoPlayback(MeasPoint&, int&, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, eplay::PlaybackState&, bool, bool, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d05e0` | `eplay::FinalePlayback::FinishPlayback(bool, eplay::ExpressionState, eplay::PLAYMODE, eplay::PLAYFILE*, eplay::PlaybackState const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d08d4` | `eplay::FinalePlayback::ChaseEDUandRTURatios(MeasPoint const&, int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d0ee4` | `eplay::FinalePlayback::init_PLAYvars(MeasPoint const&, int, bool, bool, eplay::PLAYMODE, bool, bool, eplay::EALLOC_PLAY_MEM_TYPE, bool, int, short, bool, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d110c` | `eplay::FinalePlayback::Chase(MeasPoint const&, int, unsigned short, bool, unsigned short, bool, bool, eplay::PLAYMODE, eplay::ExpressionState, eplay::PLAYFILE*, eplay::PlaybackState&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d1758` | `eplay::FinalePlayback::PlayMeasure(MeasPoint&, MeasPoint&, int&, MeasPoint const&, int, bool, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, int, bool, eplay::PlaybackState&, bool, short*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d1fa0` | `eplay::FinalePlayback::AddPlaybackMeasureMark(MeasPoint const&, int, int, eplay::PLAYMODE, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d2068` | `eplay::FinalePlayback::AddPlaybackBeatMarks(int, int, int, eplay::PLAYMODE, bool, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d21f0` | `eplay::FinalePlayback::PlayMeasTempo(MeasRange const&, int, eplay::PLAYMODE, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d23d0` | `eplay::FinalePlayback::PlayMeasExpressions(MeasRange const&, unsigned short, MSPEC const&, int, int, eplay::PLAYMODE, bool, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>*, FinVector<eplay::PercMapChange>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d3038` | `eplay::FinalePlayback::PlayMeasEntries(MeasRange const&, unsigned short, int, int, bool, unsigned short, eplay::PLAYMODE, bool, MSPEC const&, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&, FinVector<eplay::PercMapChange>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d3d54` | `eplay::FinalePlayback::PlayMeasChords(unsigned short, int, int, eplay::PLAYMODE, bool, MeasRange const&, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d4318` | `eplay::FinalePlayback::telerikLogAttemptedKeystrokes(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d456c` | `eplay::FinalePlayback::telerikLogSettings()` | method | `unknown_return_t` **slot** | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d4e40` | `eplay::FinalePlayback::playq_full(eplay::PLAYMODE, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d505c` | `eplay::FinalePlayback::PlayMeasEntryMidiExprs(short, short, MeasRange const&, int, int, FC_PlaySpec const&, eplay::PLAYMODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d52d8` | `eplay::FinalePlayback::PlayMeasEntryArticulations(TENTRY const*, short, short, eplay::PLAYDELTA*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d5490` | `eplay::FinalePlayback::PlayMeasEntrySmartShapes(short, MeasRange const&, MSPEC const&, TENTRY const*, short, eplay::PLAYDELTA*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d57d8` | `eplay::FinalePlayback::MeasSmartShapeProc(short, MeasRange const&, TENTRY const*, short, eplay::PLAYDELTA*, SmartShape const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d5c28` | `eplay::FinalePlayback::MidiExprsProc(short, short, int, MidiExprs const&, short, eplay::PLAYMODE, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d654c` | `eplay::FinalePlayback::ElapsedTime(MeasPoint const&, int, MeasPoint const&, int, int&, int&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6b6c` | `eplay::FinalePlayback::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&, MeasPoint const&, int, MeasPoint const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6fd8` | `eplay::FinalePlayback::ChaseEDU(int, MeasPoint&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002eb160` | `eplay::FinalePlayback::LogPlayPacket(eplay::PLAYPACKET&, eplay::PLAYMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1005d8c14` | `eplay::FinalePlayback::LogPlayPacket(eplay::PLAYPACKET_LIST const&, eplay::PLAYMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d8f80` | `eplay::FinalePlayback::dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, int, bool, unsigned short, int, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9050` | `eplay::FinalePlayback::_dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, unsigned short, int, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x10071ab9c` | `eplay::FinalePlayback::grafileproc(TENTRY const*, short, eplay::PLAYDELTA const*, short, short, short, short, int, eplay::PLAYRESTART&, eplay::PLAYMODE, int, int, unsigned short, EKeySig const&, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/FinalePlayback.h`.

<!-- header: eplay/FinalePlayback.h -->
```cpp
// Draft header for `eplay::FinalePlayback`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class FinalePlayback {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinalePlayback();  // slot 0
    // Methods.
    unknown_return_t AddPlaybackBeatMarks(int a1, int a2, int a3, eplay::PLAYMODE a4, bool a5, MeasRange const& a6);
    unknown_return_t AddPlaybackMeasureMark(MeasPoint const& a1, int a2, int a3, eplay::PLAYMODE a4, bool a5, int a6);
    unknown_return_t Chase(MeasPoint const& a1, int a2, unsigned short a3, bool a4, unsigned short a5, bool a6, bool a7, eplay::PLAYMODE a8, eplay::ExpressionState a9, eplay::PLAYFILE* a10, eplay::PlaybackState& a11);
    unknown_return_t ChaseEDU(int a1, MeasPoint& a2, short& a3);
    unknown_return_t ChaseEDUandRTURatios(MeasPoint const& a1, int& a2, int& a3);
    unknown_return_t DoPlayback(MeasPoint& a1, int& a2, MeasPoint const& a3, int a4, unsigned short a5, bool a6, unsigned short a7, eplay::PLAYMODE a8, eplay::PlayTargetData const* a9, eplay::PlaybackState& a10, bool a11, bool a12, short a13, int a14, int a15);
    unknown_return_t ElapsedTime(MeasPoint const& a1, int a2, MeasPoint const& a3, int a4, int& a5, int& a6, bool a7);
    unknown_return_t FinishPlayback(bool a1, eplay::ExpressionState a2, eplay::PLAYMODE a3, eplay::PLAYFILE* a4, eplay::PlaybackState const& a5, bool a6);
    unknown_return_t GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>& a1, MeasPoint const& a2, int a3, MeasPoint const& a4, int a5);
    unknown_return_t LogPlayPacket(eplay::PLAYPACKET& a1, eplay::PLAYMODE a2);
    unknown_return_t LogPlayPacket(eplay::PLAYPACKET_LIST const& a1, eplay::PLAYMODE a2);
    unknown_return_t MeasSmartShapeProc(short a1, MeasRange const& a2, TENTRY const* a3, short a4, eplay::PLAYDELTA* a5, SmartShape const& a6);
    unknown_return_t MidiExprsProc(short a1, short a2, int a3, MidiExprs const& a4, short a5, eplay::PLAYMODE a6, MeasRange const& a7);
    unknown_return_t PlayMeasChords(unsigned short a1, int a2, int a3, eplay::PLAYMODE a4, bool a5, MeasRange const& a6, MSPEC const& a7);
    // eplay::FinalePlayback::PlayMeasEntries(MeasRange const&, unsigned short, int, int, bool, unsigned short, eplay::PLAYMODE, bool, MSPEC const&, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&, FinVector<eplay::PercMapChange>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t PlayMeasEntryArticulations(TENTRY const* a1, short a2, short a3, eplay::PLAYDELTA* a4);
    unknown_return_t PlayMeasEntryMidiExprs(short a1, short a2, MeasRange const& a3, int a4, int a5, FC_PlaySpec const& a6, eplay::PLAYMODE a7, bool a8);
    unknown_return_t PlayMeasEntrySmartShapes(short a1, MeasRange const& a2, MSPEC const& a3, TENTRY const* a4, short a5, eplay::PLAYDELTA* a6);
    // eplay::FinalePlayback::PlayMeasExpressions(MeasRange const&, unsigned short, MSPEC const&, int, int, eplay::PLAYMODE, bool, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>*, FinVector<eplay::PercMapChange>*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t PlayMeasTempo(MeasRange const& a1, int a2, eplay::PLAYMODE a3, bool a4, int a5);
    unknown_return_t PlayMeasure(MeasPoint& a1, MeasPoint& a2, int& a3, MeasPoint const& a4, int a5, bool a6, unsigned short a7, bool a8, unsigned short a9, eplay::PLAYMODE a10, eplay::PlayTargetData const* a11, int a12, bool a13, eplay::PlaybackState& a14, bool a15, short* a16, bool a17);
    unknown_return_t Playback(MeasPoint const& a1, int a2, MeasPoint const& a3, int a4, unsigned short a5, bool a6, unsigned short a7, eplay::PLAYMODE a8, eplay::ExpressionState a9, bool a10, bool a11, bool a12, bool a13, eplay::PLAYFILE* a14, eplay::PLAYBACK_DATA const* a15, bool a16, bool a17, int a18, std::__1::shared_ptr<IPlayPacketSink> a19);
    unknown_return_t SetupPlayback(MeasPoint const& a1, int a2, unsigned short a3, bool a4, unsigned short a5, eplay::PLAYMODE a6, eplay::ExpressionState a7, bool a8, bool a9, bool a10, eplay::PLAYFILE* a11, eplay::PLAYBACK_DATA const* a12, bool a13, bool a14);
    // eplay::FinalePlayback::_dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, unsigned short, int, MeasRange const&): not declared because `FinVector` is used with inconsistent template arguments.
    // eplay::FinalePlayback::dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, int, bool, unsigned short, int, MeasRange const&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t grafileproc(TENTRY const* a1, short a2, eplay::PLAYDELTA const* a3, short a4, short a5, short a6, short a7, int a8, eplay::PLAYRESTART& a9, eplay::PLAYMODE a10, int a11, int a12, unsigned short a13, EKeySig const& a14, MeasRange const& a15);
    unknown_return_t init_PLAYvars(MeasPoint const& a1, int a2, bool a3, bool a4, eplay::PLAYMODE a5, bool a6, bool a7, eplay::EALLOC_PLAY_MEM_TYPE a8, bool a9, int a10, short a11, bool a12, int a13, int a14);
    unknown_return_t playq_full(eplay::PLAYMODE a1, bool a2, int a3);
    unknown_return_t plintproc(eplay::PlayTargetData const& a1, eplay::PlaybackState& a2, eplay::PLAYBACK_STUFF& a3);
    unknown_return_t telerikLogAttemptedKeystrokes(unsigned int a1);
    unknown_return_t telerikLogSettings();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::FinalePlayback, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::FinalePlayback, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::FinalePlayback, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(eplay::FinalePlayback, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
