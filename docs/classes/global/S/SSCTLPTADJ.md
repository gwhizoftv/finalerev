# `SSCTLPTADJ`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 2 file ranges | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (11), [263](../../../source-files/263-MergerReportDialog.cpp.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSCTLPTADJ::SetStartCtlPtX; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0000 xml: `startCtlPtX` — Stored by SSCTLPTADJ::SetStartCtlPtX; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSCTLPTADJ::SetStartCtlPtY; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0002 xml: `startCtlPtY` — Stored by SSCTLPTADJ::SetStartCtlPtY; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SSCTLPTADJ::SetEndCtlPtX; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0004 xml: `endCtlPtX` — Stored by SSCTLPTADJ::SetEndCtlPtX; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by SSCTLPTADJ::SetEndCtlPtY; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0006 xml: `endCtlPtY` — Stored by SSCTLPTADJ::SetEndCtlPtY; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by SSCTLPTADJ::SetContextDir, SSCTLPTADJ::SetContextEntCnct; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md
- field 0x0008 xml: `contextDir, contextEntCnct` — Stored by SSCTLPTADJ::SetContextDir, SSCTLPTADJ::SetContextEntCnct; see docs/enigmaxml-fields/SSCTLPTADJ.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `startCtlPtX` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `startCtlPtY` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `endCtlPtX` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `endCtlPtY` |
| `0x0008` | 2 | read 2×7; write 2×3 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `contextDir, contextEntCnct` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10046a138` | `SSCTLPTADJ::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1008d8f20` | `SSCTLPTADJ::GetSsCtlPtAdjSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8f64` | `SSCTLPTADJ::SetStartCtlPtX(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8f9c` | `SSCTLPTADJ::SetStartCtlPtY(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8fd4` | `SSCTLPTADJ::SetEndCtlPtX(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d900c` | `SSCTLPTADJ::SetEndCtlPtY(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9044` | `SSCTLPTADJ::SetOn(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9084` | `SSCTLPTADJ::SetContextDir(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d911c` | `SSCTLPTADJ::SetContextEntCnct(SSCTLPTADJ&, SSCTLPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d91b4` | `SSCTLPTADJ::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d9494` | `SSCTLPTADJ::PopulateFromMarkup(MarkupElement const&, SSCTLPTADJ&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d94b0` | `SSCTLPTADJ::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SSCTLPTADJ const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102865dda` | `SSCTLPTADJ::SSCTLPTADJ_ON` | ≤ 2 | `__TEXT,__const` |
| `0x102865de0` | `SSCTLPTADJ::SS_CONTEXT_DIR_MASK` | ≤ 2 | `__TEXT,__const` |
| `0x102865de2` | `SSCTLPTADJ::SS_CONTEXT_ENTCNCT_MASK` | ≤ 2 | `__TEXT,__const` |
| `0x102bc63b0` | `SSCTLPTADJ::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc63f8` | `SSCTLPTADJ::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSCTLPTADJ.h`.

<!-- header: global/S/SSCTLPTADJ.h -->
```cpp
// Draft header for `SSCTLPTADJ`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSCTLPTADJ {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML startCtlPtX
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML startCtlPtY
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML endCtlPtX
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML endCtlPtY
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML contextDir, contextEntCnct
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, SSCTLPTADJ const& a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetSsCtlPtAdjSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1, SSCTLPTADJ& a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SetContextDir(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetContextEntCnct(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetEndCtlPtX(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetEndCtlPtY(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetOn(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetStartCtlPtX(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetStartCtlPtY(SSCTLPTADJ& a1, SSCTLPTADJ& a2, MarkupElement const& a3);
    // Static members.
    static int16_t SSCTLPTADJ_ON;  // 2 bytes at most, at `0x102865dda`
    static int16_t SS_CONTEXT_DIR_MASK;  // 2 bytes at most, at `0x102865de0`
    static int16_t SS_CONTEXT_ENTCNCT_MASK;  // 2 bytes at most, at `0x102865de2`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc63b0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc63f8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSCTLPTADJ, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSCTLPTADJ, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSCTLPTADJ, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(SSCTLPTADJ, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(SSCTLPTADJ, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
