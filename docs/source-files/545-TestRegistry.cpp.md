# TestRegistry.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 545 of 635 · previous: [ECOLOR.CPP](544-ECOLOR.CPP.md) · next: [PROCARAT.CPP](546-PROCARAT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008edd94` |
| End (exclusive) | `0x1008f8808` |
| Bytes | 43,636 |
| Functions | 211 (217 names) |
| Static initializer | `__GLOBAL__sub_I_TestRegistry.cpp` at `0x1008f87cc`, 60 bytes |
| Types | static initializer 1, constructor 14, destructor 5, method 141, qualified function 3, C++ function 12, C function 1, thunk 8, template instantiation 1, library 25 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 31, [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 5, [Finale](../THIRD-PARTY.md#finale) 179 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 202, file-local 9 |
| Main owners | `TGRAPHIC` 53, `XGraphic` 49, `FBezier` 22, `ePolyCurve` 18, (unqualified) 14 |
| Cold parts at the end of the code | 4 (232 bytes) |
| Signatures | parameter types for 210, return types for 39; see [record layouts](record-layouts.md) |
| Data placed here | 33 objects: file-local static 4, function-local static 3, qualified variable 2, typeinfo 8, typeinfo name 8, vtable 8 |
| Data bytes | 1,216 exact, plus at most 68 more |
| Exception tables | 30 (1,116 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008edd94` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_GetCurvePointList(DPOINT const*, FinVector<DPOINT>&)` | — | 1. `DPOINT const*`<br>2. `FinVector<DPOINT>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edda0` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_CurveTo(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddac` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Bezier(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddb8` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_Slur(FSlur const&)` | — | 1. `FSlur const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddc4` | 40 | constructor | hidden | `FBezier::FBezier()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddec` | 72 | constructor | hidden | `FBezier::FBezier(DPOINT const*, FBezier::CP_TYPE)` | none (constructor) | 1. `DPOINT const*`<br>2. `FBezier::CP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ede34` | 84 | constructor | hidden | `FBezier::FBezier(EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, FBezier::CP_TYPE)` | none (constructor) | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `EPOINT const&`<br>5. `FBezier::CP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ede88` | 52 | constructor | hidden | `FBezier::FBezier(LBezier const&)` | none (constructor) | 1. `LBezier const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edebc` | 48 | method | hidden | `FBezier::SetControlPointsAndCPType(DPOINT const*, FBezier::CP_TYPE)` | — | 1. `DPOINT const*`<br>2. `FBezier::CP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edeec` | 36 | method | hidden | `FBezier::GetControlPoints(DPOINT*) const` | — | 1. `DPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edf10` | 488 | method | hidden | `FBezier::GetControlPointBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee0f8` | 1,744 | method | hidden | `FBezier::CalcBoundRect(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee7c8` | 100 | method | hidden | `FBezier::ChangeCPType(FBezier::CP_TYPE)` | — | 1. `FBezier::CP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee82c` | 172 | method | hidden | `FBezier::Rotate(DPOINT const&, EROTATION const&, EROT_DIRECTION)` | — | 1. `DPOINT const&`<br>2. `EROTATION const&`<br>3. `EROT_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee8d8` | 152 | method | hidden | `FBezier::RotateAroundStart(EROTATION const&, EROT_DIRECTION)` | — | 1. `EROTATION const&`<br>2. `EROT_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee970` | 152 | method | hidden | `FBezier::RotateAroundEnd(EROTATION const&, EROT_DIRECTION)` | — | 1. `EROTATION const&`<br>2. `EROT_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eea08` | 444 | method | hidden | `FBezier::ScaleRotateAroundStart(EROTATION const&, EROT_DIRECTION)` | — | 1. `EROTATION const&`<br>2. `EROT_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eebc4` | 56 | method | hidden | `FBezier::Offset(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eebfc` | 76 | method | hidden | `FBezier::Scale(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eec48` | 452 | method | hidden | `FBezier::ScaleRotateAroundEnd(EROTATION const&, EROT_DIRECTION)` | — | 1. `EROTATION const&`<br>2. `EROT_DIRECTION` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eee0c` | 196 | method | hidden | `FBezier::ScaleLiftStart(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eeed0` | 196 | method | hidden | `FBezier::ScaleLiftEnd(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eef94` | 44 | method | hidden | `FBezier::Offset(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eefc0` | 56 | method | hidden | `FBezier::Reverse()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eeff8` | 56 | method | hidden | `FBezier::GetPointList(FinVector<DPOINT>&) const` | — | 1. `FinVector<DPOINT>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef030` | 48 | method | hidden | `FBezier::DrawBezier() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef060` | 168 | constructor | hidden | `FSlur::FSlur(DPOINT const*, ETOFFSET const&, ETOFFSET const&, double, FBezier::CP_TYPE)` | none (constructor) | 1. `DPOINT const*`<br>2. `ETOFFSET const&`<br>3. `ETOFFSET const&`<br>4. `double`<br>5. `FBezier::CP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef108` | 152 | constructor | hidden | `FSlur::FSlur(FBezier const&, ETOFFSET const&, ETOFFSET const&, double)` | none (constructor) | 1. `FBezier const&`<br>2. `ETOFFSET const&`<br>3. `ETOFFSET const&`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef1a0` | 4 | constructor | hidden | `FSlur::FSlur(FBezier const&, ETOFFSET const&, ETOFFSET const&, double)` | none (constructor) | 1. `FBezier const&`<br>2. `ETOFFSET const&`<br>3. `ETOFFSET const&`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef1a4` | 592 | method | hidden | `FSlur::Recalc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef3f4` | 368 | C++ function | hidden | `CalcTAtX(LBezier const&, double)` | — | 1. `LBezier const&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef564` | 164 | C++ function | hidden | `double bezier_noderiv<double>(double, double, double, double, double, bool)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef608` | 332 | C++ function | hidden | `CalculateBezierYAtXLeftAndRightOfArtic(LBezier const&, double, double, double&, double&)` | — | 1. `LBezier const&`<br>2. `double`<br>3. `double`<br>4. `double&`<br>5. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef754` | 224 | method | hidden | `FSlur::DrawSlur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef834` | 1,592 | method | hidden | `FSlur::DrawSlur(bool, double, double) const` | — | 1. `bool`<br>2. `double`<br>3. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008efe6c` | 40 | constructor | hidden | `LBezier::LBezier(FBezier const&)` | none (constructor) | 1. `FBezier const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008efe94` | 216 | method | hidden | `LBezier::Length(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eff6c` | 60 | method | hidden | `ePolyCurve::SetStartPoint(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008effa8` | 32 | method | hidden | `FSlur::GetInnerPoints(DPOINT*) const` | — | 1. `DPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008effc8` | 244 | method | hidden | `LBezier::TAtLength(double&, double) const` | — | 1. `double&`<br>2. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f00bc` | 212 | method | hidden | `LBezier::TSplit(LBezier&, double)` | — | 1. `LBezier&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0190` | 664 | C++ function | file-local | `CalcBezierAndLineIntersection(LBezier const&, double, DPOINT const&, DPOINT const&)` | — | 1. `LBezier const&`<br>2. `double`<br>3. `DPOINT const&`<br>4. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0428` | 156 | method | hidden | `ePolyCurve::AddMoveTo(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f04c4` | 116 | method | hidden | `ePolyCurve::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&)` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0538` | 60 | method | hidden | `ePolyCurve::AddLineTo(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0574` | 72 | destructor | hidden | `ePolyCurve::~ePolyCurve()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f05bc` | 104 | method | hidden | `FSlur::GetPointList(FinVector<DPOINT>&) const` | — | 1. `FinVector<DPOINT>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0624` | 176 | method | hidden | `FSlur::CreatePointList(ePolyCurve&) const` | — | 1. `ePolyCurve&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f06d4` | 252 | method | hidden | `LBezier::Split(LBezier&, LBezier&) const` | — | 1. `LBezier&`<br>2. `LBezier&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f07d0` | 404 | C++ function | file-local | `DoBezierPts(LBezier const&, double, double&, double&, double&)` | — | 1. `LBezier const&`<br>2. `double`<br>3. `double&`<br>4. `double&`<br>5. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0964` | 212 | constructor | hidden | `ePolyCurve::ePolyCurve(FinVector<DPOINT> const&)` | none (constructor) | 1. `FinVector<DPOINT> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0a38` | 4 | constructor | hidden | `ePolyCurve::ePolyCurve(FinVector<DPOINT> const&)` | none (constructor) | 1. `FinVector<DPOINT> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0a3c` | 172 | method | hidden | `ePolyCurve::TrimCurve()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0ae8` | 216 | method | hidden | `ePolyCurve::GetEndPoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0bc0` | 420 | template instantiation | hidden | `FinVector<ePolyCurve::DRAW_OP>::AddItem(ePolyCurve::DRAW_OP const&)` | — | 1. `ePolyCurve::DRAW_OP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0d64` | 92 | method | hidden | `ePolyCurve::AddCurveTo(FBezier const&)` | — | 1. `FBezier const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0dc0` | 1,148 | method | hidden | `ePolyCurve::GetControlPointBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f123c` | 908 | method | hidden | `ePolyCurve::CalcBoundRect(double, bool) const` | — | 1. `double`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f15c8` | 1,784 | method | hidden | `ePolyCurve::UpdateBoundRectForPenWidth(double, bool, EDRECT&) const` | — | 1. `double`<br>2. `bool`<br>3. `EDRECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f1cc0` | 728 | C++ function | file-local | `UpdateBoundRectForLineCap(EDRECT&, DPOINT const&, DPOINT const&, bool, double, SYS_LINECAP_TYPE)` | — | 1. `EDRECT&`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>4. `bool`<br>5. `double`<br>6. `SYS_LINECAP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f1f98` | 716 | C++ function | file-local | `UpdateBoundRectForLineJoin(EDRECT&, DPOINT const&, DPOINT const&, DPOINT const&, double, SYS_LINEJOIN_TYPE)` | — | 1. `EDRECT&`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>4. `DPOINT const&`<br>5. `double`<br>6. `SYS_LINEJOIN_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2264` | 16 | method | hidden | `ePolyCurve::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2274` | 28 | method | hidden | `ePolyCurve::GetSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2290` | 256 | method | hidden | `ePolyCurve::OffsetCurve(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2390` | 512 | method | hidden | `ePolyCurve::CreateOpListForRoundedCornerRectangle(EDRECT, double)` | — | 1. `EDRECT`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2590` | 72 | destructor | hidden | `ePolyCurve::~ePolyCurve()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f25d8` | 780 | library | hidden | `std::__1::pair<double, double> boost::math::tools::bracket_and_solve_root<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double, bool, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` | `std::__1::pair<double, double>` | 1. `bezier_functor_noderiv<double>`<br>2. `double const&`<br>3. `double`<br>4. `bool`<br>5. `boost::math::tools::eps_tolerance<double>`<br>6. `unsigned long&`<br>7. `boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f28e4` | 1,568 | library | hidden | `std::__1::pair<double, double> boost::math::tools::toms748_solve<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double const&, double const&, double const&, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` | `std::__1::pair<double, double>` | 1. `bezier_functor_noderiv<double>`<br>2. `double const&`<br>3. `double const&`<br>4. `double const&`<br>5. `double const&`<br>6. `boost::math::tools::eps_tolerance<double>`<br>7. `unsigned long&`<br>8. `boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f2f04` | 416 | library | hidden | `void boost::math::policies::detail::raise_error<boost::math::evaluation_error, double>(char const*, char const*, double const&)` | `void` | 1. `char const*`<br>2. `char const*`<br>3. `double const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f30a4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008f3140` | 312 | library | hidden | `boost::math::policies::detail::replace_all_in_string(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, char const*, char const*)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&`<br>2. `char const*`<br>3. `char const*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3278` | 432 | library | hidden | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> boost::math::policies::detail::prec_format<double>(double const&)` | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | 1. `double const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3428` | 80 | library | hidden | `void boost::throw_exception<boost::math::evaluation_error>(boost::math::evaluation_error const&)` | `void` | 1. `boost::math::evaluation_error const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3478` | 92 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::wrapexcept(boost::math::evaluation_error const&)` | — | 1. `boost::math::evaluation_error const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f34d4` | 64 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `boost::wrapexcept<std::runtime_error>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3514` | 252 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3610` | 80 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::rethrow() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3660` | 64 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `boost::wrapexcept<std::runtime_error>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f36a0` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f36d8` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f371c` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3750` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()`<br>also `non-virtual thunk to boost::wrapexcept<std::runtime_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3794` | 196 | library | hidden | `boost::wrapexcept<boost::math::evaluation_error>::wrapexcept(boost::wrapexcept<boost::math::evaluation_error> const&)` | — | 1. `boost::wrapexcept<boost::math::evaluation_error> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3858` | 304 | library | hidden | `void boost::math::tools::detail::bracket<bezier_functor_noderiv<double>, double>(bezier_functor_noderiv<double>, double&, double&, double, double&, double&, double&, double&)` | `void` | 1. `bezier_functor_noderiv<double>`<br>2. `double&`<br>3. `double&`<br>4. `double`<br>5. `double&`<br>6. `double&`<br>7. `double&`<br>8. `double&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3988` | 444 | library | hidden | `double boost::math::tools::detail::quadratic_interpolate<double>(double const&, double const&, double const&, double const&, double const&, double const&, unsigned int)` | `double` | 1. `double const&`<br>2. `double const&`<br>3. `double const&`<br>4. `double const&`<br>5. `double const&`<br>6. `double const&`<br>7. `unsigned int` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3b44` | 200 | library | hidden | `double boost::math::tools::detail::cubic_interpolate<double>(double const&, double const&, double const&, double const&, double const&, double const&, double const&, double const&)` | `double` | 1. `double const&`<br>2. `double const&`<br>3. `double const&`<br>4. `double const&`<br>5. `double const&`<br>6. `double const&`<br>7. `double const&`<br>8. `double const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3c0c` | 416 | library | hidden | `void boost::math::policies::detail::raise_error<std::domain_error, double>(char const*, char const*, double const&)` | `void` | 1. `char const*`<br>2. `char const*`<br>3. `double const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3dac` | 80 | library | hidden | `void boost::throw_exception<std::domain_error>(std::domain_error const&)` | `void` | 1. `std::domain_error const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3dfc` | 92 | library | hidden | `boost::wrapexcept<std::domain_error>::wrapexcept(std::domain_error const&)` | — | 1. `std::domain_error const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3e58` | 64 | library | hidden | `boost::wrapexcept<std::domain_error>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3e98` | 252 | library | hidden | `boost::wrapexcept<std::domain_error>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3f94` | 80 | library | hidden | `boost::wrapexcept<std::domain_error>::rethrow() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f3fe4` | 64 | library | hidden | `boost::wrapexcept<std::domain_error>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f4024` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f405c` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f40a0` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f40d4` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f4118` | 196 | library | hidden | `boost::wrapexcept<std::domain_error>::wrapexcept(boost::wrapexcept<std::domain_error> const&)` | — | 1. `boost::wrapexcept<std::domain_error> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1008f41dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f41ec` | 300 | constructor | hidden | `XGraphic::XGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` | none (constructor) | 1. `TGRAPHIC const&`<br>2. `XFile&`<br>3. `short`<br>4. `short`<br>5. `GraphicID const*`<br>6. `GraphicGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4318` | 272 | method | hidden | `XGraphic::MakeAttacher(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4428` | 4 | constructor | hidden | `XGraphic::XGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` | none (constructor) | 1. `TGRAPHIC const&`<br>2. `XFile&`<br>3. `short`<br>4. `short`<br>5. `GraphicID const*`<br>6. `GraphicGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f442c` | 312 | constructor | hidden | `XGraphic::XGraphic(XGraphic const&)` | none (constructor) | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4564` | 4 | constructor | hidden | `XGraphic::XGraphic(XGraphic const&)` | none (constructor) | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4568` | 172 | destructor | hidden | `XGraphic::~XGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4614` | 4 | destructor | hidden | `XGraphic::~XGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4618` | 20 | destructor | hidden | `XGraphic::~XGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f462c` | 200 | method | hidden | `XGraphic::IXGraphicSize(int, int, EHPOINT const&)` | — | 1. `int`<br>2. `int`<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f46f4` | 8 | method | hidden | `XGraphic::GetAdjPage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f46fc` | 8 | method | hidden | `XGraphic::GetPage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4704` | 8 | method | hidden | `XGraphic::RestorePercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f470c` | 636 | method | hidden | `XGraphic::SetDeviceRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4988` | 152 | method | hidden | `XGraphic::GetDeviceRect(EHRECT&) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4a20` | 552 | method | hidden | `XGraphic::Change(TGRAPHIC const&, GraphicID const*, bool, XGraphic const*, bool, bool, LINK_ITEMS_TYPE, XGraphic::XGRAPHIC_CHANGE_TYPE)` | — | 1. `TGRAPHIC const&`<br>2. `GraphicID const*`<br>3. `bool`<br>4. `XGraphic const*`<br>5. `bool`<br>6. `bool`<br>7. `LINK_ITEMS_TYPE`<br>8. `XGraphic::XGRAPHIC_CHANGE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4c48` | 304 | method | hidden | `TGRAPHIC::MoveOnePageGraphicAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4d78` | 320 | method | hidden | `TGRAPHIC::MoveOneMeasGraphicAssign(short, short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4eb8` | 84 | method | hidden | `XGraphic::Delete(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4f0c` | 364 | method | hidden | `XGraphic::Hit(EHRECT const&, short, short) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5078` | 400 | method | hidden | `XGraphic::IsVisible(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5208` | 548 | method | hidden | `XGraphic::Hit(ERECT const&, short, short) const` | — | 1. `ERECT const&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f542c` | 92 | method | hidden | `XGraphic::InDeviceRect(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5488` | 184 | method | hidden | `XGraphic::GetPos(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5540` | 596 | method | hidden | `XGraphic::Draw(EOBJID, int, int, int, int)` | — | 1. `EOBJID`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5794` | 164 | method | hidden | `XGraphic::DrawHiddenGraphic(int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5838` | 8 | method | hidden | `XGraphic::IsMissing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5840` | 692 | method | hidden | `XGraphic::DrawGraphic(int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5af4` | 132 | method | hidden | `XGraphic::GetBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5b78` | 116 | method | hidden | `XGraphic::GetBoundRect(Efix32BoundRect&) const` | — | 1. `Efix32BoundRect&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5bec` | 20 | method | hidden | `XGraphic::IsEmbedded() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5c00` | 4 | method | hidden | `XGraphic::Erase() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5c04` | 220 | method | hidden | `XGraphic::GetType(unsigned short*, short) const` | — | 1. `unsigned short*`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5ce0` | 8 | method | hidden | `XGraphic::CopyCFName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5ce8` | 8 | method | hidden | `XGraphic::CopyCFFullPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5cf0` | 8 | method | hidden | `XGraphic::GetFullPath(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5cf8` | 8 | method | hidden | `XGraphic::SetFullPath(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d00` | 8 | method | hidden | `XGraphic::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d08` | 12 | method | hidden | `XGraphic::GetCmper() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d14` | 44 | method | hidden | `XGraphic::ChooseFile(EWND, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d40` | 176 | method | hidden | `XGraphic::SetEmbedded(EWND, bool, bool, ENIGMAFILE const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `bool`<br>4. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5df0` | 96 | method | hidden | `XGraphic::SetGraphicCmper(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5e50` | 380 | method | hidden | `XGraphic::IdentifyFile(ENIGMAFILE const&, unsigned char const*)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5fcc` | 472 | method | hidden | `XGraphic::GetGraphicTypeFromFilename(FileString const&, bool)` | — | 1. `FileString const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61a4` | 52 | method | hidden | `XGraphic::InstallEditObject(GraphicSelection*)` | — | 1. `GraphicSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61d8` | 8 | method | hidden | `XGraphic::GetXFile() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61e0` | 8 | method | hidden | `XGraphic::SetXFile(XFile const&)` | — | 1. `XFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61e8` | 8 | method | hidden | `XGraphic::GetXFilePtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61f0` | 12 | method | hidden | `XGraphic::GetEnigmaFile() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61fc` | 64 | method | hidden | `XGraphic::IsIndRightPagePos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f623c` | 116 | C++ function | file-local | `ExtMatchesString(FileString const&, int)` | — | 1. `FileString const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f62b0` | 144 | method | hidden | `XGraphic::GetFilenameExtFromGraphicType(EFILE_TYPE)` | — | 1. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6340` | 180 | method | hidden | `TGRAPHIC::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f63f4` | 80 | method | hidden | `TGRAPHIC::LoadMeasGraphic(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6444` | 64 | method | hidden | `TGRAPHIC::LoadMeasGraphicPart(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6484` | 80 | method | hidden | `TGRAPHIC::LoadPageGraphic(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f64d4` | 64 | method | hidden | `TGRAPHIC::LoadPageGraphicPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6514` | 80 | method | hidden | `TGRAPHIC::LoadShapeGraphic(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6564` | 64 | method | hidden | `TGRAPHIC::LoadShapeGraphicPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f65a4` | 28 | method | hidden | `TGRAPHIC::SaveMeasGraphic(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f65c0` | 532 | method | hidden | `TGRAPHIC::SaveMeasGraphicPart(short, short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f67d4` | 32 | method | hidden | `TGRAPHIC::SetIsHidden(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f67f4` | 356 | method | hidden | `TGRAPHIC::SetMeasBasedLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6958` | 28 | method | hidden | `TGRAPHIC::SavePageGraphic(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6974` | 636 | method | hidden | `TGRAPHIC::SavePageGraphicPart(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6bf0` | 340 | method | hidden | `TGRAPHIC::SetPageBasedLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6d44` | 120 | method | hidden | `TGRAPHIC::SaveShapeGraphic(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6dbc` | 36 | method | hidden | `TGRAPHIC::MeasGraphicExists(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6de0` | 28 | method | hidden | `TGRAPHIC::PageGraphicExists(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6dfc` | 28 | method | hidden | `TGRAPHIC::ShapeGraphicExists(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e18` | 20 | method | hidden | `TGRAPHIC::SetDisplayType(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e2c` | 20 | method | hidden | `TGRAPHIC::SetHAlign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e40` | 20 | method | hidden | `TGRAPHIC::SetVAlign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e54` | 20 | method | hidden | `TGRAPHIC::SetAlignPos(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e68` | 32 | method | hidden | `TGRAPHIC::SetFixedPerc(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e88` | 20 | method | hidden | `TGRAPHIC::SetRightPgHAlign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6e9c` | 20 | method | hidden | `TGRAPHIC::SetRightPgVAlign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6eb0` | 20 | method | hidden | `TGRAPHIC::SetRightPgAlignPos(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6ec4` | 32 | method | hidden | `TGRAPHIC::SetRightPgFixedPerc(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6ee4` | 40 | method | hidden | `TGRAPHIC::GetNewShapeGraphicCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f6f0c` | 420 | method | hidden | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f70b0` | 176 | method | hidden | `TGRAPHIC::SweepMeasGraphicAssign(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7160` | 40 | method | hidden | `TGRAPHIC::DeleteMeasGraphicAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7188` | 36 | method | hidden | `TGRAPHIC::MoveMeasGraphicAssignReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71ac` | 36 | method | hidden | `TGRAPHIC::CopyMeasGraphicAssignReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71d0` | 20 | method | hidden | `TGRAPHIC::DeletePageGraphicAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f71e4` | 88 | method | hidden | `TGRAPHIC::DeletePageGraphicAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f723c` | 60 | method | hidden | `TGRAPHIC::MovePageGraphicAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7278` | 204 | method | hidden | `TGRAPHIC::ResyncPageNumbers(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7344` | 88 | method | hidden | `TGRAPHIC::DeleteShapeGraphicAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f739c` | 184 | method | hidden | `TGRAPHIC::GetPageBasedLinkState(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7454` | 224 | method | hidden | `TGRAPHIC::GetMeasBasedLinkState(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7534` | 156 | method | hidden | `TGRAPHIC::SweepPageGraphicAssign(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f75d0` | 156 | method | hidden | `TGRAPHIC::SweepShapeGraphicAssign(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f766c` | 176 | method | hidden | `TGRAPHIC::SweepMeasGraphicAssignBack(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f771c` | 156 | method | hidden | `TGRAPHIC::SweepPageGraphicAssignBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f77b8` | 156 | method | hidden | `TGRAPHIC::SweepShapeGraphicAssignBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7854` | 548 | method | hidden | `TGRAPHIC::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7a78` | 292 | method | hidden | `TGRAPHIC::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7b9c` | 248 | method | hidden | `TGRAPHIC::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7c94` | 132 | method | hidden | `TGRAPHIC::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7d18` | 364 | method | hidden | `TGRAPHIC::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7e84` | 364 | method | hidden | `TGRAPHIC::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7ff0` | 12 | method | hidden | `XGraphic::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7ffc` | 12 | C++ function | hidden | `GetRunningUnitTestsCppUnitLite()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f8008` | 12 | C++ function | hidden | `SetRunningUnitTestsCppUnitLite(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f8014` | 28 | C++ function | hidden | `GetUnitTestStringCppUnitLite()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f8030` | 44 | C++ function | hidden | `SetUnitTestStringCppUnitLite(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f805c` | 52 | qualified function | hidden | `TestRegistry::addTest(Test*)` | — | 1. `Test*` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1008f8090` | 16 | qualified function | hidden | `TestRegistry::runAllTests(TestResult&)` | — | 1. `TestResult&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1008f80a0` | 1,760 | qualified function | hidden | `TestRegistry::run(TestResult&)` | — | 1. `TestResult&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1008f8780` | 76 | library | file-local | `void std::__1::__throw_regex_error<(std::__1::regex_constants::error_type)17>()` | `void` | 1. `std::__1::regex_constants::error_type`<br>qualifier `17>()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008f87cc` | 60 | static initializer | file-local | `__GLOBAL__sub_I_TestRegistry.cpp` | `void` | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c2c0` | 52 | cold clone | file-local | `FSlur::DrawSlur() const (.cold.1)`<br>part of `0x1008ef754` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ef754; range-inference:545` |
| `0x100b1c2f4` | 52 | cold clone | file-local | `FSlur::DrawSlur() const (.cold.2)`<br>part of `0x1008ef754` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ef754; range-inference:545` |
| `0x100b1c328` | 64 | cold clone | file-local | `XGraphic::IsVisible(short, short) const (.cold.1)`<br>part of `0x1008f5078` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008f5078; range-inference:545` |
| `0x100b1c368` | 64 | cold clone | file-local | `TestRegistry::run(TestResult&) (.cold.1)`<br>part of `0x1008f80a0` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cold-parent:0x1008f80a0; cppunitlite-corroborated-definition` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102875ae0` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ePolyCurve` | most functions of `ePolyCurve` are here |  | `10ePolyCurve` |
| `0x102875aed` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FBezier` | most functions of `FBezier` are here |  | `7FBezier` |
| `0x102875af6` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FSlur` | most functions of `FSlur` are here |  | `5FSlur` |
| `0x102875afd` | 50 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::wrapexcept<boost::math::evaluation_error>` | most functions of `boost::wrapexcept<boost::math::evaluation_error>` are here |  | `N5boost10wrapexceptINS_4math16evaluation_errorEEE` |
| `0x102875b2f` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::math::evaluation_error` | lies between data placed in this file (other evidence, “most functions of `boost::math::evaluation_error` are here”, pointed to range 389) |  | `N5boost4math16evaluation_errorE` |
| `0x102875b4f` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::wrapexcept<std::domain_error>` | most functions of `boost::wrapexcept<std::domain_error>` are here |  | `N5boost10wrapexceptISt12domain_errorEE` |
| `0x102875b8a` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NullGraphicID` | lies between data placed in this file (other evidence, “most functions of `NullGraphicID` are here”, pointed to range 84) |  | `13NullGraphicID` |
| `0x102875b9a` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `TGRAPHIC::kOtherPhysInciPerLogInci` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 103) | 2 functions (`TGRAPHIC::LoadPageMask`, `TGRAPHIC::CreatePageGraphic`): read 2 at +0x0 |  |
| `0x102875b9c` | ≤ 2 | `__TEXT,__const` | qualified variable | hidden | `TGRAPHIC::kDetailPhysInciPerLogInci` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 103) | 2 functions (`TGRAPHIC::LoadMeasMask`, `TGRAPHIC::CreateMeasGraphic`): read 2 at +0x0 |  |
| `0x102875b9e` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for XGraphic` | most functions of `XGraphic` are here |  | `8XGraphic` |
| `0x102906c28` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FBezier` | virtual functions of `FBezier` are in this file | 11 functions (`egraf::DLDATA_SLUR::DLDATA_SLUR`, `EGraphicsPath::StrokePath`, …) | 1 group, 4 slots; see Classes |
| `0x102906c58` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FSlur` | virtual functions of `FSlur` are in this file | 4 functions (`egraf::DLDATA_SLUR::DLDATA_SLUR`, `egraf::DLDATA_SLUR::DLDATA_SLUR`, …) | 1 group, 4 slots; see Classes |
| `0x102906c88` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ePolyCurve` | virtual functions of `ePolyCurve` are in this file | 25 functions (`egraf::EGraphicsContextHardCG::DoRoundedPolygon`, `egraf::EGraphicsContextHard::EGCH_PolyCurve`, …) | 1 group, 14 slots; see Classes |
| `0x102906d08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ePolyCurve` | most functions of `ePolyCurve` are here |  | no base |
| `0x102906d18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FBezier` | most functions of `FBezier` are here |  | no base |
| `0x102906d28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FSlur` | most functions of `FSlur` are here |  | single base: `FBezier` (public) |
| `0x102906d40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::math::evaluation_error` | lies between data placed in this file (other evidence, “most functions of `boost::math::evaluation_error` are here”, pointed to range 389) |  | single base: `std::runtime_error` (external) (public) |
| `0x102906d58` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<boost::math::evaluation_error>` | used by code in this file only | 2 functions (`boost::throw_exception<boost::math::evaluation_error>`, `boost::wrapexcept<boost::math::evaluation_error>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::math::evaluation_error` (public, offset 8), `boost::exception` (public, offset 24) |
| `0x102906da0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<boost::math::evaluation_error>` | used by code in this file only | 3 functions (`boost::wrapexcept<boost::math::evaluation_error>::wrapexcept`, `boost::wrapexcept<boost::math::evaluation_error>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x102906e18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::math::evaluation_error` | used by code in this file only | 3 functions (`boost::math::policies::detail::raise_error<boost::math::evaluation_error, double>`, `boost::wrapexcept<boost::math::evaluation_error>::clone`, …) | 1 group, 3 slots; see Classes |
| `0x102906e40` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<std::domain_error>` | used by code in this file only | 2 functions (`boost::throw_exception<std::domain_error>`, `boost::wrapexcept<std::domain_error>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `std::domain_error` (external) (public, offset 8), `boost::exception` (public, offset 24) |
| `0x102906e88` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<std::domain_error>` | used by code in this file only | 3 functions (`boost::wrapexcept<std::domain_error>::wrapexcept`, `boost::wrapexcept<std::domain_error>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x102906f00` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for XGraphic` | used by code in this file only | 3 functions (`XGraphic::XGraphic`, `XGraphic::XGraphic`, …) | 1 group, 23 slots; see Classes |
| `0x102906fc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NullGraphicID` | used by code in this file only | 1 function (`XGraphic::XGraphic`) | single base: `GraphicID` (public) |
| `0x102906fe0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for XGraphic` | most functions of `XGraphic` are here | 4 functions (`egraf::EGraphicsContextSVG::EmbedGraphic`, `ftool::GR_SelectItemTask`, …) | single base: `edraw::Report_Object` (public) |
| `0x102906ff8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NullGraphicID` | used by code in this file only | 2 functions (`XGraphic::XGraphic`, `XGraphic::XGraphic`) | 1 group, 6 slots; see Classes |
| `0x102959c18` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `std::__1::pair<double, double> boost::math::tools::bracket_and_solve_root<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double, bool, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)::function` | static in `std::__1::pair<double, double> boost::math::tools::bracket_and_solve_root<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double, bool, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` | 1 function (`boost::math::tools::bracket_and_solve_root<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>`): read 8 at +0x0 | 1 pointer: +0x0 string `boost::math::tools::bracket_and_solve_root<%1%>` |
| `0x102959c20` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `std::__1::pair<double, double> boost::math::tools::toms748_solve<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double const&, double const&, double const&, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)::function` | static in `std::__1::pair<double, double> boost::math::tools::toms748_solve<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>(bezier_functor_noderiv<double>, double const&, double const&, double const&, double const&, boost::math::tools::eps_tolerance<double>, unsigned long&, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy> const&)` | 1 function (`boost::math::tools::toms748_solve<bezier_functor_noderiv<double>, double, boost::math::tools::eps_tolerance<double>, boost::math::policies::policy<boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy, boost::math::policies::default_policy>>`): read 8 at +0x0 | 1 pointer: +0x0 string `boost::math::tools::toms748_solve<%1%>` |
| `0x102b976e0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `recurse` | used only by code in this file | 1 function (`DoBezierPts`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b976e8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `RunningUnitTests` | used only by code in this file | 5 functions (`GetRunningUnitTestsCppUnitLite`, `SetRunningUnitTestsCppUnitLite`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b976f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `UnitTestString` | used only by code in this file | 4 functions (`GetUnitTestStringCppUnitLite`, `SetUnitTestStringCppUnitLite`, …): read 8 at +0x8 | zero-filled |
| `0x102b97700` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `allTestsPassed` | used only by code in this file | 1 function (`TestRegistry::run`): write 1 at +0x0 | zero-filled |
| `0x102b97708` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `TestRegistry::instance()::registry` | used only by code in this file | 2 functions (`TestRegistry::addTest`, `TestRegistry::runAllTests`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FBezier`

Vtable `0x102906c28`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `FBezier::GetPointList(FinVector<DPOINT>&) const` | [545](545-TestRegistry.cpp.md) |

</details>
### `FSlur`

Vtable `0x102906c58`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FBezier` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FSlur::Recalc()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `FSlur::GetPointList(FinVector<DPOINT>&) const` | [545](545-TestRegistry.cpp.md) |

</details>
### `ePolyCurve`

Vtable `0x102906c88`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ePolyCurve::~ePolyCurve()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 1 | function `ePolyCurve::~ePolyCurve()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 2 | function `ePolyCurve::SetStartPoint(DPOINT const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 3 | function `ePolyCurve::GetEndPoint() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 4 | function `ePolyCurve::AddMoveTo(DPOINT const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 5 | function `ePolyCurve::AddLineTo(DPOINT const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 6 | function `ePolyCurve::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 7 | function `ePolyCurve::AddCurveTo(FBezier const&)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `ePolyCurve::GetControlPointBoundRect() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 9 | function `ePolyCurve::CalcBoundRect(double, bool) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 10 | function `ePolyCurve::UpdateBoundRectForPenWidth(double, bool, EDRECT&) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 11 | function `ePolyCurve::OffsetCurve(double, double)` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 12 | function `ePolyCurve::Clear()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 13 | function `ePolyCurve::GetSize() const` | [545](545-TestRegistry.cpp.md) |

</details>
### `boost::wrapexcept<boost::math::evaluation_error>`

Vtable `0x102906da0`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::math::evaluation_error` (public, offset 8), `boost::exception` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<boost::math::evaluation_error>::clone() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<boost::math::evaluation_error>::rethrow() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |
| 2 (24) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 2 (24) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::math::evaluation_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |

</details>
### `boost::math::evaluation_error`

Vtable `0x102906e18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::runtime_error` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::math::evaluation_error::~evaluation_error()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 1 | function `boost::math::evaluation_error::~evaluation_error()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |

</details>
### `boost::wrapexcept<std::domain_error>`

Vtable `0x102906e88`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `std::domain_error` (external) (public, offset 8), `boost::exception` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<std::domain_error>::clone() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<std::domain_error>::rethrow() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt11logic_error4whatEv` |  |
| 2 (24) | 0 | function `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |
| 2 (24) | 1 | function `non-virtual thunk to boost::wrapexcept<std::domain_error>::~wrapexcept()` | [545](545-TestRegistry.cpp.md) |

</details>
### `XGraphic`

Vtable `0x102906f00`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `edraw::Report_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `XGraphic::~XGraphic()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 1 | function `XGraphic::~XGraphic()` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `XGraphic::GetBoundRect() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 4 | function `XGraphic::GetBoundRect(bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `XGraphic::IsTypeInLineage(ReportObjectType) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `XGraphic::GetObjectTool() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 14 | function `XGraphic::Clone() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 19 | function `XGraphic::DrawGraphic(int, int, int, int) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](545-TestRegistry.cpp.md) |

</details>
### `NullGraphicID`

Vtable `0x102906ff8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `GraphicID` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 3 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 4 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 5 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
