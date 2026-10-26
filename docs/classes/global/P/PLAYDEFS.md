# `PLAYDEFS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 25 in 2 file ranges | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) (21), [605](../../../source-files/605-CLRMIDIM.CPP.md) (4) |
| Declared in the header | 25 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PLAYDEFS::SetExprState; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0000 xml: `exprState` — Stored by PLAYDEFS::SetExprState; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by PLAYDEFS::SetKeyVelocities, PLAYDEFS::SetMidiExpressions, PLAYDEFS::SetNoteDurations …; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0002 xml: `keyVelocities[0x2], midiExpressions[0x80], noteDurations[0x1], pbcTimeFormat[0x8], playSyncMode[0xc000], resetRepeats[0x800], scrollingPlayback[0x400], sendMidiSyncContinuousData[0x1000], sendMidiSyncPatchChanges[0x2000], sendPatchesBeforePlay[0x10], tempoChanges[0x20], playSyncMode` — Stored by PLAYDEFS::SetKeyVelocities, PLAYDEFS::SetMidiExpressions, PLAYDEFS::SetNoteDurations …; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by PLAYDEFS::SetMovieStartTimeInMovie; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0004 xml: `movieStartTimeInMovie` — Stored by PLAYDEFS::SetMovieStartTimeInMovie; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by PLAYDEFS::SetMovieStartTimeInDoc; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md
- field 0x0008 xml: `movieStartTimeInDoc` — Stored by PLAYDEFS::SetMovieStartTimeInDoc; see docs/enigmaxml-fields/PLAYDEFS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `exprState` |
| `0x0002` | 2 | read 2×22; write 2×13 | 14 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `keyVelocities[0x2], midiExpressions[0x80], noteDurations[0x1], pbcTimeFormat[0x8], playSyncMode[0xc000], resetRepeats[0x800], scrollingPlayback[0x400], sendMidiSyncContinuousData[0x1000], sendMidiSyncPatchChanges[0x2000], sendPatchesBeforePlay[0x10], tempoChanges[0x20], playSyncMode` |
| `0x0004` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `movieStartTimeInMovie` |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `movieStartTimeInDoc` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100352450` | `PLAYDEFS::GetPlayDefsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352494` | `PLAYDEFS::SetExprState(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352504` | `PLAYDEFS::SetPbcTimeFormat(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352588` | `PLAYDEFS::SetPlaySyncMode(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352604` | `PLAYDEFS::SetMovieStartTimeInMovie(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352630` | `PLAYDEFS::SetMovieStartTimeInDoc(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035265c` | `PLAYDEFS::SetSendMidiSyncPatchChanges(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035266c` | `PLAYDEFS::SetSendMidiSyncContinuousData(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035267c` | `PLAYDEFS::SetResetRepeats(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035268c` | `PLAYDEFS::SetScrollingPlayback(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035269c` | `PLAYDEFS::SetMidiExpressions(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003526ac` | `PLAYDEFS::SetTempoChanges(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003526bc` | `PLAYDEFS::SetSendPatchesBeforePlay(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003526cc` | `PLAYDEFS::SetNoteDurations(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003526dc` | `PLAYDEFS::SetKeyVelocities(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003526ec` | `PLAYDEFS::SetSmpteStartTime(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x1003527f0` | `PLAYDEFS::SetSmpteTimeType(PLAYDEFS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x10035293c` | `PLAYDEFS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100352f10` | `PLAYDEFS::CreatePlayDefs(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100353020` | `PLAYDEFS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100353068` | `PLAYDEFS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [194](../../../source-files/194-PlayDefsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:194` |
| `0x100a57654` | `PLAYDEFS::LoadPlayDefs()` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57698` | `PLAYDEFS::SavePlayDefs() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a576ec` | `PLAYDEFS::GetPlaySyncMode() const` | method | `unknown_return_t` **slot** | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a576fc` | `PLAYDEFS::SetPlaySyncMode(PlaySyncModeEnum)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf830` | `PLAYDEFS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf878` | `PLAYDEFS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PLAYDEFS.h`.

<!-- header: global/P/PLAYDEFS.h -->
```cpp
// Draft header for `PLAYDEFS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PLAYDEFS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML exprState
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML keyVelocities[0x2], midiExpressions[0x80], noteDurations[0x1], pbcTimeFormat[0x8], playSyncMode[0xc000], resetRepeats[0x800], scrollingPlayback[0x400], sendMidiSyncContinuousData[0x1000], sendMidiSyncPatchChanges[0x2000], sendPatchesBeforePlay[0x10], tempoChanges[0x20], playSyncMode
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML movieStartTimeInMovie
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML movieStartTimeInDoc
    uint8_t unknown_0x000c[92];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePlayDefs(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetPlayDefsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetPlaySyncMode() const;
    unknown_return_t LoadPlayDefs();
    unknown_return_t SavePlayDefs() const;
    unknown_return_t SetExprState(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetKeyVelocities(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetMidiExpressions(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetMovieStartTimeInDoc(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetMovieStartTimeInMovie(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetNoteDurations(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetPbcTimeFormat(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetPlaySyncMode(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetPlaySyncMode(PlaySyncModeEnum a1);
    unknown_return_t SetResetRepeats(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetScrollingPlayback(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetSendMidiSyncContinuousData(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetSendMidiSyncPatchChanges(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetSendPatchesBeforePlay(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetSmpteStartTime(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetSmpteTimeType(PLAYDEFS& a1, MarkupElement const& a2);
    unknown_return_t SetTempoChanges(PLAYDEFS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf830`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf878`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PLAYDEFS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PLAYDEFS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PLAYDEFS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PLAYDEFS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PLAYDEFS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
