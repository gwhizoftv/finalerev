# `ShapeExprDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 59, constructor 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | yes: vtable `0x1028dff10`, 5 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 64 in 5 file ranges | [155](../../../source-files/155-ShapeExpr.cpp.md) (30), [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) (27), [530](../../../source-files/530-EXDATA.CPP.md) (5), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [584](../../../source-files/584-LibPacket.CPP.md) (1) |
| Declared in the header | 64 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 24 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by ShapeExprDef::SetShapeDef; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0008 xml: `shapeDef` — Stored by ShapeExprDef::SetShapeDef; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ShapeExprDef::SetCategoryID; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000a xml: `categoryID` — Stored by ShapeExprDef::SetCategoryID; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ShapeExprDef::SetExecShape, ShapeExprDef::SetValue; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000c xml: `execShape, value` — Stored by ShapeExprDef::SetExecShape, ShapeExprDef::SetValue; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ShapeExprDef::SetAuxdata1; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x000e xml: `auxdata1` — Stored by ShapeExprDef::SetAuxdata1; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by ShapeExprDef::SetPlayPass; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0010 xml: `playPass` — Stored by ShapeExprDef::SetPlayPass; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by ShapeExprDef::SetBracket, ShapeExprDef::SetBreakMmRest, ShapeExprDef::SetExecShape …; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0012 xml: `bracket[0x200], breakMmRest[0x4000], execShape[0x2000], masterShape[0x800], noHorzStretch[0x100], noPrint[0x400], playType[0xff], useAuxData[0x1000]` — Stored by ShapeExprDef::SetBracket, ShapeExprDef::SetBreakMmRest, ShapeExprDef::SetExecShape …; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by ShapeExprDef::SetHorzMeasExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0014 xml: `horzMeasExprAlign` — Stored by ShapeExprDef::SetHorzMeasExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by ShapeExprDef::SetHorzExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0016 xml: `horzExprAlign` — Stored by ShapeExprDef::SetHorzExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by ShapeExprDef::SetMeasXAdjust; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0018 xml: `measXAdjust` — Stored by ShapeExprDef::SetMeasXAdjust; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by ShapeExprDef::SetVertMeasExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0020 xml: `vertMeasExprAlign` — Stored by ShapeExprDef::SetVertMeasExprAlign; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by ShapeExprDef::SetCategoryID, ShapeExprDef::SetUseCategoryFonts, ShapeExprDef::SetUseCategoryPos; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0022 xml: `useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID` — Stored by ShapeExprDef::SetCategoryID, ShapeExprDef::SetUseCategoryFonts, ShapeExprDef::SetUseCategoryPos; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by ShapeExprDef::SetYAdjustEntry; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md
- field 0x0028 xml: `yAdjustEntry` — Stored by ShapeExprDef::SetYAdjustEntry; see docs/enigmaxml-fields/ShapeExprDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×3; write 2×2; write 8×1; write 16×1 | 7 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `shapeDef` |
| `0x000a` | 2 | write 2×2 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `categoryID` |
| `0x000c` | 2 | read 2×2; write 2×3; write 8×1 | 6 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `execShape, value` |
| `0x000e` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `auxdata1` |
| `0x0010` | 2 | read 2×1; write 2×2; write 4×2 | 5 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `playPass` |
| `0x0012` | 2 | read 1×2; read 2×18; write 2×10 | 13 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `bracket[0x200], breakMmRest[0x4000], execShape[0x2000], masterShape[0x800], noHorzStretch[0x100], noPrint[0x400], playType[0xff], useAuxData[0x1000]` |
| `0x0014` | 2 | read 2×3; write 2×2; write 16×3 | 8 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `horzMeasExprAlign` |
| `0x0016` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `horzExprAlign` |
| `0x0018` | 2 | read 2×2; write 2×3 | 5 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `measXAdjust` |
| `0x0020` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `vertMeasExprAlign` |
| `0x0022` | 2 | read 2×7; write 2×4 | 5 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID` |
| `0x0024` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 2 | read 2×2; write 2×5 | 7 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `yAdjustEntry` |
| `0x0068` | 2 | read 2×5 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `ShapeExprDef::LoadShapeExpression(unsigned short)` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 3 | function `ShapeExprDef::SaveShapeExpression(unsigned short) const` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 4 | function `ShapeExprDef::SetExprPlaySettings(ExprPlay const&)` | [155](../../../source-files/155-ShapeExpr.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ShapeExprDef::~ShapeExprDef()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1002db3a8` | `ShapeExprDef::ShapeExprDef()` | constructor | none | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db3d4` | `ShapeExprDef::ShapeExprDef(unsigned short)` | constructor | none | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db43c` | `ShapeExprDef::ShapeExprDef(char const*)` | constructor | none | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db460` | `ShapeExprDef::ShapeExprDef(ShapeExprDef_Pre2K4a3 const&)` | constructor | none | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db4a0` | `ShapeExprDef::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db540` | `ShapeExprDef::LoadShapeExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db574` | `ShapeExprDef::SaveShapeExpression(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db588` | `ShapeExprDef::SetPlaybackType(eplay::PP_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db5e8` | `ShapeExprDef::IsPlaybackTypeForTimeChanged() const` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db610` | `ShapeExprDef::Exist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db620` | `ShapeExprDef::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db634` | `ShapeExprDef::Sweep(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db690` | `ShapeExprDef::SweepBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db6ec` | `ShapeExprDef::GetNewShapeExpressionCmper()` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db700` | `ShapeExprDef::GetMeasExprAlign() const` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db738` | `ShapeExprDef::SetMeasExprAlign(MeasExprAlign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db770` | `ShapeExprDef::DrawShapeExpression(short, short, int, int, double, EGraphicsPath*, HORZ_EXPR_ALIGN) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dba94` | `ShapeExprDef::ClearManualPosIfDifferent(ShapeExprDef const&, ShapeExprDef const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbbcc` | `ShapeExprDef::GetCategoryID() const` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbbe4` | `ShapeExprDef::SetCategoryID(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbcf8` | `ShapeExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbdbc` | `ShapeExprDef::ModifyLibAssign(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbe58` | `ShapeExprDef::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbe60` | `ShapeExprDef::DeleteLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbf28` | `ShapeExprDef::SearchLibAssign(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbfd8` | `ShapeExprDef::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc08c` | `ShapeExprDef::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc0e0` | `ShapeExprDef::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc194` | `ShapeExprDef::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd138` | `ShapeExprDef::SetExprPlaySettings(ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x10048df24` | `ShapeExprDef::GetShapeExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048df68` | `ShapeExprDef::SetShapeDef(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048dfa0` | `ShapeExprDef::SetCategoryID(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048dfe4` | `ShapeExprDef::SetValue(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e010` | `ShapeExprDef::SetExecShape(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e048` | `ShapeExprDef::SetAuxdata1(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e074` | `ShapeExprDef::SetPlayPass(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0a0` | `ShapeExprDef::SetBreakMmRest(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0b0` | `ShapeExprDef::SetUseAuxData(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0c0` | `ShapeExprDef::SetMasterShape(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0d0` | `ShapeExprDef::SetNoPrint(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0e0` | `ShapeExprDef::SetBracket(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e0f0` | `ShapeExprDef::SetNoHorzStretch(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e100` | `ShapeExprDef::SetPlayType(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e160` | `ShapeExprDef::SetHorzMeasExprAlign(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e1b8` | `ShapeExprDef::SetHorzExprAlign(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e210` | `ShapeExprDef::SetMeasXAdjust(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e23c` | `ShapeExprDef::SetVertMeasExprAlign(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e294` | `ShapeExprDef::SetYAdjustBaseline(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e2c0` | `ShapeExprDef::SetYAdjustEntry(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e2ec` | `ShapeExprDef::SetUseCategoryFonts(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e2fc` | `ShapeExprDef::SetUseCategoryPos(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e30c` | `ShapeExprDef::SetDescStr(ShapeExprDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048e364` | `ShapeExprDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048eb30` | `ShapeExprDef::CreateShapeExprDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048ed6c` | `ShapeExprDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x10048ee0c` | `ShapeExprDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, FinUString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [272](../../../source-files/272-ShapeExprDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:272` |
| `0x100893ce8` | `ShapeExprDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898160` | `ShapeExprDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089be70` | `ShapeExprDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ebc8` | `ShapeExprDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a08cc` | `ShapeExprDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009bdea8` | `ShapeExprDef::WriteLibBlock(unsigned short, LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc11c0` | `ShapeExprDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1208` | `ShapeExprDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ShapeExprDef.h`.

<!-- header: global/S/ShapeExprDef.h -->
```cpp
// Draft header for `ShapeExprDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ShapeExprDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML shapeDef
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML categoryID
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML execShape, value
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML auxdata1
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML playPass
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML bracket[0x200], breakMmRest[0x4000], execShape[0x2000], masterShape[0x800], noHorzStretch[0x100], noPrint[0x400], playType[0xff], useAuxData[0x1000]
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML horzMeasExprAlign
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML horzExprAlign
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML measXAdjust
    uint8_t unknown_0x001a[6];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML vertMeasExprAlign
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML useCategoryFonts[0x8000], useCategoryPos[0x4000], categoryID
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML yAdjustEntry
    uint8_t unknown_0x002a[62];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ShapeExprDef();  // slot 0
    virtual unknown_return_t LoadShapeExpression(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveShapeExpression(unsigned short a1) const;  // slot 3
    virtual unknown_return_t SetExprPlaySettings(ExprPlay const& a1);  // slot 4
    // Constructors and destructor.
    ShapeExprDef();
    ShapeExprDef(unsigned short a1);
    ShapeExprDef(char const* a1);
    ShapeExprDef(ShapeExprDef_Pre2K4a3 const& a1);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t ClearManualPosIfDifferent(ShapeExprDef const& a1, ShapeExprDef const& a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateShapeExprDef(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t DeleteLibAssign(unsigned short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t DrawShapeExpression(short a1, short a2, int a3, int a4, double a5, EGraphicsPath* a6, HORZ_EXPR_ALIGN a7) const;
    unknown_return_t Exist(unsigned short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetCategoryID() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, FinUString const& a3) const;
    unknown_return_t GetMeasExprAlign() const;
    unknown_return_t GetNewShapeExpressionCmper();
    unknown_return_t GetShapeExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t IsPlaybackTypeForTimeChanged() const;
    unknown_return_t ModifyLibAssign(unsigned short a1, short a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceLibAssign(unsigned short a1, unsigned short a2, short a3);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SearchLibAssign(unsigned short a1);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetAuxdata1(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetBracket(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetBreakMmRest(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetCategoryID(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetCategoryID(short a1, bool a2);
    unknown_return_t SetDescStr(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetExecShape(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetHorzExprAlign(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetHorzMeasExprAlign(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetMasterShape(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetMeasExprAlign(MeasExprAlign const& a1);
    unknown_return_t SetMeasXAdjust(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetNoHorzStretch(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetNoPrint(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayPass(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlayType(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetPlaybackType(eplay::PP_TYPE a1);
    unknown_return_t SetShapeDef(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseAuxData(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseCategoryFonts(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetUseCategoryPos(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetValue(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetVertMeasExprAlign(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetYAdjustBaseline(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t SetYAdjustEntry(ShapeExprDef& a1, MarkupElement const& a2);
    unknown_return_t Sweep(unsigned short& a1);
    unknown_return_t SweepBack(unsigned short& a1);
    unknown_return_t WriteLibBlock(unsigned short a1, LIBFILE& a2) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc11c0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1208`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ShapeExprDef, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
