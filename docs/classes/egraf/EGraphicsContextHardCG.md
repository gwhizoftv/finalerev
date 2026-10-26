# `egraf::EGraphicsContextHardCG`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 40, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 364 bytes | |
| Polymorphic | yes: vtable `0x1028d2500`, 78 slots in its first group | decoded vtable |
| Base classes | `egraf::EGraphicsContextHard` (public) | typeinfo |
| Functions | 41 in 5 file ranges | [66](../../source-files/066-HardwareRoutines.mm.md) (28), [68](../../source-files/068-GRAPHICS.CPP.md) (6), [31](../../source-files/031-FCFondInfo.cpp.md) (4), [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) (2), [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 38 functions; 3 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00e8` | 8 | read 8×7; write 8×2 | 7 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x0150` | 8 | read 8×1; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0158` | 8 | read 16×2; write 8×4 | 4 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0160` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0168` | 4 | read 4×3; write 4×3 | 3 | `int32_t` **slot** | `field_0x0168` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | [2](../../source-files/002-findata.cpp.md) |
| 1 | function `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 2 | function `egraf::EGraphicsContextHardCG::ResetGraphicsContext()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 3 | function `egraf::EGraphicsContextHard::GetHardContext()` | [2](../../source-files/002-findata.cpp.md) |
| 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 10 | function `egraf::EGraphicsContextHardCG::ResetHardPen()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 11 | function `egraf::EGraphicsContextHardCG::IsHardPenRealized(EPEN const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 12 | function `egraf::EGraphicsContextHardCG::RealizeHardPen(EPEN const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 13 | function `egraf::EGraphicsContextHard::ResetHardGray()` | [360](../../source-files/360-StemOptions.cpp.md) |
| 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(double)` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 17 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(EDC, double)` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `egraf::EGraphicsContextHardCG::FinishEnigmaPaint()` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 20 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(double, bool)` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 21 | function `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(EDC, double, bool)` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 22 | function `egraf::EGraphicsContextHardCG::FinishEnigmaPrint()` | [68](../../source-files/068-GRAPHICS.CPP.md) |
| 23 | function `egraf::EGraphicsContextHardCG::GetDrawContext()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 24 | function `egraf::EGraphicsContextHardCG::ReleaseDrawContext(EDC)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 25 | function `egraf::EGraphicsContextHardCG::HasValidDrawContext() const` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 26 | function `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 27 | function `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 28 | function `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 29 | function `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 30 | function `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 31 | function `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 32 | function `egraf::EGraphicsContextHardCG::EGCH_CurveTo(DPOINT const*)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 33 | function `egraf::EGraphicsContextHardCG::EGCH_Bezier(DPOINT const*)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 34 | function `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 35 | function `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 36 | function `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 37 | function `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 38 | function `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 39 | function `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 40 | function `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 41 | function `egraf::EGraphicsContextHardCG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 42 | function `egraf::EGraphicsContextHardCG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 43 | function `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 44 | function `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 45 | function `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 46 | function `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 47 | function `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 48 | function `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 49 | function `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 50 | function `egraf::EGraphicsContextHardCG::EGCH_GetColor() const` | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) |
| 51 | function `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) |
| 52 | function `egraf::EGraphicsContextHardCG::EGCH_SetClip(ERECT const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 53 | function `egraf::EGraphicsContextHardCG::EGCH_RestoreClip()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 54 | function `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 55 | function `egraf::EGraphicsContextHardCG::DoSetHardColor(ECOLOR const&)` | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) |
| 56 | function `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 57 | function `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 58 | function `egraf::EGraphicsContextHardCG::DoEllipse(double, double, double, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 59 | function `egraf::EGraphicsContextHardCG::DoRectangle(EDRECT const&, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 60 | function `egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 61 | function `egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 62 | function `egraf::EGraphicsContextHardCG::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 63 | function `egraf::EGraphicsContextHardCG::DoLine(double, double, double, double, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 64 | function `egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 65 | function `egraf::EGraphicsContextHardCG::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 66 | function `egraf::EGraphicsContextHardCG::DoSlur(FSlur const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 67 | function `egraf::EGraphicsContextHardCG::DoCurveTo(DPOINT const*)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 68 | function `egraf::EGraphicsContextHardCG::DoBezier(DPOINT const*)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 69 | function `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 70 | function `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 71 | function `egraf::EGraphicsContextHardCG::DoSingleChar(unsigned int, bool, double, double, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 72 | function `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 73 | function `egraf::EGraphicsContextHardCG::DoSetClip(ERECT const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 74 | function `egraf::EGraphicsContextHardCG::DoRestoreClip()` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 75 | function `egraf::EGraphicsContextHardCG::GetHardPenAttributes(int*, double*, double*, double*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 76 | function `egraf::EGraphicsContextHardCG::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 77 | function `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008df4` | `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10008ae5c` | `egraf::EGraphicsContextHardCG::EGCH_Bezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [31](../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008af44` | `egraf::EGraphicsContextHardCG::DoBezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [31](../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008afe8` | `egraf::EGraphicsContextHardCG::EGCH_CurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [31](../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b0d0` | `egraf::EGraphicsContextHardCG::DoCurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [31](../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x1000baf08` | `egraf::EGraphicsContextHardCG::EGCH_GetColor() const` | method | `unknown_return_t` **slot** | none | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x1000baf64` | `egraf::EGraphicsContextHardCG::DoSetHardColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x100113a18` | `egraf::EGraphicsContextHardCG::DoLine(double, double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113c9c` | `egraf::EGraphicsContextHardCG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114178` | `egraf::EGraphicsContextHardCG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011426c` | `egraf::EGraphicsContextHardCG::DoSingleChar(unsigned int, bool, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114a58` | `egraf::EGraphicsContextHardCG::GetQuartzContext()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117fd4` | `egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118160` | `egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001182b4` | `egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118940` | `egraf::EGraphicsContextHardCG::DoSlur(FSlur const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118b5c` | `egraf::EGraphicsContextHardCG::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118dac` | `egraf::EGraphicsContextHardCG::DoEllipse(double, double, double, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119164` | `egraf::EGraphicsContextHardCG::DoRectangle(EDRECT const&, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001198c4` | `egraf::EGraphicsContextHardCG::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119c08` | `egraf::EGraphicsContextHardCG::EGCH_SetClip(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119c94` | `egraf::EGraphicsContextHardCG::DoSetClip(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119d5c` | `egraf::EGraphicsContextHardCG::EGCH_RestoreClip()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119dd8` | `egraf::EGraphicsContextHardCG::DoRestoreClip()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e04` | `egraf::EGraphicsContextHardCG::SetQuartzContext(CQuartzContext*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e20` | `egraf::EGraphicsContextHardCG::CalcPageRectForDraw(EHRECT const&, EHRECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119f28` | `egraf::EGraphicsContextHardCG::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a334` | `egraf::EGraphicsContextHardCG::ResetGraphicsContext()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a338` | `egraf::EGraphicsContextHardCG::ResetHardPen()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a340` | `egraf::EGraphicsContextHardCG::IsHardPenRealized(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a348` | `egraf::EGraphicsContextHardCG::RealizeHardPen(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a350` | `egraf::EGraphicsContextHardCG::GetDrawContext()` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a36c` | `egraf::EGraphicsContextHardCG::ReleaseDrawContext(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a370` | `egraf::EGraphicsContextHardCG::HasValidDrawContext() const` | method | `unknown_return_t` **slot** | none | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a380` | `egraf::EGraphicsContextHardCG::GetHardPenAttributes(int*, double*, double*, double*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100124f7c` | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(EDC, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001252d0` | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125508` | `egraf::EGraphicsContextHardCG::FinishEnigmaPaint()` | method | `unknown_return_t` **slot** | none | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012563c` | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(EDC, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125674` | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125680` | `egraf::EGraphicsContextHardCG::FinishEnigmaPrint()` | method | `unknown_return_t` **slot** | none | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContextHardCG.h`.

<!-- header: egraf/EGraphicsContextHardCG.h -->
```cpp
// Draft header for `egraf::EGraphicsContextHardCG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/EGraphicsContextHard.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContextHardCG : public egraf::EGraphicsContextHard {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00de[10];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[96];
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    int64_t field_0x0160;  // +0x160, 8 bytes, observed accesses
    int32_t field_0x0168;  // +0x168, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EGraphicsContextHardCG();  // slot 0
    virtual unknown_return_t ResetGraphicsContext();  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `egraf::EGraphicsContextHard::GetHardContext()`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `egraf::EGraphicsContext::EGC_Slur(FSlur const&)`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)`
    virtual unknown_return_t ResetHardPen();  // slot 10
    virtual unknown_return_t IsHardPenRealized(EPEN const& a1);  // slot 11
    virtual unknown_return_t RealizeHardPen(EPEN const& a1);  // slot 12
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `egraf::EGraphicsContextHard::ResetHardGray()`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `egraf::EGraphicsContext::RealizeFont()`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `egraf::EGraphicsContext::GetActiveFontStats()`
    virtual unknown_return_t SetupEnigmaPaint(double a1);  // slot 16
    virtual unknown_return_t SetupEnigmaPaint(EDC a1, double a2);  // slot 17
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)`
    virtual unknown_return_t FinishEnigmaPaint();  // slot 19
    virtual unknown_return_t SetupEnigmaPrint(double a1, bool a2);  // slot 20
    virtual unknown_return_t SetupEnigmaPrint(EDC a1, double a2, bool a3);  // slot 21
    virtual unknown_return_t FinishEnigmaPrint();  // slot 22
    virtual unknown_return_t GetDrawContext();  // slot 23
    virtual unknown_return_t ReleaseDrawContext(EDC a1);  // slot 24
    virtual unknown_return_t HasValidDrawContext() const;  // slot 25
    virtual unknown_return_t vslot_26();  // slot 26: code shared with `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)`
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)`
    virtual unknown_return_t vslot_28();  // slot 28: code shared with `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)`
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)`
    virtual unknown_return_t EGCH_CurveTo(DPOINT const* a1);  // slot 32
    virtual unknown_return_t EGCH_Bezier(DPOINT const* a1);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)`
    virtual unknown_return_t vslot_39();  // slot 39: code shared with `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)`
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)`
    virtual unknown_return_t EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const& a1, double a2, double a3, bool a4, bool a5);  // slot 41
    virtual unknown_return_t EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const& a1);  // slot 42
    virtual unknown_return_t vslot_43();  // slot 43: code shared with `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)`
    virtual unknown_return_t vslot_44();  // slot 44: code shared with `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)`
    virtual unknown_return_t vslot_45();  // slot 45: code shared with `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)`
    virtual unknown_return_t vslot_46();  // slot 46: code shared with `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)`
    virtual unknown_return_t vslot_47();  // slot 47: code shared with `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)`
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)`
    virtual unknown_return_t vslot_49();  // slot 49: code shared with `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)`
    virtual unknown_return_t EGCH_GetColor() const;  // slot 50
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)`
    virtual unknown_return_t EGCH_SetClip(ERECT const& a1);  // slot 52
    virtual unknown_return_t EGCH_RestoreClip();  // slot 53
    virtual unknown_return_t vslot_54();  // slot 54: code shared with `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)`
    virtual unknown_return_t DoSetHardColor(ECOLOR const& a1);  // slot 55
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)`
    virtual unknown_return_t DoEllipse(double a1, double a2, double a3, double a4, bool a5, short a6);  // slot 58
    virtual unknown_return_t DoRectangle(EDRECT const& a1, bool a2, short a3);  // slot 59
    virtual unknown_return_t vslot_60();  // slot 60: egraf::EGraphicsContextHardCG::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t vslot_61();  // slot 61: egraf::EGraphicsContextHardCG::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t DoBeam(double a1, double a2, double a3, double a4, EPEN_VMODE a5, EPEN_VMODE a6, double a7, double a8);  // slot 62
    virtual unknown_return_t DoLine(double a1, double a2, double a3, double a4, EPEN_VMODE a5);  // slot 63
    virtual unknown_return_t vslot_64();  // slot 64: egraf::EGraphicsContextHardCG::DoPolyLine(FinVector<DPOINT> const&, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t DoPolyCurve(ePolyCurve const& a1, bool a2, bool a3, short a4, EDRECT* a5);  // slot 65
    virtual unknown_return_t DoSlur(FSlur const& a1);  // slot 66
    virtual unknown_return_t DoCurveTo(DPOINT const* a1);  // slot 67
    virtual unknown_return_t DoBezier(DPOINT const* a1);  // slot 68
    virtual unknown_return_t vslot_69();  // slot 69: code shared with `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)`
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)`
    virtual unknown_return_t DoSingleChar(unsigned int a1, bool a2, double a3, double a4, bool a5);  // slot 71
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)`
    virtual unknown_return_t DoSetClip(ERECT const& a1);  // slot 73
    virtual unknown_return_t DoRestoreClip();  // slot 74
    virtual unknown_return_t GetHardPenAttributes(int* a1, double* a2, double* a3, double* a4);  // slot 75
    virtual unknown_return_t DoDrawPaper(EHRECT const& a1, ERECT const& a2, EHRECT const& a3);  // slot 76
    virtual unknown_return_t vslot_77();  // slot 77: code shared with `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)`
    // Methods.
    unknown_return_t CalcPageRectForDraw(EHRECT const& a1, EHRECT const& a2, EHRECT const& a3);
    unknown_return_t GetQuartzContext();
    unknown_return_t SetQuartzContext(CQuartzContext* a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::EGraphicsContextHardCG, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContextHardCG, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContextHardCG, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContextHardCG, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContextHardCG, field_0x0168) == 0x168, "");
#pragma clang diagnostic pop
```
