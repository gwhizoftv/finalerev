# `OssiaHeader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 2 file ranges | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) (14), [204](../../../source-files/204-ARBMUSIC.CPP.md) (7) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by OssiaHeader::SetClef; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0000 xml: `clef` — Stored by OssiaHeader::SetClef; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by OssiaHeader::SetBeats; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0004 xml: `beats` — Stored by OssiaHeader::SetBeats; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by OssiaHeader::SetDivbeat; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0006 xml: `divbeat` — Stored by OssiaHeader::SetDivbeat; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by OssiaHeader::SetGroup; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x0008 xml: `group` — Stored by OssiaHeader::SetGroup; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by OssiaHeader::SetAltDenTsig, OssiaHeader::SetAltNumTsig, OssiaHeader::SetBarline; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000a xml: `altDenTsig[0x200], altNumTsig[0x400], barline[0xf0]` — Stored by OssiaHeader::SetAltDenTsig, OssiaHeader::SetAltNumTsig, OssiaHeader::SetBarline; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by OssiaHeader::SetKeyPre18; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000c xml: `key` — Stored by OssiaHeader::SetKeyPre18; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by OssiaHeader::SetKeyPre18; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md
- field 0x000e xml: `key` — Stored by OssiaHeader::SetKeyPre18; see docs/enigmaxml-fields/OssiaHeader.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `clef` |
| `0x0004` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `beats` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `divbeat` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `group` |
| `0x000a` | 2 | read 2×9; write 2×5 | 7 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `altDenTsig[0x200], altNumTsig[0x400], barline[0xf0]` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `key` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `key` |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036f2dc` | `OssiaHeader::LoadOssiaHeader(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f310` | `OssiaHeader::GetTimeSig() const` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f334` | `OssiaHeader::GetBarlineStyle() const` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f34c` | `OssiaHeader::SaveOssiaHeader(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f364` | `OssiaHeader::SetTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f3a4` | `OssiaHeader::SetBarlineStyle(BARLINE_STYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f3b8` | `OssiaHeader::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100481190` | `OssiaHeader::GetOssiaHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004811d4` | `OssiaHeader::SetClef(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481200` | `OssiaHeader::SetKeyPre18(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481240` | `OssiaHeader::SetKeySig(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481248` | `OssiaHeader::SetBeats(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481274` | `OssiaHeader::SetDivbeat(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812a0` | `OssiaHeader::SetGroup(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812cc` | `OssiaHeader::SetAltNumTsig(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812dc` | `OssiaHeader::SetAltDenTsig(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812ec` | `OssiaHeader::SetBarline(OssiaHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x10048134c` | `OssiaHeader::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004816d4` | `OssiaHeader::CreateOssiaHeader(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004817dc` | `OssiaHeader::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481828` | `OssiaHeader::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [268](../../../source-files/268-OssiaHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:268` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc10f0` | `OssiaHeader::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1138` | `OssiaHeader::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OssiaHeader.h`.

<!-- header: global/O/OssiaHeader.h -->
```cpp
// Draft header for `OssiaHeader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OssiaHeader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML clef
    uint8_t unknown_0x0002[2];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML beats
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML divbeat
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML group
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML altDenTsig[0x200], altNumTsig[0x400], barline[0xf0]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML key
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML key
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[86];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateOssiaHeader(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetBarlineStyle() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetOssiaHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetTimeSig() const;
    unknown_return_t LoadOssiaHeader(short a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveOssiaHeader(short a1) const;
    unknown_return_t SetAltDenTsig(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetAltNumTsig(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetBarline(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetBarlineStyle(BARLINE_STYLE a1);
    unknown_return_t SetBeats(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetClef(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetDivbeat(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetGroup(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetKeyPre18(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetKeySig(OssiaHeader& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSig(TIMESIG const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc10f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1138`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OssiaHeader, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(OssiaHeader, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
