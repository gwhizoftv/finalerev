# `SSENDPTADJ`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSENDPTADJ::SetX; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md
- field 0x0000 xml: `x` — Stored by SSENDPTADJ::SetX; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSENDPTADJ::SetY; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md
- field 0x0002 xml: `y` — Stored by SSENDPTADJ::SetY; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SSENDPTADJ::SetContextDir, SSENDPTADJ::SetContextEntCnct; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md
- field 0x0004 xml: `contextDir, contextEntCnct` — Stored by SSENDPTADJ::SetContextDir, SSENDPTADJ::SetContextEntCnct; see docs/enigmaxml-fields/SSENDPTADJ.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `x` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `y` |
| `0x0004` | 2 | read 2×7; write 2×3 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `contextDir, contextEntCnct` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008d8824` | `SSENDPTADJ::GetSsEndPtAdjSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8868` | `SSENDPTADJ::SetX(SSENDPTADJ&, SSENDPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d88a4` | `SSENDPTADJ::SetY(SSENDPTADJ&, SSENDPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d88e0` | `SSENDPTADJ::SetOn(SSENDPTADJ&, SSENDPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8924` | `SSENDPTADJ::SetContextDir(SSENDPTADJ&, SSENDPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d89c0` | `SSENDPTADJ::SetContextEntCnct(SSENDPTADJ&, SSENDPTADJ&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8a5c` | `SSENDPTADJ::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8c94` | `SSENDPTADJ::PopulateFromMarkup(MarkupElement const&, SSENDPTADJ&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8cb0` | `SSENDPTADJ::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SSENDPTADJ const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102865dd8` | `SSENDPTADJ::SSENDPTADJ_ON` | ≤ 2 | `__TEXT,__const` |
| `0x102865ddc` | `SSENDPTADJ::SS_CONTEXT_DIR_MASK` | ≤ 2 | `__TEXT,__const` |
| `0x102865dde` | `SSENDPTADJ::SS_CONTEXT_ENTCNCT_MASK` | ≤ 2 | `__TEXT,__const` |
| `0x102bc6350` | `SSENDPTADJ::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6398` | `SSENDPTADJ::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSENDPTADJ.h`.

<!-- header: global/S/SSENDPTADJ.h -->
```cpp
// Draft header for `SSENDPTADJ`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSENDPTADJ {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML x
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML y
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML contextDir, contextEntCnct
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, SSENDPTADJ const& a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetSsEndPtAdjSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1, SSENDPTADJ& a2);
    unknown_return_t SetContextDir(SSENDPTADJ& a1, SSENDPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetContextEntCnct(SSENDPTADJ& a1, SSENDPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetOn(SSENDPTADJ& a1, SSENDPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetX(SSENDPTADJ& a1, SSENDPTADJ& a2, MarkupElement const& a3);
    unknown_return_t SetY(SSENDPTADJ& a1, SSENDPTADJ& a2, MarkupElement const& a3);
    // Static members.
    static int16_t SSENDPTADJ_ON;  // 2 bytes at most, at `0x102865dd8`
    static int16_t SS_CONTEXT_DIR_MASK;  // 2 bytes at most, at `0x102865ddc`
    static int16_t SS_CONTEXT_ENTCNCT_MASK;  // 2 bytes at most, at `0x102865dde`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6350`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6398`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSENDPTADJ, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSENDPTADJ, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSENDPTADJ, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
