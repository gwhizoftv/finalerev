# `CQuartzContextImpl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 130, constructor 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 200 bytes (allocation) | `operator new(200)` before its constructor |
| Polymorphic | yes: vtable `0x1028d1aa8`, 128 slots in its first group | decoded vtable |
| Base classes | `CQuartzContext` (public) | typeinfo |
| Functions | 134 in 1 file range | [60](../../../source-files/060-GlobalDocState.cpp.md) (134) |
| Declared in the header | 134 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CQuartzContextImpl::~CQuartzContextImpl()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 1 | function `CQuartzContextImpl::~CQuartzContextImpl()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 2 | function `CQuartzContextImpl::InitForNSView(CGContext*, CGRect, double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `CQuartzContextImpl::SetFlushOnDestruct(bool)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 4 | function `CQuartzContextImpl::GetFlushOnDestruct() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 5 | function `CQuartzContextImpl::GetCGContext() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 6 | function `CQuartzContextImpl::GetPortRect() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 7 | function `CQuartzContextImpl::SetPortRect(EHRECT const&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 8 | function `CQuartzContextImpl::UpdateTranslate()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 9 | function `CQuartzContextImpl::SaveGState()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 10 | function `CQuartzContextImpl::RestoreGState()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 11 | function `CQuartzContextImpl::ScaleCTM(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 12 | function `CQuartzContextImpl::TranslateCTM(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 13 | function `CQuartzContextImpl::RotateCTM(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 14 | function `CQuartzContextImpl::ConcatCTM(CGAffineTransform) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 15 | function `CQuartzContextImpl::GetCTM() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 16 | function `CQuartzContextImpl::SetPrintingPageHeight(double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 17 | function `CQuartzContextImpl::SetLineWidth(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 18 | function `CQuartzContextImpl::SetLineCap(CGLineCap) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 19 | function `CQuartzContextImpl::SetLineJoin(CGLineJoin) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 20 | function `CQuartzContextImpl::SetMiterLimit(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 21 | function `CQuartzContextImpl::SetLineDash(double, double const*, unsigned long) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 22 | function `CQuartzContextImpl::SetFlatness(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 23 | function `CQuartzContextImpl::SetAlpha(double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 24 | function `CQuartzContextImpl::BeginPath() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 25 | function `CQuartzContextImpl::MoveTo(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 26 | function `CQuartzContextImpl::MoveTo(DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 27 | function `CQuartzContextImpl::MoveTo(Efix32POINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 28 | function `CQuartzContextImpl::MoveToQD(EHPOINT) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 29 | function `CQuartzContextImpl::MoveToQD(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 30 | function `CQuartzContextImpl::AddLineTo(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 31 | function `CQuartzContextImpl::AddLineTo(DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 32 | function `CQuartzContextImpl::AddLineTo(Efix32POINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 33 | function `CQuartzContextImpl::AddLineToQD(EHPOINT) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 34 | function `CQuartzContextImpl::AddLineToQD(double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 35 | function `CQuartzContextImpl::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 36 | function `CQuartzContextImpl::AddCurveToQD(int, int, int, int, int, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 37 | function `CQuartzContextImpl::AddQuadCurveToQD(double, double, double, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 38 | function `CQuartzContextImpl::ClosePath() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 39 | function `CQuartzContextImpl::AddRect(CGRect const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 40 | function `CQuartzContextImpl::AddRect(EDRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 41 | function `CQuartzContextImpl::AddRect(Efix32RECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 42 | function `CQuartzContextImpl::AddRectQD(EHRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 43 | function `CQuartzContextImpl::AddArc(double, double, double, double, double, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 44 | function `CQuartzContextImpl::AddArcQD(double, double, double, double, double, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 45 | function `CQuartzContextImpl::IsPathEmpty() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 46 | function `CQuartzContextImpl::DrawPath(CGPathDrawingMode) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 47 | function `CQuartzContextImpl::FillPath() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 48 | function `CQuartzContextImpl::StrokePath() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 49 | function `CQuartzContextImpl::FillRect(CGRect const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 50 | function `CQuartzContextImpl::FillRect(EDRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 51 | function `CQuartzContextImpl::FillRect(Efix32RECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 52 | function `CQuartzContextImpl::FillRectQD(EHRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 53 | function `CQuartzContextImpl::StrokeRect(CGRect const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 54 | function `CQuartzContextImpl::StrokeRect(EDRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 55 | function `CQuartzContextImpl::StrokeRectQD(EHRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 56 | function `CQuartzContextImpl::StrokeRectWithWidth(CGRect const&, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 57 | function `CQuartzContextImpl::StrokeRectWithWidth(EDRECT const&, double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 58 | function `CQuartzContextImpl::StrokeRectWithWidthQD(EHRECT const&, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 59 | function `CQuartzContextImpl::ClearRect(CGRect const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 60 | function `CQuartzContextImpl::ClearRect(EDRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 61 | function `CQuartzContextImpl::ClearRectQD(EHRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 62 | function `CQuartzContextImpl::Clip() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 63 | function `CQuartzContextImpl::EOClip() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 64 | function `CQuartzContextImpl::ClipToRect(CGRect const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 65 | function `CQuartzContextImpl::ClipToRect(EDRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 66 | function `CQuartzContextImpl::ClipToRect(Efix32RECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 67 | function `CQuartzContextImpl::ClipToRectQD(EHRECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 68 | function `CQuartzContextImpl::GetClipBoundingBox(CGRect&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 69 | function `CQuartzContextImpl::GetClipBoundingBox(ERECT&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 70 | function `CQuartzContextImpl::GetClipBoundingBox(EDRECT&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 71 | function `CQuartzContextImpl::GetClipBoundingBoxQD(EHRECT&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 72 | function `CQuartzContextImpl::SetFillColor(double const*)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 73 | function `CQuartzContextImpl::SetFillColor(ECOLOR const&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 74 | function `CQuartzContextImpl::SetStrokeColor(double const*)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 75 | function `CQuartzContextImpl::SetStrokeColor(ECOLOR const&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 76 | function `CQuartzContextImpl::SetGrayFillColor(double, double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 77 | function `CQuartzContextImpl::SetGrayStrokeColor(double, double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 78 | function `CQuartzContextImpl::SetBlendMode(CGBlendMode)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 79 | function `CQuartzContextImpl::DrawImage(int, int, int, int, CQuartzImage const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 80 | function `CQuartzContextImpl::DrawImageQD(EHRECT const&, CQuartzImage const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 81 | function `CQuartzContextImpl::DrawImageQD(EDRECT const&, CQuartzImage const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 82 | function `CQuartzContextImpl::DrawSubImageQD(CQuartzImage const&, EHRECT const&, EHRECT const&, double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 83 | function `CQuartzContextImpl::DrawTiledImageQD(EDRECT const&, CQuartzImage const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 84 | function `CQuartzContextImpl::SetTextPosition(double, double)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 85 | function `CQuartzContextImpl::SetTextPosition(DPOINT const&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 86 | function `CQuartzContextImpl::SetTextDrawingMode(CGTextDrawingMode)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 87 | function `CQuartzContextImpl::DrawPDFDocument(int, int, int, int, CGPDFDocument*, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 88 | function `CQuartzContextImpl::Synchronize() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 89 | function `CQuartzContextImpl::SetShouldAntialias(bool) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 90 | function `CQuartzContextImpl::GetData() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 91 | function `CQuartzContextImpl::GetWidth() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 92 | function `CQuartzContextImpl::GetHeight() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 93 | function `CQuartzContextImpl::GetBitsPerComponent() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 94 | function `CQuartzContextImpl::GetBitsPerPixel() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 95 | function `CQuartzContextImpl::GetBytesPerRow() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 96 | function `CQuartzContextImpl::GetColorSpace() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 97 | function `CQuartzContextImpl::GetAlphaInfo() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 98 | function `CQuartzContextImpl::TranslateCTM(int, int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 99 | function `CQuartzContextImpl::TranslateCTM(Efix32POINT&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 100 | function `CQuartzContextImpl::EHRECTtoCGRect(EHRECT const&, CGRect&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 101 | function `CQuartzContextImpl::CGRectToEHRECT(CGRect const&, EHRECT&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 102 | function `CQuartzContextImpl::CGRectToDunitDoubleRECT(CGRect const&, DunitDoubleRECT&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 103 | function `CQuartzContextImpl::SetColor(ECOLOR const&)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 104 | function `CQuartzContextImpl::SetInterpolatedColor(short, bool)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 105 | function `CQuartzContextImpl::GetStrokeColor(ECOLOR&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 106 | function `CQuartzContextImpl::GetFillColor(ECOLOR&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 107 | function `CQuartzContextImpl::UpdateScaling()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 108 | function `CQuartzContextImpl::UpdatePen(bool)` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 109 | function `CQuartzContextImpl::GetXDisp() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 110 | function `CQuartzContextImpl::GetYDisp() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 111 | function `CQuartzContextImpl::GetHIThemeOrientation() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 112 | function `CQuartzContextImpl::GetBackingScaleFactor() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 113 | function `CQuartzContextImpl::ClipRectToCGRect(ERECT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 114 | function `CQuartzContextImpl::QDxToCGx(short) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 115 | function `CQuartzContextImpl::QDyToCGy(short) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 116 | function `CQuartzContextImpl::QDxToCGx(int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 117 | function `CQuartzContextImpl::QDyToCGy(int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 118 | function `CQuartzContextImpl::CGxToQDx(int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 119 | function `CQuartzContextImpl::CGyToQDy(int) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 120 | function `CQuartzContextImpl::CGxToQDx(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 121 | function `CQuartzContextImpl::CGyToQDy(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 122 | function `CQuartzContextImpl::QDxToCGx(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 123 | function `CQuartzContextImpl::QDyToCGy(double) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 124 | function `CQuartzContextImpl::xformEDToCG(DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 125 | function `CQuartzContextImpl::xformEFToCG(DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 126 | function `CQuartzContextImpl::xformCGToED(DPOINT const&) const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 127 | function `CQuartzContextImpl::IsCMYKColorSpace() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f64e4` | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool, CGRect, double)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6768` | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, CGRect, double)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6770` | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6788` | `CQuartzContextImpl::CQuartzContextImpl_Bitmap(CGContext*, bool, CGRect)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f681c` | `CQuartzContextImpl::InitForNSView(CGContext*, CGRect, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6a0c` | `CQuartzContextImpl::~CQuartzContextImpl()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6abc` | `CQuartzContextImpl::SetFlushOnDestruct(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ac4` | `CQuartzContextImpl::GetFlushOnDestruct() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6acc` | `CQuartzContextImpl::SetPrintingPageHeight(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ad4` | `CQuartzContextImpl::GetStrokeColor(ECOLOR&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6b00` | `CQuartzContextImpl::GetFillColor(ECOLOR&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6b2c` | `CQuartzContextImpl::UpdateTranslate()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6bc0` | `CQuartzContextImpl::SetColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ea8` | `CQuartzContextImpl::Synchronize() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f40` | `CQuartzContextImpl::SetShouldAntialias(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f48` | `CQuartzContextImpl::GetData() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f50` | `CQuartzContextImpl::GetWidth() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f58` | `CQuartzContextImpl::GetHeight() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f60` | `CQuartzContextImpl::GetBitsPerComponent() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f68` | `CQuartzContextImpl::GetBitsPerPixel() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f70` | `CQuartzContextImpl::GetBytesPerRow() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f78` | `CQuartzContextImpl::GetColorSpace() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f80` | `CQuartzContextImpl::GetAlphaInfo() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f88` | `CQuartzContextImpl::SaveGState()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7000` | `CQuartzContextImpl::RestoreGState()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7030` | `CQuartzContextImpl::ScaleCTM(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7038` | `CQuartzContextImpl::TranslateCTM(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7040` | `CQuartzContextImpl::RotateCTM(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7048` | `CQuartzContextImpl::ConcatCTM(CGAffineTransform) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f707c` | `CQuartzContextImpl::GetCTM() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7084` | `CQuartzContextImpl::SetLineWidth(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f708c` | `CQuartzContextImpl::SetLineCap(CGLineCap) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7094` | `CQuartzContextImpl::SetLineJoin(CGLineJoin) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f709c` | `CQuartzContextImpl::SetMiterLimit(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70a4` | `CQuartzContextImpl::SetLineDash(double, double const*, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70ac` | `CQuartzContextImpl::SetFlatness(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70b4` | `CQuartzContextImpl::SetAlpha(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70bc` | `CQuartzContextImpl::BeginPath() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70c4` | `CQuartzContextImpl::MoveTo(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70cc` | `CQuartzContextImpl::ClosePath() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70d4` | `CQuartzContextImpl::AddArc(double, double, double, double, double, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70dc` | `CQuartzContextImpl::AddArcQD(double, double, double, double, double, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7170` | `CQuartzContextImpl::IsPathEmpty() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7178` | `CQuartzContextImpl::DrawPath(CGPathDrawingMode) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7180` | `CQuartzContextImpl::FillPath() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f720c` | `CQuartzContextImpl::StrokePath() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7214` | `CQuartzContextImpl::FillRect(CGRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7224` | `CQuartzContextImpl::FillRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7268` | `CQuartzContextImpl::EDRECTtoCGRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f72d8` | `CQuartzContextImpl::FillRect(Efix32RECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f734c` | `CQuartzContextImpl::FillRectQD(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7394` | `CQuartzContextImpl::StrokeRect(CGRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f73c8` | `CQuartzContextImpl::StrokeRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f740c` | `CQuartzContextImpl::StrokeRectQD(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7454` | `CQuartzContextImpl::StrokeRectWithWidth(CGRect const&, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7468` | `CQuartzContextImpl::StrokeRectWithWidth(EDRECT const&, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f74bc` | `CQuartzContextImpl::StrokeRectWithWidthQD(EHRECT const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f750c` | `CQuartzContextImpl::ClearRect(CGRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f751c` | `CQuartzContextImpl::ClearRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7540` | `CQuartzContextImpl::ClearRectQD(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7588` | `CQuartzContextImpl::Clip() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7590` | `CQuartzContextImpl::EOClip() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7598` | `CQuartzContextImpl::ClipToRect(CGRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f75a8` | `CQuartzContextImpl::ClipToRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f75cc` | `CQuartzContextImpl::ClipToRect(Efix32RECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7640` | `CQuartzContextImpl::ClipToRectQD(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7688` | `CQuartzContextImpl::GetClipBoundingBox(CGRect&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f76b4` | `CQuartzContextImpl::GetClipBoundingBox(ERECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7714` | `CQuartzContextImpl::CGRectToERECT(CGRect const&, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7800` | `CQuartzContextImpl::GetClipBoundingBox(EDRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7868` | `CQuartzContextImpl::CGRectToEDRECT(CGRect const&, EDRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f791c` | `CQuartzContextImpl::GetClipBoundingBoxQD(EHRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7984` | `CQuartzContextImpl::SetFillColor(double const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7bc0` | `CQuartzContextImpl::SetFillColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7d90` | `CQuartzContextImpl::SetStrokeColor(double const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7fa0` | `CQuartzContextImpl::SetStrokeColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8170` | `CQuartzContextImpl::SetGrayFillColor(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8238` | `CQuartzContextImpl::SetGrayStrokeColor(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8300` | `CQuartzContextImpl::SetBlendMode(CGBlendMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8308` | `CQuartzContextImpl::DrawImage(int, int, int, int, CQuartzImage const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8398` | `CQuartzContextImpl::DrawImageQD(EHRECT const&, CQuartzImage const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f83d8` | `CQuartzContextImpl::DrawImageQD(EDRECT const&, CQuartzImage const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f84c4` | `CQuartzContextImpl::DrawSubImageQD(CQuartzImage const&, EHRECT const&, EHRECT const&, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8670` | `CQuartzContextImpl::DrawTiledImageQD(EDRECT const&, CQuartzImage const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f86fc` | `CQuartzContextImpl::SetTextPosition(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8704` | `CQuartzContextImpl::SetTextPosition(DPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f874c` | `CQuartzContextImpl::SetTextDrawingMode(CGTextDrawingMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8754` | `CQuartzContextImpl::DrawPDFDocument(int, int, int, int, CGPDFDocument*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f88b0` | `CQuartzContextImpl::ClipRectToCGRect(ERECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8930` | `CQuartzContextImpl::xformEDToCG(DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f894c` | `CQuartzContextImpl::xformEFToCG(DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8968` | `CQuartzContextImpl::xformCGToED(DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8984` | `CQuartzContextImpl::TranslateCTM(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f89e8` | `CQuartzContextImpl::TranslateCTM(Efix32POINT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8a84` | `CQuartzContextImpl::MoveTo(DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ac4` | `CQuartzContextImpl::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b4c` | `CQuartzContextImpl::AddLineTo(DPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b8c` | `CQuartzContextImpl::AddLineTo(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b94` | `CQuartzContextImpl::MoveTo(Efix32POINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8bd8` | `CQuartzContextImpl::MoveToQD(EHPOINT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8c3c` | `CQuartzContextImpl::MoveToQD(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8c9c` | `CQuartzContextImpl::AddLineTo(Efix32POINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ce0` | `CQuartzContextImpl::AddLineToQD(EHPOINT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8d44` | `CQuartzContextImpl::AddLineToQD(double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8da4` | `CQuartzContextImpl::AddCurveToQD(int, int, int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ea8` | `CQuartzContextImpl::AddQuadCurveToQD(double, double, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8f4c` | `CQuartzContextImpl::EHRECTtoCGRect(EHRECT const&, CGRect&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ffc` | `CQuartzContextImpl::CGRectToEHRECT(CGRect const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f905c` | `CQuartzContextImpl::CGRectToDunitDoubleRECT(CGRect const&, DunitDoubleRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9108` | `CQuartzContextImpl::AddRect(CGRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9118` | `CQuartzContextImpl::AddRect(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f915c` | `CQuartzContextImpl::AddRect(Efix32RECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f91d0` | `CQuartzContextImpl::AddRectQD(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9218` | `CQuartzContextImpl::SetInterpolatedColor(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f92f4` | `CQuartzContextImpl::UpdateScaling()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9334` | `CQuartzContextImpl::UpdatePen(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9784` | `CQuartzContextImpl::GetCGContext() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f978c` | `CQuartzContextImpl::GetPortRect() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9794` | `CQuartzContextImpl::SetPortRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97a0` | `CQuartzContextImpl::GetXDisp() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97a8` | `CQuartzContextImpl::GetYDisp() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97b0` | `CQuartzContextImpl::GetHIThemeOrientation() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97b8` | `CQuartzContextImpl::GetBackingScaleFactor() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97f0` | `CQuartzContextImpl::QDxToCGx(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97f8` | `CQuartzContextImpl::QDyToCGy(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f980c` | `CQuartzContextImpl::QDxToCGx(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9814` | `CQuartzContextImpl::QDyToCGy(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9828` | `CQuartzContextImpl::CGxToQDx(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9830` | `CQuartzContextImpl::CGyToQDy(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9844` | `CQuartzContextImpl::CGxToQDx(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9848` | `CQuartzContextImpl::CGyToQDy(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9860` | `CQuartzContextImpl::QDxToCGx(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9864` | `CQuartzContextImpl::QDyToCGy(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f987c` | `CQuartzContextImpl::IsCMYKColorSpace() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CQuartzContextImpl.h`.

<!-- header: global/C/CQuartzContextImpl.h -->
```cpp
// Draft header for `CQuartzContextImpl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CQuartzContextImpl {
public:
    // Bases from typeinfo, not written here: CQuartzContext (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CQuartzContextImpl();  // slot 0
    virtual unknown_return_t InitForNSView(CGContext* a1, CGRect a2, double a3);  // slot 2
    virtual unknown_return_t SetFlushOnDestruct(bool a1);  // slot 3
    virtual unknown_return_t GetFlushOnDestruct() const;  // slot 4
    virtual unknown_return_t GetCGContext() const;  // slot 5
    virtual unknown_return_t GetPortRect() const;  // slot 6
    virtual unknown_return_t SetPortRect(EHRECT const& a1);  // slot 7
    virtual unknown_return_t UpdateTranslate();  // slot 8
    virtual unknown_return_t SaveGState();  // slot 9
    virtual unknown_return_t RestoreGState();  // slot 10
    virtual unknown_return_t ScaleCTM(double a1, double a2) const;  // slot 11
    virtual unknown_return_t TranslateCTM(double a1, double a2) const;  // slot 12
    virtual unknown_return_t RotateCTM(double a1) const;  // slot 13
    virtual unknown_return_t ConcatCTM(CGAffineTransform a1) const;  // slot 14
    virtual unknown_return_t GetCTM() const;  // slot 15
    virtual unknown_return_t SetPrintingPageHeight(double a1);  // slot 16
    virtual unknown_return_t SetLineWidth(double a1) const;  // slot 17
    virtual unknown_return_t SetLineCap(CGLineCap a1) const;  // slot 18
    virtual unknown_return_t SetLineJoin(CGLineJoin a1) const;  // slot 19
    virtual unknown_return_t SetMiterLimit(double a1) const;  // slot 20
    virtual unknown_return_t SetLineDash(double a1, double const* a2, unsigned long a3) const;  // slot 21
    virtual unknown_return_t SetFlatness(double a1) const;  // slot 22
    virtual unknown_return_t SetAlpha(double a1);  // slot 23
    virtual unknown_return_t BeginPath() const;  // slot 24
    virtual unknown_return_t MoveTo(double a1, double a2) const;  // slot 25
    virtual unknown_return_t MoveTo(DPOINT const& a1) const;  // slot 26
    virtual unknown_return_t MoveTo(Efix32POINT const& a1) const;  // slot 27
    virtual unknown_return_t MoveToQD(EHPOINT a1) const;  // slot 28
    virtual unknown_return_t MoveToQD(double a1, double a2) const;  // slot 29
    virtual unknown_return_t AddLineTo(double a1, double a2) const;  // slot 30
    virtual unknown_return_t AddLineTo(DPOINT const& a1) const;  // slot 31
    virtual unknown_return_t AddLineTo(Efix32POINT const& a1) const;  // slot 32
    virtual unknown_return_t AddLineToQD(EHPOINT a1) const;  // slot 33
    virtual unknown_return_t AddLineToQD(double a1, double a2) const;  // slot 34
    virtual unknown_return_t AddCurveTo(DPOINT const& a1, DPOINT const& a2, DPOINT const& a3) const;  // slot 35
    virtual unknown_return_t AddCurveToQD(int a1, int a2, int a3, int a4, int a5, int a6) const;  // slot 36
    virtual unknown_return_t AddQuadCurveToQD(double a1, double a2, double a3, double a4) const;  // slot 37
    virtual unknown_return_t ClosePath() const;  // slot 38
    virtual unknown_return_t AddRect(CGRect const& a1) const;  // slot 39
    virtual unknown_return_t AddRect(EDRECT const& a1) const;  // slot 40
    virtual unknown_return_t AddRect(Efix32RECT const& a1) const;  // slot 41
    virtual unknown_return_t AddRectQD(EHRECT const& a1) const;  // slot 42
    virtual unknown_return_t AddArc(double a1, double a2, double a3, double a4, double a5, int a6) const;  // slot 43
    virtual unknown_return_t AddArcQD(double a1, double a2, double a3, double a4, double a5, int a6) const;  // slot 44
    virtual unknown_return_t IsPathEmpty() const;  // slot 45
    virtual unknown_return_t DrawPath(CGPathDrawingMode a1) const;  // slot 46
    virtual unknown_return_t FillPath() const;  // slot 47
    virtual unknown_return_t StrokePath() const;  // slot 48
    virtual unknown_return_t FillRect(CGRect const& a1) const;  // slot 49
    virtual unknown_return_t FillRect(EDRECT const& a1) const;  // slot 50
    virtual unknown_return_t FillRect(Efix32RECT const& a1) const;  // slot 51
    virtual unknown_return_t FillRectQD(EHRECT const& a1) const;  // slot 52
    virtual unknown_return_t StrokeRect(CGRect const& a1) const;  // slot 53
    virtual unknown_return_t StrokeRect(EDRECT const& a1) const;  // slot 54
    virtual unknown_return_t StrokeRectQD(EHRECT const& a1) const;  // slot 55
    virtual unknown_return_t StrokeRectWithWidth(CGRect const& a1, double a2) const;  // slot 56
    virtual unknown_return_t StrokeRectWithWidth(EDRECT const& a1, double a2) const;  // slot 57
    virtual unknown_return_t StrokeRectWithWidthQD(EHRECT const& a1, int a2) const;  // slot 58
    virtual unknown_return_t ClearRect(CGRect const& a1) const;  // slot 59
    virtual unknown_return_t ClearRect(EDRECT const& a1) const;  // slot 60
    virtual unknown_return_t ClearRectQD(EHRECT const& a1) const;  // slot 61
    virtual unknown_return_t Clip() const;  // slot 62
    virtual unknown_return_t EOClip() const;  // slot 63
    virtual unknown_return_t ClipToRect(CGRect const& a1) const;  // slot 64
    virtual unknown_return_t ClipToRect(EDRECT const& a1) const;  // slot 65
    virtual unknown_return_t ClipToRect(Efix32RECT const& a1) const;  // slot 66
    virtual unknown_return_t ClipToRectQD(EHRECT const& a1) const;  // slot 67
    virtual unknown_return_t GetClipBoundingBox(CGRect& a1);  // slot 68
    virtual unknown_return_t GetClipBoundingBox(ERECT& a1);  // slot 69
    virtual unknown_return_t GetClipBoundingBox(EDRECT& a1);  // slot 70
    virtual unknown_return_t GetClipBoundingBoxQD(EHRECT& a1);  // slot 71
    virtual unknown_return_t SetFillColor(double const* a1);  // slot 72
    virtual unknown_return_t SetFillColor(ECOLOR const& a1);  // slot 73
    virtual unknown_return_t SetStrokeColor(double const* a1);  // slot 74
    virtual unknown_return_t SetStrokeColor(ECOLOR const& a1);  // slot 75
    virtual unknown_return_t SetGrayFillColor(double a1, double a2);  // slot 76
    virtual unknown_return_t SetGrayStrokeColor(double a1, double a2);  // slot 77
    virtual unknown_return_t SetBlendMode(CGBlendMode a1);  // slot 78
    virtual unknown_return_t DrawImage(int a1, int a2, int a3, int a4, CQuartzImage const& a5) const;  // slot 79
    virtual unknown_return_t DrawImageQD(EHRECT const& a1, CQuartzImage const& a2) const;  // slot 80
    virtual unknown_return_t DrawImageQD(EDRECT const& a1, CQuartzImage const& a2) const;  // slot 81
    virtual unknown_return_t DrawSubImageQD(CQuartzImage const& a1, EHRECT const& a2, EHRECT const& a3, double a4);  // slot 82
    virtual unknown_return_t DrawTiledImageQD(EDRECT const& a1, CQuartzImage const& a2) const;  // slot 83
    virtual unknown_return_t SetTextPosition(double a1, double a2);  // slot 84
    virtual unknown_return_t SetTextPosition(DPOINT const& a1);  // slot 85
    virtual unknown_return_t SetTextDrawingMode(CGTextDrawingMode a1);  // slot 86
    virtual unknown_return_t DrawPDFDocument(int a1, int a2, int a3, int a4, CGPDFDocument* a5, int a6) const;  // slot 87
    virtual unknown_return_t Synchronize() const;  // slot 88
    virtual unknown_return_t SetShouldAntialias(bool a1) const;  // slot 89
    virtual unknown_return_t GetData() const;  // slot 90
    virtual unknown_return_t GetWidth() const;  // slot 91
    virtual unknown_return_t GetHeight() const;  // slot 92
    virtual unknown_return_t GetBitsPerComponent() const;  // slot 93
    virtual unknown_return_t GetBitsPerPixel() const;  // slot 94
    virtual unknown_return_t GetBytesPerRow() const;  // slot 95
    virtual unknown_return_t GetColorSpace() const;  // slot 96
    virtual unknown_return_t GetAlphaInfo() const;  // slot 97
    virtual unknown_return_t TranslateCTM(int a1, int a2) const;  // slot 98
    virtual unknown_return_t TranslateCTM(Efix32POINT& a1) const;  // slot 99
    virtual unknown_return_t EHRECTtoCGRect(EHRECT const& a1, CGRect& a2) const;  // slot 100
    virtual unknown_return_t CGRectToEHRECT(CGRect const& a1, EHRECT& a2) const;  // slot 101
    virtual unknown_return_t CGRectToDunitDoubleRECT(CGRect const& a1, DunitDoubleRECT& a2) const;  // slot 102
    virtual unknown_return_t SetColor(ECOLOR const& a1);  // slot 103
    virtual unknown_return_t SetInterpolatedColor(short a1, bool a2);  // slot 104
    virtual unknown_return_t GetStrokeColor(ECOLOR& a1) const;  // slot 105
    virtual unknown_return_t GetFillColor(ECOLOR& a1) const;  // slot 106
    virtual unknown_return_t UpdateScaling();  // slot 107
    virtual unknown_return_t UpdatePen(bool a1);  // slot 108
    virtual unknown_return_t GetXDisp() const;  // slot 109
    virtual unknown_return_t GetYDisp() const;  // slot 110
    virtual unknown_return_t GetHIThemeOrientation() const;  // slot 111
    virtual unknown_return_t GetBackingScaleFactor() const;  // slot 112
    virtual unknown_return_t ClipRectToCGRect(ERECT const& a1) const;  // slot 113
    virtual unknown_return_t QDxToCGx(short a1) const;  // slot 114
    virtual unknown_return_t QDyToCGy(short a1) const;  // slot 115
    virtual unknown_return_t QDxToCGx(int a1) const;  // slot 116
    virtual unknown_return_t QDyToCGy(int a1) const;  // slot 117
    virtual unknown_return_t CGxToQDx(int a1) const;  // slot 118
    virtual unknown_return_t CGyToQDy(int a1) const;  // slot 119
    virtual unknown_return_t CGxToQDx(double a1) const;  // slot 120
    virtual unknown_return_t CGyToQDy(double a1) const;  // slot 121
    virtual unknown_return_t QDxToCGx(double a1) const;  // slot 122
    virtual unknown_return_t QDyToCGy(double a1) const;  // slot 123
    virtual unknown_return_t xformEDToCG(DPOINT const& a1) const;  // slot 124
    virtual unknown_return_t xformEFToCG(DPOINT const& a1) const;  // slot 125
    virtual unknown_return_t xformCGToED(DPOINT const& a1) const;  // slot 126
    virtual unknown_return_t IsCMYKColorSpace() const;  // slot 127
    // Constructors and destructor.
    CQuartzContextImpl(CGContext* a1, CQC_TYPE a2, bool a3, CGRect a4, double a5);
    CQuartzContextImpl(CGContext* a1, CQC_TYPE a2, CGRect a3, double a4);
    CQuartzContextImpl(CGContext* a1, CQC_TYPE a2, bool a3);
    // Methods.
    unknown_return_t CGRectToEDRECT(CGRect const& a1, EDRECT& a2) const;
    unknown_return_t CGRectToERECT(CGRect const& a1, ERECT& a2) const;
    unknown_return_t CQuartzContextImpl_Bitmap(CGContext* a1, bool a2, CGRect a3);
    unknown_return_t EDRECTtoCGRect(EDRECT const& a1) const;
};
#pragma pack(pop)
```
