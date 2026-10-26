# `FCNoteColors`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 74 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [558](../../../source-files/558-ChordKeydown.cpp.md) (13), [573](../../../source-files/573-NoteRestOptions.cpp.md) (5) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1; write 16×1; write 32×1 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x002a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0042` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100925e30` | `FCNoteColors::InitNoteColors()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e84` | `FCNoteColors::FCNoteColors()` | constructor | none | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925ea8` | `FCNoteColors::SetNoteColor(int, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925ed0` | `FCNoteColors::GetNoteColor(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f24` | `FCNoteColors::FCNoteColors(char const*)` | constructor | none | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f38` | `FCNoteColors::operator=(FCNoteColors const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f80` | `FCNoteColors::GetRawRed(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f9c` | `FCNoteColors::GetRawGreen(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925fb8` | `FCNoteColors::GetRawBlue(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925fd4` | `FCNoteColors::GetMIDIKeyNumberColor(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092604c` | `FCNoteColors::GetDefaultColors(ECOLOR*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092612c` | `FCNoteColors::GetPassPercent(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926174` | `FCNoteColors::GetNumberDrawPasses(bool, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10098e66c` | `FCNoteColors::GetNoteColorSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e6b0` | `FCNoteColors::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e818` | `FCNoteColors::SetRawRed(FCNoteColors&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e850` | `FCNoteColors::SetRawBlue(FCNoteColors&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |
| `0x10098e888` | `FCNoteColors::SetRawGreen(FCNoteColors&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [573](../../../source-files/573-NoteRestOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:573` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102876468` | `FCNoteColors::m_DrawPassPercents` | ≤ 28 | `__TEXT,__const` |
| `0x102bc70f0` | `FCNoteColors::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7138` | `FCNoteColors::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCNoteColors.h`.

<!-- header: global/F/FCNoteColors.h -->
```cpp
// Draft header for `FCNoteColors`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCNoteColors {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[14];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[16];
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    uint8_t unknown_0x0032[16];
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    // Constructors and destructor.
    FCNoteColors();
    FCNoteColors(char const* a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetDefaultColors(ECOLOR* a1, int a2);
    unknown_return_t GetMIDIKeyNumberColor(short a1) const;
    unknown_return_t GetNoteColor(int a1) const;
    unknown_return_t GetNoteColorSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetNumberDrawPasses(bool a1, unsigned int a2);
    unknown_return_t GetPassPercent(int a1, unsigned int a2);
    unknown_return_t GetRawBlue(int a1) const;
    unknown_return_t GetRawGreen(int a1) const;
    unknown_return_t GetRawRed(int a1) const;
    unknown_return_t InitNoteColors();
    unknown_return_t SetNoteColor(int a1, ECOLOR const& a2);
    unknown_return_t SetRawBlue(FCNoteColors& a1, MarkupElement const& a2);
    unknown_return_t SetRawGreen(FCNoteColors& a1, MarkupElement const& a2);
    unknown_return_t SetRawRed(FCNoteColors& a1, MarkupElement const& a2);
    unknown_return_t operator=(FCNoteColors const& a1);
    // Static members.
    static uint8_t m_DrawPassPercents[28];  // 28 bytes at most, at `0x102876468`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc70f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7138`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCNoteColors, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCNoteColors, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCNoteColors, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCNoteColors, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(FCNoteColors, field_0x0042) == 0x42, "");
#pragma clang diagnostic pop
```
