# `EnclosureSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 3 file ranges | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) (19), [161](../../../source-files/161-ShapeDefMarkup.cpp.md) (9), [584](../../../source-files/584-LibPacket.CPP.md) (2) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by EnclosureSpec::SetXAdd; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0000 xml: `xAdd` — Stored by EnclosureSpec::SetXAdd; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by EnclosureSpec::SetYAdd; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0002 xml: `yAdd` — Stored by EnclosureSpec::SetYAdd; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by EnclosureSpec::SetXMargin; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0004 xml: `xMargin` — Stored by EnclosureSpec::SetXMargin; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by EnclosureSpec::SetYMargin; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0006 xml: `yMargin` — Stored by EnclosureSpec::SetYMargin; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by EnclosureSpec::SetLineWidth; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x0008 xml: `lineWidth` — Stored by EnclosureSpec::SetLineWidth; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by EnclosureSpec::SetEqualAspect, EnclosureSpec::SetFixedSize, EnclosureSpec::SetNotTall …; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x000a xml: `equalAspect[0x4000], fixedSize[0x800], notTall[0x1000], opaque[0x8000], roundCorners[0x400], sides[0xf]` — Stored by EnclosureSpec::SetEqualAspect, EnclosureSpec::SetFixedSize, EnclosureSpec::SetNotTall …; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by EnclosureSpec::SetCornerRadius; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md
- field 0x000c xml: `cornerRadius` — Stored by EnclosureSpec::SetCornerRadius; see docs/enigmaxml-fields/EnclosureSpec.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1; write 8×1; write 16×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `xAdd` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `yAdd` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `xMargin` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `yMargin` |
| `0x0008` | 2 | read 2×6; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `lineWidth` |
| `0x000a` | 2 | read 2×17; write 2×10 | 11 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `equalAspect[0x4000], fixedSize[0x800], notTall[0x1000], opaque[0x8000], roundCorners[0x400], sides[0xf]` |
| `0x000c` | 4 | read 4×3; write 4×2 | 4 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `cornerRadius` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e2cc4` | `EnclosureSpec::GetEnclosureSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d08` | `EnclosureSpec::SetXAdd(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d34` | `EnclosureSpec::SetYAdd(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d60` | `EnclosureSpec::SetXMargin(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2d8c` | `EnclosureSpec::SetYMargin(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2db8` | `EnclosureSpec::SetLineWidth(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2de4` | `EnclosureSpec::SetSides(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e1c` | `EnclosureSpec::SetFixedSize(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e2c` | `EnclosureSpec::SetNotTall(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e3c` | `EnclosureSpec::SetEqualAspect(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e4c` | `EnclosureSpec::SetOpaque(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e5c` | `EnclosureSpec::SetRoundCorners(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e6c` | `EnclosureSpec::SetCornerRadius(EnclosureSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e2e98` | `EnclosureSpec::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e331c` | `EnclosureSpec::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3330` | `EnclosureSpec::AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&, EnclosureSpec const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e33b8` | `EnclosureSpec::AddChildElementsToMarkup(MarkupElement&, EnclosureSpec const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e36b4` | `EnclosureSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002e3700` | `EnclosureSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002eb280` | `EnclosureSpec::LoadEnclosure(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb2b8` | `EnclosureSpec::EnclosureSpec(short, short)` | constructor | none | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb2fc` | `EnclosureSpec::DrawEnclosure(int, int, int, int, ERECT*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb658` | `EnclosureSpec::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb6a4` | `EnclosureSpec::ResetEnclosure()` | method | `unknown_return_t` **slot** | none | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb8b4` | `EnclosureSpec::SetEnclosureType(ENCLOSURE_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eb98c` | `EnclosureSpec::GetEnclosureType() const` | method | `unknown_return_t` **slot** | none | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eba50` | `EnclosureSpec::SaveEnclosure(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002eba6c` | `EnclosureSpec::SweepEnclosures(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1009c504c` | `EnclosureSpec::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5314` | `EnclosureSpec::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe6e8` | `EnclosureSpec::markupReaderEnclosureBase` | ≤ 72 | `__DATA,__common` |
| `0x102bbe730` | `EnclosureSpec::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EnclosureSpec.h`.

<!-- header: global/E/EnclosureSpec.h -->
```cpp
// Draft header for `EnclosureSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EnclosureSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML xAdd
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML yAdd
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML xMargin
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML yMargin
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML lineWidth
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML equalAspect[0x4000], fixedSize[0x800], notTall[0x1000], opaque[0x8000], roundCorners[0x400], sides[0xf]
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML cornerRadius
    // Constructors and destructor.
    EnclosureSpec(short a1, short a2);
    // Methods.
    unknown_return_t AddChildElementsToMarkup(MarkupElement& a1, EnclosureSpec const* a2) const;
    unknown_return_t AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, MarkupElement& a2, EnclosureSpec const* a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DrawEnclosure(int a1, int a2, int a3, int a4, ERECT* a5, bool a6) const;
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetEnclosureSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetEnclosureType() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t LoadEnclosure(short a1, short a2);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ResetEnclosure();
    unknown_return_t ReverseBytes();
    unknown_return_t SaveEnclosure(short a1, short a2) const;
    unknown_return_t SetCornerRadius(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetEnclosureType(ENCLOSURE_TYPE a1);
    unknown_return_t SetEqualAspect(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetFixedSize(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetLineWidth(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetNotTall(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetOpaque(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetRoundCorners(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetSides(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetXAdd(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetXMargin(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetYAdd(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SetYMargin(EnclosureSpec& a1, MarkupElement const& a2);
    unknown_return_t SweepEnclosures(short a1, short& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReaderEnclosureBase[72];  // 72 bytes at most, at `0x102bbe6e8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbe730`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EnclosureSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(EnclosureSpec, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
