# `LineCurveOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 1 file range | [251](../../../source-files/251-LineCurveOptions.cpp.md) (28) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 22 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LineCurveOptions::SetRestLegerFrontLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0000 xml: `restLegerFrontLength` — Stored by LineCurveOptions::SetRestLegerFrontLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by LineCurveOptions::SetRestLegerBackLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0002 xml: `restLegerBackLength` — Stored by LineCurveOptions::SetRestLegerBackLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by LineCurveOptions::SetBezierStep; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0004 xml: `bezierStep` — Stored by LineCurveOptions::SetBezierStep; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by LineCurveOptions::SetEnclosureWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0006 xml: `enclosureWidth` — Stored by LineCurveOptions::SetEnclosureWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by LineCurveOptions::SetEnclosureCornerRadius; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0008 xml: `enclosureCornerRadius` — Stored by LineCurveOptions::SetEnclosureCornerRadius; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by LineCurveOptions::SetRoundEnclosureCorners; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x000c xml: `enclosureRoundCorners` — Stored by LineCurveOptions::SetRoundEnclosureCorners; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by LineCurveOptions::SetStaffLineWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x000e xml: `staffLineWidth` — Stored by LineCurveOptions::SetStaffLineWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by LineCurveOptions::SetLegerLineWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0010 xml: `legerLineWidth` — Stored by LineCurveOptions::SetLegerLineWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by LineCurveOptions::SetLegerFrontLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0012 xml: `legerFrontLength` — Stored by LineCurveOptions::SetLegerFrontLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by LineCurveOptions::SetLegerBackLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0014 xml: `legerBackLength` — Stored by LineCurveOptions::SetLegerBackLength; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0020 type: `int32_t` — Stored by LineCurveOptions::SetPathSlurTipWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md
- field 0x0020 xml: `pathSlurTipWidth` — Stored by LineCurveOptions::SetPathSlurTipWidth; see docs/enigmaxml-fields/LineCurveOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×3; write 4×1; write 32×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `restLegerFrontLength` |
| `0x0002` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `restLegerBackLength` |
| `0x0004` | 2 | read 2×1; write 2×5 | 5 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `bezierStep` |
| `0x0006` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `enclosureWidth` |
| `0x0008` | 4 | read 4×1; write 4×4 | 5 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `enclosureCornerRadius` |
| `0x000c` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `enclosureRoundCorners` |
| `0x000e` | 2 | read 2×1; write 2×2; write 8×2 | 5 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `staffLineWidth` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×2 | 4 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `legerLineWidth` |
| `0x0012` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `legerFrontLength` |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `legerBackLength` |
| `0x0018` | 8 | read 4×1; write 4×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; write 4×5 | 5 | `int32_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `pathSlurTipWidth` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100442030` | `LineCurveOptions::GetLineCurveOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004423d4` | `LineCurveOptions::LineCurveOptions(LineCurveOptions const&)` | constructor | none | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004424b4` | `LineCurveOptions::operator=(LineCurveOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442588` | `LineCurveOptions::Load()` | method | `unknown_return_t` **slot** | none | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004425d0` | `LineCurveOptions::Reset()` | method | `unknown_return_t` **slot** | none | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442688` | `LineCurveOptions::Save() const` | method | `unknown_return_t` **slot** | none | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004426d8` | `LineCurveOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004428d0` | `LineCurveOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x10044295c` | `LineCurveOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x1004429e8` | `LineCurveOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442b50` | `LineCurveOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442d20` | `LineCurveOptions::SetRestLegerFrontLength(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442d4c` | `LineCurveOptions::SetRestLegerBackLength(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442d78` | `LineCurveOptions::SetBezierStep(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442dc8` | `LineCurveOptions::SetEnclosureWidth(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442df4` | `LineCurveOptions::SetRoundEnclosureCorners(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442e00` | `LineCurveOptions::SetEnclosureCornerRadius(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442e2c` | `LineCurveOptions::SetStaffLineWidth(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442e58` | `LineCurveOptions::SetLegerLineWidth(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442e84` | `LineCurveOptions::SetLegerFrontLength(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442eb0` | `LineCurveOptions::SetLegerBackLength(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442edc` | `LineCurveOptions::SetUlDepthPoints(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442f28` | `LineCurveOptions::SetUlWidthPoints(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442f74` | `LineCurveOptions::SetPathSlurTipWidth(LineCurveOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100442fc0` | `LineCurveOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100443498` | `LineCurveOptions::CreateLineCurveOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100443664` | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |
| `0x100443734` | `LineCurveOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [251](../../../source-files/251-LineCurveOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:251` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0d08` | `LineCurveOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0d58` | `LineCurveOptions::s_kDefaultEnclosureWidth` | ≤ 2 | `__DATA,__common` |
| `0x102bc0d5a` | `LineCurveOptions::s_kDefaultStaffLineWidth` | ≤ 2 | `__DATA,__common` |
| `0x102bc0d5c` | `LineCurveOptions::s_kDefaultLegerLineWidth` | ≤ 4 | `__DATA,__common` |
| `0x102bc0d60` | `LineCurveOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bc0d78` | `LineCurveOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LineCurveOptions.h`.

<!-- header: global/L/LineCurveOptions.h -->
```cpp
// Draft header for `LineCurveOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LineCurveOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML restLegerFrontLength
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML restLegerBackLength
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML bezierStep
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML enclosureWidth
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML enclosureCornerRadius
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML enclosureRoundCorners
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML staffLineWidth
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML legerLineWidth
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML legerFrontLength
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML legerBackLength
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses; EnigmaXML pathSlurTipWidth
    // Constructors and destructor.
    LineCurveOptions(LineCurveOptions const& a1);
    // Methods.
    unknown_return_t CreateLineCurveOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetLineCurveOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetBezierStep(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEnclosureCornerRadius(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEnclosureWidth(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLegerBackLength(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLegerFrontLength(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLegerLineWidth(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPathSlurTipWidth(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestLegerBackLength(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestLegerFrontLength(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRoundEnclosureCorners(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStaffLineWidth(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUlDepthPoints(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUlWidthPoints(LineCurveOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(LineCurveOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0d08`
    static int16_t s_kDefaultEnclosureWidth;  // 2 bytes at most, at `0x102bc0d58`
    static int16_t s_kDefaultStaffLineWidth;  // 2 bytes at most, at `0x102bc0d5a`
    static int32_t s_kDefaultLegerLineWidth;  // 4 bytes at most, at `0x102bc0d5c`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc0d60`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0d78`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LineCurveOptions, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
