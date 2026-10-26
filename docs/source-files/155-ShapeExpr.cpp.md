# ShapeExpr.cpp

[Index](../SOURCE-FILES.md) · range 155 of 635 · previous: [PLAYBACK.CPP](154-PLAYBACK.CPP.md) · next: [EntryPartFieldDetailMarkup.cpp](156-EntryPartFieldDetailMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002db3a8` |
| End (exclusive) | `0x1002dd294` |
| Bytes | 7,916 |
| Functions | 62 (62 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeExpr.cpp` at `0x1002dd220`, 116 bytes |
| Types | static initializer 1, constructor 17, destructor 2, method 41, operator 1 |
| Linkage | hidden 61, file-local 1 |
| Main owners | `ShapeExprDef` 32, `ShapeExpression` 19, `ShapeExprDescription` 4, `ShapeExprDef_Pre2K4a3` 3, `ShapeExprDescription_Pre2012b65` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002db3a8` | 44 | constructor | hidden | `ShapeExprDef::ShapeExprDef()` |
| `0x1002db3d4` | 100 | constructor | hidden | `ShapeExprDef::ShapeExprDef(unsigned short)` |
| `0x1002db438` | 4 | constructor | hidden | `ShapeExprDef::ShapeExprDef(unsigned short)` |
| `0x1002db43c` | 36 | constructor | hidden | `ShapeExprDef::ShapeExprDef(char const*)` |
| `0x1002db460` | 60 | constructor | hidden | `ShapeExprDef::ShapeExprDef(ShapeExprDef_Pre2K4a3 const&)` |
| `0x1002db49c` | 4 | constructor | hidden | `ShapeExprDef::ShapeExprDef(ShapeExprDef_Pre2K4a3 const&)` |
| `0x1002db4a0` | 160 | method | hidden | `ShapeExprDef::ReverseBytes()` |
| `0x1002db540` | 52 | method | hidden | `ShapeExprDef::LoadShapeExpression(unsigned short)` |
| `0x1002db574` | 20 | method | hidden | `ShapeExprDef::SaveShapeExpression(unsigned short) const` |
| `0x1002db588` | 96 | method | hidden | `ShapeExprDef::SetPlaybackType(eplay::PP_TYPE)` |
| `0x1002db5e8` | 40 | method | hidden | `ShapeExprDef::IsPlaybackTypeForTimeChanged() const` |
| `0x1002db610` | 16 | method | hidden | `ShapeExprDef::Exist(unsigned short)` |
| `0x1002db620` | 20 | method | hidden | `ShapeExprDef::Delete(unsigned short)` |
| `0x1002db634` | 92 | method | hidden | `ShapeExprDef::Sweep(unsigned short&)` |
| `0x1002db690` | 92 | method | hidden | `ShapeExprDef::SweepBack(unsigned short&)` |
| `0x1002db6ec` | 20 | method | hidden | `ShapeExprDef::GetNewShapeExpressionCmper()` |
| `0x1002db700` | 56 | method | hidden | `ShapeExprDef::GetMeasExprAlign() const` |
| `0x1002db738` | 56 | method | hidden | `ShapeExprDef::SetMeasExprAlign(MeasExprAlign const&)` |
| `0x1002db770` | 804 | method | hidden | `ShapeExprDef::DrawShapeExpression(short, short, int, int, double, EGraphicsPath*, HORZ_EXPR_ALIGN) const` |
| `0x1002dba94` | 312 | method | hidden | `ShapeExprDef::ClearManualPosIfDifferent(ShapeExprDef const&, ShapeExprDef const&)` |
| `0x1002dbbcc` | 24 | method | hidden | `ShapeExprDef::GetCategoryID() const` |
| `0x1002dbbe4` | 276 | method | hidden | `ShapeExprDef::SetCategoryID(short, bool)` |
| `0x1002dbcf8` | 196 | method | hidden | `ShapeExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` |
| `0x1002dbdbc` | 156 | method | hidden | `ShapeExprDef::ModifyLibAssign(unsigned short, short)` |
| `0x1002dbe58` | 8 | method | hidden | `ShapeExprDef::CanDeleteLibAssign()` |
| `0x1002dbe60` | 200 | method | hidden | `ShapeExprDef::DeleteLibAssign(unsigned short)` |
| `0x1002dbf28` | 176 | method | hidden | `ShapeExprDef::SearchLibAssign(unsigned short)` |
| `0x1002dbfd8` | 180 | method | hidden | `ShapeExprDef::ReplaceShapes(short, short)` |
| `0x1002dc08c` | 84 | method | hidden | `ShapeExprDef::SearchShapes(short)` |
| `0x1002dc0e0` | 180 | method | hidden | `ShapeExprDef::ModifyShapes(short, short)` |
| `0x1002dc194` | 164 | method | hidden | `ShapeExprDef::DeleteShapes(short)` |
| `0x1002dc238` | 60 | constructor | hidden | `ShapeExprDef_Pre2K4a3::ShapeExprDef_Pre2K4a3(unsigned short)` |
| `0x1002dc274` | 16 | method | hidden | `ShapeExprDef_Pre2K4a3::SaveShapeExpression(unsigned short) const` |
| `0x1002dc284` | 20 | method | hidden | `ShapeExprDef_Pre2K4a3::Delete(unsigned short)` |
| `0x1002dc298` | 204 | constructor | hidden | `ShapeExpression::ShapeExpression()` |
| `0x1002dc364` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression()` |
| `0x1002dc368` | 256 | constructor | hidden | `ShapeExpression::ShapeExpression(unsigned short)` |
| `0x1002dc468` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression(unsigned short)` |
| `0x1002dc46c` | 180 | constructor | hidden | `ShapeExpression::ShapeExpression(ShapeExpression const&)` |
| `0x1002dc520` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression(ShapeExpression const&)` |
| `0x1002dc524` | 132 | operator | hidden | `ShapeExpression::operator=(ShapeExpression const&)` |
| `0x1002dc5a8` | 260 | method | hidden | `ShapeExpression::LoadShapeExpression(unsigned short)` |
| `0x1002dc6ac` | 228 | method | hidden | `ShapeExprDescription::LoadShapeExprDescription(unsigned short)` |
| `0x1002dc790` | 64 | destructor | hidden | `ShapeExpression::~ShapeExpression()` |
| `0x1002dc7d0` | 268 | method | hidden | `ShapeExpression::SaveShapeExpression(unsigned short) const` |
| `0x1002dc8dc` | 16 | method | hidden | `ShapeExprDescription::SaveShapeExprDescription(unsigned short) const` |
| `0x1002dc8ec` | 16 | method | hidden | `ShapeExpression::SaveShapeExpressionThis() const` |
| `0x1002dc8fc` | 4 | constructor | hidden | `ShapeExprDescription::ShapeExprDescription(unsigned short)` |
| `0x1002dc900` | 616 | method | hidden | `ShapeExpression::IsEquivalent(ShapeExpression const&, ShapeExpression const&, bool)` |
| `0x1002dcb68` | 60 | method | hidden | `ShapeExpression::DeleteShallow(unsigned short)` |
| `0x1002dcba4` | 212 | method | hidden | `ShapeExpression::Delete(unsigned short)` |
| `0x1002dcc78` | 308 | method | hidden | `ShapeExpression::DuplicateShapeExpression(unsigned short, unsigned short)` |
| `0x1002dcdac` | 156 | method | hidden | `ShapeExpression::DeleteLibraryElementAndClose(unsigned short)` |
| `0x1002dce48` | 576 | method | hidden | `ShapeExpression::SwapShapeExpression(unsigned short, unsigned short)` |
| `0x1002dd088` | 4 | constructor | hidden | `ShapeExprDescription_Pre2012b65::ShapeExprDescription_Pre2012b65(unsigned short)` |
| `0x1002dd08c` | 68 | constructor | hidden | `ShapeExprDescription::ShapeExprDescription(unsigned short)` |
| `0x1002dd0d0` | 88 | constructor | hidden | `ShapeExprDescription_Pre2012b65::ShapeExprDescription_Pre2012b65(unsigned short)` |
| `0x1002dd128` | 16 | method | hidden | `ShapeExprDescription_Pre2012b65::SaveShapeExprDescription(unsigned short) const` |
| `0x1002dd138` | 108 | method | hidden | `ShapeExprDef::SetExprPlaySettings(ExprPlay const&)` |
| `0x1002dd1a4` | 64 | destructor | hidden | `ShapeExpression::~ShapeExpression()` |
| `0x1002dd1e4` | 60 | method | hidden | `ShapeExpression::SetExprPlaySettings(ExprPlay const&)` |
| `0x1002dd220` | 116 | static initializer | file-local | `__GLOBAL__sub_I_ShapeExpr.cpp` |
