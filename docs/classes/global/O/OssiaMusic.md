# `OssiaMusic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 2 file ranges | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) (16), [204](../../../source-files/204-ARBMUSIC.CPP.md) (3) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by OssiaMusic::SetPercent; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x0000 xml: `percent` — Stored by OssiaMusic::SetPercent; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by OssiaMusic::SetQinst; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x0006 xml: `qinst` — Stored by OssiaMusic::SetQinst; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by OssiaMusic::SetQmeasure; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x0008 xml: `qmeasure` — Stored by OssiaMusic::SetQmeasure; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by OssiaMusic::SetNegClef, OssiaMusic::SetNegDynamic, OssiaMusic::SetNegKey …; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md
- field 0x000a xml: `negClef[0x100], negDynamic[0x800], negKey[0x2000], negLeftLine[0x4000], negRepeat[0x200], negStaff[0x400], negTime[0x1000], posMode[0xe0]` — Stored by OssiaMusic::SetNegClef, OssiaMusic::SetNegDynamic, OssiaMusic::SetNegKey …; see docs/enigmaxml-fields/OssiaMusic.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `percent` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `qinst` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `qmeasure` |
| `0x000a` | 2 | read 2×16; write 2×8 | 10 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `negClef[0x100], negDynamic[0x800], negKey[0x2000], negLeftLine[0x4000], negRepeat[0x200], negStaff[0x400], negTime[0x1000], posMode[0xe0]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036f340` | `OssiaMusic::GetMeasurePositioningMode() const` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f428` | `OssiaMusic::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f46c` | `OssiaMusic::SetMeasurePositioningMode(MS_POSMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100778474` | `OssiaMusic::GetOssiaMusicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007784b8` | `OssiaMusic::SetPercent(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007784e4` | `OssiaMusic::SetQinst(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778510` | `OssiaMusic::SetQmeasure(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077853c` | `OssiaMusic::SetNegLeftLine(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077854c` | `OssiaMusic::SetNegKey(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077855c` | `OssiaMusic::SetNegTime(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077856c` | `OssiaMusic::SetNegDynamic(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077857c` | `OssiaMusic::SetNegStaff(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077858c` | `OssiaMusic::SetNegRepeat(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077859c` | `OssiaMusic::SetNegClef(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007785ac` | `OssiaMusic::SetPosMode(OssiaMusic&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077860c` | `OssiaMusic::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778a3c` | `OssiaMusic::CreateOssiaMusic(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778b48` | `OssiaMusic::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778ba0` | `OssiaMusic::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [452](../../../source-files/452-OssiaMusicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:452` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc47e0` | `OssiaMusic::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4828` | `OssiaMusic::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OssiaMusic.h`.

<!-- header: global/O/OssiaMusic.h -->
```cpp
// Draft header for `OssiaMusic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OssiaMusic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML percent
    uint8_t unknown_0x0002[4];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML qinst
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML qmeasure
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML negClef[0x100], negDynamic[0x800], negKey[0x2000], negLeftLine[0x4000], negRepeat[0x200], negStaff[0x400], negTime[0x1000], posMode[0xe0]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateOssiaMusic(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMeasurePositioningMode() const;
    unknown_return_t GetOssiaMusicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetMeasurePositioningMode(MS_POSMODE a1);
    unknown_return_t SetNegClef(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegDynamic(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegKey(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegLeftLine(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegRepeat(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegStaff(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetNegTime(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetPercent(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetPosMode(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetQinst(OssiaMusic& a1, MarkupElement const& a2);
    unknown_return_t SetQmeasure(OssiaMusic& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc47e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4828`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OssiaMusic, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(OssiaMusic, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(OssiaMusic, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OssiaMusic, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(OssiaMusic, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
