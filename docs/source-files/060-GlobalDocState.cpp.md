# GlobalDocState.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 60 of 635 · previous: [FOND_UTILS.CPP](059-FOND_UTILS.CPP.md) · next: [DOOPEN.CPP](061-DOOPEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f5e90` |
| End (exclusive) | `0x1000fc2b4` |
| Bytes | 25,636 |
| Functions | 258 (258 names) |
| Static initializer | `__GLOBAL__sub_I_GlobalDocState.cpp` at `0x1000fc28c`, 40 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 14, destructor 19, method 142, qualified function 6, C++ function 45, template instantiation 1, library 29 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 258 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 240, file-local 18 |
| Main owners | `CQuartzContextImpl` 136, (unqualified) 47, `MIDI_DEV` 9, `CQuartzImage` 8, `CQuartzBitmapContext` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 258, return types for 35; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 5, global 1, qualified variable 1, static member 1, typeinfo 6, typeinfo name 6, vtable 5 |
| Data bytes | 2,098 exact, plus at most 96 more |
| Exception tables | 25 (568 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f5e90` | 12 | C++ function | hidden | `GetAntiAliasBarlines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f5e9c` | 12 | C++ function | hidden | `SetAntiAliasBarlines(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f5ea8` | 12 | C++ function | hidden | `GetAntiAliasStafflines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f5eb4` | 12 | C++ function | hidden | `SetAntiAliasStafflines(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f5ec0` | 796 | constructor | hidden | `CQuartzImage::CQuartzImage(EPSGraphic*, XGraphic const*, XFile*)` | none (constructor) | 1. `EPSGraphic*`<br>2. `XGraphic const*`<br>3. `XFile*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f61dc` | 16 | C++ function | file-local | `previewReleaseInfo(void*, void const*, unsigned long)` | — | 1. `void*`<br>2. `void const*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f61ec` | 148 | C++ function | file-local | `epsGetBytes(void*, void*, unsigned long)` | — | 1. `void*`<br>2. `void*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6280` | 76 | C++ function | file-local | `epsSkipBytes(void*, long long)` | — | 1. `void*`<br>2. `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f62cc` | 56 | C++ function | file-local | `epsRewind(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6304` | 4 | C++ function | file-local | `epsReleaseInfo(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6308` | 4 | constructor | hidden | `CQuartzImage::CQuartzImage(EPSGraphic*, XGraphic const*, XFile*)` | none (constructor) | 1. `EPSGraphic*`<br>2. `XGraphic const*`<br>3. `XFile*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f630c` | 384 | constructor | hidden | `CQuartzImage::CQuartzImage(CQuartzBitmapContext const&)` | none (constructor) | 1. `CQuartzBitmapContext const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f648c` | 4 | constructor | hidden | `CQuartzImage::CQuartzImage(CQuartzBitmapContext const&)` | none (constructor) | 1. `CQuartzBitmapContext const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6490` | 48 | destructor | hidden | `CQuartzImage::~CQuartzImage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64c0` | 4 | destructor | hidden | `CQuartzImage::~CQuartzImage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64c4` | 16 | method | hidden | `CQuartzImage::Width() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64d4` | 16 | method | hidden | `CQuartzImage::Height() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f64e4` | 644 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool, CGRect, double)` | none (constructor) | 1. `CGContext*`<br>2. `CQC_TYPE`<br>3. `bool`<br>4. `CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>5. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6768` | 8 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, CGRect, double)` | none (constructor) | 1. `CGContext*`<br>2. `CQC_TYPE`<br>3. `CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6770` | 24 | constructor | hidden | `CQuartzContextImpl::CQuartzContextImpl(CGContext*, CQC_TYPE, bool)` | none (constructor) | 1. `CGContext*`<br>2. `CQC_TYPE`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6788` | 144 | method | hidden | `CQuartzContextImpl::CQuartzContextImpl_Bitmap(CGContext*, bool, CGRect)` | — | 1. `CGContext*`<br>2. `bool`<br>3. `CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6818` | 4 | library | hidden | `std::__1::stack<ECOLOR, std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>>::~stack()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f681c` | 496 | method | hidden | `CQuartzContextImpl::InitForNSView(CGContext*, CGRect, double)` | — | 1. `CGContext*`<br>2. `CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6a0c` | 152 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6aa4` | 4 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6aa8` | 20 | destructor | hidden | `CQuartzContextImpl::~CQuartzContextImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6abc` | 8 | method | hidden | `CQuartzContextImpl::SetFlushOnDestruct(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ac4` | 8 | method | hidden | `CQuartzContextImpl::GetFlushOnDestruct() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6acc` | 8 | method | hidden | `CQuartzContextImpl::SetPrintingPageHeight(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ad4` | 44 | method | hidden | `CQuartzContextImpl::GetStrokeColor(ECOLOR&) const` | — | 1. `ECOLOR&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6b00` | 44 | method | hidden | `CQuartzContextImpl::GetFillColor(ECOLOR&) const` | — | 1. `ECOLOR&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6b2c` | 148 | method | hidden | `CQuartzContextImpl::UpdateTranslate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6bc0` | 744 | method | hidden | `CQuartzContextImpl::SetColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6ea8` | 8 | method | hidden | `CQuartzContextImpl::Synchronize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6eb0` | 132 | C++ function | hidden | `SetShouldAntialias(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f34` | 12 | C++ function | hidden | `GetShouldAntialias()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f40` | 8 | method | hidden | `CQuartzContextImpl::SetShouldAntialias(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f48` | 8 | method | hidden | `CQuartzContextImpl::GetData() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f50` | 8 | method | hidden | `CQuartzContextImpl::GetWidth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f58` | 8 | method | hidden | `CQuartzContextImpl::GetHeight() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f60` | 8 | method | hidden | `CQuartzContextImpl::GetBitsPerComponent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f68` | 8 | method | hidden | `CQuartzContextImpl::GetBitsPerPixel() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f70` | 8 | method | hidden | `CQuartzContextImpl::GetBytesPerRow() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f78` | 8 | method | hidden | `CQuartzContextImpl::GetColorSpace() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f80` | 8 | method | hidden | `CQuartzContextImpl::GetAlphaInfo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f6f88` | 120 | method | hidden | `CQuartzContextImpl::SaveGState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7000` | 48 | method | hidden | `CQuartzContextImpl::RestoreGState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7030` | 8 | method | hidden | `CQuartzContextImpl::ScaleCTM(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7038` | 8 | method | hidden | `CQuartzContextImpl::TranslateCTM(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7040` | 8 | method | hidden | `CQuartzContextImpl::RotateCTM(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7048` | 52 | method | hidden | `CQuartzContextImpl::ConcatCTM(CGAffineTransform) const` | — | 1. `CGAffineTransform`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f707c` | 8 | method | hidden | `CQuartzContextImpl::GetCTM() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7084` | 8 | method | hidden | `CQuartzContextImpl::SetLineWidth(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f708c` | 8 | method | hidden | `CQuartzContextImpl::SetLineCap(CGLineCap) const` | — | 1. `CGLineCap`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7094` | 8 | method | hidden | `CQuartzContextImpl::SetLineJoin(CGLineJoin) const` | — | 1. `CGLineJoin`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f709c` | 8 | method | hidden | `CQuartzContextImpl::SetMiterLimit(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70a4` | 8 | method | hidden | `CQuartzContextImpl::SetLineDash(double, double const*, unsigned long) const` | — | 1. `double`<br>2. `double const*`<br>3. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70ac` | 8 | method | hidden | `CQuartzContextImpl::SetFlatness(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70b4` | 8 | method | hidden | `CQuartzContextImpl::SetAlpha(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70bc` | 8 | method | hidden | `CQuartzContextImpl::BeginPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70c4` | 8 | method | hidden | `CQuartzContextImpl::MoveTo(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70cc` | 8 | method | hidden | `CQuartzContextImpl::ClosePath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70d4` | 8 | method | hidden | `CQuartzContextImpl::AddArc(double, double, double, double, double, int) const` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f70dc` | 148 | method | hidden | `CQuartzContextImpl::AddArcQD(double, double, double, double, double, int) const` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7170` | 8 | method | hidden | `CQuartzContextImpl::IsPathEmpty() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7178` | 8 | method | hidden | `CQuartzContextImpl::DrawPath(CGPathDrawingMode) const` | — | 1. `CGPathDrawingMode`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7180` | 140 | method | hidden | `CQuartzContextImpl::FillPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f720c` | 8 | method | hidden | `CQuartzContextImpl::StrokePath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7214` | 16 | method | hidden | `CQuartzContextImpl::FillRect(CGRect const&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7224` | 68 | method | hidden | `CQuartzContextImpl::FillRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7268` | 112 | method | hidden | `CQuartzContextImpl::EDRECTtoCGRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f72d8` | 116 | method | hidden | `CQuartzContextImpl::FillRect(Efix32RECT const&) const` | — | 1. `Efix32RECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f734c` | 72 | method | hidden | `CQuartzContextImpl::FillRectQD(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7394` | 52 | method | hidden | `CQuartzContextImpl::StrokeRect(CGRect const&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f73c8` | 68 | method | hidden | `CQuartzContextImpl::StrokeRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f740c` | 72 | method | hidden | `CQuartzContextImpl::StrokeRectQD(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7454` | 20 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidth(CGRect const&, double) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7468` | 84 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidth(EDRECT const&, double) const` | — | 1. `EDRECT const&`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f74bc` | 80 | method | hidden | `CQuartzContextImpl::StrokeRectWithWidthQD(EHRECT const&, int) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f750c` | 16 | method | hidden | `CQuartzContextImpl::ClearRect(CGRect const&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f751c` | 36 | method | hidden | `CQuartzContextImpl::ClearRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7540` | 72 | method | hidden | `CQuartzContextImpl::ClearRectQD(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7588` | 8 | method | hidden | `CQuartzContextImpl::Clip() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7590` | 8 | method | hidden | `CQuartzContextImpl::EOClip() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7598` | 16 | method | hidden | `CQuartzContextImpl::ClipToRect(CGRect const&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f75a8` | 36 | method | hidden | `CQuartzContextImpl::ClipToRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f75cc` | 116 | method | hidden | `CQuartzContextImpl::ClipToRect(Efix32RECT const&) const` | — | 1. `Efix32RECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7640` | 72 | method | hidden | `CQuartzContextImpl::ClipToRectQD(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7688` | 44 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(CGRect&)` | — | 1. `CGRect&` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f76b4` | 96 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(ERECT&)` | — | 1. `ERECT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7714` | 236 | method | hidden | `CQuartzContextImpl::CGRectToERECT(CGRect const&, ERECT&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>2. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7800` | 104 | method | hidden | `CQuartzContextImpl::GetClipBoundingBox(EDRECT&)` | — | 1. `EDRECT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7868` | 180 | method | hidden | `CQuartzContextImpl::CGRectToEDRECT(CGRect const&, EDRECT&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>2. `EDRECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f791c` | 104 | method | hidden | `CQuartzContextImpl::GetClipBoundingBoxQD(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7984` | 572 | method | hidden | `CQuartzContextImpl::SetFillColor(double const*)` | — | 1. `double const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7bc0` | 464 | method | hidden | `CQuartzContextImpl::SetFillColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7d90` | 528 | method | hidden | `CQuartzContextImpl::SetStrokeColor(double const*)` | — | 1. `double const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f7fa0` | 464 | method | hidden | `CQuartzContextImpl::SetStrokeColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8170` | 200 | method | hidden | `CQuartzContextImpl::SetGrayFillColor(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8238` | 200 | method | hidden | `CQuartzContextImpl::SetGrayStrokeColor(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8300` | 8 | method | hidden | `CQuartzContextImpl::SetBlendMode(CGBlendMode)` | — | 1. `CGBlendMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8308` | 144 | method | hidden | `CQuartzContextImpl::DrawImage(int, int, int, int, CQuartzImage const&) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `CQuartzImage const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8398` | 64 | method | hidden | `CQuartzContextImpl::DrawImageQD(EHRECT const&, CQuartzImage const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `CQuartzImage const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f83d8` | 236 | method | hidden | `CQuartzContextImpl::DrawImageQD(EDRECT const&, CQuartzImage const&) const` | — | 1. `EDRECT const&`<br>2. `CQuartzImage const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f84c4` | 428 | method | hidden | `CQuartzContextImpl::DrawSubImageQD(CQuartzImage const&, EHRECT const&, EHRECT const&, double)` | — | 1. `CQuartzImage const&`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8670` | 140 | method | hidden | `CQuartzContextImpl::DrawTiledImageQD(EDRECT const&, CQuartzImage const&) const` | — | 1. `EDRECT const&`<br>2. `CQuartzImage const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f86fc` | 8 | method | hidden | `CQuartzContextImpl::SetTextPosition(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8704` | 72 | method | hidden | `CQuartzContextImpl::SetTextPosition(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f874c` | 8 | method | hidden | `CQuartzContextImpl::SetTextDrawingMode(CGTextDrawingMode)` | — | 1. `CGTextDrawingMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8754` | 348 | method | hidden | `CQuartzContextImpl::DrawPDFDocument(int, int, int, int, CGPDFDocument*, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `CGPDFDocument*`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f88b0` | 128 | method | hidden | `CQuartzContextImpl::ClipRectToCGRect(ERECT const&) const` | — | 1. `ERECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8930` | 28 | method | hidden | `CQuartzContextImpl::xformEDToCG(DPOINT const&) const` | — | 1. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f894c` | 28 | method | hidden | `CQuartzContextImpl::xformEFToCG(DPOINT const&) const` | — | 1. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8968` | 28 | method | hidden | `CQuartzContextImpl::xformCGToED(DPOINT const&) const` | — | 1. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8984` | 100 | method | hidden | `CQuartzContextImpl::TranslateCTM(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f89e8` | 156 | method | hidden | `CQuartzContextImpl::TranslateCTM(Efix32POINT&) const` | — | 1. `Efix32POINT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8a84` | 64 | method | hidden | `CQuartzContextImpl::MoveTo(DPOINT const&) const` | — | 1. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ac4` | 136 | method | hidden | `CQuartzContextImpl::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&) const` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b4c` | 64 | method | hidden | `CQuartzContextImpl::AddLineTo(DPOINT const&) const` | — | 1. `DPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b8c` | 8 | method | hidden | `CQuartzContextImpl::AddLineTo(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8b94` | 68 | method | hidden | `CQuartzContextImpl::MoveTo(Efix32POINT const&) const` | — | 1. `Efix32POINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8bd8` | 100 | method | hidden | `CQuartzContextImpl::MoveToQD(EHPOINT) const` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8c3c` | 96 | method | hidden | `CQuartzContextImpl::MoveToQD(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8c9c` | 68 | method | hidden | `CQuartzContextImpl::AddLineTo(Efix32POINT const&) const` | — | 1. `Efix32POINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ce0` | 100 | method | hidden | `CQuartzContextImpl::AddLineToQD(EHPOINT) const` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8d44` | 96 | method | hidden | `CQuartzContextImpl::AddLineToQD(double, double) const` | — | 1. `double`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8da4` | 260 | method | hidden | `CQuartzContextImpl::AddCurveToQD(int, int, int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ea8` | 164 | method | hidden | `CQuartzContextImpl::AddQuadCurveToQD(double, double, double, double) const` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8f4c` | 176 | method | hidden | `CQuartzContextImpl::EHRECTtoCGRect(EHRECT const&, CGRect&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `CGRect&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f8ffc` | 96 | method | hidden | `CQuartzContextImpl::CGRectToEHRECT(CGRect const&, EHRECT&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f905c` | 172 | method | hidden | `CQuartzContextImpl::CGRectToDunitDoubleRECT(CGRect const&, DunitDoubleRECT&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>2. `DunitDoubleRECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9108` | 16 | method | hidden | `CQuartzContextImpl::AddRect(CGRect const&) const` | — | 1. `CGRect const&` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9118` | 68 | method | hidden | `CQuartzContextImpl::AddRect(EDRECT const&) const` | — | 1. `EDRECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f915c` | 116 | method | hidden | `CQuartzContextImpl::AddRect(Efix32RECT const&) const` | — | 1. `Efix32RECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f91d0` | 72 | method | hidden | `CQuartzContextImpl::AddRectQD(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9218` | 220 | method | hidden | `CQuartzContextImpl::SetInterpolatedColor(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f92f4` | 64 | method | hidden | `CQuartzContextImpl::UpdateScaling()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9334` | 380 | method | hidden | `CQuartzContextImpl::UpdatePen(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f94b0` | 204 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(unsigned long, unsigned long, double, CGImageAlphaInfo, bool)` | none (constructor) | 1. `unsigned long`<br>2. `unsigned long`<br>3. `double`<br>4. `CGImageAlphaInfo`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f957c` | 4 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(unsigned long, unsigned long, double, CGImageAlphaInfo, bool)` | none (constructor) | 1. `unsigned long`<br>2. `unsigned long`<br>3. `double`<br>4. `CGImageAlphaInfo`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9580` | 164 | constructor | hidden | `CQuartzBitmapContext::CQuartzBitmapContext(void*, unsigned long, unsigned long, double, unsigned long, unsigned long, CGColorSpace*, bool, CGImageAlphaInfo, bool)` | none (constructor) | 1. `void*`<br>2. `unsigned long`<br>3. `unsigned long`<br>4. `double`<br>5. `unsigned long`<br>6. `unsigned long`<br>7. `CGColorSpace*`<br>8. `bool`<br>9. `CGImageAlphaInfo`<br>10. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9624` | 108 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9690` | 4 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9694` | 20 | destructor | hidden | `CQuartzBitmapContext::~CQuartzBitmapContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f96a8` | 156 | constructor | hidden | `StQuartzContext::StQuartzContext(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9744` | 8 | constructor | hidden | `StQuartzContext::StQuartzContext(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f974c` | 56 | destructor | hidden | `StQuartzContext::~StQuartzContext()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9784` | 8 | method | hidden | `CQuartzContextImpl::GetCGContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f978c` | 8 | method | hidden | `CQuartzContextImpl::GetPortRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9794` | 12 | method | hidden | `CQuartzContextImpl::SetPortRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97a0` | 8 | method | hidden | `CQuartzContextImpl::GetXDisp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97a8` | 8 | method | hidden | `CQuartzContextImpl::GetYDisp() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97b0` | 8 | method | hidden | `CQuartzContextImpl::GetHIThemeOrientation() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97b8` | 56 | method | hidden | `CQuartzContextImpl::GetBackingScaleFactor() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97f0` | 8 | method | hidden | `CQuartzContextImpl::QDxToCGx(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f97f8` | 20 | method | hidden | `CQuartzContextImpl::QDyToCGy(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f980c` | 8 | method | hidden | `CQuartzContextImpl::QDxToCGx(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9814` | 20 | method | hidden | `CQuartzContextImpl::QDyToCGy(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9828` | 8 | method | hidden | `CQuartzContextImpl::CGxToQDx(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9830` | 20 | method | hidden | `CQuartzContextImpl::CGyToQDy(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9844` | 4 | method | hidden | `CQuartzContextImpl::CGxToQDx(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9848` | 24 | method | hidden | `CQuartzContextImpl::CGyToQDy(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9860` | 4 | method | hidden | `CQuartzContextImpl::QDxToCGx(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9864` | 24 | method | hidden | `CQuartzContextImpl::QDyToCGy(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f987c` | 8 | method | hidden | `CQuartzContextImpl::IsCMYKColorSpace() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f9884` | 48 | destructor | hidden | `CDataProvider::~CDataProvider()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000f98b4` | 72 | library | hidden | `std::__1::__deque_base<ECOLOR, std::__1::allocator<ECOLOR>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f98fc` | 224 | library | hidden | `std::__1::__deque_base<ECOLOR, std::__1::allocator<ECOLOR>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f99dc` | 76 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f9a28` | 120 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::push_back(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f9aa0` | 808 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f9dc8` | 292 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::push_back(ECOLOR*&&)` | — | 1. `ECOLOR*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f9eec` | 296 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>>::push_front(ECOLOR*&&)` | — | 1. `ECOLOR*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa014` | 292 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>&>::push_back(ECOLOR*&&)` | — | 1. `ECOLOR*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa138` | 296 | library | hidden | `std::__1::__split_buffer<ECOLOR*, std::__1::allocator<ECOLOR*>&>::push_front(ECOLOR* const&)` | — | 1. `ECOLOR* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa260` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa2a8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa2d4` | 96 | library | hidden | `std::__1::deque<ECOLOR, std::__1::allocator<ECOLOR>>::pop_back()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa334` | 148 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa3c8` | 100 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnShareClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa42c` | 8 | method | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa434` | 4 | destructor | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa438` | 20 | destructor | hidden | `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa44c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fa480` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa538` | 48 | C++ function | hidden | `DoClose(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa568` | 20 | C++ function | hidden | `GetPageScrollVal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa57c` | 20 | C++ function | hidden | `GetMeasureScrollVal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa590` | 76 | C++ function | hidden | `GetMusicVisibleRect(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa5dc` | 20 | C++ function | hidden | `GetPageCtrlVal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa5f0` | 20 | C++ function | hidden | `GetPreviousViewPercent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa604` | 36 | C++ function | hidden | `GetViewStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa628` | 20 | C++ function | hidden | `GetVerticalScrollVal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa63c` | 16 | qualified function | hidden | `MusicViewAccess::ScaleVerticalScrollMax()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa64c` | 40 | C++ function | file-local | `ScaleEachVerticalScrollMax(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa674` | 100 | C++ function | hidden | `SetPageScrollVal(int, SSV_FLAG)` | — | 1. `int`<br>2. `SSV_FLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa6d8` | 152 | C++ function | hidden | `UpdateMusicView(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa770` | 100 | C++ function | hidden | `SetMeasureScrollVal(short, SSV_FLAG)` | — | 1. `short`<br>2. `SSV_FLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa7d4` | 112 | C++ function | hidden | `SetPageCtrlVal(short, SSV_FLAG)` | — | 1. `short`<br>2. `SSV_FLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa844` | 36 | C++ function | hidden | `SetViewStyle(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa868` | 100 | C++ function | hidden | `SetVerticalScrollVal(int, SSV_FLAG)` | — | 1. `int`<br>2. `SSV_FLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa8cc` | 8 | C++ function | hidden | `HitTestMusicView(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa8d4` | 16 | qualified function | hidden | `MusicViewAccess::ScaleMusicScrollers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa8e4` | 40 | C++ function | file-local | `ScaleEachMusicViewScrollers(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa90c` | 156 | C++ function | hidden | `ScaleMusicView(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fa9a8` | 104 | C++ function | hidden | `SyncActiveRulers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000faa10` | 56 | C++ function | hidden | `SyncActiveMeasNumBar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000faa48` | 352 | qualified function | hidden | `MusicViewUpdater::UpdateMusicView(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000faba8` | 820 | C++ function | file-local | `UpdateEachMusicView(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000faedc` | 148 | C++ function | hidden | `UpdateDocumentViews(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000faf70` | 124 | C++ function | hidden | `UpdateMusicViewRect(unsigned short, EHRECT const&)` | — | 1. `unsigned short`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fafec` | 268 | template instantiation | hidden | `FinVector<EHRECT>::AddItem(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb0f8` | 316 | C++ function | hidden | `UpdateMusicViewRectList(unsigned short, FinVector<EHRECT> const&)` | — | 1. `unsigned short`<br>2. `FinVector<EHRECT> const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb234` | 8 | C++ function | hidden | `ValidMusicView()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb23c` | 76 | C++ function | hidden | `ZoomMusicView(short, EHPOINT)` | — | 1. `short`<br>2. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb288` | 4 | C++ function | hidden | `DisablePaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb28c` | 4 | C++ function | hidden | `EnablePaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb290` | 88 | C++ function | hidden | `PageDisplayModeChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb2e8` | 20 | C++ function | hidden | `SyncMusicOrigin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb2fc` | 120 | qualified function | hidden | `MusicViewAccess::SetFinaleScrollRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb374` | 60 | qualified function | hidden | `MusicViewAccess::RecalcMeasureScrollMax()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3b0` | 16 | qualified function | hidden | `MusicViewAccess::RecalcMaxPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3c0` | 12 | C++ function | hidden | `FinaleDocumentWindowGetMusicViewProperties(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3cc` | 28 | C++ function | hidden | `Production_GetCurrentMusicWindowRebuildCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3e8` | 12 | C++ function | hidden | `GetCurrentMusicWindowRebuildCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb3f4` | 92 | C++ function | file-local | `SetEachMaxPage(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb498` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb4c4` | 40 | constructor | hidden | `MIDI_DEV::MIDI_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4ec` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4f0` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4f4` | 4 | destructor | hidden | `MIDI_DEV::~MIDI_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4f8` | 28 | method | hidden | `MIDI_DEV::GetMIDISystemID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb514` | 60 | method | hidden | `MIDI_DEV::SetName(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb550` | 12 | method | hidden | `MIDI_DEV::CopyName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb55c` | 76 | method | hidden | `MIDI_DEV::SetName(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb5a8` | 8 | method | hidden | `MIDI_DEV::GetType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb5b0` | 4 | library | hidden | `std::__1::stack<GlobalDocState*, std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>>::~stack()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb5b4` | 96 | method | hidden | `GlobalDocState::push(MusicViewProperties*)` | — | 1. `MusicViewProperties*` (layout: [MusicViewProperties](record-layouts.md#layout-MusicViewProperties)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb614` | 84 | method | hidden | `GlobalDocState::pop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb668` | 248 | constructor | hidden | `GlobalDocState::GlobalDocState(MusicViewProperties*)` | none (constructor) | 1. `MusicViewProperties*` (layout: [MusicViewProperties](record-layouts.md#layout-MusicViewProperties)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb760` | 40 | destructor | hidden | `EnigmaDrawingStuffSaver::~EnigmaDrawingStuffSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb788` | 108 | destructor | hidden | `GlobalDocState::~GlobalDocState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb7f4` | 4 | destructor | hidden | `GlobalDocState::~GlobalDocState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb7f8` | 20 | destructor | hidden | `GlobalDocState::~GlobalDocState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb80c` | 72 | library | hidden | `std::__1::__deque_base<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb854` | 224 | library | hidden | `std::__1::__deque_base<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb934` | 76 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb980` | 120 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::push_back(GlobalDocState* const&)` | — | 1. `GlobalDocState* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fb9f8` | 808 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fbd20` | 292 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::push_back(GlobalDocState**&&)` | — | 1. `GlobalDocState**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fbe44` | 296 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>>::push_front(GlobalDocState**&&)` | — | 1. `GlobalDocState**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fbf6c` | 292 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>&>::push_back(GlobalDocState**&&)` | — | 1. `GlobalDocState**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fc090` | 296 | library | hidden | `std::__1::__split_buffer<GlobalDocState**, std::__1::allocator<GlobalDocState**>&>::push_front(GlobalDocState** const&)` | — | 1. `GlobalDocState** const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fc1b8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fc200` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fc22c` | 96 | library | hidden | `std::__1::deque<GlobalDocState*, std::__1::allocator<GlobalDocState*>>::pop_back()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000fc28c` | 40 | static initializer | file-local | `__GLOBAL__sub_I_GlobalDocState.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:60` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29d30` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CQuartzContextImpl` | most functions of `CQuartzContextImpl` are here |  | `18CQuartzContextImpl` |
| `0x100c29d45` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CQuartzContext` | lies between data placed in this file |  | `14CQuartzContext` |
| `0x100c29d56` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CQuartzBitmapContext` | most functions of `CQuartzBitmapContext` are here |  | `20CQuartzBitmapContext` |
| `0x100c29d6d` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::HomeUploadedDocumentNoSharePage` | most functions of `fcdlg::HomeUploadedDocumentNoSharePage` are here |  | `N5fcdlg31HomeUploadedDocumentNoSharePageE` |
| `0x100c29d9f` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_DEV` | most functions of `MIDI_DEV` are here |  | `8MIDI_DEV` |
| `0x100c29da9` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GlobalDocState` | most functions of `GlobalDocState` are here |  | `14GlobalDocState` |
| `0x1028d1aa8` | 1,040 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CQuartzContextImpl` | used by code in this file only | 2 functions (`CQuartzContextImpl::CQuartzContextImpl`, `CQuartzContextImpl::~CQuartzContextImpl`) | 1 group, 128 slots; see Classes |
| `0x1028d1eb8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CQuartzBitmapContext` | used by code in this file only | 3 functions (`CQuartzBitmapContext::CQuartzBitmapContext`, `CQuartzBitmapContext::CQuartzBitmapContext`, …) | 1 group, 2 slots; see Classes |
| `0x1028d1ed8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CQuartzContext` | lies between data placed in this file |  | no base |
| `0x1028d1ee8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CQuartzContextImpl` | most functions of `CQuartzContextImpl` are here |  | single base: `CQuartzContext` (public) |
| `0x1028d1f00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CQuartzBitmapContext` | most functions of `CQuartzBitmapContext` are here |  | no base |
| `0x1028d1f10` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::HomeUploadedDocumentNoSharePage` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::InitializePageLayoutMap`) | 1 group, 84 slots; see Classes |
| `0x1028d21c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::HomeUploadedDocumentNoSharePage` | most functions of `fcdlg::HomeUploadedDocumentNoSharePage` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1028d21d8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_DEV` | used by code in this file only | 1 function (`MIDI_DEV::MIDI_DEV`) | 1 group, 5 slots; see Classes |
| `0x1028d2210` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_DEV` | most functions of `MIDI_DEV` are here |  | single base: `FINOBJECT` (public) |
| `0x1028d2228` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GlobalDocState` | used by code in this file only | 2 functions (`GlobalDocState::GlobalDocState`, `GlobalDocState::~GlobalDocState`) | 1 group, 2 slots; see Classes |
| `0x1028d2248` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GlobalDocState` | most functions of `GlobalDocState` are here |  | no base |
| `0x1029544c8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `sentinelcolor` | used only by code in this file | 2 functions (`CQuartzContextImpl::CQuartzContextImpl`, `CQuartzContextImpl::InitForNSView`) |  |
| `0x1029544d0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `shouldAntialias` | used only by code in this file | 5 functions (`CQuartzContextImpl::CQuartzContextImpl`, `CQuartzContextImpl::InitForNSView`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029544d8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MusicViewUpdater::updateMusicView` | used by code in this file only | 1 function (`UpdateMusicView`): read 8 at +0x0 | 1 pointer: +0x0 function `MusicViewUpdater::UpdateMusicView(unsigned short)` |
| `0x1029544e0` | ≤ 8 | `__DATA,__data` | global | hidden | `_setRebuildCodePtr` | used by code in this file only | 1 function (`GetCurrentMusicWindowRebuildCode`): read 8 at +0x0 | 1 pointer: +0x0 function `Production_GetCurrentMusicWindowRebuildCode()` |
| `0x1029623e8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `bAntiAliasBarlines` | used only by code in this file | 2 functions (`GetAntiAliasBarlines`, `SetAntiAliasBarlines`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029623e9` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `bAntiAliasStafflines` | used only by code in this file | 2 functions (`GetAntiAliasStafflines`, `SetAntiAliasStafflines`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029623f0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `BitmapContext` | used only by code in this file | 1 function (`StQuartzContext::StQuartzContext`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbc2b8` | ≤ 48 | `__DATA,__common` | static member | hidden | `GlobalDocState::m_stack` | used by code in this file only | 3 functions (`GlobalDocState::push`, `GlobalDocState::pop`, …): write 16 at +0x0; read 8 at +0x8; write 32 at +0x10; read 16 at +0x20 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CQuartzContextImpl`

Vtable `0x1028d1aa8`, 1,040 bytes, 1 group(s), 128 slot(s). Typeinfo: single base: `CQuartzContext` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CQuartzContextImpl::~CQuartzContextImpl()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 1 | function `CQuartzContextImpl::~CQuartzContextImpl()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 2 | function `CQuartzContextImpl::InitForNSView(CGContext*, CGRect, double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `CQuartzContextImpl::SetFlushOnDestruct(bool)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 4 | function `CQuartzContextImpl::GetFlushOnDestruct() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 5 | function `CQuartzContextImpl::GetCGContext() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 6 | function `CQuartzContextImpl::GetPortRect() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 7 | function `CQuartzContextImpl::SetPortRect(EHRECT const&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 8 | function `CQuartzContextImpl::UpdateTranslate()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 9 | function `CQuartzContextImpl::SaveGState()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 10 | function `CQuartzContextImpl::RestoreGState()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 11 | function `CQuartzContextImpl::ScaleCTM(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 12 | function `CQuartzContextImpl::TranslateCTM(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 13 | function `CQuartzContextImpl::RotateCTM(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 14 | function `CQuartzContextImpl::ConcatCTM(CGAffineTransform) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 15 | function `CQuartzContextImpl::GetCTM() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 16 | function `CQuartzContextImpl::SetPrintingPageHeight(double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 17 | function `CQuartzContextImpl::SetLineWidth(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 18 | function `CQuartzContextImpl::SetLineCap(CGLineCap) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 19 | function `CQuartzContextImpl::SetLineJoin(CGLineJoin) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 20 | function `CQuartzContextImpl::SetMiterLimit(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 21 | function `CQuartzContextImpl::SetLineDash(double, double const*, unsigned long) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 22 | function `CQuartzContextImpl::SetFlatness(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 23 | function `CQuartzContextImpl::SetAlpha(double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 24 | function `CQuartzContextImpl::BeginPath() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 25 | function `CQuartzContextImpl::MoveTo(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 26 | function `CQuartzContextImpl::MoveTo(DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 27 | function `CQuartzContextImpl::MoveTo(Efix32POINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 28 | function `CQuartzContextImpl::MoveToQD(EHPOINT) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 29 | function `CQuartzContextImpl::MoveToQD(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 30 | function `CQuartzContextImpl::AddLineTo(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 31 | function `CQuartzContextImpl::AddLineTo(DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 32 | function `CQuartzContextImpl::AddLineTo(Efix32POINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 33 | function `CQuartzContextImpl::AddLineToQD(EHPOINT) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 34 | function `CQuartzContextImpl::AddLineToQD(double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 35 | function `CQuartzContextImpl::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 36 | function `CQuartzContextImpl::AddCurveToQD(int, int, int, int, int, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 37 | function `CQuartzContextImpl::AddQuadCurveToQD(double, double, double, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 38 | function `CQuartzContextImpl::ClosePath() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 39 | function `CQuartzContextImpl::AddRect(CGRect const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 40 | function `CQuartzContextImpl::AddRect(EDRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 41 | function `CQuartzContextImpl::AddRect(Efix32RECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 42 | function `CQuartzContextImpl::AddRectQD(EHRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 43 | function `CQuartzContextImpl::AddArc(double, double, double, double, double, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 44 | function `CQuartzContextImpl::AddArcQD(double, double, double, double, double, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 45 | function `CQuartzContextImpl::IsPathEmpty() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 46 | function `CQuartzContextImpl::DrawPath(CGPathDrawingMode) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 47 | function `CQuartzContextImpl::FillPath() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 48 | function `CQuartzContextImpl::StrokePath() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 49 | function `CQuartzContextImpl::FillRect(CGRect const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 50 | function `CQuartzContextImpl::FillRect(EDRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 51 | function `CQuartzContextImpl::FillRect(Efix32RECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 52 | function `CQuartzContextImpl::FillRectQD(EHRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 53 | function `CQuartzContextImpl::StrokeRect(CGRect const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 54 | function `CQuartzContextImpl::StrokeRect(EDRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 55 | function `CQuartzContextImpl::StrokeRectQD(EHRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 56 | function `CQuartzContextImpl::StrokeRectWithWidth(CGRect const&, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 57 | function `CQuartzContextImpl::StrokeRectWithWidth(EDRECT const&, double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 58 | function `CQuartzContextImpl::StrokeRectWithWidthQD(EHRECT const&, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 59 | function `CQuartzContextImpl::ClearRect(CGRect const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 60 | function `CQuartzContextImpl::ClearRect(EDRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 61 | function `CQuartzContextImpl::ClearRectQD(EHRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 62 | function `CQuartzContextImpl::Clip() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 63 | function `CQuartzContextImpl::EOClip() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 64 | function `CQuartzContextImpl::ClipToRect(CGRect const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 65 | function `CQuartzContextImpl::ClipToRect(EDRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 66 | function `CQuartzContextImpl::ClipToRect(Efix32RECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 67 | function `CQuartzContextImpl::ClipToRectQD(EHRECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 68 | function `CQuartzContextImpl::GetClipBoundingBox(CGRect&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 69 | function `CQuartzContextImpl::GetClipBoundingBox(ERECT&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 70 | function `CQuartzContextImpl::GetClipBoundingBox(EDRECT&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 71 | function `CQuartzContextImpl::GetClipBoundingBoxQD(EHRECT&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 72 | function `CQuartzContextImpl::SetFillColor(double const*)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 73 | function `CQuartzContextImpl::SetFillColor(ECOLOR const&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 74 | function `CQuartzContextImpl::SetStrokeColor(double const*)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 75 | function `CQuartzContextImpl::SetStrokeColor(ECOLOR const&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 76 | function `CQuartzContextImpl::SetGrayFillColor(double, double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 77 | function `CQuartzContextImpl::SetGrayStrokeColor(double, double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 78 | function `CQuartzContextImpl::SetBlendMode(CGBlendMode)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 79 | function `CQuartzContextImpl::DrawImage(int, int, int, int, CQuartzImage const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 80 | function `CQuartzContextImpl::DrawImageQD(EHRECT const&, CQuartzImage const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 81 | function `CQuartzContextImpl::DrawImageQD(EDRECT const&, CQuartzImage const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 82 | function `CQuartzContextImpl::DrawSubImageQD(CQuartzImage const&, EHRECT const&, EHRECT const&, double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 83 | function `CQuartzContextImpl::DrawTiledImageQD(EDRECT const&, CQuartzImage const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 84 | function `CQuartzContextImpl::SetTextPosition(double, double)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 85 | function `CQuartzContextImpl::SetTextPosition(DPOINT const&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 86 | function `CQuartzContextImpl::SetTextDrawingMode(CGTextDrawingMode)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 87 | function `CQuartzContextImpl::DrawPDFDocument(int, int, int, int, CGPDFDocument*, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 88 | function `CQuartzContextImpl::Synchronize() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 89 | function `CQuartzContextImpl::SetShouldAntialias(bool) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 90 | function `CQuartzContextImpl::GetData() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 91 | function `CQuartzContextImpl::GetWidth() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 92 | function `CQuartzContextImpl::GetHeight() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 93 | function `CQuartzContextImpl::GetBitsPerComponent() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 94 | function `CQuartzContextImpl::GetBitsPerPixel() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 95 | function `CQuartzContextImpl::GetBytesPerRow() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 96 | function `CQuartzContextImpl::GetColorSpace() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 97 | function `CQuartzContextImpl::GetAlphaInfo() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 98 | function `CQuartzContextImpl::TranslateCTM(int, int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 99 | function `CQuartzContextImpl::TranslateCTM(Efix32POINT&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 100 | function `CQuartzContextImpl::EHRECTtoCGRect(EHRECT const&, CGRect&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 101 | function `CQuartzContextImpl::CGRectToEHRECT(CGRect const&, EHRECT&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 102 | function `CQuartzContextImpl::CGRectToDunitDoubleRECT(CGRect const&, DunitDoubleRECT&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 103 | function `CQuartzContextImpl::SetColor(ECOLOR const&)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 104 | function `CQuartzContextImpl::SetInterpolatedColor(short, bool)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 105 | function `CQuartzContextImpl::GetStrokeColor(ECOLOR&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 106 | function `CQuartzContextImpl::GetFillColor(ECOLOR&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 107 | function `CQuartzContextImpl::UpdateScaling()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 108 | function `CQuartzContextImpl::UpdatePen(bool)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 109 | function `CQuartzContextImpl::GetXDisp() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 110 | function `CQuartzContextImpl::GetYDisp() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 111 | function `CQuartzContextImpl::GetHIThemeOrientation() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 112 | function `CQuartzContextImpl::GetBackingScaleFactor() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 113 | function `CQuartzContextImpl::ClipRectToCGRect(ERECT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 114 | function `CQuartzContextImpl::QDxToCGx(short) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 115 | function `CQuartzContextImpl::QDyToCGy(short) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 116 | function `CQuartzContextImpl::QDxToCGx(int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 117 | function `CQuartzContextImpl::QDyToCGy(int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 118 | function `CQuartzContextImpl::CGxToQDx(int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 119 | function `CQuartzContextImpl::CGyToQDy(int) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 120 | function `CQuartzContextImpl::CGxToQDx(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 121 | function `CQuartzContextImpl::CGyToQDy(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 122 | function `CQuartzContextImpl::QDxToCGx(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 123 | function `CQuartzContextImpl::QDyToCGy(double) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 124 | function `CQuartzContextImpl::xformEDToCG(DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 125 | function `CQuartzContextImpl::xformEFToCG(DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 126 | function `CQuartzContextImpl::xformCGToED(DPOINT const&) const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 127 | function `CQuartzContextImpl::IsCMYKColorSpace() const` | [60](060-GlobalDocState.cpp.md) |

</details>
### `CQuartzBitmapContext`

Vtable `0x1028d1eb8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CQuartzBitmapContext::~CQuartzBitmapContext()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 1 | function `CQuartzBitmapContext::~CQuartzBitmapContext()` | [60](060-GlobalDocState.cpp.md) |

</details>
### `fcdlg::HomeUploadedDocumentNoSharePage`

Vtable `0x1028d1f10`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPropertyPageLayout` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 1 | function `fcdlg::HomeUploadedDocumentNoSharePage::~HomeUploadedDocumentNoSharePage()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::HomeUploadedDocumentNoSharePage::OnInitDialog()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 8 | function `fcdlg::HomeUploadedDocumentNoSharePage::OnWM_COMMAND(int, int, long, long)` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `MIDI_DEV`

Vtable `0x1028d21d8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `FINOBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_DEV::~MIDI_DEV()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 1 | function `MIDI_DEV::~MIDI_DEV()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `MIDI_DEV::GetType()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |

</details>
### `GlobalDocState`

Vtable `0x1028d2228`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GlobalDocState::~GlobalDocState()` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 1 | function `GlobalDocState::~GlobalDocState()` | [60](060-GlobalDocState.cpp.md) |

</details>
