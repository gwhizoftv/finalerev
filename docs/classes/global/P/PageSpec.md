# `PageSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 38 in 2 file ranges | [547](../../../source-files/547-pagespec.cpp.md) (24), [634](../../../source-files/634-PageSpecMarkup.cpp.md) (14) |
| Declared in the header | 38 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 18 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by PageSpec::SetHeight; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0000 xml: `height` — Stored by PageSpec::SetHeight; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by PageSpec::SetWidth; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0004 xml: `width` — Stored by PageSpec::SetWidth; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by PageSpec::SetFirstSystem; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0008 xml: `firstSystem` — Stored by PageSpec::SetFirstSystem; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by PageSpec::SetScaleContentOnly; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000a xml: `scaleContentOnly[0x2]` — Stored by PageSpec::SetScaleContentOnly; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by PageSpec::SetMargTop; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000c xml: `margTop` — Stored by PageSpec::SetMargTop; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by PageSpec::SetMargLeft; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x000e xml: `margLeft` — Stored by PageSpec::SetMargLeft; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by PageSpec::SetMargBottom; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0010 xml: `margBottom` — Stored by PageSpec::SetMargBottom; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by PageSpec::SetMargRight; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0012 xml: `margRight` — Stored by PageSpec::SetMargRight; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by PageSpec::SetPercent; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md
- field 0x0014 xml: `percent` — Stored by PageSpec::SetPercent; see docs/enigmaxml-fields/PageSpec.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1; read 4×3; read 8×1; write 2×2; write 4×1; write 8×1; write 16×2 | 9 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `height` |
| `0x0004` | 4 | read 4×2; write 4×1 | 3 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `width` |
| `0x0008` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `firstSystem` |
| `0x000a` | 2 | read 1×1; read 2×3; write 2×2 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `scaleContentOnly[0x2]` |
| `0x000c` | 2 | read 2×4; write 2×3 | 5 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `margTop` |
| `0x000e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `margLeft` |
| `0x0010` | 2 | read 2×4; write 2×2; write 8×2 | 7 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `margBottom` |
| `0x0012` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `margRight` |
| `0x0014` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `percent` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008faef8` | `PageSpec::PageSpec()` | constructor | none | none | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008faf04` | `PageSpec::LoadPageSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008faf54` | `PageSpec::PageSpec(short)` | constructor | none | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fafa4` | `PageSpec::LoadPageSpec(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fafe8` | `PageSpec::PageSpec(short, short)` | constructor | none | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb02c` | `PageSpec::SavePageSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb05c` | `PageSpec::SavePageSpec(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb080` | `PageSpec::GetPageSpec(PageSpec&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb2f0` | `PageSpec::InitToDefault(short, short, PAGEFORMAT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb380` | `PageSpec::IsPageBlank() const` | method | `unknown_return_t` **slot** | none | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb38c` | `PageSpec::GetPageRect(ERECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb418` | `PageSpec::GetOffsetPageRect(ERECT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb4a8` | `PageSpec::GetMarginRect(ERECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb588` | `PageSpec::GetOffsetMarginRect(ERECT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb618` | `PageSpec::GetLayoutSpace() const` | method | `unknown_return_t` **slot** | none | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fb894` | `PageSpec::GetTotalSystemHeight(PageSpec const&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbda0` | `PageSpec::IsPageBlank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe08` | `PageSpec::ExistPageSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe34` | `PageSpec::ExistPageSpecPart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe58` | `PageSpec::DeletePageSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbe78` | `PageSpec::AdjustPageNumForCoverPages(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fbf0c` | `PageSpec::CalcMaxAndCurrCoverPages(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc000` | `PageSpec::CountPages()` | method | `unknown_return_t` **slot** | none | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x1008fc098` | `PageSpec::CountMaxPages()` | method | `unknown_return_t` **slot** | none | [547](../../../source-files/547-pagespec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:547` |
| `0x100ad838c` | `PageSpec::GetPageSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad83d0` | `PageSpec::SetHeight(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8408` | `PageSpec::SetWidth(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8440` | `PageSpec::SetPercent(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8478` | `PageSpec::SetFirstSystem(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84a4` | `PageSpec::SetScaleContentOnly(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84b4` | `PageSpec::SetMargTop(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84e0` | `PageSpec::SetMargLeft(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad850c` | `PageSpec::SetMargBottom(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8538` | `PageSpec::SetMargRight(PageSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8564` | `PageSpec::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad88ec` | `PageSpec::CreatePageSpec(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8a60` | `PageSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8aac` | `PageSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc80f0` | `PageSpec::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc8138` | `PageSpec::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageSpec.h`.

<!-- header: global/P/PageSpec.h -->
```cpp
// Draft header for `PageSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PageSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML height
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML width
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML firstSystem
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML scaleContentOnly[0x2]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML margTop
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML margLeft
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML margBottom
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML margRight
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML percent
    uint8_t unknown_0x0016[82];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    PageSpec();
    PageSpec(short a1);
    PageSpec(short a1, short a2);
    // Methods.
    unknown_return_t AdjustPageNumForCoverPages(short a1, bool a2, bool a3);
    unknown_return_t CalcMaxAndCurrCoverPages(short& a1, short& a2);
    unknown_return_t CountMaxPages();
    unknown_return_t CountPages();
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePageSpec(MarkupElement const& a1, void* a2);
    unknown_return_t DeletePageSpec(short a1);
    unknown_return_t ExistPageSpec(short a1);
    unknown_return_t ExistPageSpecPart(short a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetLayoutSpace() const;
    unknown_return_t GetMarginRect(ERECT& a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetOffsetMarginRect(ERECT& a1, short a2) const;
    unknown_return_t GetOffsetPageRect(ERECT& a1, short a2) const;
    unknown_return_t GetPageRect(ERECT& a1) const;
    unknown_return_t GetPageSpec(PageSpec& a1, short a2);
    unknown_return_t GetPageSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetTotalSystemHeight(PageSpec const& a1, bool a2, bool a3) const;
    unknown_return_t InitToDefault(short a1, short a2, PAGEFORMAT const& a3);
    unknown_return_t IsPageBlank() const;
    unknown_return_t IsPageBlank(short a1);
    unknown_return_t LoadPageSpec(short a1);
    unknown_return_t LoadPageSpec(short a1, short a2);
    unknown_return_t SavePageSpec(short a1) const;
    unknown_return_t SavePageSpec(short a1, short a2) const;
    unknown_return_t SetFirstSystem(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetHeight(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetMargBottom(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetMargLeft(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetMargRight(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetMargTop(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetPercent(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetScaleContentOnly(PageSpec& a1, MarkupElement const& a2);
    unknown_return_t SetWidth(PageSpec& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc80f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc8138`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PageSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(PageSpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PageSpec, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PageSpec, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
