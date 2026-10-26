# `AudioClip`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 2 file ranges | [282](../../../source-files/282-AudioClipMarkup.cpp.md) (9), [162](../../../source-files/162-AudioClip.cpp.md) (4) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by AudioClip::SetAudioFileID; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x0000 xml: `audioFileID` — Stored by AudioClip::SetAudioFileID; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x000a type: `int32_t` — Stored by AudioClip::SetSampleStart; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x000a xml: `sampleStart` — Stored by AudioClip::SetSampleStart; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by AudioClip::SetSampleEnd; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x0014 xml: `sampleEnd` — Stored by AudioClip::SetSampleEnd; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x001e type: `int32_t` — Stored by AudioClip::SetSampleRate; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md
- field 0x001e xml: `sampleRate` — Stored by AudioClip::SetSampleRate; see docs/enigmaxml-fields/AudioClip.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 32×1 | 3 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `audioFileID` |
| `0x000a` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `sampleStart` |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `sampleEnd` |
| `0x001e` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `sampleRate` |
| `0x006c` | 4 | read 2×1; read 4×1 | 1 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002edeac` | `AudioClip::AudioClip()` | constructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edebc` | `AudioClip::LoadAudioClip(unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edef8` | `AudioClip::SaveAudioClip(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edf18` | `AudioClip::GetNextAudioClipID()` | method | `unknown_return_t` **slot** | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1004c60a8` | `AudioClip::GetAudioClipSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c60ec` | `AudioClip::SetAudioFileID(AudioClip&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6124` | `AudioClip::SetSampleStart(AudioClip&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6150` | `AudioClip::SetSampleEnd(AudioClip&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c617c` | `AudioClip::SetSampleRate(AudioClip&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c61a8` | `AudioClip::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c638c` | `AudioClip::CreateAudioClip(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c64d4` | `AudioClip::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6530` | `AudioClip::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc15f8` | `AudioClip::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1640` | `AudioClip::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioClip.h`.

<!-- header: global/A/AudioClip.h -->
```cpp
// Draft header for `AudioClip`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioClip {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML audioFileID
    uint8_t unknown_0x0004[6];
    int32_t field_0x000a;  // +0xa, 4 bytes, observed accesses; EnigmaXML sampleStart
    uint8_t unknown_0x000e[6];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML sampleEnd
    uint8_t unknown_0x0018[6];
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses; EnigmaXML sampleRate
    uint8_t unknown_0x0022[74];
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    AudioClip();
    // Methods.
    unknown_return_t CreateAudioClip(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAudioClipSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t GetNextAudioClipID();
    unknown_return_t LoadAudioClip(unsigned int a1, short a2);
    unknown_return_t SaveAudioClip(unsigned int a1) const;
    unknown_return_t SetAudioFileID(AudioClip& a1, MarkupElement const& a2);
    unknown_return_t SetSampleEnd(AudioClip& a1, MarkupElement const& a2);
    unknown_return_t SetSampleRate(AudioClip& a1, MarkupElement const& a2);
    unknown_return_t SetSampleStart(AudioClip& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc15f8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1640`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioClip, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AudioClip, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(AudioClip, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(AudioClip, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(AudioClip, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(AudioClip, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
