# `ENIGMAFONT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-ENIGMAFONT)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 34 in 2 file ranges | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) (24), [146](../../../source-files/146-EFONT.CPP.md) (10) |
| Declared in the header | 34 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 4 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ENIGMAFONT::SetFontID; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md
- field 0x0000 xml: `fontID` — Stored by ENIGMAFONT::SetFontID; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ENIGMAFONT::SetSize; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md
- field 0x0002 xml: `fontSize` — Stored by ENIGMAFONT::SetSize; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by ENIGMAFONT::SetEfx; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md
- field 0x0004 xml: `efx` — Stored by ENIGMAFONT::SetEfx; see docs/enigmaxml-fields/ENIGMAFONT.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×14; write 2×7; write 4×2 | 17 | `int16_t` | `field_0x0000` **slot** | record layout field 1: `short`; EnigmaXML `fontID` |
| `0x0002` | 2 | read 2×7; write 2×1 | 8 | `int16_t` | `field_0x0002` **slot** | record layout field 2: `short`; EnigmaXML `fontSize` |
| `0x0004` | 2 | read 2×10; write 2×3 | 11 | `int16_t` | `field_0x0004` **slot** | record layout field 3: `unsigned short`; EnigmaXML `efx` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10027246c` | `ENIGMAFONT::ENIGMAFONT(EFONTIDX)` | constructor | none | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027250c` | `ENIGMAFONT::GetEnigmaFontSpec(EFONTIDX)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002725a4` | `ENIGMAFONT::SetEnigmaFontSpec(EFONTIDX) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x10027262c` | `ENIGMAFONT::ReadLibData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002726b0` | `ENIGMAFONT::WriteLibData(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272728` | `ENIGMAFONT::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272754` | `ENIGMAFONT::ReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002727f0` | `ENIGMAFONT::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1002728d0` | `ENIGMAFONT::GetEnigmaFontDescription(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x100272c44` | `ENIGMAFONT::GetEnigmaFontDescription(TEXT_STYLE_MASK const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [146](../../../source-files/146-EFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:146` |
| `0x1005f9e18` | `ENIGMAFONT::GetEnigmaFontSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005f9e5c` | `ENIGMAFONT::SetFontID(ENIGMAFONT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005f9e88` | `ENIGMAFONT::SetSize(ENIGMAFONT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005f9eb4` | `ENIGMAFONT::SetEfx(ENIGMAFONT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005f9efc` | `ENIGMAFONT::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa08c` | `ENIGMAFONT::CreateFromMarkup(MarkupElement const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa0b8` | `ENIGMAFONT::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa0cc` | `ENIGMAFONT::EfxFromMarkup(MarkupElement const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa100` | `ENIGMAFONT::AddFontChildElementsToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa1f0` | `ENIGMAFONT::AddEfxElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, MarkupElement&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa3c0` | `ENIGMAFONT::AddFontChildElementsToMarkupIfMaskOn(MarkupElement&, ENIGMAFONT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa4c0` | `ENIGMAFONT::AddEfxElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, MarkupElement&, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa6ac` | `ENIGMAFONT::CreateMarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa6f4` | `ENIGMAFONT::CreateMarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa754` | `ENIGMAFONT::AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa7c8` | `ENIGMAFONT::AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa898` | `ENIGMAFONT::GetEfxSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa8dc` | `ENIGMAFONT::SetBold(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa8fc` | `ENIGMAFONT::SetItalic(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa91c` | `ENIGMAFONT::SetUnderline(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa93c` | `ENIGMAFONT::SetStrikeout(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa95c` | `ENIGMAFONT::SetAbsolute(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa97c` | `ENIGMAFONT::SetHidden(unsigned short&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |
| `0x1005fa99c` | `ENIGMAFONT::CreateEfxMap()` | method | `unknown_return_t` **slot** | none | [343](../../../source-files/343-EnigmaFontInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:343` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2910` | `ENIGMAFONT::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2958` | `ENIGMAFONT::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc2970` | `ENIGMAFONT::markupReaderForEfx` | ≤ 72 | `__DATA,__common` |
| `0x102bc29b8` | `ENIGMAFONT::m_efxMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENIGMAFONT.h`.

<!-- header: global/E/ENIGMAFONT.h -->
```cpp
// Draft header for `ENIGMAFONT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENIGMAFONT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`; EnigmaXML fontID
    int16_t field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`; EnigmaXML fontSize
    int16_t field_0x0004;  // +0x4, 2 bytes, record layout field 3: `unsigned short`; EnigmaXML efx
    // Constructors and destructor.
    ENIGMAFONT(EFONTIDX a1);
    // Methods.
    unknown_return_t AddEfxElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1, MarkupElement& a2, unsigned short a3);
    unknown_return_t AddEfxElementIfMaskOn(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1, MarkupElement& a2, unsigned short a3, unsigned short a4);
    unknown_return_t AddFontChildElementsToMarkup(MarkupElement& a1) const;
    unknown_return_t AddFontChildElementsToMarkupIfMaskOn(MarkupElement& a1, ENIGMAFONT const& a2) const;
    unknown_return_t AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, MarkupElement& a2) const;
    unknown_return_t AddToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, MarkupElement& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a3) const;
    unknown_return_t CreateEfxMap();
    unknown_return_t CreateFromMarkup(MarkupElement const& a1, ENIGMAFONT const& a2);
    unknown_return_t CreateMarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2) const;
    unknown_return_t CreateMarkupElement(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, int a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t EfxFromMarkup(MarkupElement const& a1, unsigned short a2);
    unknown_return_t GetEfxSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetEnigmaFontDescription(TEXT_STYLE_MASK const& a1) const;
    unknown_return_t GetEnigmaFontDescription(bool a1, bool a2) const;
    unknown_return_t GetEnigmaFontSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetEnigmaFontSpec(EFONTIDX a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t ReadLibData(LIBFILE& a1);
    unknown_return_t ReplaceFont(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReverseBytes();
    unknown_return_t ScaleFont(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SetAbsolute(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetBold(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetEfx(ENIGMAFONT& a1, MarkupElement const& a2);
    unknown_return_t SetEnigmaFontSpec(EFONTIDX a1) const;
    unknown_return_t SetFontID(ENIGMAFONT& a1, MarkupElement const& a2);
    unknown_return_t SetHidden(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetItalic(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetSize(ENIGMAFONT& a1, MarkupElement const& a2);
    unknown_return_t SetStrikeout(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t SetUnderline(unsigned short& a1, MarkupElement const& a2);
    unknown_return_t WriteLibData(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2910`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2958`
    static uint8_t markupReaderForEfx[72];  // 72 bytes at most, at `0x102bc2970`
    static uint8_t m_efxMap[24];  // 24 bytes at most, at `0x102bc29b8`
};
#pragma pack(pop)

static_assert(sizeof(ENIGMAFONT) == 6, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENIGMAFONT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ENIGMAFONT, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ENIGMAFONT, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
