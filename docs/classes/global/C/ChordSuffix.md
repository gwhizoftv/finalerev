# `ChordSuffix`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 51, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<ChordSuffix>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 53 in 3 file ranges | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) (39), [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) (13), [254](../../../source-files/254-PanBehavior.cpp.md) (1) |
| Declared in the header | 53 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0004 type: `int16_t` — Stored by ChordSuffix::SetXdisp; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x0004 xml: `xdisp` — Stored by ChordSuffix::SetXdisp; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by ChordSuffix::SetYdisp; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x0006 xml: `ydisp` — Stored by ChordSuffix::SetYdisp; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by ChordSuffix::SetFontID; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x0008 xml: `fontID` — Stored by ChordSuffix::SetFontID; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ChordSuffix::SetFontSize; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000a xml: `fontSize` — Stored by ChordSuffix::SetFontSize; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ChordSuffix::SetEfx; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000c xml: `efx` — Stored by ChordSuffix::SetEfx; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ChordSuffix::SetIsNumber, ChordSuffix::SetPrefix; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md
- field 0x000e xml: `isNumber[0x800], prefix[0xf0]` — Stored by ChordSuffix::SetIsNumber, ChordSuffix::SetPrefix; see docs/enigmaxml-fields/ChordSuffix.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×14; write 2×7; write 4×1; write 16×1 | 14 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×8; write 2×2 | 7 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×3; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `xdisp` |
| `0x0006` | 2 | read 2×3; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `ydisp` |
| `0x0008` | 2 | read 2×1; read 4×1; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `fontID` |
| `0x000a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `fontSize` |
| `0x000c` | 2 | read 2×3; write 2×2 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `efx` |
| `0x000e` | 2 | read 2×10; write 2×3 | 5 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `isNumber[0x800], prefix[0xf0]` |
| `0x0010` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100448ce4` | `ChordSuffix::DrawChordSuffixChar(int, int, bool, int*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10087d5e8` | `ChordSuffix::GetChordSuffixSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d62c` | `ChordSuffix::SetSuffix(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d668` | `ChordSuffix::SetFontID(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d6a0` | `ChordSuffix::SetFontSize(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d6d8` | `ChordSuffix::SetEfx(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d708` | `ChordSuffix::SetXdisp(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d734` | `ChordSuffix::SetYdisp(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d760` | `ChordSuffix::SetIsNumber(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d770` | `ChordSuffix::SetPrefix(ChordSuffix&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087d7ec` | `ChordSuffix::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087db20` | `ChordSuffix::CreateChordSuffix(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087dc74` | `ChordSuffix::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x10087dd00` | `ChordSuffix::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [521](../../../source-files/521-ChordSuffixMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:521` |
| `0x100ad0700` | `ChordSuffix::LoadChordSuffix(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0764` | `ChordSuffix::ChordSuffix(short, short)` | constructor | none | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad07b4` | `ChordSuffix::SaveChordSuffix(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad07d8` | `ChordSuffix::CreateChordSuffix(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0810` | `ChordSuffix::ExistChordSuffix(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad082c` | `ChordSuffix::GetNewChordSuffixID()` | method | `unknown_return_t` **slot** | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0854` | `ChordSuffix::HighestChordSuffixID()` | method | `unknown_return_t` **slot** | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0880` | `ChordSuffix::DeleteChordSuffix(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0894` | `ChordSuffix::DeleteChordSuffix(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad08b4` | `ChordSuffix::SweepChordSuffix(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0910` | `ChordSuffix::SweepChordSuffix(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad09a4` | `ChordSuffix::SweepChordSuffixBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0a34` | `ChordSuffix::DeleteChordSuffixLibraryElementAndClose(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0ac8` | `ChordSuffix::ModifyLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0b80` | `ChordSuffix::MoveChordSuffix(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0be0` | `ChordSuffix::CopyChordSuffix(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0c40` | `ChordSuffix::DuplicateChordSuffix(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0c84` | `ChordSuffix::SwapChordSuffix(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0d10` | `ChordSuffix::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad0dc4` | `ChordSuffix::IsEquivalent(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad105c` | `ChordSuffix::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1114` | `ChordSuffix::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad111c` | `ChordSuffix::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad11c4` | `ChordSuffix::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad12a4` | `ChordSuffix::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1324` | `ChordSuffix::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad13b4` | `ChordSuffix::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1484` | `ChordSuffix::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1590` | `ChordSuffix::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad16b4` | `ChordSuffix::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad17d8` | `ChordSuffix::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad18dc` | `ChordSuffix::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1c04` | `ChordSuffix::ChordSuffix(ChordSuffix_PreFin2012b37 const&)` | constructor | none | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1c4c` | `ChordSuffix::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1de4` | `ChordSuffix::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1f3c` | `ChordSuffix::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad1fe4` | `ChordSuffix::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad204c` | `ChordSuffix::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad20b0` | `ChordSuffix::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5b88` | `ChordSuffix::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5bd0` | `ChordSuffix::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordSuffix.h`.

<!-- header: global/C/ChordSuffix.h -->
```cpp
// Draft header for `ChordSuffix`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordSuffix {
public:
    // Nested types named in signatures.
    class Suffix_Flags;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML xdisp
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML ydisp
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML fontID
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML fontSize
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML efx
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML isNumber[0x800], prefix[0xf0]
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[80];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    ChordSuffix(short a1, short a2);
    ChordSuffix(ChordSuffix_PreFin2012b37 const& a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CopyChordSuffix(short a1, short a2);
    unknown_return_t CreateChordSuffix(MarkupElement const& a1, void* a2);
    unknown_return_t CreateChordSuffix(short a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteChordSuffix(short a1);
    unknown_return_t DeleteChordSuffix(short a1, short a2);
    unknown_return_t DeleteChordSuffixLibraryElementAndClose(short a1);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t DrawChordSuffixChar(int a1, int a2, bool a3, int* a4, bool a5, bool a6) const;
    unknown_return_t DuplicateChordSuffix(short a1);
    unknown_return_t ExistChordSuffix(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int const& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetChordSuffixSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetNewChordSuffixID();
    unknown_return_t HighestChordSuffixID();
    unknown_return_t IsEquivalent(short a1, short a2);
    unknown_return_t LoadChordSuffix(short a1, short a2, short* a3);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyLibAssign(short a1, short a2);
    unknown_return_t MoveChordSuffix(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveChordSuffix(short a1, short a2) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SetEfx(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetFontID(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetFontSize(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetIsNumber(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetPrefix(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetSuffix(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetXdisp(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SetYdisp(ChordSuffix& a1, MarkupElement const& a2);
    unknown_return_t SwapChordSuffix(short a1, short a2);
    unknown_return_t SweepChordSuffix(short& a1);
    unknown_return_t SweepChordSuffix(short& a1, short& a2);
    unknown_return_t SweepChordSuffixBack(short& a1, short& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5b88`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5bd0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordSuffix, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(ChordSuffix, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
