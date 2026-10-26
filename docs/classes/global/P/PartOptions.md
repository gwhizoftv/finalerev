# `PartOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 1 file range | [230](../../../source-files/230-PartOptions.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PartOptions::SetShowTransposed; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0000 xml: `showTransposed` — Stored by PartOptions::SetShowTransposed; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0002 type: `uint16_t` — Stored by PartOptions::SetScrollViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0002 xml: `scrollViewIUlist` — Stored by PartOptions::SetScrollViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0004 type: `uint16_t` — Stored by PartOptions::SetStudioViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0004 xml: `studioViewIUlist` — Stored by PartOptions::SetStudioViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0006 type: `uint16_t` — Stored by PartOptions::SetPageViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md
- field 0x0006 xml: `pageViewIUlist` — Stored by PartOptions::SetPageViewStyleIUList; see docs/enigmaxml-fields/PartOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `showTransposed` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `scrollViewIUlist` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `studioViewIUlist` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `uint16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `pageViewIUlist` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100403634` | `PartOptions::Load()` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403678` | `PartOptions::Reset()` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004036d0` | `PartOptions::Save() const` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x10040371c` | `PartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403814` | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403944` | `PartOptions::GetPartExtractMode() const` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403954` | `PartOptions::SetPartExtractMode(PartExtractMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403968` | `PartOptions::PartExtractModeToIUList(PartExtractMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403978` | `PartOptions::GetViewStyleIUlist(ViewStyle const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004039e4` | `PartOptions::GetCurrentViewStyleIUlist() const` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a40` | `PartOptions::ExistPartOptionsPart(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a54` | `PartOptions::GetPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a98` | `PartOptions::SetShowTransposed(PartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403aa4` | `PartOptions::SetScrollViewStyleIUList(PartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403ad0` | `PartOptions::SetStudioViewStyleIUList(PartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403afc` | `PartOptions::SetPageViewStyleIUList(PartOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403b28` | `PartOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403d0c` | `PartOptions::CreatePartOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403ea8` | `PartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403f0c` | `PartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [230](../../../source-files/230-PartOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:230` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0290` | `PartOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc02d8` | `PartOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PartOptions.h`.

<!-- header: global/P/PartOptions.h -->
```cpp
// Draft header for `PartOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PartOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML showTransposed
    uint16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML scrollViewIUlist
    uint16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML studioViewIUlist
    uint16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML pageViewIUlist
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePartOptions(MarkupElement const& a1, void* a2);
    unknown_return_t ExistPartOptionsPart(short a1);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCurrentViewStyleIUlist() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetPartExtractMode() const;
    unknown_return_t GetPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetViewStyleIUlist(ViewStyle const& a1) const;
    unknown_return_t Load();
    unknown_return_t PartExtractModeToIUList(PartExtractMode a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetPageViewStyleIUList(PartOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPartExtractMode(PartExtractMode a1);
    unknown_return_t SetScrollViewStyleIUList(PartOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowTransposed(PartOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStudioViewStyleIUList(PartOptions& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0290`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc02d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PartOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PartOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PartOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PartOptions, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
