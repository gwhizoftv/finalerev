# ShapeExpr.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 155 of 635 · previous: [PLAYBACK.CPP](154-PLAYBACK.CPP.md) · next: [EntryPartFieldDetailMarkup.cpp](156-EntryPartFieldDetailMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002db3a8` |
| End (exclusive) | `0x1002dd294` |
| Bytes | 7,916 |
| Functions | 62 (62 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeExpr.cpp` at `0x1002dd220`, 116 bytes |
| Types | static initializer 1, constructor 17, destructor 2, method 41, operator 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 62 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 61, file-local 1 |
| Main owners | `ShapeExprDef` 32, `ShapeExpression` 19, `ShapeExprDescription` 4, `ShapeExprDef_Pre2K4a3` 3, `ShapeExprDescription_Pre2012b65` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 62, return types for 20; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 193 exact, plus at most 40 more |
| Exception tables | 13 (308 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002db3a8` | 44 | constructor | hidden | `ShapeExprDef::ShapeExprDef()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db3d4` | 100 | constructor | hidden | `ShapeExprDef::ShapeExprDef(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db438` | 4 | constructor | hidden | `ShapeExprDef::ShapeExprDef(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db43c` | 36 | constructor | hidden | `ShapeExprDef::ShapeExprDef(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db460` | 60 | constructor | hidden | `ShapeExprDef::ShapeExprDef(ShapeExprDef_Pre2K4a3 const&)` | none (constructor) | 1. `ShapeExprDef_Pre2K4a3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db49c` | 4 | constructor | hidden | `ShapeExprDef::ShapeExprDef(ShapeExprDef_Pre2K4a3 const&)` | none (constructor) | 1. `ShapeExprDef_Pre2K4a3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db4a0` | 160 | method | hidden | `ShapeExprDef::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db540` | 52 | method | hidden | `ShapeExprDef::LoadShapeExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db574` | 20 | method | hidden | `ShapeExprDef::SaveShapeExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db588` | 96 | method | hidden | `ShapeExprDef::SetPlaybackType(eplay::PP_TYPE)` | — | 1. `eplay::PP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db5e8` | 40 | method | hidden | `ShapeExprDef::IsPlaybackTypeForTimeChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db610` | 16 | method | hidden | `ShapeExprDef::Exist(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db620` | 20 | method | hidden | `ShapeExprDef::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db634` | 92 | method | hidden | `ShapeExprDef::Sweep(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db690` | 92 | method | hidden | `ShapeExprDef::SweepBack(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db6ec` | 20 | method | hidden | `ShapeExprDef::GetNewShapeExpressionCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db700` | 56 | method | hidden | `ShapeExprDef::GetMeasExprAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db738` | 56 | method | hidden | `ShapeExprDef::SetMeasExprAlign(MeasExprAlign const&)` | — | 1. `MeasExprAlign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002db770` | 804 | method | hidden | `ShapeExprDef::DrawShapeExpression(short, short, int, int, double, EGraphicsPath*, HORZ_EXPR_ALIGN) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `double`<br>6. `EGraphicsPath*`<br>7. `HORZ_EXPR_ALIGN`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dba94` | 312 | method | hidden | `ShapeExprDef::ClearManualPosIfDifferent(ShapeExprDef const&, ShapeExprDef const&)` | — | 1. `ShapeExprDef const&`<br>2. `ShapeExprDef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbbcc` | 24 | method | hidden | `ShapeExprDef::GetCategoryID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbbe4` | 276 | method | hidden | `ShapeExprDef::SetCategoryID(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbcf8` | 196 | method | hidden | `ShapeExprDef::ReplaceLibAssign(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbdbc` | 156 | method | hidden | `ShapeExprDef::ModifyLibAssign(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbe58` | 8 | method | hidden | `ShapeExprDef::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbe60` | 200 | method | hidden | `ShapeExprDef::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbf28` | 176 | method | hidden | `ShapeExprDef::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dbfd8` | 180 | method | hidden | `ShapeExprDef::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc08c` | 84 | method | hidden | `ShapeExprDef::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc0e0` | 180 | method | hidden | `ShapeExprDef::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc194` | 164 | method | hidden | `ShapeExprDef::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc238` | 60 | constructor | hidden | `ShapeExprDef_Pre2K4a3::ShapeExprDef_Pre2K4a3(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc274` | 16 | method | hidden | `ShapeExprDef_Pre2K4a3::SaveShapeExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc284` | 20 | method | hidden | `ShapeExprDef_Pre2K4a3::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc298` | 204 | constructor | hidden | `ShapeExpression::ShapeExpression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc364` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc368` | 256 | constructor | hidden | `ShapeExpression::ShapeExpression(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc468` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc46c` | 180 | constructor | hidden | `ShapeExpression::ShapeExpression(ShapeExpression const&)` | none (constructor) | 1. `ShapeExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc520` | 4 | constructor | hidden | `ShapeExpression::ShapeExpression(ShapeExpression const&)` | none (constructor) | 1. `ShapeExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc524` | 132 | operator | hidden | `ShapeExpression::operator=(ShapeExpression const&)` | — | 1. `ShapeExpression const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc5a8` | 260 | method | hidden | `ShapeExpression::LoadShapeExpression(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc6ac` | 228 | method | hidden | `ShapeExprDescription::LoadShapeExprDescription(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc790` | 64 | destructor | hidden | `ShapeExpression::~ShapeExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc7d0` | 268 | method | hidden | `ShapeExpression::SaveShapeExpression(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc8dc` | 16 | method | hidden | `ShapeExprDescription::SaveShapeExprDescription(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc8ec` | 16 | method | hidden | `ShapeExpression::SaveShapeExpressionThis() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc8fc` | 4 | constructor | hidden | `ShapeExprDescription::ShapeExprDescription(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc900` | 616 | method | hidden | `ShapeExpression::IsEquivalent(ShapeExpression const&, ShapeExpression const&, bool)` | — | 1. `ShapeExpression const&`<br>2. `ShapeExpression const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcb68` | 60 | method | hidden | `ShapeExpression::DeleteShallow(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcba4` | 212 | method | hidden | `ShapeExpression::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcc78` | 308 | method | hidden | `ShapeExpression::DuplicateShapeExpression(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcdac` | 156 | method | hidden | `ShapeExpression::DeleteLibraryElementAndClose(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dce48` | 576 | method | hidden | `ShapeExpression::SwapShapeExpression(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd088` | 4 | constructor | hidden | `ShapeExprDescription_Pre2012b65::ShapeExprDescription_Pre2012b65(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd08c` | 68 | constructor | hidden | `ShapeExprDescription::ShapeExprDescription(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd0d0` | 88 | constructor | hidden | `ShapeExprDescription_Pre2012b65::ShapeExprDescription_Pre2012b65(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd128` | 16 | method | hidden | `ShapeExprDescription_Pre2012b65::SaveShapeExprDescription(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd138` | 108 | method | hidden | `ShapeExprDef::SetExprPlaySettings(ExprPlay const&)` | — | 1. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd1a4` | 64 | destructor | hidden | `ShapeExpression::~ShapeExpression()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd1e4` | 60 | method | hidden | `ShapeExpression::SetExprPlaySettings(ExprPlay const&)` | — | 1. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd220` | 116 | static initializer | file-local | `__GLOBAL__sub_I_ShapeExpr.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:155` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e2c0` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ShapeExprDef` | most functions of `ShapeExprDef` are here |  | `12ShapeExprDef` |
| `0x10285e2cf` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ShapeExpression` | most functions of `ShapeExpression` are here |  | `15ShapeExpression` |
| `0x1028dff10` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ShapeExprDef` | virtual functions of `ShapeExprDef` are in this file | 10 functions (`ShapeExprDef::ShapeExprDef`, `ShapeExprDef::ShapeExprDef`, …) | 1 group, 5 slots; see Classes |
| `0x1028dff48` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ShapeExpression` | virtual functions of `ShapeExpression` are in this file | 25 functions (`edlg::ExprSelectDialog::HandleCreateEdit`, `fcdlg::CategoryDesignerDlg::OnDeletePressed`, …) | 1 group, 6 slots; see Classes |
| `0x1028dff88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ShapeExprDef` | most functions of `ShapeExprDef` are here |  | no base |
| `0x1028dff98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ShapeExpression` | most functions of `ShapeExpression` are here |  | single base: `ShapeExprDef` (public) |
| `0x1029ebe58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ShapeExpr.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ebe68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ShapeExpr.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ShapeExprDef`

Vtable `0x1028dff10`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ShapeExprDef::LoadShapeExpression(unsigned short)` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 3 | function `ShapeExprDef::SaveShapeExpression(unsigned short) const` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 4 | function `ShapeExprDef::SetExprPlaySettings(ExprPlay const&)` | [155](155-ShapeExpr.cpp.md) |

</details>
### `ShapeExpression`

Vtable `0x1028dff48`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `ShapeExprDef` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ShapeExpression::~ShapeExpression()` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 1 | function `ShapeExpression::~ShapeExpression()` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 2 | function `ShapeExpression::LoadShapeExpression(unsigned short)` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 3 | function `ShapeExpression::SaveShapeExpression(unsigned short) const` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 4 | function `ShapeExpression::SetExprPlaySettings(ExprPlay const&)` | [155](155-ShapeExpr.cpp.md) |
| 0 (0) | 5 | function `ShapeExpression::SaveShapeExpressionThis() const` | [155](155-ShapeExpr.cpp.md) |

</details>
