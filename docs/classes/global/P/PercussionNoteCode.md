# `PercussionNoteCode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 3 file ranges | [222](../../../source-files/222-DRUMMAP.CPP.md) (14), [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) (7), [584](../../../source-files/584-LibPacket.CPP.md) (1) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by PercussionNoteCode::SetNoteID; see docs/enigmaxml-fields/PercussionNoteCode.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by PercussionNoteCode::SetNoteID; see docs/enigmaxml-fields/PercussionNoteCode.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; read 4×1; write 2×6; write 4×1 | 8 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 8 | read 2×1; write 2×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003cdf14` | `PercussionNoteCode::LoadNoteCode(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdf50` | `PercussionNoteCode::PercussionNoteCode(int, short)` | constructor | none | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdf98` | `PercussionNoteCode::LoadNoteCodeByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cdfd0` | `PercussionNoteCode::SaveNoteCode(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce040` | `PercussionNoteCode::SaveNoteCodeByIncident(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce07c` | `PercussionNoteCode::SaveNoteCode(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce084` | `PercussionNoteCode::Exist(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce094` | `PercussionNoteCode::ExistByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0a4` | `PercussionNoteCode::Exist(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0e4` | `PercussionNoteCode::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce0f8` | `PercussionNoteCode::Delete(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce158` | `PercussionNoteCode::DeleteByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce1bc` | `PercussionNoteCode::Sweep(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ce20c` | `PercussionNoteCode::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x10060bf5c` | `PercussionNoteCode::GetPercussionNoteCodeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060bfa0` | `PercussionNoteCode::SetNoteID(PercussionNoteCode&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060bfcc` | `PercussionNoteCode::SetNoteCode(PercussionNoteCode&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060bff8` | `PercussionNoteCode::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060c134` | `PercussionNoteCode::CreatePercussionNoteCode(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060c22c` | `PercussionNoteCode::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x10060c2c0` | `PercussionNoteCode::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [349](../../../source-files/349-PercussionNoteCodeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:349` |
| `0x1009c56ac` | `PercussionNoteCode::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2d88` | `PercussionNoteCode::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2dd0` | `PercussionNoteCode::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercussionNoteCode.h`.

<!-- header: global/P/PercussionNoteCode.h -->
```cpp
// Draft header for `PercussionNoteCode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercussionNoteCode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int64_t field_0x0002;  // +0x2, 8 bytes, observed accesses
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    PercussionNoteCode(int a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePercussionNoteCode(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(int a1);
    unknown_return_t Delete(int a1, short a2);
    unknown_return_t DeleteByIncident(int a1, short a2);
    unknown_return_t Exist(int a1);
    unknown_return_t Exist(int a1, short a2);
    unknown_return_t ExistByIncident(int a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t GetPercussionNoteCodeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadNoteCode(int a1, short a2);
    unknown_return_t LoadNoteCodeByIncident(int a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveNoteCode(int a1) const;
    unknown_return_t SaveNoteCode(int a1, short a2);
    unknown_return_t SaveNoteCodeByIncident(int a1, short a2) const;
    unknown_return_t SetNoteCode(PercussionNoteCode& a1, MarkupElement const& a2);
    unknown_return_t SetNoteID(PercussionNoteCode& a1, MarkupElement const& a2);
    unknown_return_t Sweep(int a1, short& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2d88`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2dd0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercussionNoteCode, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PercussionNoteCode, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PercussionNoteCode, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(PercussionNoteCode, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
