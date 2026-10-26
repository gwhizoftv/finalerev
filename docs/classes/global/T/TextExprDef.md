# `TextExprDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 50, constructor 5, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | yes: vtable `0x10290c548`, 4 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 56 in 3 file ranges | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) (28), [572](../../../source-files/572-DRAWDTXT.CPP.md) (27), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 56 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 24 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by TextExprDef::SetTextIDKey; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0008 xml: `textIDKey` — Stored by TextExprDef::SetTextIDKey; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TextExprDef::SetCategoryID, TextExprDef::SetRehearsalMarkStyle; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000a xml: `categoryID, rehearsalMarkStyle` — Stored by TextExprDef::SetCategoryID, TextExprDef::SetRehearsalMarkStyle; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TextExprDef::SetExecShape, TextExprDef::SetValue; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000c xml: `execShape, value` — Stored by TextExprDef::SetExecShape, TextExprDef::SetValue; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by TextExprDef::SetAuxdata1; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x000e xml: `auxdata1` — Stored by TextExprDef::SetAuxdata1; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by TextExprDef::SetPlayPass; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0010 xml: `playPass` — Stored by TextExprDef::SetPlayPass; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by TextExprDef::SetBreakMmRest, TextExprDef::SetCreatedByHp, TextExprDef::SetExecShape …; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0012 xml: `breakMmRest[0x400], createdByHp[0x100], execShape[0x2000], hideMeasureNum[0x8000], matchPlayback[0x4000], newEnclosure[0x800], playType[0xff], useAuxData[0x1000], value[0x2000]` — Stored by TextExprDef::SetBreakMmRest, TextExprDef::SetCreatedByHp, TextExprDef::SetExecShape …; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by TextExprDef::SetHorzMeasExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0014 xml: `horzMeasExprAlign` — Stored by TextExprDef::SetHorzMeasExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by TextExprDef::SetHorzExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0016 xml: `horzExprAlign` — Stored by TextExprDef::SetHorzExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by TextExprDef::SetMeasXAdjust; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0018 xml: `measXAdjust` — Stored by TextExprDef::SetMeasXAdjust; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by TextExprDef::SetVertMeasExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0020 xml: `vertMeasExprAlign` — Stored by TextExprDef::SetVertMeasExprAlign; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by TextExprDef::SetCategoryID, TextExprDef::SetUseCategoryFonts, TextExprDef::SetUseCategoryPos; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0022 xml: `categoryID[0x3fff], useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID` — Stored by TextExprDef::SetCategoryID, TextExprDef::SetUseCategoryFonts, TextExprDef::SetUseCategoryPos; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by TextExprDef::SetYAdjustEntry; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md
- field 0x0028 xml: `yAdjustEntry` — Stored by TextExprDef::SetYAdjustEntry; see docs/enigmaxml-fields/TextExprDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2; write 2×1; write 8×1; write 16×2 | 6 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `textIDKey` |
| `0x000a` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `categoryID, rehearsalMarkStyle` |
| `0x000c` | 2 | read 2×4; write 2×2 | 5 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `execShape, value` |
| `0x000e` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `auxdata1` |
| `0x0010` | 2 | read 2×2; write 2×1; write 4×2; write 16×1 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `playPass` |
| `0x0012` | 2 | read 1×4; read 2×16; write 2×9 | 14 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `breakMmRest[0x400], createdByHp[0x100], execShape[0x2000], hideMeasureNum[0x8000], matchPlayback[0x4000], newEnclosure[0x800], playType[0xff], useAuxData[0x1000], value[0x2000]` |
| `0x0014` | 2 | read 2×3; write 2×2; write 16×2 | 7 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `horzMeasExprAlign` |
| `0x0016` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `horzExprAlign` |
| `0x0018` | 2 | read 2×3; write 2×2; write 16×2 | 7 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `measXAdjust` |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×3; write 2×3 | 6 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `vertMeasExprAlign` |
| `0x0022` | 2 | read 2×8; write 2×4; write 8×1 | 7 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `categoryID[0x3fff], useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID` |
| `0x0024` | 4 | read 2×1; write 2×1; write 4×2 | 4 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 2 | read 2×3; write 2×7 | 10 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `yAdjustEntry` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `TextExprDef::LoadTextExpression(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 3 | function `TextExprDef::SaveTextExpression(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TextExprDef::~TextExprDef()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100989204` | `TextExprDef::TextExprDef()` | constructor | none | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989230` | `TextExprDef::TextExprDef(char const*)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989254` | `TextExprDef::TextExprDef(unsigned short)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009892c0` | `TextExprDef::TextExprDef(TextExprDef const&)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009892e8` | `TextExprDef::operator=(TextExprDef const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098930c` | `TextExprDef::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009893ac` | `TextExprDef::LoadTextExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009893ec` | `TextExprDef::SaveTextExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098944c` | `TextExprDef::IsPlaybackTypeForTimeChanged() const` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989474` | `TextExprDef::SetPlaybackType(eplay::PP_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009894d4` | `TextExprDef::GetValueDisplay() const` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989568` | `TextExprDef::GetMeasExprAlign() const` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009895a0` | `TextExprDef::SetMeasExprAlign(MeasExprAlign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009895d8` | `TextExprDef::SetNoteExprAlign(NoteExprAlign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989610` | `TextExprDef::Exist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989620` | `TextExprDef::Sweep(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098967c` | `TextExprDef::SweepBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009896d8` | `TextExprDef::GetNewTextExpressionCmper()` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009896ec` | `TextExprDef::IsEquivalent(TextExprDef const&, TextExprDef const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989a2c` | `TextExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989af0` | `TextExprDef::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989bd8` | `TextExprDef::ModifyLibAssign(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989c88` | `TextExprDef::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989c90` | `TextExprDef::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989d6c` | `TextExprDef::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4f8` | `TextExprDef::GetCategoryID() const` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ba7c` | `TextExprDef::SetCategoryID(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100a33d44` | `TextExprDef::GetTextExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33d88` | `TextExprDef::SetTextIDKey(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33dc0` | `TextExprDef::SetCategoryID(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33e04` | `TextExprDef::SetRehearsalMarkStyle(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33e74` | `TextExprDef::SetValue(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33eb8` | `TextExprDef::SetExecShape(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33efc` | `TextExprDef::SetAuxdata1(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f28` | `TextExprDef::SetPlayPass(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f54` | `TextExprDef::SetHideMeasureNum(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f64` | `TextExprDef::SetMatchPlayback(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f74` | `TextExprDef::SetUseAuxData(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f84` | `TextExprDef::SetNewEnclosure(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33f94` | `TextExprDef::SetBreakMmRest(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33fa4` | `TextExprDef::SetCreatedByHp(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a33fb4` | `TextExprDef::SetPlayType(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34014` | `TextExprDef::SetHorzMeasExprAlign(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a3406c` | `TextExprDef::SetHorzExprAlign(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a340c4` | `TextExprDef::SetMeasXAdjust(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a340f0` | `TextExprDef::SetVertMeasExprAlign(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34148` | `TextExprDef::SetYAdjustBaseline(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34174` | `TextExprDef::SetYAdjustEntry(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a341a0` | `TextExprDef::SetUseCategoryFonts(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a341b0` | `TextExprDef::SetUseCategoryPos(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a341c0` | `TextExprDef::SetDescStr(TextExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34218` | `TextExprDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34a38` | `TextExprDef::CreateTextExprDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34c74` | `TextExprDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |
| `0x100a34d14` | `TextExprDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, FinUString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [599](../../../source-files/599-TextExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:599` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7770` | `TextExprDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc77b8` | `TextExprDef::FoundTextIDKey` | ≤ 1 | `__DATA,__common` |
| `0x102bc77b9` | `TextExprDef::FoundCategoryID` | ≤ 1 | `__DATA,__common` |
| `0x102bc77ba` | `TextExprDef::ValueFieldSet` | ≤ 6 | `__DATA,__common` |
| `0x102bc77c0` | `TextExprDef::DescriptionStr` | ≤ 24 | `__DATA,__common` |
| `0x102bc77d8` | `TextExprDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextExprDef.h`.

<!-- header: global/T/TextExprDef.h -->
```cpp
// Draft header for `TextExprDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextExprDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML textIDKey
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML categoryID, rehearsalMarkStyle
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML execShape, value
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML auxdata1
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML playPass
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML breakMmRest[0x400], createdByHp[0x100], execShape[0x2000], hideMeasureNum[0x8000], matchPlayback[0x4000], newEnclosure[0x800], playType[0xff], useAuxData[0x1000], value[0x2000]
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML horzMeasExprAlign
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML horzExprAlign
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML measXAdjust
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML vertMeasExprAlign
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML categoryID[0x3fff], useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML yAdjustEntry
    uint8_t unknown_0x002a[62];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TextExprDef();  // slot 0
    virtual unknown_return_t LoadTextExpression(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveTextExpression(unsigned short a1);  // slot 3
    // Constructors and destructor.
    TextExprDef();
    TextExprDef(char const* a1);
    TextExprDef(unsigned short a1);
    TextExprDef(TextExprDef const& a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTextExprDef(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t Exist(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCategoryID() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, FinUString const& a3) const;
    unknown_return_t GetMeasExprAlign() const;
    unknown_return_t GetNewTextExpressionCmper();
    unknown_return_t GetTextExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetValueDisplay() const;
    unknown_return_t IsEquivalent(TextExprDef const& a1, TextExprDef const& a2);
    unknown_return_t IsPlaybackTypeForTimeChanged() const;
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t ModifyLibAssign(unsigned short a1, short a2);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SetAuxdata1(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetBreakMmRest(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetCategoryID(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetCategoryID(short a1, bool a2);
    unknown_return_t SetCreatedByHp(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetDescStr(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetExecShape(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetHideMeasureNum(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetHorzExprAlign(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetHorzMeasExprAlign(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetMatchPlayback(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetMeasExprAlign(MeasExprAlign const& a1);
    unknown_return_t SetMeasXAdjust(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetNewEnclosure(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetNoteExprAlign(NoteExprAlign const& a1);
    unknown_return_t SetPlayPass(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayType(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlaybackType(eplay::PP_TYPE a1);
    unknown_return_t SetRehearsalMarkStyle(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetTextIDKey(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseAuxData(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseCategoryFonts(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseCategoryPos(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetValue(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetVertMeasExprAlign(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetYAdjustBaseline(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetYAdjustEntry(TextExprDef& a1, MarkupElement const& a2);
    unknown_return_t Sweep(unsigned short& a1);
    unknown_return_t SweepBack(unsigned short& a1);
    unknown_return_t operator=(TextExprDef const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7770`
    static uint8_t FoundTextIDKey;  // 1 bytes at most, at `0x102bc77b8`
    static uint8_t FoundCategoryID;  // 1 bytes at most, at `0x102bc77b9`
    static uint8_t ValueFieldSet[6];  // 6 bytes at most, at `0x102bc77ba`
    static uint8_t DescriptionStr[24];  // 24 bytes at most, at `0x102bc77c0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc77d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextExprDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TextExprDef, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
