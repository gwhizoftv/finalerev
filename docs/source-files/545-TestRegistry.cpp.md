# TestRegistry.cpp

[Index](../SOURCE-FILES.md) · range 545 of 635 · previous: [ECOLOR.CPP](544-ECOLOR.CPP.md) · next: [PROCARAT.CPP](546-PROCARAT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008edd94` |
| End (exclusive) | `0x1008f8808` |
| Bytes | 43,636 |
| Functions | 211 (217 names) |
| Static initializer | `__GLOBAL__sub_I_TestRegistry.cpp` at `0x1008f87cc`, 60 bytes |
| Types | static initializer 1, constructor 14, destructor 5, method 141, qualified function 3, C++ function 12, C function 1, thunk 8, template instantiation 1, library 25 |
| Linkage | hidden 202, file-local 9 |
| Main owners | `TGRAPHIC` 53, `XGraphic` 49, `FBezier` 22, `ePolyCurve` 18, (unqualified) 14 |
| Cold parts at the end of the code | 4 (232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008edd94` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` |
| `0x1008edda0` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` |
| `0x1008eddac` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` |
| `0x1008eddb8` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` |
| `0x1008eddc4` | 40 | constructor | hidden | `FBezier::FBezier()` |
| `0x1008eddec` | 72 | constructor | hidden | `FBezier::FBezier(DPOINT const*, FBezier::CP_TYPE)` |
| `0x1008ede34` | 84 | constructor | hidden | `FBezier::FBezier(EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, FBezier::CP_TYPE)` |
| `0x1008ede88` | 52 | constructor | hidden | `FBezier::FBezier(LBezier const&)` |
| `0x1008edebc` | 48 | method | hidden | `FBezier::SetControlPointsAndCPType(DPOINT const*, FBezier::CP_TYPE)` |
| `0x1008edeec` | 36 | method | hidden | `FBezier::GetControlPoints(DPOINT*) const` |
| `0x1008edf10` | 488 | method | hidden | `FBezier::GetControlPointBoundRect() const` |
| `0x1008ee0f8` | 1,744 | method | hidden | `FBezier::CalcBoundRect(double) const` |
| `0x1008ee7c8` | 100 | method | hidden | `FBezier::ChangeCPType(FBezier::CP_TYPE)` |
| `0x1008ee82c` | 172 | method | hidden | `FBezier::Rotate(DPOINT const&, EROTATION const&, EROT_DIRECTION)` |
| `0x1008ee8d8` | 152 | method | hidden | `FBezier::RotateAroundStart(EROTATION const&, EROT_DIRECTION)` |
| `0x1008ee970` | 152 | method | hidden | `FBezier::RotateAroundEnd(EROTATION const&, EROT_DIRECTION)` |
| `0x1008eea08` | 444 | method | hidden | `FBezier::ScaleRotateAroundStart(EROTATION const&, EROT_DIRECTION)` |
| `0x1008eebc4` | 56 | method | hidden | `FBezier::Offset(double, double)` |
| `0x1008eebfc` | 76 | method | hidden | `FBezier::Scale(double, double)` |
| `0x1008eec48` | 452 | method | hidden | `FBezier::ScaleRotateAroundEnd(EROTATION const&, EROT_DIRECTION)` |
| `0x1008eee0c` | 196 | method | hidden | `FBezier::ScaleLiftStart(double)` |
| `0x1008eeed0` | 196 | method | hidden | `FBezier::ScaleLiftEnd(double)` |
| `0x1008eef94` | 44 | method | hidden | `FBezier::Offset(DPOINT const&)` |
| `0x1008eefc0` | 56 | method | hidden | `FBezier::Reverse()` |
| `0x1008eeff8` | 56 | method | hidden | `FBezier::GetPointList(FinVector<DPOINT>&) const` |
| `0x1008ef030` | 48 | method | hidden | `FBezier::DrawBezier() const` |
| `0x1008ef060` | 168 | constructor | hidden | `FSlur::FSlur(DPOINT const*, ETOFFSET const&, ETOFFSET const&, double, FBezier::CP_TYPE)` |
| `0x1008ef108` | 152 | constructor | hidden | `FSlur::FSlur(FBezier const&, ETOFFSET const&, ETOFFSET const&, double)` |
| `0x1008ef1a0` | 4 | constructor | hidden | `FSlur::FSlur(FBezier const&, ETOFFSET const&, ETOFFSET const&, double)` |
| `0x1008ef1a4` | 592 | method | hidden | `FSlur::Recalc()` |
| `0x1008ef3f4` | 368 | C++ function | hidden | `CalcTAtX(LBezier const&, double)` |
| `0x1008ef564` | 164 | C++ function | hidden | `double bezier_noderiv<double>(double, double, double, double, double, bool)` |
| `0x1008ef608` | 332 | C++ function | hidden | `CalculateBezierYAtXLeftAndRightOfArtic(LBezier const&, double, double, double&, double&)` |
| `0x1008ef754` | 224 | method | hidden | `FSlur::DrawSlur() const` |
| `0x1008ef834` | 1,592 | method | hidden | `FSlur::DrawSlur(bool, double, double) const` |
| `0x1008efe6c` | 40 | constructor | hidden | `LBezier::LBezier(FBezier const&)` |
| `0x1008efe94` | 216 | method | hidden | `LBezier::Length(double) const` |
| `0x1008eff6c` | 60 | method | hidden | `ePolyCurve::SetStartPoint(DPOINT const&)` |
| `0x1008effa8` | 32 | method | hidden | `FSlur::GetInnerPoints(DPOINT*) const` |
| `0x1008effc8` | 244 | method | hidden | `LBezier::TAtLength(double&, double) const` |
| `0x1008f00bc` | 212 | method | hidden | `LBezier::TSplit(LBezier&, double)` |
| `0x1008f0190` | 664 | C++ function | file-local | `CalcBezierAndLineIntersection(LBezier const&, double, DPOINT const&, DPOINT const&)` |
| `0x1008f0428` | 156 | method | hidden | `ePolyCurve::AddMoveTo(DPOINT const&)` |
| `0x1008f04c4` | 116 | method | hidden | `ePolyCurve::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&)` |
| `0x1008f0538` | 60 | method | hidden | `ePolyCurve::AddLineTo(DPOINT const&)` |
| `0x1008f0574` | 72 | destructor | hidden | `ePolyCurve::~ePolyCurve()` |
| `0x1008f05bc` | 104 | method | hidden | `FSlur::GetPointList(FinVector<DPOINT>&) const` |
| `0x1008f0624` | 176 | method | hidden | `FSlur::CreatePointList(ePolyCurve&) const` |
| `0x1008f06d4` | 252 | method | hidden | `LBezier::Split(LBezier&, LBezier&) const` |
| `0x1008f07d0` | 404 | C++ function | file-local | `DoBezierPts(LBezier const&, double, double&, double&, double&)` |
| `0x1008f0964` | 212 | constructor | hidden | `ePolyCurve::ePolyCurve(FinVector<DPOINT> const&)` |
| `0x1008f0a38` | 4 | constructor | hidden | `ePolyCurve::ePolyCurve(FinVector<DPOINT> const&)` |
| `0x1008f0a3c` | 172 | method | hidden | `ePolyCurve::TrimCurve()` |
| `0x1008f0ae8` | 216 | method | hidden | `ePolyCurve::GetEndPoint() const` |
| `0x1008f0bc0` | 420 | template instantiation | hidden | `FinVector<ePolyCurve::DRAW_OP>::AddItem(ePolyCurve::DRAW_OP const&)` |
| `0x1008f0d64` | 92 | method | hidden | `ePolyCurve::AddCurveTo(FBezier const&)` |
| `0x1008f0dc0` | 1,148 | method | hidden | `ePolyCurve::GetControlPointBoundRect() const` |
| `0x1008f123c` | 908 | method | hidden | `ePolyCurve::CalcBoundRect(double, bool) const` |
| `0x1008f15c8` | 1,784 | method | hidden | `ePolyCurve::UpdateBoundRectForPenWidth(double, bool, EDRECT&) const` |
| `0x1008f1cc0` | 728 | C++ function | file-local | `UpdateBoundRectForLineCap(EDRECT&, DPOINT const&, DPOINT const&, bool, double, SYS_LINECAP_TYPE)` |
| `0x1008f1f98` | 716 | C++ function | file-local | `UpdateBoundRectForLineJoin(EDRECT&, DPOINT const&, DPOINT const&, DPOINT const&, double, SYS_LINEJOIN_TYPE)` |
| `0x1008f2264` | 16 | method | hidden | `ePolyCurve::Clear()` |
| `0x1008f2274` | 28 | method | hidden | `ePolyCurve::GetSize() const` |
| `0x1008f2290` | 256 | method | hidden | `ePolyCurve::OffsetCurve(double, double)` |
| `0x1008f2390` | 512 | method | hidden | `ePolyCurve::CreateOpListForRoundedCornerRectangle(EDRECT, double)` |
| `0x1008f2590` | 72 | destructor | hidden | `ePolyCurve::~ePolyCurve()` |
| `0x1008f25d8` | 780 | library | hidden | `std::__1::pair<double, double> boost::math::tools::bracket_and_solve_root<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double, bool, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` |
| `0x1008f28e4` | 1,568 | library | hidden | `std::__1::pair<double, double> boost::math::tools::toms748_solve<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double const&, double const&, double const&, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` |
| `0x1008f2f04` | 416 | library | hidden | `void boost::math::policies::detail::raise_error<boost::math::evaluation_error, double>(char const*, char const*, double const&)` |
| `0x1008f30a4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008f3140` | 312 | library | hidden | `boost::math::policies::detail::replace_all_in_string(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, char const*, char const*)` |
| `0x1008f3278` | 432 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> boost::math::policies::detail::prec_format<double>(double const&)` |
| `0x1008f3428` | 80 | library | hidden | `void boost::throw_exception<boost::math::evaluation_error>(boost::math::evaluation_error const&)` |
| `0x1008f3478` | 92 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::wrapexcept(boost::math::evaluation_error const&)` |
| `0x1008f34d4` | 64 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f3514` | 252 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::clone() const` |
| `0x1008f3610` | 80 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::rethrow() const` |
| `0x1008f3660` | 64 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f36a0` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f36d8` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f371c` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f3750` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` |
| `0x1008f3794` | 196 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::wrapexcept(boost::wrapexcept<boost::math::evaluation_error> const&)` |
| `0x1008f3858` | 304 | library | hidden | `void boost::math::tools::detail::bracket<bezier_functor_noderiv<double>, double>(bezier_functor_noderiv<double>, double&, double&, double, double&, double&, double&, double&)` |
| `0x1008f3988` | 444 | library | hidden | `double boost::math::tools::detail::quadratic_interpolate<double>(double const&, double const&, double const&, double const&, double const&, double const&, unsigned int)` |
| `0x1008f3b44` | 200 | library | hidden | `double boost::math::tools::detail::cubic_interpolate<double>(double const&, double const&, double const&, double const&, double const&, double const&, double const&, double const&)` |
| `0x1008f3c0c` | 416 | library | hidden | `void boost::math::policies::detail::raise_error<std::domain_error, double>(char const*, char const*, double const&)` |
| `0x1008f3dac` | 80 | library | hidden | `void boost::throw_exception<std::domain_error>(std::domain_error const&)` |
| `0x1008f3dfc` | 92 | library | hidden | `boost::wrapexcept<std::domain_error>::wrapexcept(std::domain_error const&)` |
| `0x1008f3e58` | 64 | library | hidden | `boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f3e98` | 252 | library | hidden | `boost::wrapexcept<std::domain_error>::clone() const` |
| `0x1008f3f94` | 80 | library | hidden | `boost::wrapexcept<std::domain_error>::rethrow() const` |
| `0x1008f3fe4` | 64 | library | hidden | `boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f4024` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f405c` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f40a0` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f40d4` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` |
| `0x1008f4118` | 196 | library | hidden | `boost::wrapexcept<std::domain_error>::wrapexcept(boost::wrapexcept<std::domain_error> const&)` |
| `0x1008f41dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008f41ec` | 300 | constructor | hidden | `XGraphic::XGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` |
| `0x1008f4318` | 272 | method | hidden | `XGraphic::MakeAttacher(short)` |
| `0x1008f4428` | 4 | constructor | hidden | `XGraphic::XGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` |
| `0x1008f442c` | 312 | constructor | hidden | `XGraphic::XGraphic(XGraphic const&)` |
| `0x1008f4564` | 4 | constructor | hidden | `XGraphic::XGraphic(XGraphic const&)` |
| `0x1008f4568` | 172 | destructor | hidden | `XGraphic::~XGraphic()` |
| `0x1008f4614` | 4 | destructor | hidden | `XGraphic::~XGraphic()` |
| `0x1008f4618` | 20 | destructor | hidden | `XGraphic::~XGraphic()` |
| `0x1008f462c` | 200 | method | hidden | `XGraphic::IXGraphicSize(int, int, EHPOINT const&)` |
| `0x1008f46f4` | 8 | method | hidden | `XGraphic::GetAdjPage() const` |
| `0x1008f46fc` | 8 | method | hidden | `XGraphic::GetPage() const` |
| `0x1008f4704` | 8 | method | hidden | `XGraphic::RestorePercent() const` |
| `0x1008f470c` | 636 | method | hidden | `XGraphic::SetDeviceRect(EHRECT const&)` |
| `0x1008f4988` | 152 | method | hidden | `XGraphic::GetDeviceRect(EHRECT&) const` |
| `0x1008f4a20` | 552 | method | hidden | `XGraphic::Change(TGRAPHIC const&, GraphicID const*, bool, XGraphic const*, bool, bool, LINK_ITEMS_TYPE, XGraphic::XGRAPHIC_CHANGE_TYPE)` |
| `0x1008f4c48` | 304 | method | hidden | `TGRAPHIC::MoveOnePageGraphicAssign(short, short, short)` |
| `0x1008f4d78` | 320 | method | hidden | `TGRAPHIC::MoveOneMeasGraphicAssign(short, short, short, short, short)` |
| `0x1008f4eb8` | 84 | method | hidden | `XGraphic::Delete(bool)` |
| `0x1008f4f0c` | 364 | method | hidden | `XGraphic::Hit(EHRECT const&, short, short) const` |
| `0x1008f5078` | 400 | method | hidden | `XGraphic::IsVisible(short, short) const` |
| `0x1008f5208` | 548 | method | hidden | `XGraphic::Hit(ERECT const&, short, short) const` |
| `0x1008f542c` | 92 | method | hidden | `XGraphic::InDeviceRect(EHRECT const&) const` |
| `0x1008f5488` | 184 | method | hidden | `XGraphic::GetPos(int&, int&) const` |
| `0x1008f5540` | 596 | method | hidden | `XGraphic::Draw(EOBJID, int, int, int, int)` |
| `0x1008f5794` | 164 | method | hidden | `XGraphic::DrawHiddenGraphic(int, int, int, int) const` |
| `0x1008f5838` | 8 | method | hidden | `XGraphic::IsMissing() const` |
| `0x1008f5840` | 692 | method | hidden | `XGraphic::DrawGraphic(int, int, int, int) const` |
| `0x1008f5af4` | 132 | method | hidden | `XGraphic::GetBoundRect() const` |
| `0x1008f5b78` | 116 | method | hidden | `XGraphic::GetBoundRect(Efix32BoundRect&) const` |
| `0x1008f5bec` | 20 | method | hidden | `XGraphic::IsEmbedded() const` |
| `0x1008f5c00` | 4 | method | hidden | `XGraphic::Erase() const` |
| `0x1008f5c04` | 220 | method | hidden | `XGraphic::GetType(unsigned short*, short) const` |
| `0x1008f5ce0` | 8 | method | hidden | `XGraphic::CopyCFName() const` |
| `0x1008f5ce8` | 8 | method | hidden | `XGraphic::CopyCFFullPath() const` |
| `0x1008f5cf0` | 8 | method | hidden | `XGraphic::GetFullPath(bool, bool) const` |
| `0x1008f5cf8` | 8 | method | hidden | `XGraphic::SetFullPath(FinUString const&)` |
| `0x1008f5d00` | 8 | method | hidden | `XGraphic::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` |
| `0x1008f5d08` | 12 | method | hidden | `XGraphic::GetCmper() const` |
| `0x1008f5d14` | 44 | method | hidden | `XGraphic::ChooseFile(EWND, bool)` |
| `0x1008f5d40` | 176 | method | hidden | `XGraphic::SetEmbedded(EWND, bool, bool, ENIGMAFILE const*)` |
| `0x1008f5df0` | 96 | method | hidden | `XGraphic::SetGraphicCmper(unsigned short)` |
| `0x1008f5e50` | 380 | method | hidden | `XGraphic::IdentifyFile(ENIGMAFILE const&, unsigned char const*)` |
| `0x1008f5fcc` | 472 | method | hidden | `XGraphic::GetGraphicTypeFromFilename(FileString const&, bool)` |
| `0x1008f61a4` | 52 | method | hidden | `XGraphic::InstallEditObject(GraphicSelection*)` |
| `0x1008f61d8` | 8 | method | hidden | `XGraphic::GetXFile() const` |
| `0x1008f61e0` | 8 | method | hidden | `XGraphic::SetXFile(XFile const&)` |
| `0x1008f61e8` | 8 | method | hidden | `XGraphic::GetXFilePtr()` |
| `0x1008f61f0` | 12 | method | hidden | `XGraphic::GetEnigmaFile() const` |
| `0x1008f61fc` | 64 | method | hidden | `XGraphic::IsIndRightPagePos() const` |
| `0x1008f623c` | 116 | C++ function | file-local | `ExtMatchesString(FileString const&, int)` |
| `0x1008f62b0` | 144 | method | hidden | `XGraphic::GetFilenameExtFromGraphicType(EFILE_TYPE)` |
| `0x1008f6340` | 180 | method | hidden | `TGRAPHIC::ReverseBytes()` |
| `0x1008f63f4` | 80 | method | hidden | `TGRAPHIC::LoadMeasGraphic(short, short, short)` |
| `0x1008f6444` | 64 | method | hidden | `TGRAPHIC::LoadMeasGraphicPart(short, short, short, short)` |
| `0x1008f6484` | 80 | method | hidden | `TGRAPHIC::LoadPageGraphic(short, short)` |
| `0x1008f64d4` | 64 | method | hidden | `TGRAPHIC::LoadPageGraphicPart(short, short, short)` |
| `0x1008f6514` | 80 | method | hidden | `TGRAPHIC::LoadShapeGraphic(short, short)` |
| `0x1008f6564` | 64 | method | hidden | `TGRAPHIC::LoadShapeGraphicPart(short, short, short)` |
| `0x1008f65a4` | 28 | method | hidden | `TGRAPHIC::SaveMeasGraphic(short, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1008f65c0` | 532 | method | hidden | `TGRAPHIC::SaveMeasGraphicPart(short, short, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1008f67d4` | 32 | method | hidden | `TGRAPHIC::SetIsHidden(bool)` |
| `0x1008f67f4` | 356 | method | hidden | `TGRAPHIC::SetMeasBasedLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` |
| `0x1008f6958` | 28 | method | hidden | `TGRAPHIC::SavePageGraphic(short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1008f6974` | 636 | method | hidden | `TGRAPHIC::SavePageGraphicPart(short, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1008f6bf0` | 340 | method | hidden | `TGRAPHIC::SetPageBasedLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` |
| `0x1008f6d44` | 120 | method | hidden | `TGRAPHIC::SaveShapeGraphic(short, short) const` |
| `0x1008f6dbc` | 36 | method | hidden | `TGRAPHIC::MeasGraphicExists(short, short, short)` |
| `0x1008f6de0` | 28 | method | hidden | `TGRAPHIC::PageGraphicExists(short, short)` |
| `0x1008f6dfc` | 28 | method | hidden | `TGRAPHIC::ShapeGraphicExists(short, short)` |
| `0x1008f6e18` | 20 | method | hidden | `TGRAPHIC::SetDisplayType(unsigned short)` |
| `0x1008f6e2c` | 20 | method | hidden | `TGRAPHIC::SetHAlign(unsigned short)` |
| `0x1008f6e40` | 20 | method | hidden | `TGRAPHIC::SetVAlign(unsigned short)` |
| `0x1008f6e54` | 20 | method | hidden | `TGRAPHIC::SetAlignPos(unsigned short)` |
| `0x1008f6e68` | 32 | method | hidden | `TGRAPHIC::SetFixedPerc(bool)` |
| `0x1008f6e88` | 20 | method | hidden | `TGRAPHIC::SetRightPgHAlign(unsigned short)` |
| `0x1008f6e9c` | 20 | method | hidden | `TGRAPHIC::SetRightPgVAlign(unsigned short)` |
| `0x1008f6eb0` | 20 | method | hidden | `TGRAPHIC::SetRightPgAlignPos(unsigned short)` |
| `0x1008f6ec4` | 32 | method | hidden | `TGRAPHIC::SetRightPgFixedPerc(bool)` |
| `0x1008f6ee4` | 40 | method | hidden | `TGRAPHIC::GetNewShapeGraphicCmper()` |
| `0x1008f6f0c` | 420 | method | hidden | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, int, int)` |
| `0x1008f70b0` | 176 | method | hidden | `TGRAPHIC::SweepMeasGraphicAssign(short&, short&, short&)` |
| `0x1008f7160` | 40 | method | hidden | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, short)` |
| `0x1008f7188` | 36 | method | hidden | `TGRAPHIC::MoveMeasGraphicAssignReplace(short, short, short, short)` |
| `0x1008f71ac` | 36 | method | hidden | `TGRAPHIC::CopyMeasGraphicAssignReplace(short, short, short, short)` |
| `0x1008f71d0` | 20 | method | hidden | `TGRAPHIC::DeletePageGraphicAssign(short)` |
| `0x1008f71e4` | 88 | method | hidden | `TGRAPHIC::DeletePageGraphicAssign(short, short)` |
| `0x1008f723c` | 60 | method | hidden | `TGRAPHIC::MovePageGraphicAssign(short, short)` |
| `0x1008f7278` | 204 | method | hidden | `TGRAPHIC::ResyncPageNumbers(short)` |
| `0x1008f7344` | 88 | method | hidden | `TGRAPHIC::DeleteShapeGraphicAssign(short, short)` |
| `0x1008f739c` | 184 | method | hidden | `TGRAPHIC::GetPageBasedLinkState(short, short)` |
| `0x1008f7454` | 224 | method | hidden | `TGRAPHIC::GetMeasBasedLinkState(short, short, short)` |
| `0x1008f7534` | 156 | method | hidden | `TGRAPHIC::SweepPageGraphicAssign(short&, short&)` |
| `0x1008f75d0` | 156 | method | hidden | `TGRAPHIC::SweepShapeGraphicAssign(short&, short&)` |
| `0x1008f766c` | 176 | method | hidden | `TGRAPHIC::SweepMeasGraphicAssignBack(short&, short&, short&)` |
| `0x1008f771c` | 156 | method | hidden | `TGRAPHIC::SweepPageGraphicAssignBack(short&, short&)` |
| `0x1008f77b8` | 156 | method | hidden | `TGRAPHIC::SweepShapeGraphicAssignBack(short&, short&)` |
| `0x1008f7854` | 548 | method | hidden | `TGRAPHIC::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` |
| `0x1008f7a78` | 292 | method | hidden | `TGRAPHIC::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008f7b9c` | 248 | method | hidden | `TGRAPHIC::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x1008f7c94` | 132 | method | hidden | `TGRAPHIC::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x1008f7d18` | 364 | method | hidden | `TGRAPHIC::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x1008f7e84` | 364 | method | hidden | `TGRAPHIC::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x1008f7ff0` | 12 | method | hidden | `XGraphic::IsTypeInLineage(ReportObjectType) const` |
| `0x1008f7ffc` | 12 | C++ function | hidden | `GetRunningUnitTestsCppUnitLite()` |
| `0x1008f8008` | 12 | C++ function | hidden | `SetRunningUnitTestsCppUnitLite(bool)` |
| `0x1008f8014` | 28 | C++ function | hidden | `GetUnitTestStringCppUnitLite()` |
| `0x1008f8030` | 44 | C++ function | hidden | `SetUnitTestStringCppUnitLite(char const*)` |
| `0x1008f805c` | 52 | qualified function | hidden | `TestRegistry::addTest(Test*)` |
| `0x1008f8090` | 16 | qualified function | hidden | `TestRegistry::runAllTests(TestResult&)` |
| `0x1008f80a0` | 1,760 | qualified function | hidden | `TestRegistry::run(TestResult&)` |
| `0x1008f8780` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)17>()` |
| `0x1008f87cc` | 60 | static initializer | file-local | `__GLOBAL__sub_I_TestRegistry.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c2c0` | 52 | cold clone | file-local | `FSlur::DrawSlur() const (.cold.1)`<br>part of `0x1008ef754` |
| `0x100b1c2f4` | 52 | cold clone | file-local | `FSlur::DrawSlur() const (.cold.2)`<br>part of `0x1008ef754` |
| `0x100b1c328` | 64 | cold clone | file-local | `XGraphic::IsVisible(short, short) const (.cold.1)`<br>part of `0x1008f5078` |
| `0x100b1c368` | 64 | cold clone | file-local | `TestRegistry::run(TestResult&) (.cold.1)`<br>part of `0x1008f80a0` |
