# `TextOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 31 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 31 in 1 file range | [317](../../../source-files/317-TextOptions.cpp.md) (31) |
| Declared in the header | 31 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TextOptions::SetTextLineSpacingEvpu, TextOptions::SetTextLineSpacingPercent; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0000 xml: `textLineSpacingEvpu, textLineSpacingPercent` — Stored by TextOptions::SetTextLineSpacingEvpu, TextOptions::SetTextLineSpacingPercent; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TextOptions::SetTextLineSpacingEvpu; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0002 xml: `textLineSpacingEvpu` — Stored by TextOptions::SetTextLineSpacingEvpu; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TextOptions::SetTextLineSpacingPercent; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0004 xml: `textLineSpacingPercent` — Stored by TextOptions::SetTextLineSpacingPercent; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TextOptions::SetShowTimeSeconds; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0006 xml: `showTimeSeconds` — Stored by TextOptions::SetShowTimeSeconds; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by TextOptions::SetTextTracking; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x000c xml: `textTracking` — Stored by TextOptions::SetTextTracking; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by TextOptions::SetTextIsEdgeAligned; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md
- field 0x0024 xml: `textIsEdgeAligned` — Stored by TextOptions::SetTextIsEdgeAligned; see docs/enigmaxml-fields/TextOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×2; write 8×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `textLineSpacingEvpu, textLineSpacingPercent` |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `textLineSpacingEvpu` |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `textLineSpacingPercent` |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `showTimeSeconds` |
| `0x0008` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | write 4×2 | 2 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `textTracking` |
| `0x0010` | 8 | read 8×1; write 4×1; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | write 2×2 | 2 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `textIsEdgeAligned` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10058ae80` | `TextOptions::GetTextOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058aec4` | `TextOptions::Load()` | method | `unknown_return_t` **slot** | none | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058af34` | `TextOptions::Reset()` | method | `unknown_return_t` **slot** | none | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058af90` | `TextOptions::Save() const` | method | `unknown_return_t` **slot** | none | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b004` | `TextOptions::LoadInsertSymbolInfoList(InsertSymbolInfo*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b0a8` | `TextOptions::SaveInsertSymbolInfoList(InsertSymbolInfo const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b0e8` | `TextOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b328` | `TextOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b3d4` | `TextOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b474` | `TextOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b608` | `TextOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b7a8` | `TextOptions::SetTextLineSpacingEvpu(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b7e4` | `TextOptions::SetTextLineSpacingPercent(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b820` | `TextOptions::SetShowTimeSeconds(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b82c` | `TextOptions::SetDateFormat(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b89c` | `TextOptions::SetTabSpaces(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b8c8` | `TextOptions::SetInsertSymbolInfo(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b980` | `TextOptions::SetTextTracking(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b9ac` | `TextOptions::SetTextBaselineShift(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058b9d8` | `TextOptions::SetTextSuperscript(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058ba04` | `TextOptions::SetTextWordWrap(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058ba10` | `TextOptions::SetTextPageOffset(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058ba3c` | `TextOptions::SetTextJustify(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058ba94` | `TextOptions::SetTextExpandSingleWord(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058baa0` | `TextOptions::SetTextHorzAlign(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058baf8` | `TextOptions::SetTextVertAlign(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058bb50` | `TextOptions::SetTextIsEdgeAligned(TextOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058bb5c` | `TextOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058c134` | `TextOptions::CreateTextOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058c35c` | `TextOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |
| `0x10058c42c` | `TextOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [317](../../../source-files/317-TextOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:317` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc23f8` | `TextOptions::FoundTextLineSpacing` | ≤ 8 | `__DATA,__common` |
| `0x102bc2400` | `TextOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2448` | `TextOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bc2460` | `TextOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextOptions.h`.

<!-- header: global/T/TextOptions.h -->
```cpp
// Draft header for `TextOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML textLineSpacingEvpu, textLineSpacingPercent
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML textLineSpacingEvpu
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML textLineSpacingPercent
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML showTimeSeconds
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML textTracking
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML textIsEdgeAligned
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTextOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetTextOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t LoadInsertSymbolInfoList(InsertSymbolInfo* a1, int a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SaveInsertSymbolInfoList(InsertSymbolInfo const* a1, int a2);
    unknown_return_t SetDateFormat(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInsertSymbolInfo(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowTimeSeconds(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTabSpaces(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextBaselineShift(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextExpandSingleWord(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextHorzAlign(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextIsEdgeAligned(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextJustify(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextLineSpacingEvpu(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextLineSpacingPercent(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextPageOffset(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextSuperscript(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextTracking(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextVertAlign(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTextWordWrap(TextOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t FoundTextLineSpacing;  // 8 bytes at most, at `0x102bc23f8`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2400`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc2448`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2460`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TextOptions, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
