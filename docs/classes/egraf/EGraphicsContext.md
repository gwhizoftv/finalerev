# `egraf::EGraphicsContext`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 44, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 222 bytes | |
| Polymorphic | yes: vtable `0x1028f6b58`, 54 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 45 in 8 file ranges | [370](../../source-files/370-EGraphicsContext.CPP.md) (17), [558](../../source-files/558-ChordKeydown.cpp.md) (8), [580](../../source-files/580-MTEXT.CPP.md) (8), [545](../../source-files/545-TestRegistry.cpp.md) (4), [2](../../source-files/002-findata.cpp.md) (3), [440](../../source-files/440-ChordAssignMarkup.cpp.md) (2), [544](../../source-files/544-ECOLOR.CPP.md) (2), [635](../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 40 functions; 5 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; read 8×2; write 4×4 | 6 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×6; read 16×1; write 8×4; write 16×5 | 10 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 16×1; write 8×2; write 16×4 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0032` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x003c` | 1 | read 1×5 | 5 | `uint8_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x00d0` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 2 | read 2×1; write 4×1 | 1 | `int16_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00da` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00da` **slot** | observed accesses |
| `0x00dc` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00dc` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 2 | function `egraf::EGraphicsContext::ResetGraphicsContext()` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](../../source-files/545-TestRegistry.cpp.md) |
| 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 10 | external `___cxa_pure_virtual` |  |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | external `___cxa_pure_virtual` |  |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](../../source-files/002-findata.cpp.md) |
| 16 | external `___cxa_pure_virtual` |  |
| 17 | external `___cxa_pure_virtual` |  |
| 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | external `___cxa_pure_virtual` |  |
| 20 | external `___cxa_pure_virtual` |  |
| 21 | external `___cxa_pure_virtual` |  |
| 22 | external `___cxa_pure_virtual` |  |
| 23 | external `___cxa_pure_virtual` |  |
| 24 | external `___cxa_pure_virtual` |  |
| 25 | external `___cxa_pure_virtual` |  |
| 26 | external `___cxa_pure_virtual` |  |
| 27 | external `___cxa_pure_virtual` |  |
| 28 | external `___cxa_pure_virtual` |  |
| 29 | external `___cxa_pure_virtual` |  |
| 30 | external `___cxa_pure_virtual` |  |
| 31 | external `___cxa_pure_virtual` |  |
| 32 | external `___cxa_pure_virtual` |  |
| 33 | external `___cxa_pure_virtual` |  |
| 34 | external `___cxa_pure_virtual` |  |
| 35 | external `___cxa_pure_virtual` |  |
| 36 | external `___cxa_pure_virtual` |  |
| 37 | external `___cxa_pure_virtual` |  |
| 38 | external `___cxa_pure_virtual` |  |
| 39 | external `___cxa_pure_virtual` |  |
| 40 | external `___cxa_pure_virtual` |  |
| 41 | external `___cxa_pure_virtual` |  |
| 42 | external `___cxa_pure_virtual` |  |
| 43 | external `___cxa_pure_virtual` |  |
| 44 | external `___cxa_pure_virtual` |  |
| 45 | external `___cxa_pure_virtual` |  |
| 46 | external `___cxa_pure_virtual` |  |
| 47 | external `___cxa_pure_virtual` |  |
| 48 | external `___cxa_pure_virtual` |  |
| 49 | external `___cxa_pure_virtual` |  |
| 50 | external `___cxa_pure_virtual` |  |
| 51 | external `___cxa_pure_virtual` |  |
| 52 | external `___cxa_pure_virtual` |  |
| 53 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000090ec` | `egraf::EGraphicsContext::RealizeFont()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000090f8` | `egraf::EGraphicsContext::GetActiveFontStats()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009134` | `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10064edb0` | `egraf::EGraphicsContext::EGC_EllipseDouble(double, double, double, double, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ee9c` | `egraf::EGraphicsContext::EGC_RectangleEDRECT(EDRECT const&, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ef50` | `egraf::EGraphicsContext::EGC_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f000` | `egraf::EGraphicsContext::EGC_LineDouble(double, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f290` | `egraf::EGraphicsContext::EGC_VerticalLineDouble(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f370` | `egraf::EGraphicsContext::EGC_PolyCurve(ePolyCurve const&, bool, bool, short, bool, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f504` | `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f514` | `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f658` | `egraf::EGraphicsContext::EGC_Flag(unsigned int, double, double, bool, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f7f0` | `egraf::EGraphicsContext::EGC_Stem(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f8d0` | `egraf::EGraphicsContext::SetEnigmaPen(EPEN_SCALE, double, double, double, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f8ec` | `egraf::EGraphicsContext::SetAndRealizeEnigmaPen(EPEN_SCALE, double, double, double, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f918` | `egraf::EGraphicsContext::ResetEnigmaPen()` | method | `unknown_return_t` **slot** | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f95c` | `egraf::EGraphicsContext::getScaledCharAnnotation(unsigned int, ACTIVEFONT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fa38` | `egraf::EGraphicsContext::getSubStrings(FinUString const&, ACTIVEFONT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ff10` | `egraf::EGraphicsContext::ResetGraphicsContext()` | method | `unknown_return_t` **slot** | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ff60` | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10074df00` | `egraf::EGraphicsContext::GetStroke()` | method | `unknown_return_t` **slot** | none | [440](../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e120` | `egraf::EGraphicsContext::ResetStroke()` | method | `unknown_return_t` **slot** | none | [440](../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1008ed5d0` | `egraf::EGraphicsContext::EGC_GetColor() const` | method | `unknown_return_t` **slot** | none | [544](../../source-files/544-ECOLOR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed5e0` | `egraf::EGraphicsContext::EGC_SetColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../source-files/544-ECOLOR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008edd94` | `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../source-files/545-TestRegistry.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edda0` | `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../source-files/545-TestRegistry.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddac` | `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../source-files/545-TestRegistry.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddb8` | `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../source-files/545-TestRegistry.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1009264ac` | `egraf::EGraphicsContext::EGC_RegularPolygonDouble(double, double, double, double, int, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009264b8` | `egraf::EGraphicsContext::EGC_RoundedCornerPolygonDouble(double, double, double, double, int, double, bool, short, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009264f8` | `egraf::EGraphicsContext::CreateRegularPolygon(double, double, double, double, short, FinVector<DPOINT>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009266f0` | `egraf::EGraphicsContext::GetLineStart(DPOINT, DPOINT, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926750` | `egraf::EGraphicsContext::GetLineEnd(DPOINT, DPOINT, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009267b0` | `egraf::EGraphicsContext::GetRoundedCurveControlPoint1(DPOINT, DPOINT, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926880` | `egraf::EGraphicsContext::GetRoundedCurveControlPoint2(DPOINT, DPOINT, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092695c` | `egraf::EGraphicsContext::CalcPolygonBoundRect(FinVector<DPOINT> const&, double, SYS_LINEJOIN_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009a4e28` | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4e38` | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4fd0` | `egraf::EGraphicsContext::EGC_CharWidthDouble(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5078` | `egraf::EGraphicsContext::EGC_GetCharBoundingRect(unsigned int, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5224` | `egraf::EGraphicsContext::EGC_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a537c` | `egraf::EGraphicsContext::EGC_RotatedStringWideDPOINT(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5530` | `egraf::EGraphicsContext::EGC_StringWideDouble(FinUString const&, double, double, bool, double, double, bool, double, int*, bool, SystemKerningSetting)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a56ec` | `egraf::EGraphicsContext::EGC_StringWideEDRECT(FinUString const&, EDRECT const&, EGC_DT_XALIGN, EGC_DT_YALIGN, EGC_DT_TRUNCATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x100b098c4` | `egraf::EGraphicsContext::~EGraphicsContext()` | destructor | none | none | [635](../../source-files/635-after-last-initializer.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:635` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3258` | `egraf::EGraphicsContext::fanList` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContext.h`.

<!-- header: egraf/EGraphicsContext.h -->
```cpp
// Draft header for `egraf::EGraphicsContext`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContext {
public:
    // Nested types named in signatures.
    class UnderlineStateSaver;
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    int32_t field_0x0032;  // +0x32, 4 bytes, observed accesses
    uint8_t unknown_0x0036[6];
    uint8_t field_0x003c;  // +0x3c, 1 bytes, observed accesses
    uint8_t unknown_0x003d[27];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[112];
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int16_t field_0x00d8;  // +0xd8, 2 bytes, observed accesses
    int16_t field_0x00da;  // +0xda, 2 bytes, observed accesses
    int16_t field_0x00dc;  // +0xdc, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EGraphicsContext();  // slot 0
    virtual unknown_return_t ResetGraphicsContext();  // slot 2
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t vslot_4();  // slot 4: egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t vslot_5();  // slot 5: egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t EGC_CurveTo(DPOINT const* a1);  // slot 6
    virtual unknown_return_t EGC_Bezier(DPOINT const* a1);  // slot 7
    virtual unknown_return_t EGC_Slur(FSlur const& a1);  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t pure_slot_10() = 0;  // slot 10: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_12() = 0;  // slot 12: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t RealizeFont();  // slot 14
    virtual unknown_return_t GetActiveFontStats();  // slot 15
    virtual unknown_return_t pure_slot_16() = 0;  // slot 16: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    virtual unknown_return_t SetupEnigmaPaint(RenderEngine::Context* a1, EWND a2, double a3);  // slot 18
    virtual unknown_return_t pure_slot_19() = 0;  // slot 19: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_20() = 0;  // slot 20: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_21() = 0;  // slot 21: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_22() = 0;  // slot 22: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_23() = 0;  // slot 23: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_24() = 0;  // slot 24: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_25() = 0;  // slot 25: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_26() = 0;  // slot 26: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_27() = 0;  // slot 27: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_28() = 0;  // slot 28: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_29() = 0;  // slot 29: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_30() = 0;  // slot 30: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_31() = 0;  // slot 31: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_32() = 0;  // slot 32: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_33() = 0;  // slot 33: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_34() = 0;  // slot 34: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_35() = 0;  // slot 35: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_36() = 0;  // slot 36: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_37() = 0;  // slot 37: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_38() = 0;  // slot 38: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_39() = 0;  // slot 39: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_40() = 0;  // slot 40: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_41() = 0;  // slot 41: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_42() = 0;  // slot 42: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_43() = 0;  // slot 43: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_44() = 0;  // slot 44: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_45() = 0;  // slot 45: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_46() = 0;  // slot 46: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_47() = 0;  // slot 47: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_48() = 0;  // slot 48: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_49() = 0;  // slot 49: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_50() = 0;  // slot 50: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_51() = 0;  // slot 51: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_52() = 0;  // slot 52: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_53() = 0;  // slot 53: pure virtual, name not recorded
    // Methods.
    // egraf::EGraphicsContext::CalcPolygonBoundRect(FinVector<DPOINT> const&, double, SYS_LINEJOIN_TYPE): not declared because `FinVector` is used with inconsistent template arguments.
    // egraf::EGraphicsContext::CreateRegularPolygon(double, double, double, double, short, FinVector<DPOINT>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t EGC_Beam(double a1, double a2, double a3, double a4, double a5, double a6, EPEN_VMODE a7, EPEN_VMODE a8);
    unknown_return_t EGC_CharDouble(unsigned int a1, double a2, double a3, bool a4, EPEN_VMODE a5, double a6, bool a7);
    unknown_return_t EGC_CharDouble(unsigned int a1, double a2, double a3, bool a4, bool a5);
    unknown_return_t EGC_CharRotated(unsigned int a1, DPOINT const& a2, EROTATION const& a3, bool a4, bool a5);
    unknown_return_t EGC_CharWidthDouble(unsigned int a1);
    unknown_return_t EGC_EllipseDouble(double a1, double a2, double a3, double a4, double a5, bool a6, short a7);
    unknown_return_t EGC_Flag(unsigned int a1, double a2, double a3, bool a4, double a5, double a6, double a7, bool a8);
    unknown_return_t EGC_GetCharBoundingRect(unsigned int a1, double a2, double a3);
    unknown_return_t EGC_GetColor() const;
    unknown_return_t EGC_LineDouble(double a1, double a2, double a3, double a4, bool a5);
    unknown_return_t EGC_PolyCurve(ePolyCurve const& a1, bool a2, bool a3, short a4, bool a5, double a6);
    unknown_return_t EGC_RectangleEDRECT(EDRECT const& a1, double a2, bool a3, short a4);
    unknown_return_t EGC_RegularPolygonDouble(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8);
    unknown_return_t EGC_RotatedStringWideDPOINT(FinUString const& a1, DPOINT const& a2, EROTATION const& a3, bool a4, double* a5, double a6, double a7, bool a8, double a9, int* a10);
    unknown_return_t EGC_RoundedCornerPolygonDouble(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8, double a9);
    unknown_return_t EGC_SetColor(ECOLOR const& a1);
    unknown_return_t EGC_Stem(double a1, double a2, double a3, EPEN_VMODE a4);
    unknown_return_t EGC_StringWideDouble(FinUString const& a1, double a2, double a3, bool a4, double a5, double a6, bool a7, double a8, int* a9, bool a10, SystemKerningSetting a11);
    unknown_return_t EGC_StringWideEDRECT(FinUString const& a1, EDRECT const& a2, EGC_DT_XALIGN a3, EGC_DT_YALIGN a4, EGC_DT_TRUNCATE a5);
    unknown_return_t EGC_VerticalLineDouble(double a1, double a2, double a3, EPEN_VMODE a4);
    unknown_return_t GetLineEnd(DPOINT a1, DPOINT a2, double a3);
    unknown_return_t GetLineStart(DPOINT a1, DPOINT a2, double a3);
    unknown_return_t GetRoundedCurveControlPoint1(DPOINT a1, DPOINT a2, double a3);
    unknown_return_t GetRoundedCurveControlPoint2(DPOINT a1, DPOINT a2, double a3);
    unknown_return_t GetStroke();
    unknown_return_t ResetEnigmaPen();
    unknown_return_t ResetStroke();
    unknown_return_t SetAndRealizeEnigmaPen(EPEN_SCALE a1, double a2, double a3, double a4, short a5);
    unknown_return_t SetEnigmaPen(EPEN_SCALE a1, double a2, double a3, double a4, short a5);
    unknown_return_t UnderlineTextDouble(DPOINT const& a1, DPOINT const& a2, EROTATION const& a3, bool a4);
    unknown_return_t getScaledCharAnnotation(unsigned int a1, ACTIVEFONT& a2);
    unknown_return_t getSubStrings(FinUString const& a1, ACTIVEFONT& a2);
    // Static members.
    static uint8_t fanList[24];  // 24 bytes at most, at `0x102bc3258`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x00da) == 0xda, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext, field_0x00dc) == 0xdc, "");
#pragma clang diagnostic pop
```
