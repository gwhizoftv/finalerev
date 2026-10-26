# `TieSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 85, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 86 in 2 file ranges | [491](../../../source-files/491-TieSpec.cpp.md) (44), [247](../../../source-files/247-TieAlterMarkup.cpp.md) (42) |
| Declared in the header | 86 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 22 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TieSpec::SetNoteID; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by TieSpec::SetNoteID; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TieSpec::SetXStart; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0002 xml: `xStart` — Stored by TieSpec::SetXStart; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TieSpec::SetXEnd; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0004 xml: `xEnd` — Stored by TieSpec::SetXEnd; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TieSpec::SetAfterMultiDotsLocal, TieSpec::SetAfterMultiDotsOn, TieSpec::SetAfterSingleDotLocal …; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0006 xml: `afterMultiDotsLocal[0x10], afterMultiDotsOn[0x20], afterSingleDotLocal[0x4], afterSingleDotOn[0x8], beforeSingleAcciLocal[0x100], beforeSingleAcciOn[0x200], outerLocal[0x1], outerOn[0x2], shiftForSecondsLocal[0x40], shiftForSecondsOn[0x80]` — Stored by TieSpec::SetAfterMultiDotsLocal, TieSpec::SetAfterMultiDotsOn, TieSpec::SetAfterSingleDotLocal …; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TieSpec::SetBreakKeyLocal, TieSpec::SetBreakKeyOn, TieSpec::SetBreakTimeLocal …; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0008 xml: `breakKeyLocal[0x8], breakKeyOn[0x10], breakTimeLocal[0x2], breakTimeOn[0x4], down[0x1], freeze[0x800], noSpecialArc[0x1000]` — Stored by TieSpec::SetBreakKeyLocal, TieSpec::SetBreakKeyOn, TieSpec::SetBreakTimeLocal …; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TieSpec::SetEnPtAdjOn, TieSpec::SetEnPtContext, TieSpec::SetEnPtEntCnct; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0012 xml: `enPtAdjOn[0x4000], enPtContext[0x3000], enPtEntCnct` — Stored by TieSpec::SetEnPtAdjOn, TieSpec::SetEnPtContext, TieSpec::SetEnPtEntCnct; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TieSpec::SetInsetRatio1; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0014 xml: `insetRatio1` — Stored by TieSpec::SetInsetRatio1; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TieSpec::SetHeight1; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0016 xml: `height1` — Stored by TieSpec::SetHeight1; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TieSpec::SetInsetRatio2; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x0018 xml: `insetRatio2` — Stored by TieSpec::SetInsetRatio2; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by TieSpec::SetHeight2; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x001a xml: `height2` — Stored by TieSpec::SetHeight2; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by TieSpec::SetCtlPtAdjOn, TieSpec::SetCtlPtFixed; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md
- field 0x001c xml: `ctlPtAdjOn[0x4000], ctlPtFixed[0x2000]` — Stored by TieSpec::SetCtlPtAdjOn, TieSpec::SetCtlPtFixed; see docs/enigmaxml-fields/TieSpec.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; read 4×2; write 2×2; write 4×2; write 8×1; write 16×2 | 11 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 2 | read 2×3; write 2×1; write 4×1 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `xStart` |
| `0x0004` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `xEnd` |
| `0x0006` | 2 | read 2×27; write 2×16 | 16 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `afterMultiDotsLocal[0x10], afterMultiDotsOn[0x20], afterSingleDotLocal[0x4], afterSingleDotOn[0x8], beforeSingleAcciLocal[0x100], beforeSingleAcciOn[0x200], outerLocal[0x1], outerOn[0x2], shiftForSecondsLocal[0x40], shiftForSecondsOn[0x80]` |
| `0x0008` | 2 | read 2×28; write 2×11 | 17 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `breakKeyLocal[0x8], breakKeyOn[0x10], breakTimeLocal[0x2], breakTimeOn[0x4], down[0x1], freeze[0x800], noSpecialArc[0x1000]` |
| `0x000a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0012` | 2 | read 1×1; read 2×7; write 1×1; write 2×4 | 8 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `enPtAdjOn[0x4000], enPtContext[0x3000], enPtEntCnct` |
| `0x0014` | 2 | read 2×3; write 2×1; write 8×2 | 6 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `insetRatio1` |
| `0x0016` | 2 | read 2×3; write 2×1; write 8×2 | 6 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `height1` |
| `0x0018` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `insetRatio2` |
| `0x001a` | 2 | read 2×3; write 2×1 | 4 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `height2` |
| `0x001c` | 2 | read 2×7; write 2×4 | 7 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `ctlPtAdjOn[0x4000], ctlPtFixed[0x2000]` |
| `0x0020` | 4 | read 4×1; write 4×2; write 8×2 | 4 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100434208` | `TieSpec::GetTieAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434274` | `TieSpec::LoadMask(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434328` | `TieSpec::SetNoteID(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043436c` | `TieSpec::SetXStart(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004343b0` | `TieSpec::SetXEnd(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004343f4` | `TieSpec::SetOuterLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043442c` | `TieSpec::SetOuterOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434464` | `TieSpec::SetAfterSingleDotLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043449c` | `TieSpec::SetAfterSingleDotOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004344d4` | `TieSpec::SetAfterMultiDotsLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043450c` | `TieSpec::SetAfterMultiDotsOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434544` | `TieSpec::SetShiftForSecondsLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043457c` | `TieSpec::SetShiftForSecondsOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004345b4` | `TieSpec::SetBeforeSingleAcciLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004345ec` | `TieSpec::SetBeforeSingleAcciOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434624` | `TieSpec::SetDown(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043465c` | `TieSpec::SetBreakTimeLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434694` | `TieSpec::SetBreakTimeOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004346cc` | `TieSpec::SetBreakKeyLocal(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434704` | `TieSpec::SetBreakKeyOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043473c` | `TieSpec::SetFreeze(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434774` | `TieSpec::SetNoSpecialArc(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004347ac` | `TieSpec::SetYStart(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004347f0` | `TieSpec::SetYEnd(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434834` | `TieSpec::SetStPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043486c` | `TieSpec::SetStPtEntCnct(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004348f8` | `TieSpec::SetStPtContext(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10043498c` | `TieSpec::SetEnPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004349c4` | `TieSpec::SetEnPtEntCnct(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434a50` | `TieSpec::SetEnPtContext(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434ae4` | `TieSpec::SetInsetRatio1(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434b28` | `TieSpec::SetHeight1(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434b6c` | `TieSpec::SetInsetRatio2(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434bb0` | `TieSpec::SetHeight2(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434bf4` | `TieSpec::SetCtlPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434c2c` | `TieSpec::SetCtlPtFixed(TieSpec&, TieSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100434c64` | `TieSpec::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100435820` | `TieSpec::CreateTieStartAlter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004358b0` | `TieSpec::CreateTieAlter(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x1004359f0` | `TieSpec::CreateTieEndAlter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100435a8c` | `TieSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x100435b44` | `TieSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [247](../../../source-files/247-TieAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:247` |
| `0x10081a6fc` | `TieSpec::TieSpec()` | constructor | none | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a710` | `TieSpec::LoadTieSpecByNote(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a79c` | `TieSpec::NewLoadTieAlterationForPart(int, short, short, short*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a898` | `TieSpec::LoadTieSpecByIncident(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a8b0` | `TieSpec::LoadTieSpecByIncidentForPart(int, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a92c` | `TieSpec::IsDefaultTie() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a9a4` | `TieSpec::SetDefaultTie()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a9c0` | `TieSpec::SetTieDirection(TIEDIR)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa04` | `TieSpec::GetTieDirection() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa20` | `TieSpec::CreateDetailKey(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa40` | `TieSpec::CreateTieSpec(int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa58` | `TieSpec::CreateTieSpecForPart(int, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ab9c` | `TieSpec::SaveTieSpecByIncidentForPart(int, short, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ad9c` | `TieSpec::SaveTieSpec()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081adbc` | `TieSpec::SaveTieSpecByNote(int, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081add8` | `TieSpec::SaveTieSpecForPart(int, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ae90` | `TieSpec::SaveTieSpecByIncident(int, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aeac` | `TieSpec::UnlinkableFieldsMatch(TieSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081af98` | `TieSpec::SetLinkState(short, int, short, short, short, SET_LINK_STATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b0e8` | `TieSpec::GetLinkState(short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b188` | `TieSpec::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b1c8` | `TieSpec::Delete(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b1e8` | `TieSpec::Delete(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b268` | `TieSpec::DeleteByIncident(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b2f4` | `TieSpec::Sweep(int&, short&, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b3e8` | `TieSpec::SweepBack(int&, short&, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b4c8` | `TieSpec::Exists(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b514` | `TieSpec::ExistsIncident(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b530` | `TieSpec::SetTieBreakForTimeSig(TIEBREAK)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b56c` | `TieSpec::GetTieBreakForTimeSig() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b588` | `TieSpec::SetTieBreakForKeySig(TIEBREAK)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b5c4` | `TieSpec::GetTieBreakForKeySig() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b5e0` | `TieSpec::RemoveManualAdjustments()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b61c` | `TieSpec::GetTiePlacementOption(TiePlacement_OPT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b664` | `TieSpec::SetTiePlacementOption(TiePlacement_OPT, TiePlacement)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b700` | `TieSpec::SetTiePlacementOptionsToGlobals()` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b874` | `TieSpec::LogInciToPhysInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b89c` | `TieSpec::PhysInciToLogInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b8c4` | `TieSpec::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b9d8` | `TieSpec::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081baa0` | `TieSpec::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bb70` | `TieSpec::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bbdc` | `TieSpec::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bcd4` | `TieSpec::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0a58` | `TieSpec::markupReaderTieStart` | ≤ 72 | `__DATA,__common` |
| `0x102bc0aa0` | `TieSpec::markupReaderTieEnd` | ≤ 72 | `__DATA,__common` |
| `0x102bc0ae8` | `TieSpec::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc5360` | `TieSpec::LinkNoOpAllMask` | ≤ 40 | `__DATA,__common` |
| `0x102bc5388` | `TieSpec::LinkAllMask` | ≤ 40 | `__DATA,__common` |
| `0x102bc53b0` | `TieSpec::LinkNoneMask` | ≤ 40 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TieSpec.h`.

<!-- header: global/T/TieSpec.h -->
```cpp
// Draft header for `TieSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TieSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML xStart
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML xEnd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML afterMultiDotsLocal[0x10], afterMultiDotsOn[0x20], afterSingleDotLocal[0x4], afterSingleDotOn[0x8], beforeSingleAcciLocal[0x100], beforeSingleAcciOn[0x200], outerLocal[0x1], outerOn[0x2], shiftForSecondsLocal[0x40], shiftForSecondsOn[0x80]
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML breakKeyLocal[0x8], breakKeyOn[0x10], breakTimeLocal[0x2], breakTimeOn[0x4], down[0x1], freeze[0x800], noSpecialArc[0x1000]
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML enPtAdjOn[0x4000], enPtContext[0x3000], enPtEntCnct
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML insetRatio1
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML height1
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML insetRatio2
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML height2
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML ctlPtAdjOn[0x4000], ctlPtFixed[0x2000]
    uint8_t unknown_0x001e[2];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    // Constructors and destructor.
    TieSpec();
    // Methods.
    unknown_return_t CreateDetailKey(short a1, int a2, short a3, short a4);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTieAlter(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateTieEndAlter(MarkupElement const& a1, void* a2);
    unknown_return_t CreateTieSpec(int a1, short a2, bool a3) const;
    unknown_return_t CreateTieSpecForPart(int a1, short a2, short a3, bool a4) const;
    unknown_return_t CreateTieStartAlter(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(int a1);
    unknown_return_t Delete(int a1, short a2);
    unknown_return_t Delete(int a1, short a2, short a3);
    unknown_return_t DeleteByIncident(int a1, short a2, short a3);
    unknown_return_t Exists(int a1);
    unknown_return_t ExistsIncident(int a1, short a2, short a3);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(short a1, int a2, short a3, short a4);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4, short a5) const;
    unknown_return_t GetTieAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetTieBreakForKeySig() const;
    unknown_return_t GetTieBreakForTimeSig() const;
    unknown_return_t GetTieDirection() const;
    unknown_return_t GetTiePlacementOption(TiePlacement_OPT a1) const;
    unknown_return_t IsDefaultTie() const;
    unknown_return_t LoadMask(short a1, int a2, short a3, short a4);
    unknown_return_t LoadTieSpecByIncident(int a1, short a2, short a3);
    unknown_return_t LoadTieSpecByIncidentForPart(int a1, short a2, short a3, short a4);
    unknown_return_t LoadTieSpecByNote(int a1, short a2, short a3);
    unknown_return_t LogInciToPhysInci(short a1);
    unknown_return_t NewLoadTieAlterationForPart(int a1, short a2, short a3, short* a4, short a5);
    unknown_return_t PhysInciToLogInci(short a1);
    unknown_return_t RemoveManualAdjustments();
    unknown_return_t SaveTieSpec();
    unknown_return_t SaveTieSpecByIncident(int a1, short a2, short a3, bool a4) const;
    unknown_return_t SaveTieSpecByIncidentForPart(int a1, short a2, short a3, short a4, bool a5) const;
    unknown_return_t SaveTieSpecByNote(int a1, short a2, short a3, bool a4);
    unknown_return_t SaveTieSpecForPart(int a1, short a2, short a3, short a4, bool a5);
    unknown_return_t SetAfterMultiDotsLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetAfterMultiDotsOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetAfterSingleDotLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetAfterSingleDotOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBeforeSingleAcciLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBeforeSingleAcciOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBreakKeyLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBreakKeyOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBreakTimeLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetBreakTimeOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetCtlPtAdjOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetCtlPtFixed(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetDefaultTie();
    unknown_return_t SetDown(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetEnPtAdjOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetEnPtContext(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetEnPtEntCnct(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetFreeze(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetHeight1(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetHeight2(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetInsetRatio1(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetInsetRatio2(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(short a1, int a2, short a3, short a4, short a5, SET_LINK_STATE a6);
    unknown_return_t SetNoSpecialArc(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetNoteID(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetOuterLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetOuterOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetShiftForSecondsLocal(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetShiftForSecondsOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetStPtAdjOn(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetStPtContext(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetStPtEntCnct(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetTieBreakForKeySig(TIEBREAK a1);
    unknown_return_t SetTieBreakForTimeSig(TIEBREAK a1);
    unknown_return_t SetTieDirection(TIEDIR a1);
    unknown_return_t SetTiePlacementOption(TiePlacement_OPT a1, TiePlacement a2);
    unknown_return_t SetTiePlacementOptionsToGlobals();
    unknown_return_t SetXEnd(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetXStart(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetYEnd(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t SetYStart(TieSpec& a1, TieSpec& a2, MarkupElement const& a3);
    unknown_return_t Sweep(int& a1, short& a2, short a3, short& a4);
    unknown_return_t SweepBack(int& a1, short& a2, short a3, short& a4);
    unknown_return_t UnlinkableFieldsMatch(TieSpec const& a1) const;
    // Static members.
    static uint8_t markupReaderTieStart[72];  // 72 bytes at most, at `0x102bc0a58`
    static uint8_t markupReaderTieEnd[72];  // 72 bytes at most, at `0x102bc0aa0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0ae8`
    static uint8_t LinkNoOpAllMask[40];  // 40 bytes at most, at `0x102bc5360`
    static uint8_t LinkAllMask[40];  // 40 bytes at most, at `0x102bc5388`
    static uint8_t LinkNoneMask[40];  // 40 bytes at most, at `0x102bc53b0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TieSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TieSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TieSpec, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TieSpec, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(TieSpec, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
