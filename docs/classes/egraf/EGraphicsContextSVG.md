# `egraf::EGraphicsContextSVG`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 55, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d8ba8`, 54 slots in its first group | decoded vtable |
| Base classes | `egraf::EGraphicsContext` (public, offset 0); `LineWriterWithIndention` (public, offset 224) | typeinfo |
| Functions | 57 in 1 file range | [107](../../source-files/107-FINEXMAN.CPP.md) (57) |
| Declared in the header | 54 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 1 | function `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 2 | function `egraf::EGraphicsContext::ResetGraphicsContext()` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 3 | function `egraf::EGraphicsContextSVG::GetHardContext()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 10 | function `egraf::EGraphicsContextSVG::ResetHardPen()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 11 | function `egraf::EGraphicsContextSVG::IsHardPenRealized(EPEN const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 12 | function `egraf::EGraphicsContextSVG::RealizeHardPen(EPEN const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 13 | function `egraf::EGraphicsContextSVG::ResetHardGray()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 14 | function `egraf::EGraphicsContextSVG::RealizeFont()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `egraf::EGraphicsContextSVG::SetupEnigmaPaint(double)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 17 | function `egraf::EGraphicsContextSVG::SetupEnigmaPaint(EDC, double)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `egraf::EGraphicsContextSVG::FinishEnigmaPaint()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 20 | function `egraf::EGraphicsContextSVG::SetupEnigmaPrint(double, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 21 | function `egraf::EGraphicsContextSVG::SetupEnigmaPrint(EDC, double, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 22 | function `egraf::EGraphicsContextSVG::FinishEnigmaPrint()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 23 | function `egraf::EGraphicsContextSVG::GetDrawContext()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 24 | function `egraf::EGraphicsContextSVG::ReleaseDrawContext(EDC)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 25 | function `egraf::EGraphicsContextSVG::HasValidDrawContext() const` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 26 | function `egraf::EGraphicsContextSVG::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 27 | function `egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 28 | function `egraf::EGraphicsContextSVG::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 29 | function `egraf::EGraphicsContextSVG::EGCH_Ellipse(double, double, double, double, double, bool, short)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 30 | function `egraf::EGraphicsContextSVG::EGCH_Rectangle(EDRECT const&, double, bool, short)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 31 | function `egraf::EGraphicsContextSVG::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 32 | function `egraf::EGraphicsContextSVG::EGCH_CurveTo(DPOINT const*)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 33 | function `egraf::EGraphicsContextSVG::EGCH_Bezier(DPOINT const*)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 34 | function `egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 35 | function `egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 36 | function `egraf::EGraphicsContextSVG::EGCH_Slur(FSlur const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 37 | function `egraf::EGraphicsContextSVG::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 38 | function `egraf::EGraphicsContextSVG::EGCH_Line(double, double, double, double)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 39 | function `egraf::EGraphicsContextSVG::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 40 | function `egraf::EGraphicsContextSVG::EGCH_Stem(double, double, double, EPEN_VMODE)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 41 | function `egraf::EGraphicsContextSVG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 42 | function `egraf::EGraphicsContextSVG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 43 | function `egraf::EGraphicsContextSVG::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 44 | function `egraf::EGraphicsContextSVG::EGCH_CharWidth(unsigned int)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 45 | function `egraf::EGraphicsContextSVG::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 46 | function `egraf::EGraphicsContextSVG::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 47 | function `egraf::EGraphicsContextSVG::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 48 | function `egraf::EGraphicsContextSVG::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 49 | function `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 50 | function `egraf::EGraphicsContextSVG::EGCH_GetColor() const` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 51 | function `egraf::EGraphicsContextSVG::EGCH_SetColor(ECOLOR const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 52 | function `egraf::EGraphicsContextSVG::EGCH_SetClip(ERECT const&)` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 53 | function `egraf::EGraphicsContextSVG::EGCH_RestoreClip()` | [107](../../source-files/107-FINEXMAN.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001d4674` | `egraf::EGraphicsContextSVG::EGraphicsContextSVG()` | constructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d4760` | `egraf::EGraphicsContextSVG::~EGraphicsContextSVG()` | destructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d47d8` | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d482c` | `egraf::EGraphicsContextSVG::SetupEnigmaPaint(EDC, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d48ec` | `egraf::EGraphicsContextSVG::FinishEnigmaPaint()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d4938` | `egraf::EGraphicsContextSVG::WriteFonts()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5120` | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5128` | `egraf::EGraphicsContextSVG::SetupEnigmaPrint(EDC, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5130` | `egraf::EGraphicsContextSVG::FinishEnigmaPrint()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d513c` | `egraf::EGraphicsContextSVG::GetDrawContext()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5178` | `egraf::EGraphicsContextSVG::GetHelperContext()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d51a4` | `egraf::EGraphicsContextSVG::ReleaseDrawContext(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d51fc` | `egraf::EGraphicsContextSVG::HasValidDrawContext() const` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5220` | `egraf::EGraphicsContextSVG::GetHardContext()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d524c` | `egraf::EGraphicsContextSVG::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5370` | `egraf::EGraphicsContextSVG::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d5f48` | `egraf::EGraphicsContextSVG::SetCurColorToGrayFill(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d6074` | `egraf::EGraphicsContextSVG::WriteLine(char const*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d6220` | `egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d65fc` | `egraf::EGraphicsContextSVG::EGCH_Ellipse(double, double, double, double, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d6940` | `egraf::EGraphicsContextSVG::EGCH_Rectangle(EDRECT const&, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d6d94` | `egraf::EGraphicsContextSVG::EGCH_Bezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d6f9c` | `egraf::EGraphicsContextSVG::EGCH_CurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d71a4` | `egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d71f0` | `egraf::EGraphicsContextSVG::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d77d8` | `egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d79c0` | `egraf::EGraphicsContextSVG::EGCH_Slur(FSlur const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d7d24` | `egraf::EGraphicsContextSVG::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d7e68` | `egraf::EGraphicsContextSVG::EGCH_Line(double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d80bc` | `egraf::EGraphicsContextSVG::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8104` | `egraf::EGraphicsContextSVG::EGCH_Stem(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8110` | `egraf::EGraphicsContextSVG::EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const&, double, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8254` | `egraf::EGraphicsContextSVG::StringWideMeat(unsigned short const*, int, double, double, EROTATION const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8338` | `egraf::EGraphicsContextSVG::UpdateEnigmaObjectForString(unsigned short const*, int, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8494` | `egraf::EGraphicsContextSVG::EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8540` | `egraf::EGraphicsContextSVG::EGCH_CharWidth(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8588` | `egraf::EGraphicsContextSVG::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d86b0` | `egraf::EGraphicsContextSVG::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d87b4` | `egraf::EGraphicsContextSVG::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8940` | `egraf::EGraphicsContextSVG::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8a84` | `egraf::EGraphicsContextSVG::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8c54` | `egraf::EGraphicsContextSVG::GatherCharsWide(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d8e4c` | `egraf::EGraphicsContextSVG::StringFinalOutput(FinString const&, double, double, EROTATION const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9280` | `egraf::EGraphicsContextSVG::ResolveStyledFontToActualFont(unsigned short*, FinUString*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d94d4` | `egraf::EGraphicsContextSVG::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9660` | `egraf::EGraphicsContextSVG::EGCH_GetColor() const` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d966c` | `egraf::EGraphicsContextSVG::EGCH_SetColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9678` | `egraf::EGraphicsContextSVG::EGCH_SetClip(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d97e0` | `egraf::EGraphicsContextSVG::EGCH_RestoreClip()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d97e8` | `egraf::EGraphicsContextSVG::RealizeHardPen(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9824` | `egraf::EGraphicsContextSVG::ResetHardPen()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9858` | `egraf::EGraphicsContextSVG::IsHardPenRealized(EPEN const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9894` | `egraf::EGraphicsContextSVG::ResetHardGray()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d98c8` | `egraf::EGraphicsContextSVG::GetPathsForGlyphs(egraf::EGraphicsContextSVG::GatheredFontRec const&, std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>&, egraf::EGraphicsContextSVG::FontInfoSVG*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001da078` | `egraf::EGraphicsContextSVG::RealizeFont()` | method | `unknown_return_t` **slot** | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001da220` | `egraf::EGraphicsContextSVG::WriteComment(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001da36c` | `egraf::EGraphicsContextSVG::EmbedGraphic(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContextSVG.h`.

<!-- header: egraf/EGraphicsContextSVG.h -->
```cpp
// Draft header for `egraf::EGraphicsContextSVG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContextSVG {
public:
    // Bases from typeinfo, not written here: egraf::EGraphicsContext (public, offset 0); LineWriterWithIndention (public, offset 224).
    // Nested types named in signatures.
    class FontInfoSVG;
    class FontPathAndInfo;
    class GatheredFontRec;
    class GlyphSVG;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~EGraphicsContextSVG();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `egraf::EGraphicsContext::ResetGraphicsContext()`
    virtual unknown_return_t GetHardContext();  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `egraf::EGraphicsContext::EGC_Slur(FSlur const&)`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)`
    virtual unknown_return_t ResetHardPen();  // slot 10
    virtual unknown_return_t IsHardPenRealized(EPEN const& a1);  // slot 11
    virtual unknown_return_t RealizeHardPen(EPEN const& a1);  // slot 12
    virtual unknown_return_t ResetHardGray();  // slot 13
    virtual unknown_return_t RealizeFont();  // slot 14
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
    virtual unknown_return_t EGCH_RegularPolygon(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: egraf::EGraphicsContextSVG::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t EGCH_RoundedPolygon(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8, double a9);  // slot 28
    virtual unknown_return_t EGCH_Ellipse(double a1, double a2, double a3, double a4, double a5, bool a6, short a7);  // slot 29
    virtual unknown_return_t EGCH_Rectangle(EDRECT const& a1, double a2, bool a3, short a4);  // slot 30
    virtual unknown_return_t EGCH_PolyCurve(ePolyCurve const& a1, bool a2, bool a3, short a4, EDRECT& a5);  // slot 31
    virtual unknown_return_t EGCH_CurveTo(DPOINT const* a1);  // slot 32
    virtual unknown_return_t EGCH_Bezier(DPOINT const* a1);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: egraf::EGraphicsContextSVG::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t vslot_35();  // slot 35: egraf::EGraphicsContextSVG::EGCH_PolyLine(FinVector<DPOINT> const&), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t EGCH_Slur(FSlur const& a1);  // slot 36
    virtual unknown_return_t EGCH_Beam(double a1, double a2, double a3, double a4, double a5, double a6, EPEN_VMODE a7, EPEN_VMODE a8);  // slot 37
    virtual unknown_return_t EGCH_Line(double a1, double a2, double a3, double a4);  // slot 38
    virtual unknown_return_t EGCH_VerticalLine(double a1, double a2, double a3, EPEN_VMODE a4);  // slot 39
    virtual unknown_return_t EGCH_Stem(double a1, double a2, double a3, EPEN_VMODE a4);  // slot 40
    virtual unknown_return_t EGCH_SingleChar(std::__1::shared_ptr<ICharGlyphInfo> const& a1, double a2, double a3, bool a4, bool a5);  // slot 41
    virtual unknown_return_t EGCH_SingleCharWidth(std::__1::shared_ptr<ICharGlyphInfo> const& a1);  // slot 42
    virtual unknown_return_t EGCH_Char(unsigned int a1, double a2, double a3, bool a4, EPEN_VMODE a5, double a6, bool a7);  // slot 43
    virtual unknown_return_t EGCH_CharWidth(unsigned int a1);  // slot 44
    virtual unknown_return_t EGCH_CharRotated(unsigned int a1, DPOINT const& a2, EROTATION const& a3, bool a4, bool a5);  // slot 45
    virtual unknown_return_t EGCH_StringWide(FinUString const& a1, double a2, double a3, bool a4, double* a5, double a6, double a7, bool a8, double a9, int* a10, bool a11, SystemKerningSetting a12);  // slot 46
    virtual unknown_return_t EGCH_RotatedStringWide(FinUString const& a1, DPOINT const& a2, EROTATION const& a3, bool a4, double* a5, double a6, double a7, bool a8, double a9, int* a10);  // slot 47
    virtual unknown_return_t EGCHHelper_SubStringWide(unsigned short const* a1, int a2, double a3, double a4, EROTATION const& a5, bool a6, double* a7, double a8, double a9, bool a10, double a11, int* a12, bool a13, SystemKerningSetting a14);  // slot 48
    virtual unknown_return_t EGCH_Flag(unsigned int a1, double a2, double a3, bool a4, double a5, double a6, double a7, bool a8);  // slot 49
    virtual unknown_return_t EGCH_GetColor() const;  // slot 50
    virtual unknown_return_t EGCH_SetColor(ECOLOR const& a1);  // slot 51
    virtual unknown_return_t EGCH_SetClip(ERECT const& a1);  // slot 52
    virtual unknown_return_t EGCH_RestoreClip();  // slot 53
    // Constructors and destructor.
    EGraphicsContextSVG();
    // Methods.
    unknown_return_t EmbedGraphic(XGraphic const& a1);
    unknown_return_t GatherCharsWide(FinUString& a1);
    unknown_return_t GetHelperContext();
    unknown_return_t GetPathsForGlyphs(egraf::EGraphicsContextSVG::GatheredFontRec const& a1, std::__1::vector<egraf::EGraphicsContextSVG::GlyphSVG, std::__1::allocator<egraf::EGraphicsContextSVG::GlyphSVG>>& a2, egraf::EGraphicsContextSVG::FontInfoSVG* a3);
    unknown_return_t ResolveStyledFontToActualFont(unsigned short* a1, FinUString* a2);
    unknown_return_t SetCurColorToGrayFill(short a1);
    unknown_return_t StringFinalOutput(FinString const& a1, double a2, double a3, EROTATION const& a4, double a5, double a6);
    unknown_return_t StringWideMeat(unsigned short const* a1, int a2, double a3, double a4, EROTATION const& a5, double a6, double a7);
    unknown_return_t UpdateEnigmaObjectForString(unsigned short const* a1, int a2, double a3, double a4, double a5);
    unknown_return_t WriteComment(char const* a1);
    unknown_return_t WriteFonts();
    unknown_return_t WriteLine(char const* a1, bool a2, bool a3);
};
#pragma pack(pop)
}
```
