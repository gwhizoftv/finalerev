# `CHSUFFIXPLAY`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009aaf94` | `CHSUFFIXPLAY::GetChordSuffixPlaySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009aafd8` | `CHSUFFIXPLAY::SetPlayData(short*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab020` | `CHSUFFIXPLAY::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab0fc` | `CHSUFFIXPLAY::CreateChordSuffixPlay(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab23c` | `CHSUFFIXPLAY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab27c` | `CHSUFFIXPLAY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009ab3a4` | `CHSUFFIXPLAY::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7408` | `CHSUFFIXPLAY::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7450` | `CHSUFFIXPLAY::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CHSUFFIXPLAY.h`.

<!-- header: global/C/CHSUFFIXPLAY.h -->
```cpp
// Draft header for `CHSUFFIXPLAY`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CHSUFFIXPLAY {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[132];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateChordSuffixPlay(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetChordSuffixPlaySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, bool a3) const;
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t SetPlayData(short* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7408`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7450`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CHSUFFIXPLAY, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
