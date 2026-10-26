# `FRAMESPEC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) (8), [388](../../../source-files/388-edbDocList.cpp.md) (7) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by FRAMESPEC::SetStartEntry, FRAMESPEC::SetStartTime; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md
- field 0x0000 xml: `startEntry, startTime` — Stored by FRAMESPEC::SetStartEntry, FRAMESPEC::SetStartTime; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by FRAMESPEC::SetEndEntry; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md
- field 0x0004 xml: `endEntry` — Stored by FRAMESPEC::SetEndEntry; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FRAMESPEC::SetStartTime; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md
- field 0x000a xml: `startTime[0x800]` — Stored by FRAMESPEC::SetStartTime; see docs/enigmaxml-fields/FRAMESPEC.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×2 | 3 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `startEntry, startTime` |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `endEntry` |
| `0x000a` | 2 | read 2×1; write 2×1 | 1 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `startTime[0x800]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f0f80` | `FRAMESPEC::GetFrameSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0fc4` | `FRAMESPEC::SetEndEntry(FRAMESPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f0ffc` | `FRAMESPEC::SetStartEntry(FRAMESPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1034` | `FRAMESPEC::SetStartTime(FRAMESPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1078` | `FRAMESPEC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1208` | `FRAMESPEC::CreateFrameSpec(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1380` | `FRAMESPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1004f1410` | `FRAMESPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x100689b60` | `FRAMESPEC::LoadFrameSpec(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689f94` | `FRAMESPEC::LoadFrameSpec(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fa8` | `FRAMESPEC::SaveFrameSpec(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fc8` | `FRAMESPEC::SaveFrameSpec(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fd8` | `FRAMESPEC::GetNewFrameCmper()` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a000` | `FRAMESPEC::DeletePlaceholder(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a060` | `FRAMESPEC::DeleteFrame(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1aa0` | `FRAMESPEC::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1ae8` | `FRAMESPEC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FRAMESPEC.h`.

<!-- header: global/F/FRAMESPEC.h -->
```cpp
// Draft header for `FRAMESPEC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FRAMESPEC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML startEntry, startTime
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML endEntry
    uint8_t unknown_0x0008[2];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML startTime[0x800]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateFrameSpec(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFrame(short a1);
    unknown_return_t DeletePlaceholder(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFrameSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3, short a4) const;
    unknown_return_t GetNewFrameCmper();
    unknown_return_t LoadFrameSpec(short a1, short a2, short* a3);
    unknown_return_t LoadFrameSpec(short a1, short a2, short a3, short* a4);
    unknown_return_t SaveFrameSpec(short a1, short a2) const;
    unknown_return_t SaveFrameSpec(short a1, short a2, short a3) const;
    unknown_return_t SetEndEntry(FRAMESPEC& a1, MarkupElement const& a2);
    unknown_return_t SetStartEntry(FRAMESPEC& a1, MarkupElement const& a2);
    unknown_return_t SetStartTime(FRAMESPEC& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1aa0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1ae8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FRAMESPEC, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FRAMESPEC, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FRAMESPEC, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FRAMESPEC, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FRAMESPEC, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
