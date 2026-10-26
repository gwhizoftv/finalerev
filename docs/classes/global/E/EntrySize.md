# `EntrySize`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 4 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0002 type: `int16_t` — Stored by EntrySize::SetPercent; see docs/enigmaxml-fields/EntrySize.CreateMarkupMap.md
- field 0x0002 xml: `percent` — Stored by EntrySize::SetPercent; see docs/enigmaxml-fields/EntrySize.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `percent` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100809b10` | `EntrySize::GetEntrySizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809b54` | `EntrySize::SetPercent(EntrySize&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809b8c` | `EntrySize::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809c68` | `EntrySize::CreateEntrySize(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809d54` | `EntrySize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809dbc` | `EntrySize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:488` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5300` | `EntrySize::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5348` | `EntrySize::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EntrySize.h`.

<!-- header: global/E/EntrySize.h -->
```cpp
// Draft header for `EntrySize`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EntrySize {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML percent
    // Methods.
    unknown_return_t CreateEntrySize(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetEntrySizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2) const;
    unknown_return_t SetPercent(EntrySize& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5300`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5348`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EntrySize, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
