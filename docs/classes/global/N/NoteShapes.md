# `NoteShapes`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (exact) | `std::vector<NoteShapes>` holds `SIZE_MAX / 16` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 3 file ranges | [148](../../../source-files/148-TextEncoding.cpp.md) (8), [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) (7), [260](../../../source-files/260-PercLayoutDesigner.cpp.md) (2) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by NoteShapes::SetD; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x0000 xml: `d` — Stored by NoteShapes::SetD; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x0004 type: `uint32_t` — Stored by NoteShapes::SetW; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x0004 xml: `w` — Stored by NoteShapes::SetW; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x0008 type: `uint32_t` — Stored by NoteShapes::SetH; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x0008 xml: `h` — Stored by NoteShapes::SetH; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x000c type: `uint32_t` — Stored by NoteShapes::SetQ; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md
- field 0x000c xml: `q` — Stored by NoteShapes::SetQ; see docs/enigmaxml-fields/NoteShapes.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `d` |
| `0x0004` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `w` |
| `0x0008` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `h` |
| `0x000c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `q` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002adc48` | `NoteShapes::GetQuarterNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc50` | `NoteShapes::SetQuarterNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc58` | `NoteShapes::GetHalfNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc60` | `NoteShapes::SetHalfNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc68` | `NoteShapes::GetWholeNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc70` | `NoteShapes::SetWholeNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc78` | `NoteShapes::GetDoubleWholeNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002adc80` | `NoteShapes::SetDoubleWholeNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x100404dd4` | `NoteShapes::AddToMarkup(MarkupElement&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404f7c` | `NoteShapes::GetNoteShapesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404fc0` | `NoteShapes::SetD(NoteShapes&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100404fec` | `NoteShapes::SetW(NoteShapes&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100405018` | `NoteShapes::SetH(NoteShapes&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100405044` | `NoteShapes::SetQ(NoteShapes&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x100405070` | `NoteShapes::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [231](../../../source-files/231-NoteShapesListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:231` |
| `0x10045be90` | `NoteShapes::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045bec4` | `NoteShapes::SetNoteHead(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc03a0` | `NoteShapes::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc03e8` | `NoteShapes::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteShapes.h`.

<!-- header: global/N/NoteShapes.h -->
```cpp
// Draft header for `NoteShapes`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteShapes {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML d
    uint32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML w
    uint32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML h
    uint32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML q
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, int a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetDoubleWholeNoteHead() const;
    unknown_return_t GetHalfNoteHead() const;
    unknown_return_t GetNoteShapesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetQuarterNoteHead() const;
    unknown_return_t GetWholeNoteHead() const;
    unknown_return_t ReverseBytes();
    unknown_return_t SetD(NoteShapes& a1, MarkupElement const& a2);
    unknown_return_t SetDoubleWholeNoteHead(unsigned int a1);
    unknown_return_t SetH(NoteShapes& a1, MarkupElement const& a2);
    unknown_return_t SetHalfNoteHead(unsigned int a1);
    unknown_return_t SetNoteHead(int a1, unsigned int a2);
    unknown_return_t SetQ(NoteShapes& a1, MarkupElement const& a2);
    unknown_return_t SetQuarterNoteHead(unsigned int a1);
    unknown_return_t SetW(NoteShapes& a1, MarkupElement const& a2);
    unknown_return_t SetWholeNoteHead(unsigned int a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc03a0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc03e8`
};
#pragma pack(pop)

static_assert(sizeof(NoteShapes) == 16, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NoteShapes, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NoteShapes, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(NoteShapes, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NoteShapes, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
