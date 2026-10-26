# `egraf`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 36 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 36 in 6 file ranges | [66](../../source-files/066-HardwareRoutines.mm.md) (14), [308](../../source-files/308-DELTGFEN.CPP.md) (11), [460](../../source-files/460-PLROTS.CPP.md) (6), [107](../../source-files/107-FINEXMAN.CPP.md) (2), [370](../../source-files/370-EGraphicsContext.CPP.md) (2), [68](../../source-files/068-GRAPHICS.CPP.md) (1) |
| Declared in the header | 34 functions; 2 commented out with a reason | |
| Static members | 20 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100114a60` | `egraf::doHardCharHNATIVE(unsigned int, int, int, EROTATION const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100115cb8` | `egraf::GetLeadingTrailingSpaceUTF16(unsigned short const*, int, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100117910` | `egraf::UpdateEnigmaObjectForString(FinUString const&, int, DPOINT const&, EROTATION const&, double, ACTIVEFONT&, egraf::EGraphicsContext*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a3e8` | `egraf::doMeasureStringCoreText(CUnicode&, FixedPoint&, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a450` | `egraf::CreateCTLineRef(CUnicode&, bool*, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a488` | `egraf::CreateCFMutableAttributedStringRef(CUnicode&, bool*, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011a9f4` | `egraf::CTFontGetWithActiveFont(ACTIVEFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ac44` | `egraf::drawSingleCharByGlyph(unsigned int, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ac90` | `egraf::drawSingleChar(char, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ad28` | `egraf::drawSingleCharByGlyph(char, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011ad78` | `egraf::drawSingleChar(int, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011aeac` | `egraf::doDrawStringCoreText(CUnicode&, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011b5e0` | `egraf::drawSingleGlyph(unsigned short, EROTATION const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10011bcc0` | `egraf::SetTextPositionHunitDouble(CQuartzContext&, DPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x1001251c0` | `egraf::PushDC(EDC)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [68](../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001d946c` | `egraf::(anonymous namespace)::BuildFontStyleString(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** (not declared: it is local to another function or in an anonymous namespace) | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001d9f14` | `egraf::(anonymous namespace)::FinCGPathApplierFunc(void*, CGPathElement const*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** (not declared: it is local to another function or in an anonymous namespace) | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x100559310` | `egraf::ShowBoundRectsDebug(eDoubleBoundRect const&, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b00` | `egraf::UpdateEnigmaObjectBezier(FBezier const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b08` | `egraf::UpdateEnigmaObjectBezier(DPOINT const*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559b4c` | `egraf::UpdateEnigmaObjectEfix32(int, int, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559c0c` | `egraf::UpdateEnigmaObjectEvpuDouble(double, double, double, double)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559ca4` | `egraf::UpdateEnigmaObjectVisBoundsEvpuDouble(double, double, double, double)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559d3c` | `egraf::UpdateEnigmaObject(int, int, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559de4` | `egraf::UpdateEnigmaObjectNative(int, int, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a054` | `egraf::SuspendEnigmaObject()` | namespace function | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a068` | `egraf::ResumeEnigmaObject()` | namespace function | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a07c` | `egraf::IsEnigmaObjectUpdateable()` | namespace function | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10064ed44` | `egraf::HardContext()` | namespace function | `unknown_return_t` **slot** | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064eda0` | `egraf::QuartzContext()` | namespace function | `unknown_return_t` **slot** | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100798cf0` | `egraf::GetDisplayListDebugDrawMode()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798cfc` | `egraf::GetLogDisplayList()` | namespace function | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799210` | `egraf::ItemBoundsInCurrentClip(Efix32BoundRect const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dd3c` | `egraf::SetLogDisplayList(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dd48` | `egraf::DumpDisplayListLog(char const*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ddd0` | `egraf::SetDisplayListDebugDrawMode(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295e3d0` | `egraf::BezWeights` | ≤ 5,160 | `__DATA,__bss` |
| `0x1029632d8` | `egraf::SaveStack` | ≤ 384 | `__DATA,__bss` |
| `0x102963458` | `egraf::hDCSP` | ≤ 8 | `__DATA,__bss` |
| `0x102963460` | `egraf::BitmapContext` | ≤ 8 | `__DATA,__bss` |
| `0x1029e7dd0` | `egraf::_CurGState` | ≤ 32 | `__DATA,__bss` |
| `0x1029e7df0` | `egraf::_CurGScaling` | ≤ 192 | `__DATA,__bss` |
| `0x102b77190` | `egraf::_CurObj` | ≤ 8 | `__DATA,__bss` |
| `0x102b77198` | `egraf::_SuspendObject` | ≤ 8 | `__DATA,__bss` |
| `0x102b8e830` | `egraf::LogIndentDepth` | ≤ 4 | `__DATA,__bss` |
| `0x102b8e834` | `egraf::g_logDisplayList` | ≤ 1 | `__DATA,__bss` |
| `0x102b8e835` | `egraf::g_displayListDebugDrawMode` | ≤ 3 | `__DATA,__bss` |
| `0x102bb75f8` | `egraf::CGcontext` | ≤ 368 | `__DATA,__common` |
| `0x102bb78a8` | `egraf::NullContext` | ≤ 232 | `__DATA,__common` |
| `0x102bb8028` | `egraf::SVGContext` | ≤ 512 | `__DATA,__common` |
| `0x102bbb578` | `egraf::FinaleMACHPENIsRealizedInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bbb590` | `egraf::FinaleMACHPENRealizationScalingInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bbb5a8` | `egraf::FinaleRealizeHardPenWithDashOnInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bbc308` | `egraf::FinaleTestGetLeadingTrailingSpaceInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bbc320` | `egraf::FinaleTestThatGetHardCharWidthMethodsAreEquivalentInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bc4988` | `egraf::DisplayListBreaker` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/egraf.h`.

<!-- header: egraf/egraf.h -->
```cpp
// Draft header for `egraf`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
unknown_return_t doHardCharHNATIVE(unsigned int a1, int a2, int a3, EROTATION const& a4, bool a5);
unknown_return_t GetLeadingTrailingSpaceUTF16(unsigned short const* a1, int a2, int& a3, int& a4);
unknown_return_t UpdateEnigmaObjectForString(FinUString const& a1, int a2, DPOINT const& a3, EROTATION const& a4, double a5, ACTIVEFONT& a6, egraf::EGraphicsContext* a7);
unknown_return_t doMeasureStringCoreText(CUnicode& a1, FixedPoint& a2, EROTATION const& a3);
unknown_return_t CreateCTLineRef(CUnicode& a1, bool* a2, bool* a3);
unknown_return_t CreateCFMutableAttributedStringRef(CUnicode& a1, bool* a2, bool* a3);
unknown_return_t CTFontGetWithActiveFont(ACTIVEFONT const& a1);
unknown_return_t drawSingleCharByGlyph(unsigned int a1, EROTATION const& a2);
unknown_return_t drawSingleChar(char a1, EROTATION const& a2);
unknown_return_t drawSingleCharByGlyph(char a1, EROTATION const& a2);
unknown_return_t drawSingleChar(int a1, EROTATION const& a2);
unknown_return_t doDrawStringCoreText(CUnicode& a1, EROTATION const& a2);
unknown_return_t drawSingleGlyph(unsigned short a1, EROTATION const& a2);
unknown_return_t SetTextPositionHunitDouble(CQuartzContext& a1, DPOINT const& a2);
unknown_return_t PushDC(EDC a1);
// egraf::(anonymous namespace)::BuildFontStyleString(unsigned short): not declared because it is local to another function or in an anonymous namespace.
unknown_return_t ShowBoundRectsDebug(eDoubleBoundRect const& a1, bool a2, bool a3);
unknown_return_t UpdateEnigmaObjectBezier(FBezier const& a1);
unknown_return_t UpdateEnigmaObjectBezier(DPOINT const* a1);
unknown_return_t UpdateEnigmaObjectEfix32(int a1, int a2, int a3, int a4);
unknown_return_t UpdateEnigmaObjectEvpuDouble(double a1, double a2, double a3, double a4);
unknown_return_t UpdateEnigmaObjectVisBoundsEvpuDouble(double a1, double a2, double a3, double a4);
unknown_return_t UpdateEnigmaObject(int a1, int a2, int a3, int a4);
unknown_return_t UpdateEnigmaObjectNative(int a1, int a2, int a3, int a4);
unknown_return_t SuspendEnigmaObject();
unknown_return_t ResumeEnigmaObject();
unknown_return_t IsEnigmaObjectUpdateable();
unknown_return_t HardContext();
unknown_return_t QuartzContext();
unknown_return_t GetDisplayListDebugDrawMode();
unknown_return_t GetLogDisplayList();
unknown_return_t ItemBoundsInCurrentClip(Efix32BoundRect const& a1);
unknown_return_t SetLogDisplayList(bool a1);
unknown_return_t DumpDisplayListLog(char const* a1);
unknown_return_t SetDisplayListDebugDrawMode(bool a1);
extern uint8_t BezWeights[5160];  // 5,160 bytes at most, at `0x10295e3d0`
extern uint8_t SaveStack[384];  // 384 bytes at most, at `0x1029632d8`
extern int64_t hDCSP;  // 8 bytes at most, at `0x102963458`
extern int64_t BitmapContext;  // 8 bytes at most, at `0x102963460`
extern uint8_t _CurGState[32];  // 32 bytes at most, at `0x1029e7dd0`
extern uint8_t _CurGScaling[192];  // 192 bytes at most, at `0x1029e7df0`
extern int64_t _CurObj;  // 8 bytes at most, at `0x102b77190`
extern int64_t _SuspendObject;  // 8 bytes at most, at `0x102b77198`
extern int32_t LogIndentDepth;  // 4 bytes at most, at `0x102b8e830`
extern uint8_t g_logDisplayList;  // 1 bytes at most, at `0x102b8e834`
extern uint8_t g_displayListDebugDrawMode[3];  // 3 bytes at most, at `0x102b8e835`
extern uint8_t CGcontext[368];  // 368 bytes at most, at `0x102bb75f8`
extern uint8_t NullContext[232];  // 232 bytes at most, at `0x102bb78a8`
extern uint8_t SVGContext[512];  // 512 bytes at most, at `0x102bb8028`
extern uint8_t FinaleMACHPENIsRealizedInstance[24];  // 24 bytes at most, at `0x102bbb578`
extern uint8_t FinaleMACHPENRealizationScalingInstance[24];  // 24 bytes at most, at `0x102bbb590`
extern uint8_t FinaleRealizeHardPenWithDashOnInstance[24];  // 24 bytes at most, at `0x102bbb5a8`
extern uint8_t FinaleTestGetLeadingTrailingSpaceInstance[24];  // 24 bytes at most, at `0x102bbc308`
extern uint8_t FinaleTestThatGetHardCharWidthMethodsAreEquivalentInstance[24];  // 24 bytes at most, at `0x102bbc320`
extern int64_t DisplayListBreaker;  // 8 bytes at most, at `0x102bc4988`
}
```
