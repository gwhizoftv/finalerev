# EGraphicsContext.CPP

[Index](../SOURCE-FILES.md) · range 370 of 635 · previous: [SPROTS.CPP](369-SPROTS.CPP.md) · next: [StaffGroupMarkup.cpp](371-StaffGroupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10064ed44` |
| End (exclusive) | `0x1006509fc` |
| Bytes | 7,352 |
| Functions | 48 (48 names) |
| Static initializer | `__GLOBAL__sub_I_EGraphicsContext.CPP` at `0x1006507d0`, 556 bytes |
| Types | static initializer 1, constructor 6, destructor 9, method 21, namespace function 2, C function 4, library 5 |
| Linkage | hidden 40, file-local 8 |
| Main owners | `egraf::EGraphicsContext` 17, `egraf::StDrawEDC` 6, `egraf::StDrawContext` 5, (unqualified) 5, `egraf::EGraphicsContext::UnderlineStateSaver` 4 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10064ed44` | 92 | namespace function | hidden | `egraf::HardContext()` |
| `0x10064eda0` | 12 | namespace function | hidden | `egraf::QuartzContext()` |
| `0x10064edac` | 4 | destructor | hidden | `FontAnnotationList::~FontAnnotationList()` |
| `0x10064edb0` | 236 | method | hidden | `egraf::EGraphicsContext::EGC_EllipseDouble(double, double, double, double, double, bool, short)` |
| `0x10064ee9c` | 180 | method | hidden | `egraf::EGraphicsContext::EGC_RectangleEDRECT(EDRECT const&, double, bool, short)` |
| `0x10064ef50` | 176 | method | hidden | `egraf::EGraphicsContext::EGC_Beam(double, double, double, double, double, double, EPEN_VMODE, EPEN_VMODE)` |
| `0x10064f000` | 656 | method | hidden | `egraf::EGraphicsContext::EGC_LineDouble(double, double, double, double, bool)` |
| `0x10064f290` | 224 | method | hidden | `egraf::EGraphicsContext::EGC_VerticalLineDouble(double, double, double, EPEN_VMODE)` |
| `0x10064f370` | 404 | method | hidden | `egraf::EGraphicsContext::EGC_PolyCurve(ePolyCurve const&, bool, bool, short, bool, double)` |
| `0x10064f504` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_PolygonDPOINT(FinVector<DPOINT> const&, bool, short, bool)` |
| `0x10064f514` | 324 | method | hidden | `egraf::EGraphicsContext::EGC_PolyLine(FinVector<DPOINT> const&)` |
| `0x10064f658` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Flag(unsigned int, double, double, bool, double, double, double, bool)` |
| `0x10064f664` | 396 | method | hidden | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool)` |
| `0x10064f7f0` | 224 | method | hidden | `egraf::EGraphicsContext::EGC_Stem(double, double, double, EPEN_VMODE)` |
| `0x10064f8d0` | 28 | method | hidden | `egraf::EGraphicsContext::SetEnigmaPen(EPEN_SCALE, double, double, double, short)` |
| `0x10064f8ec` | 44 | method | hidden | `egraf::EGraphicsContext::SetAndRealizeEnigmaPen(EPEN_SCALE, double, double, double, short)` |
| `0x10064f918` | 68 | method | hidden | `egraf::EGraphicsContext::ResetEnigmaPen()` |
| `0x10064f95c` | 220 | method | hidden | `egraf::EGraphicsContext::getScaledCharAnnotation(unsigned int, ACTIVEFONT&)` |
| `0x10064fa38` | 424 | method | hidden | `egraf::EGraphicsContext::getSubStrings(FinUString const&, ACTIVEFONT&)` |
| `0x10064fbe0` | 332 | library | file-local | `std::__1::vector<egraf::EGraphicsContext::SubStringFromFontOffset, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>>::push_back(egraf::EGraphicsContext::SubStringFromFontOffset&&)` |
| `0x10064fd2c` | 264 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetCharAdjustedBoundingRect(CharAnnotation const&, double, double, double)` |
| `0x10064fe34` | 220 | method | hidden | `egraf::EGraphicsContextHard::EGCH_GetFontBoundingRect(double, double)` |
| `0x10064ff10` | 80 | method | hidden | `egraf::EGraphicsContext::ResetGraphicsContext()` |
| `0x10064ff60` | 820 | method | hidden | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool)` |
| `0x100650294` | 192 | constructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::UnderlineStateSaver(egraf::EGraphicsContext&)` |
| `0x100650354` | 4 | constructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::UnderlineStateSaver(egraf::EGraphicsContext&)` |
| `0x100650358` | 144 | destructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::~UnderlineStateSaver()` |
| `0x1006503e8` | 4 | destructor | hidden | `egraf::EGraphicsContext::UnderlineStateSaver::~UnderlineStateSaver()` |
| `0x1006503ec` | 100 | constructor | hidden | `egraf::StDrawContext::StDrawContext()` |
| `0x100650450` | 4 | constructor | hidden | `egraf::StDrawContext::StDrawContext()` |
| `0x100650454` | 64 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` |
| `0x100650494` | 4 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` |
| `0x100650498` | 20 | destructor | hidden | `egraf::StDrawContext::~StDrawContext()` |
| `0x1006504ac` | 152 | constructor | hidden | `egraf::StDrawEDC::StDrawEDC()` |
| `0x100650544` | 4 | constructor | hidden | `egraf::StDrawEDC::StDrawEDC()` |
| `0x100650548` | 184 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` |
| `0x100650600` | 4 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` |
| `0x100650604` | 20 | destructor | hidden | `egraf::StDrawEDC::~StDrawEDC()` |
| `0x100650618` | 20 | method | hidden | `egraf::StDrawEDC::GetEDC()` |
| `0x10065062c` | 136 | library | hidden | `std::__1::__vector_base<FontAnnotation, std::__1::allocator<FontAnnotation>>::~__vector_base()` |
| `0x1006506b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006506fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100650728` | 120 | library | hidden | `std::__1::__split_buffer<egraf::EGraphicsContext::SubStringFromFontOffset, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<egraf::EGraphicsContext::SubStringFromFontOffset>&)` |
| `0x1006507a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006507b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006507c0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006507c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006507d0` | 556 | static initializer | file-local | `__GLOBAL__sub_I_EGraphicsContext.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16170` | 36 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.1)`<br>part of `0x10064f664` |
| `0x100b16194` | 36 | cold clone | file-local | `egraf::EGraphicsContextHard::EGCH_Flag(unsigned int, double, double, bool, double, double, double, bool) (.cold.2)`<br>part of `0x10064f664` |
| `0x100b161b8` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.1)`<br>part of `0x10064ff60` |
| `0x100b161dc` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.2)`<br>part of `0x10064ff60` |
| `0x100b16200` | 36 | cold clone | file-local | `egraf::EGraphicsContext::UnderlineTextDouble(DPOINT const&, DPOINT const&, EROTATION const&, bool) (.cold.3)`<br>part of `0x10064ff60` |
