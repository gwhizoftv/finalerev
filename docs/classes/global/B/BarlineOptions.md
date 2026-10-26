# `BarlineOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 29 in 1 file range | [189](../../../source-files/189-BarlineOptions.cpp.md) (29) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BarlineOptions::SetDrawCloseSystemBarline; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0000 xml: `drawCloseSystemBarline` — Stored by BarlineOptions::SetDrawCloseSystemBarline; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by BarlineOptions::SetDrawCloseFinalBarline; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0002 xml: `drawCloseFinalBarline` — Stored by BarlineOptions::SetDrawCloseFinalBarline; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BarlineOptions::SetDrawFinalBarlineOnLastMeas; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0004 xml: `drawFinalBarlineOnLastMeas` — Stored by BarlineOptions::SetDrawFinalBarlineOnLastMeas; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BarlineOptions::SetLeftBarlineUsePrevStyle; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0006 xml: `leftBarlineUsePrevStyle` — Stored by BarlineOptions::SetLeftBarlineUsePrevStyle; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BarlineOptions::SetDrawLeftBarlineSingleStaff; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x0008 xml: `drawLeftBarlineSingleStaff` — Stored by BarlineOptions::SetDrawLeftBarlineSingleStaff; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by BarlineOptions::SetDrawLeftBarlineMultipleStaves; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000a xml: `drawLeftBarlineMultipleStaves` — Stored by BarlineOptions::SetDrawLeftBarlineMultipleStaves; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by BarlineOptions::SetDrawBarlines; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000c xml: `drawBarlines` — Stored by BarlineOptions::SetDrawBarlines; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md
- field 0x000e xml: `drawDoubleBarlineBeforeKeyChanges` — Stored by BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges; see docs/enigmaxml-fields/BarlineOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 16×3; write 32×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `drawCloseSystemBarline` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `drawCloseFinalBarline` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `drawFinalBarlineOnLastMeas` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `leftBarlineUsePrevStyle` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `drawLeftBarlineSingleStaff` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `drawLeftBarlineMultipleStaves` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `drawBarlines` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `drawDoubleBarlineBeforeKeyChanges` |
| `0x0010` | 8 | read 2×1; read 8×1; write 2×1; write 8×3 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 4×1; write 4×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10034a228` | `BarlineOptions::BarlineOptions(BarlineOptions const&)` | constructor | none | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a260` | `BarlineOptions::operator=(BarlineOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a288` | `BarlineOptions::Load()` | method | `unknown_return_t` **slot** | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a2d0` | `BarlineOptions::Reset()` | method | `unknown_return_t` **slot** | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a340` | `BarlineOptions::Save() const` | method | `unknown_return_t` **slot** | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a390` | `BarlineOptions::GetBarlineOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3d4` | `BarlineOptions::SetDrawCloseSystemBarline(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3e0` | `BarlineOptions::SetDrawCloseFinalBarline(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3ec` | `BarlineOptions::SetDrawFinalBarlineOnLastMeas(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a3f8` | `BarlineOptions::SetLeftBarlineUsePrevStyle(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a404` | `BarlineOptions::SetDrawLeftBarlineSingleStaff(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a410` | `BarlineOptions::SetDrawLeftBarlineMultipleStaves(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a41c` | `BarlineOptions::SetDrawBarlines(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a428` | `BarlineOptions::SetBarlineWidth(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a454` | `BarlineOptions::SetThickBarlineWidth(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a480` | `BarlineOptions::SetDoubleBarlineSpace(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a4ac` | `BarlineOptions::SetFinalBarlineSpace(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a4d8` | `BarlineOptions::SetBarlineDashOn(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a504` | `BarlineOptions::SetBarlineDashOff(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a530` | `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges(BarlineOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034a53c` | `BarlineOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034aa68` | `BarlineOptions::CreateBarlineOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034ac34` | `BarlineOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034ad04` | `BarlineOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b0d8` | `BarlineOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b2ec` | `BarlineOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b378` | `BarlineOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b404` | `BarlineOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034b4f4` | `BarlineOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf670` | `BarlineOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf6b8` | `BarlineOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbf6d0` | `BarlineOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BarlineOptions.h`.

<!-- header: global/B/BarlineOptions.h -->
```cpp
// Draft header for `BarlineOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BarlineOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML drawCloseSystemBarline
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML drawCloseFinalBarline
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML drawFinalBarlineOnLastMeas
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML leftBarlineUsePrevStyle
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML drawLeftBarlineSingleStaff
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML drawLeftBarlineMultipleStaves
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML drawBarlines
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML drawDoubleBarlineBeforeKeyChanges
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Constructors and destructor.
    BarlineOptions(BarlineOptions const& a1);
    // Methods.
    unknown_return_t CreateBarlineOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetBarlineOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetBarlineDashOff(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBarlineDashOn(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBarlineWidth(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoubleBarlineSpace(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawBarlines(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawCloseFinalBarline(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawCloseSystemBarline(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawDoubleBarlineBeforeKeyChanges(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawFinalBarlineOnLastMeas(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawLeftBarlineMultipleStaves(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawLeftBarlineSingleStaff(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFinalBarlineSpace(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLeftBarlineUsePrevStyle(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t SetThickBarlineWidth(BarlineOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(BarlineOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf670`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf6b8`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbf6d0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BarlineOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(BarlineOptions, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
