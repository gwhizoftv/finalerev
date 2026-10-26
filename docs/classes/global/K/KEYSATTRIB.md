# `KEYSATTRIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 25 in 3 file ranges | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) (11), [105](../../../source-files/105-MKCHSTUP.CPP.md) (9), [530](../../../source-files/530-EXDATA.CPP.md) (5) |
| Declared in the header | 25 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by KEYSATTRIB::SetHarmRefer; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0000 xml: `harmRefer` — Stored by KEYSATTRIB::SetHarmRefer; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by KEYSATTRIB::SetMiddleCKey; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0002 xml: `middleCKey` — Stored by KEYSATTRIB::SetMiddleCKey; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by KEYSATTRIB::SetFontSym; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0004 xml: `fontSym` — Stored by KEYSATTRIB::SetFontSym; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by KEYSATTRIB::SetGotoKey; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0006 xml: `gotoKey` — Stored by KEYSATTRIB::SetGotoKey; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by KEYSATTRIB::SetSymbolList; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x0008 xml: `symbolList` — Stored by KEYSATTRIB::SetSymbolList; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by KEYSATTRIB::SetHasClefOctv; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md
- field 0x000a xml: `hasClefOctv[0x1]` — Stored by KEYSATTRIB::SetHasClefOctv; see docs/enigmaxml-fields/KEYSATTRIB.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×11; write 2×4 | 8 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `harmRefer` |
| `0x0002` | 2 | read 2×8; write 2×4 | 8 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `middleCKey` |
| `0x0004` | 2 | read 2×2; write 2×2 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `fontSym` |
| `0x0006` | 2 | read 2×2; write 2×2 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `gotoKey` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `symbolList` |
| `0x000a` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `hasClefOctv[0x1]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001d292c` | `KEYSATTRIB::GetKeyAttributesFromCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3a40` | `KEYSATTRIB::GetKeyAttributes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3a58` | `KEYSATTRIB::ComputeHasClefOctaveRecords(short, KEYSATTRIB*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3b98` | `KEYSATTRIB::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3c48` | `KEYSATTRIB::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3cb0` | `KEYSATTRIB::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3d28` | `KEYSATTRIB::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3dc8` | `KEYSATTRIB::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x1001d3e84` | `KEYSATTRIB::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [105](../../../source-files/105-MKCHSTUP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:105` |
| `0x100896078` | `KEYSATTRIB::FX_LoadEData(EDataID const&, KEYSATTRIB*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a5e4` | `KEYSATTRIB::FX_SaveEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c9e0` | `KEYSATTRIB::FX_CreateEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f3b0` | `KEYSATTRIB::FX_PreviousEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a10b4` | `KEYSATTRIB::FX_NextEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009fc160` | `KEYSATTRIB::GetKeysAttribSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc3b0` | `KEYSATTRIB::SetHarmRefer(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc3dc` | `KEYSATTRIB::SetMiddleCKey(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc408` | `KEYSATTRIB::SetFontSym(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc434` | `KEYSATTRIB::SetGotoKey(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc460` | `KEYSATTRIB::SetSymbolList(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc48c` | `KEYSATTRIB::SetHasClefOctv(KEYSATTRIB&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc49c` | `KEYSATTRIB::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc728` | `KEYSATTRIB::CreateKeysAttrib(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc834` | `KEYSATTRIB::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc88c` | `KEYSATTRIB::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7658` | `KEYSATTRIB::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc76a8` | `KEYSATTRIB::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KEYSATTRIB.h`.

<!-- header: global/K/KEYSATTRIB.h -->
```cpp
// Draft header for `KEYSATTRIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class KEYSATTRIB {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML harmRefer
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML middleCKey
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML fontSym
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML gotoKey
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML symbolList
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML hasClefOctv[0x1]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ComputeHasClefOctaveRecords(short a1, KEYSATTRIB* a2);
    unknown_return_t CreateKeysAttrib(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t FX_CreateEData(EDataID const& a1, KEYSATTRIB const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, KEYSATTRIB* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, KEYSATTRIB* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, KEYSATTRIB* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, KEYSATTRIB const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetKeyAttributes(short a1);
    unknown_return_t GetKeyAttributesFromCmper(unsigned short a1);
    unknown_return_t GetKeysAttribSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SetFontSym(KEYSATTRIB& a1, MarkupElement const& a2);
    unknown_return_t SetGotoKey(KEYSATTRIB& a1, MarkupElement const& a2);
    unknown_return_t SetHarmRefer(KEYSATTRIB& a1, MarkupElement const& a2);
    unknown_return_t SetHasClefOctv(KEYSATTRIB& a1, MarkupElement const& a2);
    unknown_return_t SetMiddleCKey(KEYSATTRIB& a1, MarkupElement const& a2);
    unknown_return_t SetSymbolList(KEYSATTRIB& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7658`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc76a8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(KEYSATTRIB, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
