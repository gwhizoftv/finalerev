# EGraphicsContext.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 370 of 635 · previous: [SPROTS.CPP](369-SPROTS.CPP.md) · next: [StaffGroupMarkup.cpp](371-StaffGroupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10064ed44` |
| End (exclusive) | `0x1006509fc` |
| Bytes | 7,352 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_EGraphicsContext.CPP` at `0x1006507d0`, 556 bytes |
| Types | static initializer 1, constructor 6, destructor 9, method 21, namespace function 2, C function 4, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 53 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 8 |
| Main owners | `egraf::EGraphicsContext` 17, `egraf::StDrawEDC` 6, `egraf::StDrawContext` 5, (unqualified) 5, `egraf::EGraphicsContext::UnderlineStateSaver` 4 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 44, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 21, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 638 exact, plus at most 360 more |
| Exception tables | 13 (384 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10064ed44` | 92 | namespace function | hidden | `egraf::HardContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064eda0` | 12 | namespace function | hidden | `egraf::QuartzContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064edac` | 4 | destructor | hidden | `FontAnnotationList::~FontAnnotationList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064edb0` | 236 | method | hidden | `egraf::EGraphicsContext::EGC_EllipseDouble(double, double, double, double, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ee9c` | 180 | method | hidden | `egraf::EGraphicsContext::EGC_RectangleEDRECT(EDRECT const&, double, bool, short)` | — | 1. `EDRECT const&`<br>2. `double`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ef50` | 176 | method | hidden | `egraf::EGraphicsContext::EGC_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double`<br>7. `EPEN_VMODE`<br>8. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f000` | 656 | method | hidden | `egraf::EGraphicsContext::EGC_LineDouble(double, double, double, double, bool)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f290` | 224 | method | hidden | `egraf::EGraphicsContext::EGC_VerticalLineDouble(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f370` | 404 | method | hidden | `egraf::EGraphicsContext::EGC_PolyCurve(ePolyCurve const&, bool, bool, short, bool, double)` | — | 1. `ePolyCurve const&`<br>2. `bool`<br>3. `bool`<br>4. `short`<br>5. `bool`<br>6. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f504` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | — | 1. `FinVector<DPOINT> const&`<br>2. `bool`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f514` | 324 | method | hidden | `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | — | 1. `FinVector<DPOINT> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f658` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Flag(unsigned int, double, double, bool, double, double, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double`<br>6. `double`<br>7. `double`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f664` | 396 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double`<br>6. `double`<br>7. `double`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f7f0` | 224 | method | hidden | `egraf::EGraphicsContext::EGC_Stem(double, double, double, EPEN_VMODE)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `EPEN_VMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f8d0` | 28 | method | hidden | `egraf::EGraphicsContext::SetEnigmaPen(EPEN_SCALE, double, double, double, short)` | — | 1. `EPEN_SCALE`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f8ec` | 44 | method | hidden | `egraf::EGraphicsContext::SetAndRealizeEnigmaPen(EPEN_SCALE, double, double, double, short)` | — | 1. `EPEN_SCALE`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f918` | 68 | method | hidden | `egraf::EGraphicsContext::ResetEnigmaPen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064f95c` | 220 | method | hidden | `egraf::EGraphicsContext::getScaledCharAnnotation(unsigned int, ACTIVEFONT&)` | — | 1. `unsigned int`<br>2. `ACTIVEFONT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fa38` | 424 | method | hidden | `egraf::EGraphicsContext::getSubStrings(FinUString const&, ACTIVEFONT&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ACTIVEFONT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fbe0` | 332 | library | file-local | `std::__1::vector<egraf::EGraphicsContext::SubStringFromFontOffset, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>>::push_back(egraf::EGraphicsContext::SubStringFromFontOffset&&)` | — | 1. `egraf::EGraphicsContext::SubStringFromFontOffset&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10064fd2c` | 264 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetCharAdjustedBoundingRect(CharAnnotation const&, double, double, double)` | — | 1. `CharAnnotation const&`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064fe34` | 220 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetFontBoundingRect(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ff10` | 80 | method | hidden | `egraf::EGraphicsContext::ResetGraphicsContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10064ff60` | 820 | method | hidden | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650294` | 192 | constructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::UnderlineStateSaver(egraf::EGraphicsContext&)` | none (constructor) | 1. `egraf::EGraphicsContext&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650354` | 4 | constructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::UnderlineStateSaver(egraf::EGraphicsContext&)` | none (constructor) | 1. `egraf::EGraphicsContext&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650358` | 144 | destructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::~UnderlineStateSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006503e8` | 4 | destructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::~UnderlineStateSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006503ec` | 100 | constructor | hidden | `egraf::StDrawContext::StDrawContext()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650450` | 4 | constructor | hidden | `egraf::StDrawContext::StDrawContext()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650454` | 64 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650494` | 4 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650498` | 20 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006504ac` | 152 | constructor | hidden | `egraf::StDrawEDC::StDrawEDC()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650544` | 4 | constructor | hidden | `egraf::StDrawEDC::StDrawEDC()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650548` | 184 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650600` | 4 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650604` | 20 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650618` | 20 | method | hidden | `egraf::StDrawEDC::GetEDC()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x10065062c` | 136 | library | hidden | `std::__1::__vector_base<FontAnnotation, std::__1::allocator<FontAnnotation>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006506b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006506fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100650728` | 120 | library | hidden | `std::__1::__split_buffer<egraf::EGraphicsContext::SubStringFromFontOffset, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006507a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006507b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006507c0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006507c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x1006507d0` | 556 | static initializer | file-local | `__GLOBAL__sub_I_EGraphicsContext.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:370` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16170` | 36 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.1)`<br>part of `0x10064f664` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064f664; range-inference:370` |
| `0x100b16194` | 36 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.2)`<br>part of `0x10064f664` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064f664; range-inference:370` |
| `0x100b161b8` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.1)`<br>part of `0x10064ff60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064ff60; range-inference:370` |
| `0x100b161dc` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.2)`<br>part of `0x10064ff60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064ff60; range-inference:370` |
| `0x100b16200` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.3)`<br>part of `0x10064ff60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10064ff60; range-inference:370` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c750` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::EGraphicsContext` | most functions of `egraf::EGraphicsContext` are here |  | `N5egraf16EGraphicsContextE` |
| `0x10286c76b` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::StDrawContext` | most functions of `egraf::StDrawContext` are here |  | `N5egraf13StDrawContextE` |
| `0x10286c783` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::StDrawEDC` | most functions of `egraf::StDrawEDC` are here |  | `N5egraf9StDrawEDCE` |
| `0x1028f6b18` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::StDrawContext` | used by code in this file only | 2 functions (`egraf::StDrawContext::StDrawContext`, `egraf::StDrawContext::~StDrawContext`) | 1 group, 2 slots; see Classes |
| `0x1028f6b38` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::StDrawEDC` | used by code in this file only | 2 functions (`egraf::StDrawEDC::StDrawEDC`, `egraf::StDrawEDC::~StDrawEDC`) | 1 group, 2 slots; see Classes |
| `0x1028f6b58` | 448 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::EGraphicsContext` | most functions of `egraf::EGraphicsContext` are here | 6 functions (`egraf::EGraphicsContextHardNull::~EGraphicsContextHardNull`, `egraf::EGraphicsContextHardCG::~EGraphicsContextHardCG`, …) | 1 group, 54 slots; see Classes |
| `0x1028f6d18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::EGraphicsContext` | most functions of `egraf::EGraphicsContext` are here | 6 functions (`-[MusicWindowController drawPageViewStyleBackground:andPaper:inRect:inPageRange:]`, `escrb::HyperUpdate`, …) | no base |
| `0x1028f6d28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::StDrawContext` | most functions of `egraf::StDrawContext` are here |  | no base |
| `0x1028f6d38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::StDrawEDC` | most functions of `egraf::StDrawEDC` are here |  | single base: `egraf::StDrawContext` (public) |
| `0x102b7d1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EGraphicsContext.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc3258` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::EGraphicsContext::fanList` | most functions of `egraf::EGraphicsContext` are here | 26 functions (`EngineInterface::MissingFontAnnotationFileHandler::SelectAnnotationFile`, `EngineInterface::MissingFontAnnotationFileHandler::AutoGenerateFile`, …): write 16 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::StDrawContext`

Vtable `0x1028f6b18`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::StDrawContext::~StDrawContext()` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 1 | function `egraf::StDrawContext::~StDrawContext()` | [370](370-EGraphicsContext.CPP.md) |

