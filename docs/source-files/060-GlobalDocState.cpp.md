# GlobalDocState.cpp

[Index](../SOURCE-FILES.md) · range 60 of 635 · previous: [FOND_UTILS.CPP](059-FOND_UTILS.CPP.md) · next: [DOOPEN.CPP](061-DOOPEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f5e90` |
| End (exclusive) | `0x1000fc2b4` |
| Bytes | 25,636 |
| Functions | 258 (258 names) |
| Static initializer | `__GLOBAL__sub_I_GlobalDocState.cpp` at `0x1000fc28c`, 40 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 14, destructor 19, method 142, qualified function 6, C++ function 45, template instantiation 1, library 29 |
| Linkage | hidden 240, file-local 18 |
| Main owners | `CQuartzContextImpl` 136, (unqualified) 47, `MIDI_DEV` 9, `CQuartzImage` 8, `CQuartzBitmapContext` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000f5e90` | 12 | C++ function | hidden | `GetAntiAliasBarlines()` |
| `0x1000f5e9c` | 12 | C++ function | hidden | `SetAntiAliasBarlines(bool)` |
| `0x1000f5ea8` | 12 | C++ function | hidden | `GetAntiAliasStafflines()` |
| `0x1000f5eb4` | 12 | C++ function | hidden | `SetAntiAliasStafflines(bool)` |
| `0x1000f5ec0` | 796 | constructor | hidden | `CQuartzImage::CQuartzImage(EPSGraphic*, XGraphic const*, XFile*)` |
| `0x1000f61dc` | 16 | C++ function | file-local | `previewReleaseInfo(void*, void const*, unsigned long)` |
| `0x1000f61ec` | 148 | C++ function | file-local | `epsGetBytes(void*, void*, unsigned long)` |
| `0x1000f6280` | 76 | C++ function | file-local | `epsSkipBytes(void*, long long)` |
| `0x1000f62cc` | 56 | C++ function | file-local | `epsRewind(void*)` |
| `0x1000f6304` | 4 | C++ function | file-local | `epsReleaseInfo(void*)` |
| `0x1000f6308` | 4 | constructor | hidden | `CQuartzImage::CQuartzImage(EPSGraphic*, XGraphic const*, XFile*)` |
| `0x1000f630c` | 384 | constructor | hidden | `CQuartzImage::CQuartzImage(CQuartzBitmapContext const&)` |
| `0x1000f648c` | 4 | constructor | hidden | `CQuartzImage::CQuartzImage(CQuartzBitmapContext const&)` |
| `0x1000f6490` | 48 | destructor | hidden | `CQuartzImage::~CQuartzImage()` |
| `0x1000f64c0` | 4 | destructor | hidden | `CQuartzImage::~CQuartzImage()` |
| `0x1000f64c4` | 16 | method | hidden | `CQuartzImage::Width() const` |
| `0x1000f64d4` | 16 | method | hidden | `CQuartzImage::Height() const` |
| `0x1000f64e4` | 644 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool, CGRect, double)` |
| `0x1000f6768` | 8 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, CGRect, double)` |
| `0x1000f6770` | 24 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool)` |
| `0x1000f6788` | 144 | method | hidden | `CQuartzContextImpl::CQuartzContextImpl_Bitmap(CGContext*, bool, CGRect)` |
| `0x1000f6818` | 4 | library | hidden | `std::__1::stack<ECOLOR, std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>>::~stack()` |
| `0x1000f681c` | 496 | method | hidden | `CQuartzContextImpl::InitForNSView(CGContext*, CGRect, double)` |
| `0x1000f6a0c` | 152 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` |
| `0x1000f6aa4` | 4 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` |
| `0x1000f6aa8` | 20 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` |
| `0x1000f6abc` | 8 | method | hidden | `CQuartzContextImpl::SetFlushOnDestruct(bool)` |
| `0x1000f6ac4` | 8 | method | hidden | `CQuartzContextImpl::GetFlushOnDestruct() const` |
| `0x1000f6acc` | 8 | method | hidden | `CQuartzContextImpl::SetPrintingPageHeight(double)` |
| `0x1000f6ad4` | 44 | method | hidden | `CQuartzContextImpl::GetStrokeColor(ECOLOR&) const` |
| `0x1000f6b00` | 44 | method | hidden | `CQuartzContextImpl::GetFillColor(ECOLOR&) const` |
| `0x1000f6b2c` | 148 | method | hidden | `CQuartzContextImpl::UpdateTranslate()` |
| `0x1000f6bc0` | 744 | method | hidden | `CQuartzContextImpl::SetColor(ECOLOR const&)` |
| `0x1000f6ea8` | 8 | method | hidden | `CQuartzContextImpl::Synchronize() const` |
| `0x1000f6eb0` | 132 | C++ function | hidden | `SetShouldAntialias(bool)` |
| `0x1000f6f34` | 12 | C++ function | hidden | `GetShouldAntialias()` |
| `0x1000f6f40` | 8 | method | hidden | `CQuartzContextImpl::SetShouldAntialias(bool) const` |
| `0x1000f6f48` | 8 | method | hidden | `CQuartzContextImpl::GetData() const` |
| `0x1000f6f50` | 8 | method | hidden | `CQuartzContextImpl::GetWidth() const` |
| `0x1000f6f58` | 8 | method | hidden | `CQuartzContextImpl::GetHeight() const` |
| `0x1000f6f60` | 8 | method | hidden | `CQuartzContextImpl::GetBitsPerComponent() const` |
| `0x1000f6f68` | 8 | method | hidden | `CQuartzContextImpl::GetBitsPerPixel() const` |
| `0x1000f6f70` | 8 | method | hidden | `CQuartzContextImpl::GetBytesPerRow() const` |
| `0x1000f6f78` | 8 | method | hidden | `CQuartzContextImpl::GetColorSpace() const` |
| `0x1000f6f80` | 8 | method | hidden | `CQuartzContextImpl::GetAlphaInfo() const` |
| `0x1000f6f88` | 120 | method | hidden | `CQuartzContextImpl::SaveGState()` |
| `0x1000f7000` | 48 | method | hidden | `CQuartzContextImpl::RestoreGState()` |
| `0x1000f7030` | 8 | method | hidden | `CQuartzContextImpl::ScaleCTM(double, double) const` |
| `0x1000f7038` | 8 | method | hidden | `CQuartzContextImpl::TranslateCTM(double, double) const` |
| `0x1000f7040` | 8 | method | hidden | `CQuartzContextImpl::RotateCTM(double) const` |
| `0x1000f7048` | 52 | method | hidden | `CQuartzContextImpl::ConcatCTM(CGAffineTransform) const` |
| `0x1000f707c` | 8 | method | hidden | `CQuartzContextImpl::GetCTM() const` |
| `0x1000f7084` | 8 | method | hidden | `CQuartzContextImpl::SetLineWidth(double) const` |
| `0x1000f708c` | 8 | method | hidden | `CQuartzContextImpl::SetLineCap(CGLineCap) const` |
| `0x1000f7094` | 8 | method | hidden | `CQuartzContextImpl::SetLineJoin(CGLineJoin) const` |
| `0x1000f709c` | 8 | method | hidden | `CQuartzContextImpl::SetMiterLimit(double) const` |
| `0x1000f70a4` | 8 | method | hidden | `CQuartzContextImpl::SetLineDash(double, double const*, unsigned long) const` |
| `0x1000f70ac` | 8 | method | hidden | `CQuartzContextImpl::SetFlatness(double) const` |
| `0x1000f70b4` | 8 | method | hidden | `CQuartzContextImpl::SetAlpha(double)` |
| `0x1000f70bc` | 8 | method | hidden | `CQuartzContextImpl::BeginPath() const` |
| `0x1000f70c4` | 8 | method | hidden | `CQuartzContextImpl::MoveTo(double, double) const` |
| `0x1000f70cc` | 8 | method | hidden | `CQuartzContextImpl::ClosePath() const` |
| `0x1000f70d4` | 8 | method | hidden | `CQuartzContextImpl::AddArc(double, double, double, double, double, int) const` |
| `0x1000f70dc` | 148 | method | hidden | `CQuartzContextImpl::AddArcQD(double, double, double, double, double, int) const` |
| `0x1000f7170` | 8 | method | hidden | `CQuartzContextImpl::IsPathEmpty() const` |
| `0x1000f7178` | 8 | method | hidden | `CQuartzContextImpl::DrawPath(CGPathDrawingMode) const` |
| `0x1000f7180` | 140 | method | hidden | `CQuartzContextImpl::FillPath() const` |
| `0x1000f720c` | 8 | method | hidden | `CQuartzContextImpl::StrokePath() const` |
| `0x1000f7214` | 16 | method | hidden | `CQuartzContextImpl::FillRect(CGRect const&) const` |
| `0x1000f7224` | 68 | method | hidden | `CQuartzContextImpl::FillRect(EDRECT const&) const` |
| `0x1000f7268` | 112 | method | hidden | `CQuartzContextImpl::EDRECTtoCGRect(EDRECT const&) const` |
| `0x1000f72d8` | 116 | method | hidden | `CQuartzContextImpl::FillRect(Efix32RECT const&) const` |
| `0x1000f734c` | 72 | method | hidden | `CQuartzContextImpl::FillRectQD(EHRECT const&) const` |
| `0x1000f7394` | 52 | method | hidden | `CQuartzContextImpl::StrokeRect(CGRect const&) const` |
| `0x1000f73c8` | 68 | method | hidden | `CQuartzContextImpl::StrokeRect(EDRECT const&) const` |
| `0x1000f740c` | 72 | method | hidden | `CQuartzContextImpl::StrokeRectQD(EHRECT const&) const` |
| `0x1000f7454` | 20 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidth(CGRect const&, double) const` |
| `0x1000f7468` | 84 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidth(EDRECT const&, double) const` |
| `0x1000f74bc` | 80 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidthQD(EHRECT const&, int) const` |
| `0x1000f750c` | 16 | method | hidden | `CQuartzContextImpl::ClearRect(CGRect const&) const` |
| `0x1000f751c` | 36 | method | hidden | `CQuartzContextImpl::ClearRect(EDRECT const&) const` |
| `0x1000f7540` | 72 | method | hidden | `CQuartzContextImpl::ClearRectQD(EHRECT const&) const` |
| `0x1000f7588` | 8 | method | hidden | `CQuartzContextImpl::Clip() const` |
| `0x1000f7590` | 8 | method | hidden | `CQuartzContextImpl::EOClip() const` |
| `0x1000f7598` | 16 | method | hidden | `CQuartzContextImpl::ClipToRect(CGRect const&) const` |
| `0x1000f75a8` | 36 | method | hidden | `CQuartzContextImpl::ClipToRect(EDRECT const&) const` |
| `0x1000f75cc` | 116 | method | hidden | `CQuartzContextImpl::ClipToRect(Efix32RECT const&) const` |
| `0x1000f7640` | 72 | method | hidden | `CQuartzContextImpl::ClipToRectQD(EHRECT const&) const` |
| `0x1000f7688` | 44 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(CGRect&)` |
| `0x1000f76b4` | 96 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(ERECT&)` |
| `0x1000f7714` | 236 | method | hidden | `CQuartzContextImpl::CGRectToERECT(CGRect const&, ERECT&) const` |
| `0x1000f7800` | 104 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(EDRECT&)` |
| `0x1000f7868` | 180 | method | hidden | `CQuartzContextImpl::CGRectToEDRECT(CGRect const&, EDRECT&) const` |
| `0x1000f791c` | 104 | method | hidden | `CQuartzContextImpl::GetClipBoundingBoxQD(EHRECT&)` |
| `0x1000f7984` | 572 | method | hidden | `CQuartzContextImpl::SetFillColor(double const*)` |
| `0x1000f7bc0` | 464 | method | hidden | `CQuartzContextImpl::SetFillColor(ECOLOR const&)` |
| `0x1000f7d90` | 528 | method | hidden | `CQuartzContextImpl::SetStrokeColor(double const*)` |
| `0x1000f7fa0` | 464 | method | hidden | `CQuartzContextImpl::SetStrokeColor(ECOLOR const&)` |
| `0x1000f8170` | 200 | method | hidden | `CQuartzContextImpl::SetGrayFillColor(double, double)` |
| `0x1000f8238` | 200 | method | hidden | `CQuartzContextImpl::SetGrayStrokeColor(double, double)` |
| `0x1000f8300` | 8 | method | hidden | `CQuartzContextImpl::SetBlendMode(CGBlendMode)` |
| `0x1000f8308` | 144 | method | hidden | `CQuartzContextImpl::DrawImage(int, int, int, int, CQuartzImage const&) const` |
| `0x1000f8398` | 64 | method | hidden | `CQuartzContextImpl::DrawImageQD(EHRECT const&, CQuartzImage const&) const` |
| `0x1000f83d8` | 236 | method | hidden | `CQuartzContextImpl::DrawImageQD(EDRECT const&, CQuartzImage const&) const` |
| `0x1000f84c4` | 428 | method | hidden | `CQuartzContextImpl::DrawSubImageQD(CQuartzImage const&, EHRECT const&, EHRECT const&, double)` |
| `0x1000f8670` | 140 | method | hidden | `CQuartzContextImpl::DrawTiledImageQD(EDRECT const&, CQuartzImage const&) const` |
| `0x1000f86fc` | 8 | method | hidden | `CQuartzContextImpl::SetTextPosition(double, double)` |
| `0x1000f8704` | 72 | method | hidden | `CQuartzContextImpl::SetTextPosition(DPOINT const&)` |
| `0x1000f874c` | 8 | method | hidden | `CQuartzContextImpl::SetTextDrawingMode(CGTextDrawingMode)` |
| `0x1000f8754` | 348 | method | hidden | `CQuartzContextImpl::DrawPDFDocument(int, int, int, int, CGPDFDocument*, int) const` |
| `0x1000f88b0` | 128 | method | hidden | `CQuartzContextImpl::ClipRectToCGRect(ERECT const&) const` |
| `0x1000f8930` | 28 | method | hidden | `CQuartzContextImpl::xformEDToCG(DPOINT const&) const` |
| `0x1000f894c` | 28 | method | hidden | `CQuartzContextImpl::xformEFToCG(DPOINT const&) const` |
| `0x1000f8968` | 28 | method | hidden | `CQuartzContextImpl::xformCGToED(DPOINT const&) const` |
| `0x1000f8984` | 100 | method | hidden | `CQuartzContextImpl::TranslateCTM(int, int) const` |
| `0x1000f89e8` | 156 | method | hidden | `CQuartzContextImpl::TranslateCTM(Efix32POINT&) const` |
| `0x1000f8a84` | 64 | method | hidden | `CQuartzContextImpl::MoveTo(DPOINT const&) const` |
| `0x1000f8ac4` | 136 | method | hidden | `CQuartzContextImpl::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&) const` |
| `0x1000f8b4c` | 64 | method | hidden | `CQuartzContextImpl::AddLineTo(DPOINT const&) const` |
| `0x1000f8b8c` | 8 | method | hidden | `CQuartzContextImpl::AddLineTo(double, double) const` |
| `0x1000f8b94` | 68 | method | hidden | `CQuartzContextImpl::MoveTo(Efix32POINT const&) const` |
| `0x1000f8bd8` | 100 | method | hidden | `CQuartzContextImpl::MoveToQD(EHPOINT) const` |
| `0x1000f8c3c` | 96 | method | hidden | `CQuartzContextImpl::MoveToQD(double, double) const` |
| `0x1000f8c9c` | 68 | method | hidden | `CQuartzContextImpl::AddLineTo(Efix32POINT const&) const` |
| `0x1000f8ce0` | 100 | method | hidden | `CQuartzContextImpl::AddLineToQD(EHPOINT) const` |
| `0x1000f8d44` | 96 | method | hidden | `CQuartzContextImpl::AddLineToQD(double, double) const` |
| `0x1000f8da4` | 260 | method | hidden | `CQuartzContextImpl::AddCurveToQD(int, int, int, int, int, int) const` |
| `0x1000f8ea8` | 164 | method | hidden | `CQuartzContextImpl::AddQuadCurveToQD(double, double, double, double) const` |
| `0x1000f8f4c` | 176 | method | hidden | `CQuartzContextImpl::EHRECTtoCGRect(EHRECT const&, CGRect&) const` |
| `0x1000f8ffc` | 96 | method | hidden | `CQuartzContextImpl::CGRectToEHRECT(CGRect const&, EHRECT&) const` |
| `0x1000f905c` | 172 | method | hidden | `CQuartzContextImpl::CGRectToDunitDoubleRECT(CGRect const&, DunitDoubleRECT&) const` |
| `0x1000f9108` | 16 | method | hidden | `CQuartzContextImpl::AddRect(CGRect const&) const` |
| `0x1000f9118` | 68 | method | hidden | `CQuartzContextImpl::AddRect(EDRECT const&) const` |
| `0x1000f915c` | 116 | method | hidden | `CQuartzContextImpl::AddRect(Efix32RECT const&) const` |
| `0x1000f91d0` | 72 | method | hidden | `CQuartzContextImpl::AddRectQD(EHRECT const&) const` |
| `0x1000f9218` | 220 | method | hidden | `CQuartzContextImpl::SetInterpolatedColor(short, bool)` |
| `0x1000f92f4` | 64 | method | hidden | `CQuartzContextImpl::UpdateScaling()` |
| `0x1000f9334` | 380 | method | hidden | `CQuartzContextImpl::UpdatePen(bool)` |
| `0x1000f94b0` | 204 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(unsigned long, unsigned long, double, CGImageAlphaInfo, bool)` |
| `0x1000f957c` | 4 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(unsigned long, unsigned long, double, CGImageAlphaInfo, bool)` |
| `0x1000f9580` | 164 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(void*, unsigned long, unsigned long, double, unsigned long, unsigned long, CGColorSpace*, bool, CGImageAlphaInfo, bool)` |
| `0x1000f9624` | 108 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` |
| `0x1000f9690` | 4 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` |
| `0x1000f9694` | 20 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` |
| `0x1000f96a8` | 156 | constructor | hidden | `StQuartzContext::StQuartzContext(bool)` |
| `0x1000f9744` | 8 | constructor | hidden | `StQuartzContext::StQuartzContext(bool)` |
| `0x1000f974c` | 56 | destructor | hidden | `StQuartzContext::~StQuartzContext()` |
| `0x1000f9784` | 8 | method | hidden | `CQuartzContextImpl::GetCGContext() const` |
| `0x1000f978c` | 8 | method | hidden | `CQuartzContextImpl::GetPortRect() const` |
| `0x1000f9794` | 12 | method | hidden | `CQuartzContextImpl::SetPortRect(EHRECT const&)` |
| `0x1000f97a0` | 8 | method | hidden | `CQuartzContextImpl::GetXDisp() const` |
| `0x1000f97a8` | 8 | method | hidden | `CQuartzContextImpl::GetYDisp() const` |
| `0x1000f97b0` | 8 | method | hidden | `CQuartzContextImpl::GetHIThemeOrientation() const` |
| `0x1000f97b8` | 56 | method | hidden | `CQuartzContextImpl::GetBackingScaleFactor() const` |
| `0x1000f97f0` | 8 | method | hidden | `CQuartzContextImpl::QDxToCGx(short) const` |
| `0x1000f97f8` | 20 | method | hidden | `CQuartzContextImpl::QDyToCGy(short) const` |
| `0x1000f980c` | 8 | method | hidden | `CQuartzContextImpl::QDxToCGx(int) const` |
| `0x1000f9814` | 20 | method | hidden | `CQuartzContextImpl::QDyToCGy(int) const` |
| `0x1000f9828` | 8 | method | hidden | `CQuartzContextImpl::CGxToQDx(int) const` |
| `0x1000f9830` | 20 | method | hidden | `CQuartzContextImpl::CGyToQDy(int) const` |
| `0x1000f9844` | 4 | method | hidden | `CQuartzContextImpl::CGxToQDx(double) const` |
| `0x1000f9848` | 24 | method | hidden | `CQuartzContextImpl::CGyToQDy(double) const` |
| `0x1000f9860` | 4 | method | hidden | `CQuartzContextImpl::QDxToCGx(double) const` |
| `0x1000f9864` | 24 | method | hidden | `CQuartzContextImpl::QDyToCGy(double) const` |
| `0x1000f987c` | 8 | method | hidden | `CQuartzContextImpl::IsCMYKColorSpace() const` |
| `0x1000f9884` | 48 | destructor | hidden | `CDataProvider::~CDataProvider()` |
| `0x1000f98b4` | 72 | library | hidden | `std::__1::__deque_base<ECOLOR, std::__1::allocator<ECOLOR>>::~__deque_base()` |
| `0x1000f98fc` | 224 | library | hidden | `std::__1::__deque_base<ECOLOR, std::__1::allocator<ECOLOR>>::clear()` |
| `0x1000f99dc` | 76 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::~__split_buffer()` |
| `0x1000f9a28` | 120 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::push_back(ECOLOR const&)` |
| `0x1000f9aa0` | 808 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::__add_back_capacity()` |
| `0x1000f9dc8` | 292 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::push_back(ECOLOR*&&)` |
| `0x1000f9eec` | 296 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::push_front(ECOLOR*&&)` |
| `0x1000fa014` | 292 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>&>::push_back(ECOLOR*&&)` |
| `0x1000fa138` | 296 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>&>::push_front(ECOLOR* const&)` |
| `0x1000fa260` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000fa2a8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000fa2d4` | 96 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::pop_back()` |
| `0x1000fa334` | 148 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnWM_COMMAND(int, int, long, long)` |
| `0x1000fa3c8` | 100 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnShareClicked()` |
| `0x1000fa42c` | 8 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnInitDialog()` |
| `0x1000fa434` | 4 | destructor | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` |
| `0x1000fa438` | 20 | destructor | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` |
| `0x1000fa44c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1000fa480` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x1000fa538` | 48 | C++ function | hidden | `DoClose(unsigned char)` |
| `0x1000fa568` | 20 | C++ function | hidden | `GetPageScrollVal()` |
| `0x1000fa57c` | 20 | C++ function | hidden | `GetMeasureScrollVal()` |
| `0x1000fa590` | 76 | C++ function | hidden | `GetMusicVisibleRect(EHRECT&)` |
| `0x1000fa5dc` | 20 | C++ function | hidden | `GetPageCtrlVal()` |
| `0x1000fa5f0` | 20 | C++ function | hidden | `GetPreviousViewPercent()` |
| `0x1000fa604` | 36 | C++ function | hidden | `GetViewStyle()` |
| `0x1000fa628` | 20 | C++ function | hidden | `GetVerticalScrollVal()` |
| `0x1000fa63c` | 16 | qualified function | hidden | `MusicViewAccess::ScaleVerticalScrollMax()` |
| `0x1000fa64c` | 40 | C++ function | file-local | `ScaleEachVerticalScrollMax(void*, void*)` |
| `0x1000fa674` | 100 | C++ function | hidden | `SetPageScrollVal(int, SSV_FLAG)` |
| `0x1000fa6d8` | 152 | C++ function | hidden | `UpdateMusicView(unsigned short)` |
| `0x1000fa770` | 100 | C++ function | hidden | `SetMeasureScrollVal(short, SSV_FLAG)` |
| `0x1000fa7d4` | 112 | C++ function | hidden | `SetPageCtrlVal(short, SSV_FLAG)` |
| `0x1000fa844` | 36 | C++ function | hidden | `SetViewStyle(ViewStyle::Style)` |
| `0x1000fa868` | 100 | C++ function | hidden | `SetVerticalScrollVal(int, SSV_FLAG)` |
| `0x1000fa8cc` | 8 | C++ function | hidden | `HitTestMusicView(EHPOINT)` |
| `0x1000fa8d4` | 16 | qualified function | hidden | `MusicViewAccess::ScaleMusicScrollers()` |
| `0x1000fa8e4` | 40 | C++ function | file-local | `ScaleEachMusicViewScrollers(void*, void*)` |
| `0x1000fa90c` | 156 | C++ function | hidden | `ScaleMusicView(short)` |
| `0x1000fa9a8` | 104 | C++ function | hidden | `SyncActiveRulers()` |
| `0x1000faa10` | 56 | C++ function | hidden | `SyncActiveMeasNumBar()` |
| `0x1000faa48` | 352 | qualified function | hidden | `MusicViewUpdater::UpdateMusicView(unsigned short)` |
| `0x1000faba8` | 820 | C++ function | file-local | `UpdateEachMusicView(void*, void*)` |
| `0x1000faedc` | 148 | C++ function | hidden | `UpdateDocumentViews(short)` |
| `0x1000faf70` | 124 | C++ function | hidden | `UpdateMusicViewRect(unsigned short, EHRECT const&)` |
| `0x1000fafec` | 268 | template instantiation | hidden | `FinVector<EHRECT>::AddItem(EHRECT const&)` |
| `0x1000fb0f8` | 316 | C++ function | hidden | `UpdateMusicViewRectList(unsigned short, FinVector<EHRECT> const&)` |
| `0x1000fb234` | 8 | C++ function | hidden | `ValidMusicView()` |
| `0x1000fb23c` | 76 | C++ function | hidden | `ZoomMusicView(short, EHPOINT)` |
| `0x1000fb288` | 4 | C++ function | hidden | `DisablePaint()` |
| `0x1000fb28c` | 4 | C++ function | hidden | `EnablePaint()` |
| `0x1000fb290` | 88 | C++ function | hidden | `PageDisplayModeChanged()` |
| `0x1000fb2e8` | 20 | C++ function | hidden | `SyncMusicOrigin()` |
| `0x1000fb2fc` | 120 | qualified function | hidden | `MusicViewAccess::SetFinaleScrollRange()` |
| `0x1000fb374` | 60 | qualified function | hidden | `MusicViewAccess::RecalcMeasureScrollMax()` |
| `0x1000fb3b0` | 16 | qualified function | hidden | `MusicViewAccess::RecalcMaxPage()` |
| `0x1000fb3c0` | 12 | C++ function | hidden | `FinaleDocumentWindowGetMusicViewProperties(void*)` |
| `0x1000fb3cc` | 28 | C++ function | hidden | `Production_GetCurrentMusicWindowRebuildCode()` |
| `0x1000fb3e8` | 12 | C++ function | hidden | `GetCurrentMusicWindowRebuildCode()` |
| `0x1000fb3f4` | 92 | C++ function | file-local | `SetEachMaxPage(void*, void*)` |
| `0x1000fb450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000fb498` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000fb4c4` | 40 | constructor | hidden | `MIDI_DEV::MIDI_DEV()` |
| `0x1000fb4ec` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` |
| `0x1000fb4f0` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` |
| `0x1000fb4f4` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` |
| `0x1000fb4f8` | 28 | method | hidden | `MIDI_DEV::GetMIDISystemID() const` |
| `0x1000fb514` | 60 | method | hidden | `MIDI_DEV::SetName(__CFString const*)` |
| `0x1000fb550` | 12 | method | hidden | `MIDI_DEV::CopyName()` |
| `0x1000fb55c` | 76 | method | hidden | `MIDI_DEV::SetName(char const*)` |
| `0x1000fb5a8` | 8 | method | hidden | `MIDI_DEV::GetType()` |
| `0x1000fb5b0` | 4 | library | hidden | `std::__1::stack<GlobalDocState*, std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>>::~stack()` |
| `0x1000fb5b4` | 96 | method | hidden | `GlobalDocState::push(MusicViewProperties*)` |
| `0x1000fb614` | 84 | method | hidden | `GlobalDocState::pop()` |
| `0x1000fb668` | 248 | constructor | hidden | `GlobalDocState::GlobalDocState(MusicViewProperties*)` |
| `0x1000fb760` | 40 | destructor | hidden | `EnigmaDrawingStuffSaver::~EnigmaDrawingStuffSaver()` |
| `0x1000fb788` | 108 | destructor | hidden | `GlobalDocState::~GlobalDocState()` |
| `0x1000fb7f4` | 4 | destructor | hidden | `GlobalDocState::~GlobalDocState()` |
| `0x1000fb7f8` | 20 | destructor | hidden | `GlobalDocState::~GlobalDocState()` |
| `0x1000fb80c` | 72 | library | hidden | `std::__1::__deque_base<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::~__deque_base()` |
| `0x1000fb854` | 224 | library | hidden | `std::__1::__deque_base<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::clear()` |
| `0x1000fb934` | 76 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::~__split_buffer()` |
| `0x1000fb980` | 120 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::push_back(GlobalDocState* const&)` |
| `0x1000fb9f8` | 808 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::__add_back_capacity()` |
| `0x1000fbd20` | 292 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::push_back(GlobalDocState**&&)` |
| `0x1000fbe44` | 296 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::push_front(GlobalDocState**&&)` |
| `0x1000fbf6c` | 292 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>&>::push_back(GlobalDocState**&&)` |
| `0x1000fc090` | 296 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>&>::push_front(GlobalDocState** const&)` |
| `0x1000fc1b8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000fc200` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000fc22c` | 96 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::pop_back()` |
| `0x1000fc28c` | 40 | static initializer | file-local | `__GLOBAL__sub_I_GlobalDocState.cpp` |
