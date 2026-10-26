# `AudioClipEduAttacher`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [162](../../../source-files/162-AudioClip.cpp.md) (10), [282](../../../source-files/282-AudioClipMarkup.cpp.md) (8) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by AudioClipEduAttacher::SetEldur; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md
- field 0x0000 xml: `eldur` — Stored by AudioClipEduAttacher::SetEldur; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by AudioClipEduAttacher::SetRepeatPass; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md
- field 0x0004 xml: `repeatPass` — Stored by AudioClipEduAttacher::SetRepeatPass; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md
- field 0x0006 type: `int32_t` — Stored by AudioClipEduAttacher::SetAudioClipID; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md
- field 0x0006 xml: `audioClipID` — Stored by AudioClipEduAttacher::SetAudioClipID; see docs/enigmaxml-fields/AudioClipEduAttacher.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1; read 4×2; write 2×1; write 4×3 | 6 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `eldur` |
| `0x0004` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `repeatPass` |
| `0x0006` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `audioClipID` |
| `0x000a` | 2 | read 2×1; write 2×2; write 8×1 | 3 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×2; write 2×3; write 4×1 | 6 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0084` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002edb48` | `AudioClipEduAttacher::AudioClipEduAttacher()` | constructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edb6c` | `AudioClipEduAttacher::LoadAudioClipEduAttacher(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edba0` | `AudioClipEduAttacher::SaveAudioClipEduAttacher()` | method | `unknown_return_t` **slot** | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edbb0` | `AudioClipEduAttacher::SaveAudioClipEduAttacher(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc58` | `AudioClipEduAttacher::Delete(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc70` | `AudioClipEduAttacher::SetAttachmentMeasPoint(MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc84` | `AudioClipEduAttacher::GetAttachmentMeasPoint(MeasPoint&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edc98` | `AudioClipEduAttacher::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edcac` | `AudioClipEduAttacher::Sweep(short, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002edd2c` | `AudioClipEduAttacher::SweepAll(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1004c66e0` | `AudioClipEduAttacher::GetAudioClipEduAttacherSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6724` | `AudioClipEduAttacher::SetAudioClipID(AudioClipEduAttacher&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c675c` | `AudioClipEduAttacher::SetEldur(AudioClipEduAttacher&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6788` | `AudioClipEduAttacher::SetRepeatPass(AudioClipEduAttacher&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c67b4` | `AudioClipEduAttacher::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6944` | `AudioClipEduAttacher::CreateAudioClipEduAttacher(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6a74` | `AudioClipEduAttacher::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |
| `0x1004c6afc` | `AudioClipEduAttacher::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [282](../../../source-files/282-AudioClipMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:282` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1658` | `AudioClipEduAttacher::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc16a0` | `AudioClipEduAttacher::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AudioClipEduAttacher.h`.

<!-- header: global/A/AudioClipEduAttacher.h -->
```cpp
// Draft header for `AudioClipEduAttacher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AudioClipEduAttacher {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML eldur
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML repeatPass
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses; EnigmaXML audioClipID
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[86];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[18];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    AudioClipEduAttacher();
    // Methods.
    unknown_return_t CreateAudioClipEduAttacher(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(short a1);
    unknown_return_t Delete(short a1, short a2, short a3);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAttachmentMeasPoint(MeasPoint& a1);
    unknown_return_t GetAudioClipEduAttacherSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t LoadAudioClipEduAttacher(short a1, short a2, short a3);
    unknown_return_t SaveAudioClipEduAttacher();
    unknown_return_t SaveAudioClipEduAttacher(short a1, short a2, short a3);
    unknown_return_t SetAttachmentMeasPoint(MeasPoint const& a1);
    unknown_return_t SetAudioClipID(AudioClipEduAttacher& a1, MarkupElement const& a2);
    unknown_return_t SetEldur(AudioClipEduAttacher& a1, MarkupElement const& a2);
    unknown_return_t SetRepeatPass(AudioClipEduAttacher& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short a1, short& a2, short& a3);
    unknown_return_t SweepAll(short& a1, short& a2, short& a3);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1658`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc16a0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(AudioClipEduAttacher, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