</details>
### `egraf::StDrawEDC`

Vtable `0x1028f6b38`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `egraf::StDrawContext` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::StDrawEDC::~StDrawEDC()` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 1 | function `egraf::StDrawEDC::~StDrawEDC()` | [370](370-EGraphicsContext.CPP.md) |

</details>
### `egraf::EGraphicsContext`

Vtable `0x1028f6b58`, 448 bytes, 1 group(s), 54 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `egraf::EGraphicsContext::ResetGraphicsContext()` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | function `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 5 | function `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 6 | function `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 7 | function `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 9 | function `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` | [370](370-EGraphicsContext.CPP.md) |
| 0 (0) | 10 | external `___cxa_pure_virtual` |  |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | external `___cxa_pure_virtual` |  |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | function `egraf::EGraphicsContext::RealizeFont()` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `egraf::EGraphicsContext::GetActiveFontStats()` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | external `___cxa_pure_virtual` |  |
| 0 (0) | 17 | external `___cxa_pure_virtual` |  |
| 0 (0) | 18 | function `egraf::EGraphicsContext::SetupEnigmaPaint(RenderEngine::Context*, EWND, double)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | external `___cxa_pure_virtual` |  |
| 0 (0) | 20 | external `___cxa_pure_virtual` |  |
| 0 (0) | 21 | external `___cxa_pure_virtual` |  |
| 0 (0) | 22 | external `___cxa_pure_virtual` |  |
| 0 (0) | 23 | external `___cxa_pure_virtual` |  |
| 0 (0) | 24 | external `___cxa_pure_virtual` |  |
| 0 (0) | 25 | external `___cxa_pure_virtual` |  |
| 0 (0) | 26 | external `___cxa_pure_virtual` |  |
| 0 (0) | 27 | external `___cxa_pure_virtual` |  |
| 0 (0) | 28 | external `___cxa_pure_virtual` |  |
| 0 (0) | 29 | external `___cxa_pure_virtual` |  |
| 0 (0) | 30 | external `___cxa_pure_virtual` |  |
| 0 (0) | 31 | external `___cxa_pure_virtual` |  |
| 0 (0) | 32 | external `___cxa_pure_virtual` |  |
| 0 (0) | 33 | external `___cxa_pure_virtual` |  |
| 0 (0) | 34 | external `___cxa_pure_virtual` |  |
| 0 (0) | 35 | external `___cxa_pure_virtual` |  |
| 0 (0) | 36 | external `___cxa_pure_virtual` |  |
| 0 (0) | 37 | external `___cxa_pure_virtual` |  |
| 0 (0) | 38 | external `___cxa_pure_virtual` |  |
| 0 (0) | 39 | external `___cxa_pure_virtual` |  |
| 0 (0) | 40 | external `___cxa_pure_virtual` |  |
| 0 (0) | 41 | external `___cxa_pure_virtual` |  |
| 0 (0) | 42 | external `___cxa_pure_virtual` |  |
| 0 (0) | 43 | external `___cxa_pure_virtual` |  |
| 0 (0) | 44 | external `___cxa_pure_virtual` |  |
| 0 (0) | 45 | external `___cxa_pure_virtual` |  |
| 0 (0) | 46 | external `___cxa_pure_virtual` |  |
| 0 (0) | 47 | external `___cxa_pure_virtual` |  |
| 0 (0) | 48 | external `___cxa_pure_virtual` |  |
| 0 (0) | 49 | external `___cxa_pure_virtual` |  |
| 0 (0) | 50 | external `___cxa_pure_virtual` |  |
| 0 (0) | 51 | external `___cxa_pure_virtual` |  |
| 0 (0) | 52 | external `___cxa_pure_virtual` |  |
| 0 (0) | 53 | external `___cxa_pure_virtual` |  |

</details>
