# `MoviePlayerState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MoviePlayerState::SetSyncState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md
- field 0x0000 xml: `syncState` — Stored by MoviePlayerState::SetSyncState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MoviePlayerState::SetSizeState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md
- field 0x0002 xml: `sizeState` — Stored by MoviePlayerState::SetSizeState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MoviePlayerState::SetShowState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md
- field 0x0004 xml: `showState` — Stored by MoviePlayerState::SetShowState; see docs/enigmaxml-fields/MoviePlayerState.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `syncState` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `sizeState` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `showState` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100857c14` | `MoviePlayerState::GetMoviePlayerStateSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857c58` | `MoviePlayerState::SetSizeState(MoviePlayerState&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857ce0` | `MoviePlayerState::SetSyncState(MoviePlayerState&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857cec` | `MoviePlayerState::SetShowState(MoviePlayerState&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857cf8` | `MoviePlayerState::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857e88` | `MoviePlayerState::CreateMoviePlayerState(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100857fb0` | `MoviePlayerState::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |
| `0x100858008` | `MoviePlayerState::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [510](../../../source-files/510-MoviePlayerStateMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:510` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc58e0` | `MoviePlayerState::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5928` | `MoviePlayerState::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MoviePlayerState.h`.

<!-- header: global/M/MoviePlayerState.h -->
```cpp
// Draft header for `MoviePlayerState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MoviePlayerState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML syncState
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML sizeState
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML showState
    uint8_t unknown_0x0006[98];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMoviePlayerState(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMoviePlayerStateSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetShowState(MoviePlayerState& a1, MarkupElement const& a2);
    unknown_return_t SetSizeState(MoviePlayerState& a1, MarkupElement const& a2);
    unknown_return_t SetSyncState(MoviePlayerState& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc58e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5928`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MoviePlayerState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MoviePlayerState, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MoviePlayerState, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MoviePlayerState, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
