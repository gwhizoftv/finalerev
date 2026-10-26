# `MoviePlayerVolume`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MoviePlayerVolume::SetVolumeState; see docs/enigmaxml-fields/MoviePlayerVolume.CreateMarkupMap.md
- field 0x0000 xml: `volumeState` — Stored by MoviePlayerVolume::SetVolumeState; see docs/enigmaxml-fields/MoviePlayerVolume.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `volumeState` |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10044aaf4` | `MoviePlayerVolume::GetMoviePlayerVolumeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |
| `0x10044ab38` | `MoviePlayerVolume::SetVolumeState(MoviePlayerVolume&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |
| `0x10044ab64` | `MoviePlayerVolume::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |
| `0x10044ac40` | `MoviePlayerVolume::CreateMoviePlayerVolume(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |
| `0x10044ad18` | `MoviePlayerVolume::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |
| `0x10044ad70` | `MoviePlayerVolume::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [255](../../../source-files/255-MoviePlayerVolumeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:255` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0d98` | `MoviePlayerVolume::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0de0` | `MoviePlayerVolume::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MoviePlayerVolume.h`.

<!-- header: global/M/MoviePlayerVolume.h -->
```cpp
// Draft header for `MoviePlayerVolume`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MoviePlayerVolume {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML volumeState
    uint8_t unknown_0x0002[102];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMoviePlayerVolume(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMoviePlayerVolumeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetVolumeState(MoviePlayerVolume& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0d98`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0de0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MoviePlayerVolume, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MoviePlayerVolume, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
