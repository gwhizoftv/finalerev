# `egraf::EGraphicsContextHard`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `egraf::EGraphicsContext` (public) | typeinfo |
| Functions | 32 in 6 file ranges | [66](../../source-files/066-HardwareRoutines.mm.md) (25), [370](../../source-files/370-EGraphicsContext.CPP.md) (3), [2](../../source-files/002-findata.cpp.md) (1), [31](../../source-files/031-FCFondInfo.cpp.md) (1), [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) (1), [360](../../source-files/360-StemOptions.cpp.md) (1) |
| Declared in the header | 29 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000090d4` | `egraf::EGraphicsContextHard::GetHardContext()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10008ab6c` | `egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [31](../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x1000bae88` | `egraf::EGraphicsContextHard::EGCH_SetColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [41](../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x10011383c` | `egraf::EGraphicsContextHard::EGCH_Line(double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011392c` | `egraf::EGraphicsContextHard::EGCH_VerticalLine(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001144f0` | `egraf::EGraphicsContextHard::EGCH_Char(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001148e0` | `egraf::EGraphicsContextHard::EGCH_CharWidth(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114930` | `egraf::EGraphicsContextHard::EGCH_CharHard(unsigned int, int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100114c04` | `egraf::EGraphicsContextHard::EGCH_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115050` | `egraf::EGraphicsContextHard::DoChar(unsigned int, double, double, double, EPEN_VMODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001151f4` | `egraf::EGraphicsContextHard::DoCharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, double*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011610c` | `egraf::EGraphicsContextHard::EGCH_StringWide(FinUString const&, double, double, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100116298` | `egraf::EGraphicsContextHard::EGCHHelper_SubStringWide(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001164c0` | `egraf::EGraphicsContextHard::DoString(unsigned short const*, int, double, double, EROTATION const&, bool, double*, double, double, bool, double, int*, bool, SystemKerningSetting, egraf::EOBJDATA*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117bdc` | `egraf::EGraphicsContextHard::EGCH_RotatedStringWide(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117dbc` | `egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117ea8` | `egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001188d8` | `egraf::EGraphicsContextHard::EGCH_Slur(FSlur const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118a7c` | `egraf::EGraphicsContextHard::EGCH_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100118c68` | `egraf::EGraphicsContextHard::EGCH_Ellipse(double, double, double, double, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119024` | `egraf::EGraphicsContextHard::EGCH_Rectangle(EDRECT const&, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001192e4` | `egraf::EGraphicsContextHard::EGCH_RegularPolygon(double, double, double, double, int, double, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119504` | `egraf::EGraphicsContextHard::EGCH_RoundedPolygon(double, double, double, double, int, double, bool, short, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119794` | `egraf::EGraphicsContextHard::EGCH_PolyCurve(ePolyCurve const&, bool, bool, short, EDRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119aa8` | `egraf::EGraphicsContextHard::EGCH_DrawIcon(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119b38` | `egraf::EGraphicsContextHard::DoDrawIcon(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e14` | `egraf::EGraphicsContextHard::EGCH_Stem(double, double, double, EPEN_VMODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100119e84` | `egraf::EGraphicsContextHard::EGCH_DrawPaper(EHRECT const&, ERECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100629e48` | `egraf::EGraphicsContextHard::ResetHardGray()` | method | `unknown_return_t` **slot** | none | [360](../../source-files/360-StemOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10064f664` | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fd2c` | `egraf::EGraphicsContextHard::EGCH_GetCharAdjustedBoundingRect(CharAnnotation const&, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fe34` | `egraf::EGraphicsContextHard::EGCH_GetFontBoundingRect(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContextHard.h`.

<!-- header: egraf/EGraphicsContextHard.h -->
```cpp
// Draft header for `egraf::EGraphicsContextHard`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/EGraphicsContext.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContextHard : public egraf::EGraphicsContext {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~EGraphicsContextHard();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t DoChar(unsigned int a1, double a2, double a3, double a4, EPEN_VMODE a5, bool a6);
    unknown_return_t DoCharRotated(unsigned int a1, DPOINT const& a2, EROTATION const& a3, bool a4, double* a5);
    unknown_return_t DoDrawIcon(int a1, int a2, int a3);
    unknown_return_t DoString(unsigned short const* a1, int a2, double a3, double a4, EROTATION const& a5, bool a6, double* a7, double a8, double a9, bool a10, double a11, int* a12, bool a13, SystemKerningSetting a14, egraf::EOBJDATA* a15);
    unknown_return_t EGCHHelper_SubStringWide(unsigned short const* a1, int a2, double a3, double a4, EROTATION const& a5, bool a6, double* a7, double a8, double a9, bool a10, double a11, int* a12, bool a13, SystemKerningSetting a14);
    unknown_return_t EGCH_Beam(double a1, double a2, double a3, double a4, double a5, double a6, EPEN_VMODE a7, EPEN_VMODE a8);
    unknown_return_t EGCH_Char(unsigned int a1, double a2, double a3, bool a4, EPEN_VMODE a5, double a6, bool a7);
    unknown_return_t EGCH_CharHard(unsigned int a1, int a2, int a3, bool a4, bool a5);
    unknown_return_t EGCH_CharRotated(unsigned int a1, DPOINT const& a2, EROTATION const& a3, bool a4, bool a5);
    unknown_return_t EGCH_CharWidth(unsigned int a1);
    unknown_return_t EGCH_DrawIcon(int a1, int a2, int a3);
    unknown_return_t EGCH_DrawPaper(EHRECT const& a1, ERECT const& a2, EHRECT const& a3);
    unknown_return_t EGCH_Ellipse(double a1, double a2, double a3, double a4, double a5, bool a6, short a7);
    unknown_return_t EGCH_Flag(unsigned int a1, double a2, double a3, bool a4, double a5, double a6, double a7, bool a8);
    unknown_return_t EGCH_GetCharAdjustedBoundingRect(CharAnnotation const& a1, double a2, double a3, double a4);
    // egraf::EGraphicsContextHard::EGCH_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t EGCH_GetFontBoundingRect(double a1, double a2);
    unknown_return_t EGCH_Line(double a1, double a2, double a3, double a4);
    unknown_return_t EGCH_PolyCurve(ePolyCurve const& a1, bool a2, bool a3, short a4, EDRECT& a5);
    // egraf::EGraphicsContextHard::EGCH_PolyLine(FinVector<DPOINT> const&): not declared because `FinVector` is used with inconsistent template arguments.
    // egraf::EGraphicsContextHard::EGCH_Polygon(FinVector<DPOINT> const&, bool, short, bool, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t EGCH_Rectangle(EDRECT const& a1, double a2, bool a3, short a4);
    unknown_return_t EGCH_RegularPolygon(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8);
    unknown_return_t EGCH_RotatedStringWide(FinUString const& a1, DPOINT const& a2, EROTATION const& a3, bool a4, double* a5, double a6, double a7, bool a8, double a9, int* a10);
    unknown_return_t EGCH_RoundedPolygon(double a1, double a2, double a3, double a4, int a5, double a6, bool a7, short a8, double a9);
    unknown_return_t EGCH_SetColor(ECOLOR const& a1);
    unknown_return_t EGCH_Slur(FSlur const& a1);
    unknown_return_t EGCH_Stem(double a1, double a2, double a3, EPEN_VMODE a4);
    unknown_return_t EGCH_StringWide(FinUString const& a1, double a2, double a3, bool a4, double* a5, double a6, double a7, bool a8, double a9, int* a10, bool a11, SystemKerningSetting a12);
    unknown_return_t EGCH_VerticalLine(double a1, double a2, double a3, EPEN_VMODE a4);
    unknown_return_t GetHardContext();
    unknown_return_t ResetHardGray();
};
#pragma pack(pop)
}
```
