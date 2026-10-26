# `TextRepeatDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 51, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 53 in 2 file ranges | [523](../../../source-files/523-TextRepeatDef.cpp.md) (40), [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) (13) |
| Declared in the header | 53 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by TextRepeatDef::SetEfx; see docs/enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md
- field 0x0008 xml: `efx` — Stored by TextRepeatDef::SetEfx; see docs/enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TextRepeatDef::SetJustify, TextRepeatDef::SetNewEnclosure, TextRepeatDef::SetPoundReplace …; see docs/enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md
- field 0x000a xml: `justify[0x3], newEnclosure[0x800], poundReplace[0xc0], useThisFont[0x20]` — Stored by TextRepeatDef::SetJustify, TextRepeatDef::SetNewEnclosure, TextRepeatDef::SetPoundReplace …; see docs/enigmaxml-fields/TextRepeatDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×3; write 2×2; write 4×2 | 6 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `efx` |
| `0x000a` | 2 | read 1×2; read 2×5; write 2×5 | 7 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `justify[0x3], newEnclosure[0x800], poundReplace[0xc0], useThisFont[0x20]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003f62e4` | `TextRepeatDef::GetTextRepeatDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6328` | `TextRepeatDef::SetEfx(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6358` | `TextRepeatDef::SetFontID(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6384` | `TextRepeatDef::SetFontSize(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f63b0` | `TextRepeatDef::SetNewEnclosure(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f63b8` | `TextRepeatDef::SetPoundReplace(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6430` | `TextRepeatDef::SetUseThisFont(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6438` | `TextRepeatDef::SetJustify(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f649c` | `TextRepeatDef::SetAct(TextRepeatDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f64ac` | `TextRepeatDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f67e0` | `TextRepeatDef::CreateTextRepeatDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f68fc` | `TextRepeatDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x1003f6994` | `TextRepeatDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [227](../../../source-files/227-TextRepeatDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:227` |
| `0x100883738` | `TextRepeatDef::TextRepeatDef()` | constructor | none | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883744` | `TextRepeatDef::LoadTextRepeatDef(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088375c` | `TextRepeatDef::TextRepeatDef(short)` | constructor | none | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088379c` | `TextRepeatDef::SaveTextRepeatDef(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837b8` | `TextRepeatDef::GetJustification() const` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837c4` | `TextRepeatDef::SetJustification(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837d8` | `TextRepeatDef::UseEnclosure() const` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008837e4` | `TextRepeatDef::SetUseEnclosure(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883804` | `TextRepeatDef::UseRepeatFont() const` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883810` | `TextRepeatDef::SetUseRepeatFont(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883830` | `TextRepeatDef::GetPoundReplace() const` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883850` | `TextRepeatDef::SetPoundReplace(RptPoundReplace)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883884` | `TextRepeatDef::GetNewCmper()` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838ac` | `TextRepeatDef::GetLastCmper()` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838e0` | `TextRepeatDef::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008838f0` | `TextRepeatDef::DeleteShallow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883904` | `TextRepeatDef::DeleteDeep(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883964` | `TextRepeatDef::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008839c8` | `TextRepeatDef::IsEquivalent(short, TextRepeatDef const&, short, TextRepeatDef const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883c60` | `TextRepeatDef::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883cd0` | `TextRepeatDef::Move(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883d40` | `TextRepeatDef::Duplicate(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883d9c` | `TextRepeatDef::DeleteLibraryElementAndClose(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883e18` | `TextRepeatDef::ModifyLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883eb8` | `TextRepeatDef::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883f54` | `TextRepeatDef::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883fe0` | `TextRepeatDef::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100883fe8` | `TextRepeatDef::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008840c4` | `TextRepeatDef::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088417c` | `TextRepeatDef::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008841e4` | `TextRepeatDef::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884258` | `TextRepeatDef::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884308` | `TextRepeatDef::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008843ec` | `TextRepeatDef::GetEnigmaFont() const` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884400` | `TextRepeatDef::SetEnigmaFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x10088441c` | `TextRepeatDef::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884518` | `TextRepeatDef::Swap(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884824` | `TextRepeatDef::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x100884908` | `TextRepeatDef::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |
| `0x1008849d4` | `TextRepeatDef::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [523](../../../source-files/523-TextRepeatDef.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:523` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0178` | `TextRepeatDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc01c0` | `TextRepeatDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextRepeatDef.h`.

<!-- header: global/T/TextRepeatDef.h -->
```cpp
// Draft header for `TextRepeatDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextRepeatDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML efx
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML justify[0x3], newEnclosure[0x800], poundReplace[0xc0], useThisFont[0x20]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    TextRepeatDef();
    TextRepeatDef(short a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTextRepeatDef(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteDeep(short a1);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t DeleteLibraryElementAndClose(short a1);
    unknown_return_t DeleteShallow(short a1);
    unknown_return_t Duplicate(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetEnigmaFont() const;
    unknown_return_t GetJustification() const;
    unknown_return_t GetLastCmper();
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short const* a3, int a4) const;
    unknown_return_t GetNewCmper();
    unknown_return_t GetPoundReplace() const;
    unknown_return_t GetTextRepeatDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t IsEquivalent(short a1, TextRepeatDef const& a2, short a3, TextRepeatDef const& a4);
    unknown_return_t LoadTextRepeatDef(short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyLibAssign(short a1, short a2);
    unknown_return_t Move(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveTextRepeatDef(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SetAct(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetEfx(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetEnigmaFont(ENIGMAFONT const& a1);
    unknown_return_t SetFontID(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetFontSize(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetJustification(unsigned short a1);
    unknown_return_t SetJustify(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetNewEnclosure(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetPoundReplace(RptPoundReplace a1);
    unknown_return_t SetPoundReplace(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseEnclosure(bool a1);
    unknown_return_t SetUseRepeatFont(bool a1);
    unknown_return_t SetUseThisFont(TextRepeatDef& a1, MarkupElement const& a2);
    unknown_return_t Swap(short a1, short a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t UseEnclosure() const;
    unknown_return_t UseRepeatFont() const;
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0178`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc01c0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextRepeatDef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TextRepeatDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextRepeatDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TextRepeatDef, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
