# `egraf::EGraphicsContextHardNull`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c1f78`, 78 slots in its first group | decoded vtable |
| Base classes | `egraf::EGraphicsContextHard` (public) | typeinfo |
| Functions | 38 in 1 file range | [2](../../source-files/002-findata.cpp.md) (38) |
| Declared in the header | 35 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | [2](../../source-files/002-findata.cpp.md) |
| 1 | function `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | [2](../../source-files/002-findata.cpp.md) |
| 2 | function `egraf::EGraphicsContextHardNull::ResetGraphicsContext()` | [2](../../source-files/002-findata.cpp.md) |
| 3 | function `egraf::EGraphicsContextHard::GetHardContext()` | [2](../../source-files/002-findata.cpp.md) |
| 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 10 | function `egraf::EGraphicsContextHardNull::ResetHardPen()` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `egraf::EGraphicsContextHardNull::IsHardPenRealized(EPEN const&)` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `egraf::EGraphicsContextHardNull::RealizeHardPen(EPEN const&)` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `egraf::EGraphicsContextHard::ResetHardGray()` | [360](../../source-files/360-StemOptions.cpp.md) |
| 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(double)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(EDC, double)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `egraf::EGraphicsContextHardNull::FinishEnigmaPaint()` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(double, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(EDC, double, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 22 | function `egraf::EGraphicsContextHardNull::FinishEnigmaPrint()` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `egraf::EGraphicsContextHardNull::GetDrawContext()` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `egraf::EGraphicsContextHardNull::ReleaseDrawContext(EDC)` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `egraf::EGraphicsContextHardNull::HasValidDrawContext() const` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 27 | function `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 28 | function `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 29 | function `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 30 | function `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 31 | function `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 32 | function `egraf::EGraphicsContextHardNull::EGCH_CurveTo(DPOINT const*)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `egraf::EGraphicsContextHardNull::EGCH_Bezier(DPOINT const*)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [31](../../source-files/031-FCFondInfo.cpp.md) |
| 35 | function `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 36 | function `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 37 | function `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 38 | function `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 39 | function `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 40 | function `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 41 | function `egraf::EGraphicsContextHardNull::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 42 | function `egraf::EGraphicsContextHardNull::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 44 | function `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 45 | function `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 46 | function `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 47 | function `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 48 | function `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 49 | function `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 50 | function `egraf::EGraphicsContextHardNull::EGCH_GetColor() const` | [2](../../source-files/002-findata.cpp.md) |
| 51 | function `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) |
| 52 | function `egraf::EGraphicsContextHardNull::EGCH_SetClip(ERECT const&)` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `egraf::EGraphicsContextHardNull::EGCH_RestoreClip()` | [2](../../source-files/002-findata.cpp.md) |
| 54 | function `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 55 | function `egraf::EGraphicsContextHardNull::DoSetHardColor(ECOLOR const&)` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 57 | function `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 58 | function `egraf::EGraphicsContextHardNull::DoEllipse(double, double, double, double, bool, short)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `egraf::EGraphicsContextHardNull::DoRectangle(EDRECT const&, bool, short)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `egraf::EGraphicsContextHardNull::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `egraf::EGraphicsContextHardNull::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `egraf::EGraphicsContextHardNull::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `egraf::EGraphicsContextHardNull::DoLine(double, double, double, double, EPEN_VMODE)` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `egraf::EGraphicsContextHardNull::DoPolyLine(FinVector<DPOINT> const&, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `egraf::EGraphicsContextHardNull::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `egraf::EGraphicsContextHardNull::DoSlur(FSlur const&)` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `egraf::EGraphicsContextHardNull::DoCurveTo(DPOINT const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `egraf::EGraphicsContextHardNull::DoBezier(DPOINT const*)` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 70 | function `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 71 | function `egraf::EGraphicsContextHardNull::DoSingleChar(unsigned int, bool, double, double, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | [66](../../source-files/066-HardwareRoutines.mm.md) |
| 73 | function `egraf::EGraphicsContextHardNull::DoSetClip(ERECT const&)` | [2](../../source-files/002-findata.cpp.md) |
| 74 | function `egraf::EGraphicsContextHardNull::DoRestoreClip()` | [2](../../source-files/002-findata.cpp.md) |
| 75 | function `egraf::EGraphicsContextHardNull::GetHardPenAttributes(int*, double*, double*, double*)` | [2](../../source-files/002-findata.cpp.md) |
| 76 | function `egraf::EGraphicsContextHardNull::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | [2](../../source-files/002-findata.cpp.md) |
| 77 | function `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | [66](../../source-files/066-HardwareRoutines.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008df8` | `egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090d0` | `egraf::EGraphicsContextHardNull::ResetGraphicsContext()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090d8` | `egraf::EGraphicsContextHardNull::ResetHardPen()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090dc` | `egraf::EGraphicsContextHardNull::IsHardPenRealized(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090e4` | `egraf::EGraphicsContextHardNull::RealizeHardPen(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009124` | `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000912c` | `egraf::EGraphicsContextHardNull::SetupEnigmaPaint(EDC, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000913c` | `egraf::EGraphicsContextHardNull::FinishEnigmaPaint()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009140` | `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009148` | `egraf::EGraphicsContextHardNull::SetupEnigmaPrint(EDC, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009150` | `egraf::EGraphicsContextHardNull::FinishEnigmaPrint()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009154` | `egraf::EGraphicsContextHardNull::GetDrawContext()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009170` | `egraf::EGraphicsContextHardNull::ReleaseDrawContext(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009174` | `egraf::EGraphicsContextHardNull::HasValidDrawContext() const` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000917c` | `egraf::EGraphicsContextHardNull::EGCH_CurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009244` | `egraf::EGraphicsContextHardNull::EGCH_Bezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000930c` | `egraf::EGraphicsContextHardNull::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009314` | `egraf::EGraphicsContextHardNull::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000931c` | `egraf::EGraphicsContextHardNull::EGCH_GetColor() const` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000932c` | `egraf::EGraphicsContextHardNull::EGCH_SetClip(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009330` | `egraf::EGraphicsContextHardNull::EGCH_RestoreClip()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009334` | `egraf::EGraphicsContextHardNull::DoSetHardColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009338` | `egraf::EGraphicsContextHardNull::DoEllipse(double, double, double, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000933c` | `egraf::EGraphicsContextHardNull::DoRectangle(EDRECT const&, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009340` | `egraf::EGraphicsContextHardNull::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009348` | `egraf::EGraphicsContextHardNull::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009350` | `egraf::EGraphicsContextHardNull::DoBeam(double, double, double, double, EPEN_VMODE, EPEN_VMODE, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009354` | `egraf::EGraphicsContextHardNull::DoLine(double, double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009358` | `egraf::EGraphicsContextHardNull::DoPolyLine(FinVector<DPOINT> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009360` | `egraf::EGraphicsContextHardNull::DoPolyCurve(ePolyCurve const&, bool, bool, short, EDRECT*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009368` | `egraf::EGraphicsContextHardNull::DoSlur(FSlur const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000936c` | `egraf::EGraphicsContextHardNull::DoCurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009370` | `egraf::EGraphicsContextHardNull::DoBezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009374` | `egraf::EGraphicsContextHardNull::DoSingleChar(unsigned int, bool, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000937c` | `egraf::EGraphicsContextHardNull::DoSetClip(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009380` | `egraf::EGraphicsContextHardNull::DoRestoreClip()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009384` | `egraf::EGraphicsContextHardNull::GetHardPenAttributes(int*, double*, double*, double*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009388` | `egraf::EGraphicsContextHardNull::DoDrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContextHardNull.h`.

<!-- header: egraf/EGraphicsContextHardNull.h -->
```cpp
// Draft header for `egraf::EGraphicsContextHardNull`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/EGraphicsContextHard.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContextHardNull : public egraf::EGraphicsContextHard {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~EGraphicsContextHardNull();  // slot 0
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
    virtual unknown_return_t vslot_60();  // slot 60: egraf::EGraphicsContextHardNull::DoPolygon(FinVector<DPOINT> const&, bool, short, bool, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t vslot_61();  // slot 61: egraf::EGraphicsContextHardNull::DoRoundedPolygon(FinVector<DPOINT> const&, bool, short, double, bool, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t DoBeam(double a1, double a2, double a3, double a4, EPEN_VMODE a5, EPEN_VMODE a6, double a7, double a8);  // slot 62
    virtual unknown_return_t DoLine(double a1, double a2, double a3, double a4, EPEN_VMODE a5);  // slot 63
    virtual unknown_return_t vslot_64();  // slot 64: egraf::EGraphicsContextHardNull::DoPolyLine(FinVector<DPOINT> const&, bool), not declared because `FinVector` is used with inconsistent template arguments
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
};
#pragma pack(pop)
}
```
