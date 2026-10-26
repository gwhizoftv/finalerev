# `SSENDPT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (7), [263](../../../source-files/263-MergerReportDialog.cpp.md) (2) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSENDPT::SetInst; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md
- field 0x0000 xml: `inst` — Stored by SSENDPT::SetInst; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSENDPT::SetMeas; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md
- field 0x0002 xml: `meas` — Stored by SSENDPT::SetMeas; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by SSENDPT::SetEdu, SSENDPT::SetEntryNum; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md
- field 0x0004 xml: `edu, entryNum` — Stored by SSENDPT::SetEdu, SSENDPT::SetEntryNum; see docs/enigmaxml-fields/SSENDPT.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `inst` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `meas` |
| `0x0004` | 4 | read 4×3; write 4×2 | 4 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `edu, entryNum` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100466664` | `SSENDPT::GetEndPointLayer(short*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b5f0` | `SSENDPT::CodeShapeValues(SS_CODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1008d9790` | `SSENDPT::GetSsEndPtSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9804` | `SSENDPT::SetInst(SSENDPT&, SSENDPT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9830` | `SSENDPT::SetMeas(SSENDPT&, SSENDPT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d987c` | `SSENDPT::SetEdu(SSENDPT&, SSENDPT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d98b0` | `SSENDPT::SetEntryNum(SSENDPT&, SSENDPT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d98dc` | `SSENDPT::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9ac0` | `SSENDPT::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SSENDPT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6410` | `SSENDPT::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6458` | `SSENDPT::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSENDPT.h`.

<!-- header: global/S/SSENDPT.h -->
```cpp
// Draft header for `SSENDPT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSENDPT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML inst
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML meas
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML edu, entryNum
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, SSENDPT const& a3) const;
    unknown_return_t CodeShapeValues(SS_CODE a1, bool a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetEndPointLayer(short* a1, short* a2) const;
    unknown_return_t GetSsEndPtSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t SetEdu(SSENDPT& a1, SSENDPT& a2, MarkupElement const& a3);
    unknown_return_t SetEntryNum(SSENDPT& a1, SSENDPT& a2, MarkupElement const& a3);
    unknown_return_t SetInst(SSENDPT& a1, SSENDPT& a2, MarkupElement const& a3);
    unknown_return_t SetMeas(SSENDPT& a1, SSENDPT& a2, MarkupElement const& a3);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6410`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6458`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSENDPT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSENDPT, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSENDPT, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
