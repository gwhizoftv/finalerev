# LOCKSYLL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 209 of 635 · previous: [OssiaBoundsMarkup.cpp](208-OssiaBoundsMarkup.cpp.md) · next: [CLEFROTS.CPP](210-CLEFROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100377eac` |
| End (exclusive) | `0x100383818` |
| Bytes | 47,468 |
| Functions | 181 (184 names) |
| Static initializer | `__GLOBAL__sub_I_LOCKSYLL.CPP` at `0x10038355c`, 700 bytes |
| Types | static initializer 1, constructor 5, destructor 5, method 112, operator 2, namespace function 24, C++ function 8, C function 6, template instantiation 5, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 189 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 147, file-local 34 |
| Main owners | `EGraphicsPath` 61, `SHAPEDEF` 25, `ftool` 20, `ftool::OssiaTool` 17, (unqualified) 15 |
| Cold parts at the end of the code | 8 (320 bytes) |
| Signatures | parameter types for 175, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 37 objects: file-local static 23, function-local static 1, qualified variable 4, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 908 exact, plus at most 1,126 more |
| Exception tables | 43 (1,576 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100377eac` | 44 | C++ function | hidden | `CountShapes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377ed8` | 40 | method | hidden | `SHAPEDEF::GetNewShapeDefID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f00` | 24 | method | hidden | `SHAPEDEF::LoadShapeDef(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f18` | 20 | method | hidden | `SHAPEDEF::SaveShapeDef(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f2c` | 16 | method | hidden | `SHAPEDEF::ExistShapeDef(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377f3c` | 140 | method | hidden | `SHAPEDEF::SweepShapeDefs(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100377fc8` | 404 | method | hidden | `SHAPEDEF::DuplicateShapeDef(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037815c` | 284 | method | hidden | `SHAPEDEF::SwapShapeDefs(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378278` | 228 | method | hidden | `SHAPEDEF::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037835c` | 128 | method | hidden | `SHAPEDEF::DeleteShapeDefDeep(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003783dc` | 128 | method | hidden | `SHAPEDEF::DeleteLibraryElementAndClose(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037845c` | 228 | method | hidden | `SHAPEDEF::ModifyLibAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378540` | 708 | method | hidden | `SHAPEDEF::ReplaceArrowhead(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378804` | 176 | method | hidden | `SHAPEDEF::SearchLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003788b4` | 524 | method | hidden | `SHAPEDEF::SearchArrowhead(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378ac0` | 724 | method | hidden | `SHAPEDEF::ModifyArrowhead(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378d94` | 4 | method | hidden | `SHAPEDEF::CanDeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378d98` | 524 | method | hidden | `SHAPEDEF::CanDeleteArrowhead(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100378fa4` | 160 | method | hidden | `SHAPEDEF::DeleteLibAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379044` | 88 | method | hidden | `EGraphicsPath::LoadShape(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037909c` | 16 | method | hidden | `EGraphicsPath::GetPathInstructBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003790ac` | 84 | method | hidden | `EGraphicsPath::CountShapeInstructions() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379100` | 60 | method | hidden | `EGraphicsPath::GetPathData(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037913c` | 28 | method | hidden | `LINECAP::Init(PATHDATA const*)` | — | 1. `PATHDATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379158` | 76 | method | hidden | `LINECAP::SetPathData(PATHDATA*) const` | — | 1. `PATHDATA*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003791a4` | 868 | method | hidden | `EGraphicsPath::SaveShape(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379508` | 584 | method | hidden | `SHAPEDEF::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379750` | 460 | method | hidden | `SHAPEDEF::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037991c` | 464 | method | hidden | `SHAPEDEF::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379aec` | 460 | method | hidden | `SHAPEDEF::CanDeleteFonts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379cb8` | 8 | method | hidden | `SHAPEDEF::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379cc0` | 696 | method | hidden | `SHAPEDEF::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379f78` | 808 | method | hidden | `SHAPEDEF::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a2a0` | 232 | constructor | hidden | `EGraphicsPath::EGraphicsPath(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a388` | 4 | constructor | hidden | `EGraphicsPath::EGraphicsPath(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a38c` | 204 | constructor | hidden | `EGraphicsPath::EGraphicsPath(EGraphicsPath const&)` | none (constructor) | 1. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a458` | 4 | constructor | hidden | `EGraphicsPath::EGraphicsPath(EGraphicsPath const&)` | none (constructor) | 1. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a45c` | 144 | operator | hidden | `EGraphicsPath::operator=(EGraphicsPath const&)` | — | 1. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a4ec` | 16 | method | hidden | `EGraphicsPath::GetPathInstructBase() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a4fc` | 120 | method | hidden | `EGraphicsPath::CountShapeData(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a574` | 188 | method | hidden | `EGraphicsPath::GetPathWidth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a630` | 280 | method | hidden | `EGraphicsPath::InsertPathInstruct(short, PATHINST*)` | — | 1. `short`<br>2. `PATHINST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a748` | 216 | template instantiation | hidden | `FinVector<PATHDATA>::InsertItems(int, int, PATHDATA const*)` | — | 1. `int`<br>2. `int`<br>3. `PATHDATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a820` | 160 | template instantiation | hidden | `FinVector<PATHINST>::InsertItem(int, PATHINST const&)` | — | 1. `int`<br>2. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a8c0` | 12 | method | hidden | `EGraphicsPath::AppendPathInstruct(PATHINST*)` | — | 1. `PATHINST*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a8cc` | 128 | template instantiation | hidden | `FinVector<PATHDATA>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a94c` | 52 | operator | hidden | `PATHINST::operator=(PATHINST const&)` | — | 1. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a980` | 160 | method | hidden | `EGraphicsPath::DeletePathInstruct(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037aa20` | 84 | template instantiation | hidden | `FinVector<PATHINST>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037aa74` | 888 | method | hidden | `EGraphicsPath::LoadShape(short, SHAPEDEF&)` | — | 1. `short`<br>2. `SHAPEDEF&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037adec` | 96 | method | hidden | `EGraphicsPath::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ae4c` | 384 | method | hidden | `EGraphicsPath::ConvertPath()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037afcc` | 28 | method | hidden | `EGraphicsPath::GetPathInstruct(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037afe8` | 540 | method | hidden | `EGraphicsPath::ConvertPathInstruct(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b204` | 968 | method | hidden | `EGraphicsPath::Set_st_startGroupOrObject(short, Efix32BoundRect const&)` | — | 1. `short`<br>2. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b5cc` | 424 | method | hidden | `EGraphicsPath::AppendPath(EGraphicsPath const&)` | — | 1. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b774` | 16 | method | hidden | `EGraphicsPath::GetPathDataBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b784` | 28 | method | hidden | `EGraphicsPath::GetPathInstruct(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b7a0` | 60 | method | hidden | `EGraphicsPath::GetPathData(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b7dc` | 1,016 | method | hidden | `EGraphicsPath::SetShapePoint(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037bbd4` | 224 | method | hidden | `EGraphicsPath::GroupPath()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037bcb4` | 1,004 | method | hidden | `EGraphicsPath::UngroupPath(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c0a0` | 572 | C++ function | hidden | `operator==(EGraphicsPath const&, EGraphicsPath const&)` | — | 1. `EGraphicsPath const&`<br>2. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c2dc` | 116 | C++ function | hidden | `bool operator!=<PATHINST>(FinVector<PATHINST> const&, FinVector<PATHINST> const&)` | — | 1. `FinVector<PATHINST> const&`<br>2. `FinVector<PATHINST> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c350` | 116 | C++ function | hidden | `bool operator!=<PATHDATA>(FinVector<PATHDATA> const&, FinVector<PATHDATA> const&)` | — | 1. `FinVector<PATHDATA> const&`<br>2. `FinVector<PATHDATA> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c3c4` | 24 | C++ function | hidden | `operator!=(EGraphicsPath const&, EGraphicsPath const&)` | — | 1. `EGraphicsPath const&`<br>2. `EGraphicsPath const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c3dc` | 72 | method | hidden | `EGraphicsPath::Append_st_closepath()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c424` | 292 | method | hidden | `EGraphicsPath::Append_st_curveto(double, double, double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c548` | 288 | method | hidden | `EGraphicsPath::Append_st_curveto(int, int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c668` | 164 | method | hidden | `EGraphicsPath::Append_st_drawchar(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c70c` | 72 | method | hidden | `EGraphicsPath::Append_st_fillsolid()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c754` | 164 | method | hidden | `EGraphicsPath::Append_st_vertmode(EPEN_VMODE)` | — | 1. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c7f8` | 176 | method | hidden | `EGraphicsPath::Append_st_linewidth(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c8a8` | 164 | method | hidden | `EGraphicsPath::Append_st_linewidth(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c94c` | 196 | method | hidden | `EGraphicsPath::Append_st_rlineto(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ca10` | 192 | method | hidden | `EGraphicsPath::Append_st_rlineto(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cad0` | 196 | method | hidden | `EGraphicsPath::Append_st_rmoveto(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cb94` | 192 | method | hidden | `EGraphicsPath::Append_st_rmoveto(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cc54` | 196 | method | hidden | `EGraphicsPath::Append_st_setdash(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cd18` | 192 | method | hidden | `EGraphicsPath::Append_st_setdash(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cdd8` | 212 | method | hidden | `EGraphicsPath::Append_st_setfont(short, short, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ceac` | 292 | method | hidden | `EGraphicsPath::Append_st_slur(double, double, double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cfd0` | 288 | method | hidden | `EGraphicsPath::Append_st_slur(int, int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d0f0` | 328 | method | hidden | `EGraphicsPath::Append_st_tie(int, int, int, int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d238` | 400 | method | hidden | `EGraphicsPath::Append_st_startobject(double, double, double, double, double, double, double, double, EROTATION const&, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double`<br>7. `double`<br>8. `double`<br>9. `EROTATION const&`<br>10. `double`<br>11. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d3c8` | 388 | method | hidden | `EGraphicsPath::Append_st_startobject(int, int, int, int, int, int, int, int, EROTATION const&, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `EROTATION const&`<br>10. `int`<br>11. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d54c` | 72 | method | hidden | `EGraphicsPath::Append_st_stroke()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d594` | 196 | method | hidden | `EGraphicsPath::Append_st_setgray(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d658` | 400 | method | hidden | `EGraphicsPath::Append_st_startgroup(double, double, double, double, double, double, double, double, EROTATION const&, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double`<br>7. `double`<br>8. `double`<br>9. `EROTATION const&`<br>10. `double`<br>11. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d7e8` | 388 | method | hidden | `EGraphicsPath::Append_st_startgroup(int, int, int, int, int, int, int, int, EROTATION const&, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `EROTATION const&`<br>10. `int`<br>11. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d96c` | 72 | method | hidden | `EGraphicsPath::Append_st_endgroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d9b4` | 272 | method | hidden | `EGraphicsPath::Append_st_clonechar(double, double, double, int, unsigned int)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `int`<br>5. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dac4` | 164 | method | hidden | `EGraphicsPath::Append_st_bracket(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037db68` | 260 | method | hidden | `EGraphicsPath::Append_st_textblock(short, short, HRZALIGN, VRTALIGN, JUSTIFY)` | — | 1. `short`<br>2. `short`<br>3. `HRZALIGN`<br>4. `VRTALIGN`<br>5. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dc6c` | 156 | method | hidden | `EGraphicsPath::Append_st_setarrowhead(LINECAP const&)` | — | 1. `LINECAP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dd08` | 44 | method | hidden | `EGraphicsPath::Append_End()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dd34` | 148 | method | hidden | `EGraphicsPath::Get_st_startGroupOrObject(short, Efix32BoundRect&) const` | — | 1. `short`<br>2. `Efix32BoundRect&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ddc8` | 192 | method | hidden | `EGraphicsPath::GetBezier(PATHDATA const*, FBezier&) const` | — | 1. `PATHDATA const*`<br>2. `FBezier&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037de88` | 20 | C++ function | hidden | `operator==(PATHINST const&, PATHINST const&)` | — | 1. `PATHINST const&`<br>2. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037de9c` | 120 | C++ function | hidden | `operator==(PATHDATA const&, PATHDATA const&)` | — | 1. `PATHDATA const&`<br>2. `PATHDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037df14` | 68 | method | hidden | `LINECAP::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037df58` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037dfa0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037dfcc` | 384 | library | file-local | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::push_back(PATHINST const&)` | — | 1. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e14c` | 168 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::vector(std::__1::vector<PATHINST, std::__1::allocator<PATHINST>> const&)` | — | 1. `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e1f4` | 132 | library | hidden | `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::vector(std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>> const&)` | — | 1. `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e278` | 388 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PATHINST*>::value && is_constructible<PATHINST, std::__1::iterator_traits<PATHINST*>::reference>::value, void>::type std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::assign<PATHINST*>(PATHINST*, PATHINST*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PATHINST*>::value && is_constructible<PATHINST, std::__1::iterator_traits<PATHINST*>::reference>::value, void>::type` | 1. `PATHINST*`<br>2. `PATHINST*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e3fc` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<ERECT*>::value && is_constructible<ERECT, std::__1::iterator_traits<ERECT*>::reference>::value, void>::type std::__1::vector<ERECT, std::__1::allocator<ERECT>>::assign<ERECT*>(ERECT*, ERECT*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<Efix32BoundRect*>::value && is_constructible<Efix32BoundRect, std::__1::iterator_traits<Efix32BoundRect*>::reference>::value, void>::type std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::assign<Efix32BoundRect*>(Efix32BoundRect*, Efix32BoundRect*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<NoteShapes*>::value && is_constructible<NoteShapes, std::__1::iterator_traits<NoteShapes*>::reference>::value, void>::type std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::assign<NoteShapes*>(NoteShapes*, NoteShapes*)`<br>also `std::__1::enable_if<__is_cpp17_forward_iterator<PATHDATA*>::value && is_constructible<PATHDATA, std::__1::iterator_traits<PATHDATA*>::reference>::value, void>::type std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::assign<PATHDATA*>(PATHDATA*, PATHDATA*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<ERECT*>::value && is_constructible<ERECT, std::__1::iterator_traits<ERECT*>::reference>::value, void>::type` | 1. `ERECT*`<br>2. `ERECT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e52c` | 368 | template instantiation | hidden | `FinVector<PATHDATA>::AddItems(int, PATHDATA const*)` | — | 1. `int`<br>2. `PATHDATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037e69c` | 500 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PATHDATA const*>::value && is_constructible<PATHDATA, std::__1::iterator_traits<PATHDATA const*>::reference>::value, std::__1::__wrap_iter<PATHDATA*>>::type std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::insert<PATHDATA const*>(std::__1::__wrap_iter<PATHDATA const*>, PATHDATA const*, PATHDATA const*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<PATHDATA const*>::value && is_constructible<PATHDATA, std::__1::iterator_traits<PATHDATA const*>::reference>::value, std::__1::__wrap_iter<PATHDATA*>>::type` | 1. `std::__1::__wrap_iter<PATHDATA const*>`<br>2. `PATHDATA const*`<br>3. `PATHDATA const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037e890` | 532 | library | hidden | `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::insert(std::__1::__wrap_iter<PATHDATA const*>, unsigned long, PATHDATA const&)` | — | 1. `std::__1::__wrap_iter<PATHDATA const*>`<br>2. `unsigned long`<br>3. `PATHDATA const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037eaa4` | 668 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::insert(std::__1::__wrap_iter<PATHINST const*>, PATHINST const&)` | — | 1. `std::__1::__wrap_iter<PATHINST const*>`<br>2. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037ed40` | 184 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::__move_range(PATHINST*, PATHINST*, PATHINST*)` | — | 1. `PATHINST*`<br>2. `PATHINST*`<br>3. `PATHINST*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037edf8` | 228 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::__swap_out_circular_buffer(std::__1::__split_buffer<PATHINST, std::__1::allocator<PATHINST>&>&, PATHINST*)` | — | 1. `std::__1::__split_buffer<PATHINST, std::__1::allocator<PATHINST>&>&`<br>2. `PATHINST*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037eedc` | 120 | library | hidden | `std::__1::vector<PATHINST, std::__1::allocator<PATHINST>>::erase(std::__1::__wrap_iter<PATHINST const*>, std::__1::__wrap_iter<PATHINST const*>)` | — | 1. `std::__1::__wrap_iter<PATHINST const*>`<br>2. `std::__1::__wrap_iter<PATHINST const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10037ef54` | 48 | method | hidden | `ftool::OssiaTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ef84` | 1,172 | namespace function | file-local | `ftool::AM_BuildHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037f418` | 328 | method | hidden | `ftool::OssiaTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037f560` | 2,296 | method | hidden | `ftool::OssiaTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037fe58` | 184 | method | hidden | `ftool::OssiaTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ff10` | 28 | method | hidden | `ftool::OssiaTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ff2c` | 24 | method | hidden | `ftool::OssiaTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ff44` | 56 | method | hidden | `ftool::OssiaTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ff7c` | 48 | method | hidden | `ftool::OssiaTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ffac` | 32 | method | hidden | `ftool::OssiaTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ffcc` | 608 | namespace function | file-local | `ftool::AM_SelectItemTask(edraw::HitList_Item const*, DeprecatedSelectionHandle*)` | — | 1. `edraw::HitList_Item const*`<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038022c` | 312 | method | hidden | `ftool::OssiaTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380364` | 72 | method | hidden | `ftool::OssiaTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003803ac` | 180 | method | hidden | `ftool::OssiaDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380460` | 40 | method | hidden | `ftool::OssiaTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380488` | 52 | method | hidden | `ftool::OssiaTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003804bc` | 444 | namespace function | file-local | `ftool::AM_DoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380678` | 116 | method | hidden | `ftool::OssiaTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003806ec` | 476 | namespace function | file-local | `ftool::AM_ContextMenu(DeprecatedSelectionHandle const&, EWND, EHPOINT const&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003808c8` | 100 | method | hidden | `ftool::OssiaTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038092c` | 436 | namespace function | file-local | `ftool::DoAM_ContextMenuCommand(int, DeprecatedSelectionHandle*)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380ae0` | 96 | method | hidden | `ftool::OssiaTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380b40` | 512 | namespace function | file-local | `ftool::AM_Delete(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380d40` | 128 | method | hidden | `ftool::OssiaTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380dc0` | 472 | method | hidden | `ftool::OssiaDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100380f98` | 200 | namespace function | file-local | `ftool::GetOssiaPagePercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381060` | 916 | namespace function | file-local | `ftool::DrawSelectedPageOssias(UpdateRectList*)` | — | 1. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003813f4` | 1,048 | namespace function | file-local | `ftool::DrawSelectedMeasOssias(UpdateRectList*)` | — | 1. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038180c` | 88 | method | hidden | `ftool::OssiaDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381864` | 352 | namespace function | file-local | `ftool::AMAlter(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003819c4` | 100 | method | hidden | `ftool::OssiaDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381a28` | 4 | destructor | hidden | `ftool::OssiaDragHelper::~OssiaDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381a2c` | 20 | destructor | hidden | `ftool::OssiaDragHelper::~OssiaDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381a40` | 48 | destructor | hidden | `ftool::OssiaDragger::~OssiaDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381a70` | 52 | destructor | hidden | `ftool::OssiaDragger::~OssiaDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381aa4` | 72 | method | hidden | `ftool::OssiaDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381aec` | 88 | method | hidden | `ftool::OssiaDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381b44` | 428 | namespace function | file-local | `ftool::ShowOssia(DeprecatedSelectionHandle const&, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381cf0` | 200 | namespace function | file-local | `ftool::LinkOssia(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381db8` | 384 | namespace function | file-local | `ftool::EditMeasOssia(short, short, short, MeasOssiaAssign&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `MeasOssiaAssign&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100381f38` | 380 | namespace function | file-local | `ftool::EditPageOssia(short, short, PageOssiaAssign&, bool)` | — | 1. `short`<br>2. `short`<br>3. `PageOssiaAssign&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003820b4` | 108 | namespace function | file-local | `edlg::MeasOssiaAssignDialog(EWND, MeasOssiaAssign&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MeasOssiaAssign&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382120` | 344 | namespace function | file-local | `ftool::EditOssia(short, bool, short)` | — | 1. `short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382278` | 120 | namespace function | file-local | `ftool::SelectMeasHandle(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003822f0` | 384 | namespace function | file-local | `edlg::MeasOssiaBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382470` | 108 | namespace function | file-local | `edlg::PageOssiaAssignDialog(EWND, PageOssiaAssign&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `PageOssiaAssign&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003824dc` | 96 | namespace function | file-local | `ftool::SelectPageHandle(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038253c` | 480 | namespace function | file-local | `edlg::PageOssiaBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038271c` | 636 | namespace function | file-local | `ftool::NewMeasOssia(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382998` | 372 | namespace function | file-local | `ftool::NewOssiaHeader(short, short, OssiaHeader&, OssiaMusic&)` | — | 1. `short`<br>2. `short`<br>3. `OssiaHeader&`<br>4. `OssiaMusic&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382b0c` | 124 | constructor | hidden | `ftool::OssiaDragger::OssiaDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382b88` | 760 | namespace function | file-local | `ftool::AM_MeasInit(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382e80` | 112 | destructor | hidden | `ftool::OssiaDragHelper::~OssiaDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382ef0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382f00` | 752 | method | hidden | `TEXTRACK::LockSyllable(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003831f0` | 60 | method | hidden | `TEXTRACK::LockTextTrack(short, short, unsigned short const**)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038322c` | 64 | method | hidden | `TEXTRACK::UnlockTextTrack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038326c` | 100 | method | hidden | `TEXTRACK::ResetSyllableCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003832d0` | 424 | C++ function | hidden | `GetDefaultSyllFont(short, ENIGMAFONT&)` | — | 1. `short`<br>2. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100383478` | 124 | method | hidden | `TEXTRACK::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003834f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100383504` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100383514` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038351c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100383524` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038355c` | 700 | static initializer | file-local | `__GLOBAL__sub_I_LOCKSYLL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:209` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0e0a8` | 52 | cold clone | file-local | `ftool::GetOssiaPagePercent(short) (.cold.1)`<br>part of `0x100380f98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100380f98; range-inference:209` |
| `0x100b0e0dc` | 52 | cold clone | file-local | `ftool::NewOssiaHeader(short, short, OssiaHeader&, OssiaMusic&) (.cold.1)`<br>part of `0x100382998` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100382998; range-inference:209` |
| `0x100b0e110` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.1)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |
| `0x100b0e134` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.2)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |
| `0x100b0e158` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.3)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |
| `0x100b0e17c` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.4)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |
| `0x100b0e1a0` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.5)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |
| `0x100b0e1c4` | 36 | cold clone | file-local | `GetDefaultSyllFont(short, ENIGMAFONT&) (.cold.6)`<br>part of `0x1003832d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003832d0; range-inference:209` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861a00` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::OssiaDragHelper` | most functions of `ftool::OssiaDragHelper` are here |  | `N5ftool15OssiaDragHelperE` |
| `0x102861a1a` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::OssiaTool` | most functions of `ftool::OssiaTool` are here |  | `N5ftool9OssiaToolE` |
| `0x102861a2d` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::OssiaDragger` | most functions of `ftool::OssiaDragger` are here |  | `N5ftool12OssiaDraggerE` |
| `0x1028e4a60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::OssiaDragHelper` | used by code in this file only | 1 function (`ftool::OssiaTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x1028e4a78` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::OssiaTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028e4cd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::OssiaTool` | most functions of `ftool::OssiaTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028e4ce8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::OssiaDragHelper` | used by code in this file only | 3 functions (`ftool::OssiaTool::DoDragItemPrepareHandler`, `ftool::OssiaDragger::OssiaDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1028e4d18` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::OssiaDragger` | used by code in this file only | 4 functions (`ftool::OssiaTool::DoMouseClickHandler`, `ftool::OssiaDragger::~OssiaDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028e4d90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::OssiaDragger` | most functions of `ftool::OssiaDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1029ef8aa` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::ToolIsHidden` | used only by code in this file | 3 functions (`ftool::OssiaTool::DoToolInitHandler`, `ftool::AM_BuildHandles`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef8ac` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::editSTAGE` | used only by code in this file | 3 functions (`ftool::OssiaTool::DoMouseClickHandler`, `ftool::OssiaTool::DoToolExitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef8ae` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::CurOssiaInst` | used only by code in this file | 4 functions (`ftool::AM_BuildHandles`, `ftool::OssiaTool::DoMouseClickHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ef8b0` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::CurOssiaMeas` | used only by code in this file | 4 functions (`ftool::AM_BuildHandles`, `ftool::OssiaTool::DoMouseClickHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ef8b2` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `ftool::AM_MouseClickTask(TM_MOUSECLICK_DATA const&)::pageIsMeasAttached` | used only by code in this file | 1 function (`ftool::OssiaTool::DoMouseClickHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOCKSYLL.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029efa08` | ≤ 768 | `__DATA,__bss` | file-local static | file-local | `Scache` | used only by code in this file | 5 functions (`TEXTRACK::LockSyllable`, `TEXTRACK::UnlockTextTrack`, …) | zero-filled |
| `0x1029efd08` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `Scix` | used only by code in this file | 1 function (`TEXTRACK::LockSyllable`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::OssiaTool`

Vtable `0x1028e4a78`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::FinaleTool::DoAdjustMenusHandler(EMENU const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::OssiaTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 14 | function `ftool::OssiaTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 15 | function `ftool::OssiaTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::OssiaTool::DoMenuHandler(TM_MENU_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::OssiaTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::OssiaTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::OssiaTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::OssiaTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 44 | function `ftool::OssiaTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 45 | function `ftool::OssiaTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 46 | function `ftool::OssiaTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 47 | function `ftool::OssiaTool::DoDeleteHandler(edraw::HitList_Item const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::OssiaTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 50 | function `ftool::OssiaTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::OssiaTool::DoSetCursorHandler(EHPOINT const&)` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::OssiaTool::DoUpdateBeginHandler()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 63 | function `ftool::OssiaTool::DoUpdateDoneHandler()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::OssiaDragHelper`

Vtable `0x1028e4ce8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::OssiaDragHelper::~OssiaDragHelper()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 1 | function `ftool::OssiaDragHelper::~OssiaDragHelper()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 2 | function `ftool::OssiaDragHelper::UpdateStartDrag()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 3 | function `ftool::OssiaDragHelper::UpdateEndDrag()` | [209](209-LOCKSYLL.CPP.md) |

</details>
### `ftool::OssiaDragger`

Vtable `0x1028e4d18`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::OssiaDragger::~OssiaDragger()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 1 | function `ftool::OssiaDragger::~OssiaDragger()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::OssiaDragger::UpdateStartDrag()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 11 | function `ftool::OssiaDragger::UpdateEndDrag()` | [209](209-LOCKSYLL.CPP.md) |
| 0 (0) | 12 | function `ftool::OssiaDragger::UpdateTrackMouseCallback()` | [209](209-LOCKSYLL.CPP.md) |

</details>
