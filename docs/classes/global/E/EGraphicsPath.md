# `EGraphicsPath`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 113, constructor 4, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 192 bytes (allocation) | `operator new(192)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 117 in 12 file ranges | [209](../../../source-files/209-LOCKSYLL.CPP.md) (59), [533](../../../source-files/533-BrackSpecMarkup.cpp.md) (31), [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) (9), [83](../../../source-files/083-FILLPATH.CPP.md) (4), [393](../../../source-files/393-TXSCRLLR.CPP.md) (4), [165](../../../source-files/165-PageFormatOptions.cpp.md) (2), [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (2), [530](../../../source-files/530-EXDATA.CPP.md) (2), … |
| Declared in the header | 115 functions; 2 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×3; write 4×5 | 8 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; read 16×2; write 8×1; write 16×12 | 13 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; read 16×26; write 8×2; write 16×18 | 19 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 16×16; write 8×1; write 16×5 | 16 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0058` | 4 | read 4×6; read 8×1; write 4×1; write 8×1; write 16×6 | 10 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 4 | read 4×5; write 4×1 | 4 | `int32_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 4 | read 4×7; write 4×1; write 8×1 | 5 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 4 | read 4×6; write 4×1 | 4 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1; read 16×6; write 8×1; write 16×4 | 10 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 1 | read 1×25; write 1×6 | 20 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×30; read 16×28 | 49 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×26; write 8×3; write 16×1 | 29 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×1; write 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×34; read 16×15; write 16×1 | 40 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×30; read 16×1; write 8×3; write 16×1 | 31 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000b168` | `EGraphicsPath::~EGraphicsPath()` | destructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100176774` | `EGraphicsPath::FillPath(short, short, bool, int, int, EROTATION const&, EROTATION const&, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x10017792c` | `EGraphicsPath::OnFillGotoOrigin(EROTATION const&, PATHSTUFF&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x10017798c` | `EGraphicsPath::OnFillClosePath(short, DPOINT const&, DPOINT const&, PATHMODE_HITTEST, FINHITTEST*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177a50` | `EGraphicsPath::OnFillDrawChar(bool&, short&, DPOINT&, DPOINT const&, DPOINT&, egraf::EGraphicsContext&, unsigned int, short, short, int, int, EROTATION const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16` **slots** | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x1002dd984` | `EGraphicsPath::ProcessPath(int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002ddbb4` | `EGraphicsPath::ScanGroup(short, short, int, int, EROTATION const&, unsigned short, EPOINT const&, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de6f4` | `EGraphicsPath::HitTestPath(EPOINT const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de814` | `EGraphicsPath::CollectPathLineIntersections(FinVector<int>&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002de9e0` | `EGraphicsPath::GetPlayPathIntersection(int, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dec00` | `EGraphicsPath::GetEndGroupOrObject(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002deccc` | `EGraphicsPath::GetGroupOrObject(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dedc0` | `EGraphicsPath::GetNextGroupOrObject(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e0580` | `EGraphicsPath::HitTestPath(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002f9c34` | `EGraphicsPath::SetPathDouble(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002f9c8c` | `EGraphicsPath::SetPathDataTypeObject(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x100379044` | `EGraphicsPath::LoadShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037909c` | `EGraphicsPath::GetPathInstructBase()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003790ac` | `EGraphicsPath::CountShapeInstructions() const` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379100` | `EGraphicsPath::GetPathData(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003791a4` | `EGraphicsPath::SaveShape(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a2a0` | `EGraphicsPath::EGraphicsPath(short)` | constructor | none | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a38c` | `EGraphicsPath::EGraphicsPath(EGraphicsPath const&)` | constructor | none | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a45c` | `EGraphicsPath::operator=(EGraphicsPath const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a4ec` | `EGraphicsPath::GetPathInstructBase() const` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a4fc` | `EGraphicsPath::CountShapeData(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a574` | `EGraphicsPath::GetPathWidth() const` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a630` | `EGraphicsPath::InsertPathInstruct(short, PATHINST*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a8c0` | `EGraphicsPath::AppendPathInstruct(PATHINST*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037a980` | `EGraphicsPath::DeletePathInstruct(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037aa74` | `EGraphicsPath::LoadShape(short, SHAPEDEF&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037adec` | `EGraphicsPath::Reset()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ae4c` | `EGraphicsPath::ConvertPath()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037afcc` | `EGraphicsPath::GetPathInstruct(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037afe8` | `EGraphicsPath::ConvertPathInstruct(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b204` | `EGraphicsPath::Set_st_startGroupOrObject(short, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b5cc` | `EGraphicsPath::AppendPath(EGraphicsPath const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b774` | `EGraphicsPath::GetPathDataBase()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b784` | `EGraphicsPath::GetPathInstruct(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b7a0` | `EGraphicsPath::GetPathData(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037b7dc` | `EGraphicsPath::SetShapePoint(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037bbd4` | `EGraphicsPath::GroupPath()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037bcb4` | `EGraphicsPath::UngroupPath(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c3dc` | `EGraphicsPath::Append_st_closepath()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c424` | `EGraphicsPath::Append_st_curveto(double, double, double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c548` | `EGraphicsPath::Append_st_curveto(int, int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c668` | `EGraphicsPath::Append_st_drawchar(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c70c` | `EGraphicsPath::Append_st_fillsolid()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c754` | `EGraphicsPath::Append_st_vertmode(EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c7f8` | `EGraphicsPath::Append_st_linewidth(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c8a8` | `EGraphicsPath::Append_st_linewidth(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037c94c` | `EGraphicsPath::Append_st_rlineto(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ca10` | `EGraphicsPath::Append_st_rlineto(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cad0` | `EGraphicsPath::Append_st_rmoveto(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cb94` | `EGraphicsPath::Append_st_rmoveto(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cc54` | `EGraphicsPath::Append_st_setdash(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cd18` | `EGraphicsPath::Append_st_setdash(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cdd8` | `EGraphicsPath::Append_st_setfont(short, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ceac` | `EGraphicsPath::Append_st_slur(double, double, double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037cfd0` | `EGraphicsPath::Append_st_slur(int, int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d0f0` | `EGraphicsPath::Append_st_tie(int, int, int, int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d238` | `EGraphicsPath::Append_st_startobject(double, double, double, double, double, double, double, double, EROTATION const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d3c8` | `EGraphicsPath::Append_st_startobject(int, int, int, int, int, int, int, int, EROTATION const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d54c` | `EGraphicsPath::Append_st_stroke()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d594` | `EGraphicsPath::Append_st_setgray(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d658` | `EGraphicsPath::Append_st_startgroup(double, double, double, double, double, double, double, double, EROTATION const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d7e8` | `EGraphicsPath::Append_st_startgroup(int, int, int, int, int, int, int, int, EROTATION const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d96c` | `EGraphicsPath::Append_st_endgroup()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037d9b4` | `EGraphicsPath::Append_st_clonechar(double, double, double, int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dac4` | `EGraphicsPath::Append_st_bracket(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037db68` | `EGraphicsPath::Append_st_textblock(short, short, HRZALIGN, VRTALIGN, JUSTIFY)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dc6c` | `EGraphicsPath::Append_st_setarrowhead(LINECAP const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dd08` | `EGraphicsPath::Append_End()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037dd34` | `EGraphicsPath::Get_st_startGroupOrObject(short, Efix32BoundRect&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037ddc8` | `EGraphicsPath::GetBezier(PATHDATA const*, FBezier&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1004689f4` | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10057af74` | `EGraphicsPath::DrawShapeInRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../../source-files/314-SelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1006ae318` | `EGraphicsPath::StrokePath(short, short, int, int, EROTATION const&, EROTATION const&, EPOINT const&, EPOINT const&, bool, bool, bool, PATHMODE_HITTEST, FINHITTEST*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0948` | `EGraphicsPath::OnStrokeStartObject(STROKEPATH_DATA&, EPOINT const&, EROTATION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b09a4` | `EGraphicsPath::OnStrokeClosePath(STROKEPATH_DATA&, bool, DPOINT const&, bool, bool, FINHITTEST*, short, DPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b0af8` | `EGraphicsPath::OnStrokeDrawChar(STROKEPATH_DATA&, DPOINT&, DPOINT, egraf::EGraphicsContext&, unsigned int, short, short, EROTATION const&, EROTATION const&, void (*)(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&), int, int, bool, bool, bool, FINHITTEST*, DPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x100746e84` | `EGraphicsPath::PackTextLineIntersections(int, int, FinVector<TEXTISECT>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [436](../../../source-files/436-CHDLKYNO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x1007bfd50` | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfe60` | `EGraphicsPath::AddBracketToPath(short, BracketType, int, int, int, PIANO_BRACE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x100890618` | `EGraphicsPath::UnrollShape(EDataBuf&, FinVersion) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890de8` | `EGraphicsPath::RollShape(EDataBuf const&, FinVersion)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008b4db8` | `EGraphicsPath::MoveSelections(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b4fd4` | `EGraphicsPath::MovePointHandle(PathSelection*, AXIS, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5244` | `EGraphicsPath::IgnoreUnselectedObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5314` | `EGraphicsPath::IgnoreNoObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5370` | `EGraphicsPath::SelectPathObject(short, short, bool, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b563c` | `EGraphicsPath::TestSelectedObjects(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5770` | `EGraphicsPath::TestBoundRect(short, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5944` | `EGraphicsPath::HitTestTextObjects(EPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5a10` | `EGraphicsPath::GetObjectType(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5c18` | `EGraphicsPath::GetNextEditMode(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b5ccc` | `EGraphicsPath::BuildShapeSelectionHandles()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6568` | `EGraphicsPath::MoveSelectedObjectsToBack()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b69b4` | `EGraphicsPath::MoveSelectedObjectsToFront()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6c18` | `EGraphicsPath::GroupSelectedObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b6fbc` | `EGraphicsPath::DuplicateSelectedObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7204` | `EGraphicsPath::UngroupPathObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b748c` | `EGraphicsPath::IgnoreSelectedObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b77c4` | `EGraphicsPath::DeleteSelectedObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b79ac` | `EGraphicsPath::GetLastFont(short, ENIGMAFONT&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7a64` | `EGraphicsPath::DeleteEmptyPathObjects()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7aa0` | `EGraphicsPath::DeleteScanGroup(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7c88` | `EGraphicsPath::ActiveInstructions(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7dcc` | `EGraphicsPath::GetPathFillValue(short&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7f84` | `EGraphicsPath::ObjectSupportsFillAttributes(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b7fbc` | `EGraphicsPath::FindObjectInstruction(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8024` | `EGraphicsPath::GetPathLineStyleValue(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b81c0` | `EGraphicsPath::ObjectSupportsLineAttributes(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b81f8` | `EGraphicsPath::GetPathLineCap(LINECAP&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b83c0` | `EGraphicsPath::ObjectSupportsArrowheadAttributes(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b845c` | `EGraphicsPath::GetPathLineThicknessValue(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b85c8` | `EGraphicsPath::SweepDeleteObjectInstruction(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EGraphicsPath.h`.

<!-- header: global/E/EGraphicsPath.h -->
```cpp
// Draft header for `EGraphicsPath`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EGraphicsPath {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[32];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    int32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[7];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[8];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    // Constructors and destructor.
    ~EGraphicsPath();
    EGraphicsPath(short a1);
    EGraphicsPath(EGraphicsPath const& a1);
    // Methods.
    unknown_return_t ActiveInstructions(short a1, short a2);
    unknown_return_t AddBracketToPath(short a1, BracketType a2, int a3, int a4, int a5);
    unknown_return_t AddBracketToPath(short a1, BracketType a2, int a3, int a4, int a5, PIANO_BRACE const& a6);
    unknown_return_t AppendPath(EGraphicsPath const& a1);
    unknown_return_t AppendPathInstruct(PATHINST* a1);
    unknown_return_t Append_End();
    unknown_return_t Append_st_bracket(int a1);
    unknown_return_t Append_st_clonechar(double a1, double a2, double a3, int a4, unsigned int a5);
    unknown_return_t Append_st_closepath();
    unknown_return_t Append_st_curveto(double a1, double a2, double a3, double a4, double a5, double a6);
    unknown_return_t Append_st_curveto(int a1, int a2, int a3, int a4, int a5, int a6);
    unknown_return_t Append_st_drawchar(unsigned int a1);
    unknown_return_t Append_st_endgroup();
    unknown_return_t Append_st_fillsolid();
    unknown_return_t Append_st_linewidth(double a1);
    unknown_return_t Append_st_linewidth(int a1);
    unknown_return_t Append_st_rlineto(double a1, double a2);
    unknown_return_t Append_st_rlineto(int a1, int a2);
    unknown_return_t Append_st_rmoveto(double a1, double a2);
    unknown_return_t Append_st_rmoveto(int a1, int a2);
    unknown_return_t Append_st_setarrowhead(LINECAP const& a1);
    unknown_return_t Append_st_setdash(double a1, double a2);
    unknown_return_t Append_st_setdash(int a1, int a2);
    unknown_return_t Append_st_setfont(short a1, short a2, unsigned short a3);
    unknown_return_t Append_st_setgray(short a1);
    unknown_return_t Append_st_slur(double a1, double a2, double a3, double a4, double a5, double a6);
    unknown_return_t Append_st_slur(int a1, int a2, int a3, int a4, int a5, int a6);
    unknown_return_t Append_st_startgroup(double a1, double a2, double a3, double a4, double a5, double a6, double a7, double a8, EROTATION const& a9, double a10, double a11);
    unknown_return_t Append_st_startgroup(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, EROTATION const& a9, int a10, int a11);
    unknown_return_t Append_st_startobject(double a1, double a2, double a3, double a4, double a5, double a6, double a7, double a8, EROTATION const& a9, double a10, double a11);
    unknown_return_t Append_st_startobject(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, EROTATION const& a9, int a10, int a11);
    unknown_return_t Append_st_stroke();
    unknown_return_t Append_st_textblock(short a1, short a2, HRZALIGN a3, VRTALIGN a4, JUSTIFY a5);
    unknown_return_t Append_st_tie(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    unknown_return_t Append_st_vertmode(EPEN_VMODE a1);
    unknown_return_t BuildPresetArrowPath(PRESET_ARROWHEAD a1, double a2, double a3, EROTATION const& a4);
    unknown_return_t BuildShapeSelectionHandles();
    // EGraphicsPath::CollectPathLineIntersections(FinVector<int>&, int): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t ConvertPath();
    unknown_return_t ConvertPathInstruct(short a1);
    unknown_return_t CountShapeData(int a1) const;
    unknown_return_t CountShapeInstructions() const;
    unknown_return_t DeleteEmptyPathObjects();
    unknown_return_t DeletePathInstruct(short a1);
    unknown_return_t DeleteScanGroup(short a1, short& a2);
    unknown_return_t DeleteSelectedObjects();
    unknown_return_t DrawShapeInRect(EHRECT const& a1);
    unknown_return_t DuplicateSelectedObjects();
    unknown_return_t FillPath(short a1, short a2, bool a3, int a4, int a5, EROTATION const& a6, EROTATION const& a7, EPOINT const& a8, bool a9, bool a10, PATHMODE_HITTEST a11, FINHITTEST* a12);
    unknown_return_t FindObjectInstruction(short a1, short a2) const;
    unknown_return_t GetBezier(PATHDATA const* a1, FBezier& a2) const;
    unknown_return_t GetEndGroupOrObject(short a1) const;
    unknown_return_t GetGroupOrObject(short a1) const;
    unknown_return_t GetLastFont(short a1, ENIGMAFONT& a2, ENIGMAFONT const& a3);
    unknown_return_t GetNextEditMode(short a1) const;
    unknown_return_t GetNextGroupOrObject(short a1, bool a2) const;
    unknown_return_t GetObjectType(short a1) const;
    unknown_return_t GetPathData(short a1);
    unknown_return_t GetPathData(short a1) const;
    unknown_return_t GetPathDataBase();
    unknown_return_t GetPathFillValue(short& a1) const;
    unknown_return_t GetPathInstruct(short a1);
    unknown_return_t GetPathInstruct(short a1) const;
    unknown_return_t GetPathInstructBase();
    unknown_return_t GetPathInstructBase() const;
    unknown_return_t GetPathLineCap(LINECAP& a1) const;
    unknown_return_t GetPathLineStyleValue(int& a1, int& a2) const;
    unknown_return_t GetPathLineThicknessValue(int& a1) const;
    unknown_return_t GetPathWidth() const;
    unknown_return_t GetPlayPathIntersection(int a1, int& a2);
    unknown_return_t Get_st_startGroupOrObject(short a1, Efix32BoundRect& a2) const;
    unknown_return_t GroupPath();
    unknown_return_t GroupSelectedObjects();
    unknown_return_t HitTestPath(EPOINT const& a1, int a2);
    unknown_return_t HitTestPath(ERECT const& a1);
    unknown_return_t HitTestTextObjects(EPOINT const& a1);
    unknown_return_t IgnoreNoObjects();
    unknown_return_t IgnoreSelectedObjects();
    unknown_return_t IgnoreUnselectedObjects();
    unknown_return_t InsertPathInstruct(short a1, PATHINST* a2);
    unknown_return_t LoadShape(short a1);
    unknown_return_t LoadShape(short a1, SHAPEDEF& a2);
    unknown_return_t MovePointHandle(PathSelection* a1, AXIS a2, int a3, int a4);
    unknown_return_t MoveSelectedObjectsToBack();
    unknown_return_t MoveSelectedObjectsToFront();
    unknown_return_t MoveSelections(int a1, int a2);
    unknown_return_t ObjectSupportsArrowheadAttributes(short a1) const;
    unknown_return_t ObjectSupportsFillAttributes(short a1) const;
    unknown_return_t ObjectSupportsLineAttributes(short a1) const;
    unknown_return_t OnFillClosePath(short a1, DPOINT const& a2, DPOINT const& a3, PATHMODE_HITTEST a4, FINHITTEST* a5);
    unknown_return_t OnFillDrawChar(bool& a1, short& a2, DPOINT& a3, DPOINT const& a4, DPOINT& a5, egraf::EGraphicsContext& a6, unsigned int a7, short a8, short a9, int a10, int a11, EROTATION const& a12, bool a13, bool a14, PATHMODE_HITTEST a15, FINHITTEST* a16);
    unknown_return_t OnFillGotoOrigin(EROTATION const& a1, PATHSTUFF& a2);
    unknown_return_t OnStrokeClosePath(STROKEPATH_DATA& a1, bool a2, DPOINT const& a3, bool a4, bool a5, FINHITTEST* a6, short a7, DPOINT const& a8);
    unknown_return_t OnStrokeDrawChar(STROKEPATH_DATA& a1, DPOINT& a2, DPOINT a3, egraf::EGraphicsContext& a4, unsigned int a5, short a6, short a7, EROTATION const& a8, EROTATION const& a9, void (*a10)(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&), int a11, int a12, bool a13, bool a14, bool a15, FINHITTEST* a16, DPOINT const& a17);
    unknown_return_t OnStrokeStartObject(STROKEPATH_DATA& a1, EPOINT const& a2, EROTATION const& a3);
    // EGraphicsPath::PackTextLineIntersections(int, int, FinVector<TEXTISECT>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t ProcessPath(int a1, int a2, bool a3, bool a4);
    unknown_return_t Reset();
    unknown_return_t RollShape(EDataBuf const& a1, FinVersion a2);
    unknown_return_t SaveShape(short a1) const;
    unknown_return_t ScanGroup(short a1, short a2, int a3, int a4, EROTATION const& a5, unsigned short a6, EPOINT const& a7, bool a8, bool a9, PATHMODE_HITTEST a10, FINHITTEST* a11);
    unknown_return_t SelectPathObject(short a1, short a2, bool a3, unsigned short a4);
    unknown_return_t SetPathDataTypeObject(short a1, short a2, bool a3);
    unknown_return_t SetPathDouble(bool a1);
    unknown_return_t SetShapePoint(short a1, short a2, int a3, int a4);
    unknown_return_t Set_st_startGroupOrObject(short a1, Efix32BoundRect const& a2);
    unknown_return_t StrokePath(short a1, short a2, int a3, int a4, EROTATION const& a5, EROTATION const& a6, EPOINT const& a7, EPOINT const& a8, bool a9, bool a10, bool a11, PATHMODE_HITTEST a12, FINHITTEST* a13);
    unknown_return_t SweepDeleteObjectInstruction(short a1, short a2);
    unknown_return_t TestBoundRect(short a1, int a2, int a3) const;
    unknown_return_t TestSelectedObjects(EHPOINT const& a1);
    unknown_return_t UngroupPath(bool a1);
    unknown_return_t UngroupPathObjects();
    unknown_return_t UnrollShape(EDataBuf& a1, FinVersion a2) const;
    unknown_return_t operator=(EGraphicsPath const& a1);
};
#pragma pack(pop)

static_assert(sizeof(EGraphicsPath) == 192, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(EGraphicsPath, field_0x00b8) == 0xb8, "");
#pragma clang diagnostic pop
```
