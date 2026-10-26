# `PianoBraceBracketOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 1 file range | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 20 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PianoBraceBracketOptions::SetDefBracketPos; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0000 xml: `defBracketPos` — Stored by PianoBraceBracketOptions::SetDefBracketPos; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by PianoBraceBracketOptions::SetCenterThickness; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0004 xml: `centerThickness` — Stored by PianoBraceBracketOptions::SetCenterThickness; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by PianoBraceBracketOptions::SetEndThickness; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0008 xml: `endThickness` — Stored by PianoBraceBracketOptions::SetEndThickness; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by PianoBraceBracketOptions::SetOuterWingY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x000c xml: `outerWingY` — Stored by PianoBraceBracketOptions::SetOuterWingY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0010 type: `int32_t` — Stored by PianoBraceBracketOptions::SetInnerTipY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0010 xml: `innerTipY` — Stored by PianoBraceBracketOptions::SetInnerTipY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by PianoBraceBracketOptions::SetInnerWingY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0014 xml: `innerWingY` — Stored by PianoBraceBracketOptions::SetInnerWingY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0018 type: `int32_t` — Stored by PianoBraceBracketOptions::SetOuterTipX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0018 xml: `outerTipX` — Stored by PianoBraceBracketOptions::SetOuterTipX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x001c type: `int32_t` — Stored by PianoBraceBracketOptions::SetOuterTipY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x001c xml: `outerTipY` — Stored by PianoBraceBracketOptions::SetOuterTipY; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0020 type: `int32_t` — Stored by PianoBraceBracketOptions::SetOuterWingX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x0020 xml: `outerWingX` — Stored by PianoBraceBracketOptions::SetOuterWingX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x002c type: `int32_t` — Stored by PianoBraceBracketOptions::SetInnerWingX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md
- field 0x002c xml: `innerWingX` — Stored by PianoBraceBracketOptions::SetInnerWingX; see docs/enigmaxml-fields/PianoBraceBracketOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×5; write 16×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `defBracketPos` |
| `0x0004` | 4 | read 4×1; read 8×1; write 4×1; write 8×1; write 16×4 | 8 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `centerThickness` |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `endThickness` |
| `0x000c` | 4 | read 4×1; read 8×1; write 4×2 | 4 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `outerWingY` |
| `0x0010` | 4 | read 4×1; read 8×1; write 4×2; write 32×1 | 5 | `int32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `innerTipY` |
| `0x0014` | 4 | read 4×2; write 4×2; write 16×4 | 8 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `innerWingY` |
| `0x0018` | 4 | read 4×1; read 8×1; write 4×1; write 16×1 | 4 | `int32_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `outerTipX` |
| `0x001c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `outerTipY` |
| `0x0020` | 4 | read 4×1; read 8×1; write 4×1 | 3 | `int32_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `outerWingX` |
| `0x0024` | 8 | read 4×1; write 4×1; write 8×4 | 6 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 4×6 | 7 | `int32_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `innerWingX` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10043107c` | `PianoBraceBracketOptions::PianoBraceBracketOptions(PianoBraceBracketOptions const&)` | constructor | none | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004311ac` | `PianoBraceBracketOptions::operator=(PianoBraceBracketOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004312cc` | `PianoBraceBracketOptions::Load()` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431314` | `PianoBraceBracketOptions::Reset()` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431398` | `PianoBraceBracketOptions::Save() const` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004313e8` | `PianoBraceBracketOptions::ResetData()` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431420` | `PianoBraceBracketOptions::GetPianoBraceBracketOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431464` | `PianoBraceBracketOptions::SetDefBracketPos(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431490` | `PianoBraceBracketOptions::SetCenterThickness(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004314dc` | `PianoBraceBracketOptions::SetEndThickness(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431528` | `PianoBraceBracketOptions::SetOuterWingY(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431574` | `PianoBraceBracketOptions::SetInnerTipY(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004315c0` | `PianoBraceBracketOptions::SetInnerWingY(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x10043160c` | `PianoBraceBracketOptions::SetOuterTipX(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431658` | `PianoBraceBracketOptions::SetOuterTipY(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004316a4` | `PianoBraceBracketOptions::SetOuterWingX(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004316f0` | `PianoBraceBracketOptions::SetWidth(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x10043173c` | `PianoBraceBracketOptions::SetInnerTipX(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431788` | `PianoBraceBracketOptions::SetInnerWingX(PianoBraceBracketOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004317d4` | `PianoBraceBracketOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431c58` | `PianoBraceBracketOptions::CreatePianoBraceBracketOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431e24` | `PianoBraceBracketOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100431ef4` | `PianoBraceBracketOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100432288` | `PianoBraceBracketOptions::GetPianoBrace() const` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100432320` | `PianoBraceBracketOptions::SetFromPianoBrace(PIANO_BRACE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100432434` | `PianoBraceBracketOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x10043261c` | `PianoBraceBracketOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x1004326a8` | `PianoBraceBracketOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100432734` | `PianoBraceBracketOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100432980` | `PianoBraceBracketOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102864f80` | `PianoBraceBracketOptions::s_kDefaultCenterThickness` | ≤ 14 | `__TEXT,__const` |
| `0x102bc0948` | `PianoBraceBracketOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0990` | `PianoBraceBracketOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc09a8` | `PianoBraceBracketOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PianoBraceBracketOptions.h`.

<!-- header: global/P/PianoBraceBracketOptions.h -->
```cpp
// Draft header for `PianoBraceBracketOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PianoBraceBracketOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML defBracketPos
    uint8_t unknown_0x0002[2];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML centerThickness
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML endThickness
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML outerWingY
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML innerTipY
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML innerWingY
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses; EnigmaXML outerTipX
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses; EnigmaXML outerTipY
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses; EnigmaXML outerWingX
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses; EnigmaXML innerWingX
    // Constructors and destructor.
    PianoBraceBracketOptions(PianoBraceBracketOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePianoBraceBracketOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPianoBrace() const;
    unknown_return_t GetPianoBraceBracketOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t ResetData();
    unknown_return_t Save() const;
    unknown_return_t SetCenterThickness(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDefBracketPos(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndThickness(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFromPianoBrace(PIANO_BRACE const& a1);
    unknown_return_t SetInnerTipX(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInnerTipY(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInnerWingX(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInnerWingY(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOuterTipX(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOuterTipY(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOuterWingX(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOuterWingY(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWidth(PianoBraceBracketOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(PianoBraceBracketOptions const& a1);
    // Static members.
    static uint8_t s_kDefaultCenterThickness[14];  // 14 bytes at most, at `0x102864f80`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0948`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0990`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc09a8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(PianoBraceBracketOptions, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
