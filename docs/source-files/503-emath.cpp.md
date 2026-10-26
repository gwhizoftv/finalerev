# emath.cpp

[Index](../SOURCE-FILES.md) · range 503 of 635 · previous: [MSPEC.CPP](502-MSPEC.CPP.md) · next: [MetaDynamMarkup.cpp](504-MetaDynamMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10084403c` |
| End (exclusive) | `0x100846eec` |
| Bytes | 11,952 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_emath.cpp` at `0x100846eb0`, 60 bytes |
| Types | static initializer 1, constructor 8, method 41, operator 2, namespace function 8, C++ function 11, C function 4, library 1 |
| Linkage | hidden 68, file-local 8 |
| Main owners | `EROTATION` 32, (unqualified) 16, `ClefSelectionControl` 10, `edlg` 8, `ClefSelectionFrame` 7 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10084403c` | 164 | namespace function | hidden | `edlg::ClefSelectDialog(EWND, short&, bool)` |
| `0x1008440e0` | 40 | constructor | hidden | `ClefSelectionControl::ClefSelectionControl(short, bool)` |
| `0x100844108` | 276 | namespace function | file-local | `edlg::ClefSelectDialogProc(EDLG, unsigned int, long, long, void*)` |
| `0x10084421c` | 28 | constructor | hidden | `ClefSelectionControl::ClefSelectionControl()` |
| `0x100844238` | 624 | method | hidden | `ClefSelectionControl::InitClefSelFrames(EDLG, std::initializer_list<std::__1::tuple<short, short>>, bool)` |
| `0x1008444a8` | 64 | method | hidden | `ClefSelectionFrame::ClefSelectionFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1008444e8` | 128 | method | hidden | `ClefSelectionControl::SetCurrentClefButton(EDLG)` |
| `0x100844568` | 452 | method | hidden | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac()` |
| `0x10084472c` | 128 | method | hidden | `ClefSelectionFrame::SetClefButton(EDLG) const` |
| `0x1008447ac` | 128 | method | hidden | `ClefSelectionControl::ResetCurrentClefButton(EDLG)` |
| `0x10084482c` | 128 | method | hidden | `ClefSelectionFrame::ResetClefButton(EDLG) const` |
| `0x1008448ac` | 144 | method | hidden | `ClefSelectionControl::GetClefIDFromFrameID(short) const` |
| `0x10084493c` | 132 | method | hidden | `ClefSelectionControl::SelectClef(EDLG, short, short)` |
| `0x1008449c0` | 112 | method | hidden | `ClefSelectionControl::SelectClefFromClefID(EDLG, short)` |
| `0x100844a30` | 324 | method | hidden | `ClefSelectionControl::EnableClefButtons(EDLG, bool) const` |
| `0x100844b74` | 124 | method | hidden | `ClefSelectionFrame::EnableClefButton(EDLG, bool) const` |
| `0x100844bf0` | 716 | method | hidden | `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` |
| `0x100844ebc` | 1,016 | method | hidden | `ClefSelectionFrame::HaveEnigmaDrawFrameContent(ECNTL)` |
| `0x1008452b4` | 240 | method | hidden | `ClefSelectionFrame::DrawClefMetaToolKey(char, EHRECT const&)` |
| `0x1008453a4` | 120 | namespace function | hidden | `edlg::InitEDLGClefFrame(EDLG, short, short)` |
| `0x10084541c` | 356 | namespace function | file-local | `edlg::StandAloneClefFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100845580` | 144 | namespace function | hidden | `edlg::SetEDLGItemClefFrame(EDLG, short, short)` |
| `0x100845610` | 124 | namespace function | hidden | `edlg::GetEDLGItemClefFrame(EDLG, short)` |
| `0x10084568c` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x100845768` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100845778` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100845788` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100845790` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100845798` | 52 | namespace function | hidden | `edlg::AllocScrbBuffers()` |
| `0x1008457cc` | 52 | namespace function | hidden | `edlg::FreeScrbBuffers()` |
| `0x100845800` | 244 | C++ function | hidden | `RegisterPerformanceLoggerCategoryRealtimePlaybackLabels()` |
| `0x1008458f4` | 672 | method | hidden | `FinalerandomNumberTest::run(TestResult&)` |
| `0x100845b94` | 148 | C++ function | hidden | `erandom()` |
| `0x100845c28` | 92 | C++ function | hidden | `erandom(short, short)` |
| `0x100845c84` | 20 | constructor | hidden | `EROTATION::EROTATION(int)` |
| `0x100845c98` | 220 | method | hidden | `EROTATION::MakeERotation(double, double, double)` |
| `0x100845d74` | 48 | constructor | hidden | `EROTATION::EROTATION(int, int, double)` |
| `0x100845da4` | 44 | method | hidden | `EROTATION::MakeERotation(double, double)` |
| `0x100845dd0` | 44 | constructor | hidden | `EROTATION::EROTATION(int, int)` |
| `0x100845dfc` | 36 | constructor | hidden | `EROTATION::EROTATION(double, double)` |
| `0x100845e20` | 92 | constructor | hidden | `EROTATION::EROTATION(double)` |
| `0x100845e7c` | 16 | method | hidden | `EROTATION::IsNullRotation() const` |
| `0x100845e8c` | 156 | method | hidden | `EROTATION::GetCosTheta(EROT_DIRECTION) const` |
| `0x100845f28` | 156 | method | hidden | `EROTATION::GetRadians() const` |
| `0x100845fc4` | 132 | method | hidden | `EROTATION::GetSinTheta(EROT_DIRECTION) const` |
| `0x100846048` | 200 | method | hidden | `EROTATION::GetCosThetaAndSinTheta(EROT_DIRECTION, double&, double&) const` |
| `0x100846110` | 92 | method | hidden | `EROTATION::GetRadiansSigned() const` |
| `0x10084616c` | 60 | method | hidden | `EROTATION::GetDegrees() const` |
| `0x1008461a8` | 92 | method | hidden | `EROTATION::GetDegreesSigned() const` |
| `0x100846204` | 4 | method | hidden | `EROTATION::SetRadians(double)` |
| `0x100846208` | 108 | method | hidden | `EROTATION::MakeNewRotationFromRadians(double)` |
| `0x100846274` | 4 | method | hidden | `EROTATION::SetDegrees(double)` |
| `0x100846278` | 124 | method | hidden | `EROTATION::MakeNewRotationFromDegrees(double)` |
| `0x1008462f4` | 76 | method | hidden | `EROTATION::SetDegreesSigned(double)` |
| `0x100846340` | 152 | operator | hidden | `EROTATION::operator+=(EROTATION const&)` |
| `0x1008463d8` | 152 | operator | hidden | `EROTATION::operator-=(EROTATION const&)` |
| `0x100846470` | 16 | C++ function | hidden | `operator+(EROTATION const&, EROTATION const&)` |
| `0x100846480` | 136 | C++ function | hidden | `operator+(EROTATION const&, double)` |
| `0x100846508` | 16 | C++ function | hidden | `operator-(EROTATION const&, EROTATION const&)` |
| `0x100846518` | 136 | C++ function | hidden | `operator-(EROTATION const&, double)` |
| `0x1008465a0` | 56 | method | hidden | `EROTATION::ConvertRotationToOld()` |
| `0x1008465d8` | 188 | method | hidden | `EROTATION::MakeOldRotationFromRadians(double)` |
| `0x100846694` | 156 | method | hidden | `EROTATION::RotateShapePoint(EPOINT&, EPOINT const&, EROT_DIRECTION) const` |
| `0x100846730` | 180 | method | hidden | `EROTATION::RotateShapePoint(DPOINT&, DPOINT const&, EROT_DIRECTION) const` |
| `0x1008467e4` | 188 | method | hidden | `EROTATION::RotateShapePoint(Efix32POINT&, Efix32POINT const&, EROT_DIRECTION) const` |
| `0x1008468a0` | 84 | method | hidden | `EROTATION::RotateShapePoint(DPOINT&, EROT_DIRECTION) const` |
| `0x1008468f4` | 200 | method | hidden | `EROTATION::RotateShapeRect(EDRECT const&, DPOINT*, DPOINT const&, EROT_DIRECTION) const` |
| `0x1008469bc` | 160 | C++ function | hidden | `CalcBoundRectForRotatedRect(EDRECT const&, DPOINT const&, EROTATION const&)` |
| `0x100846a5c` | 124 | C++ function | hidden | `CalcBoundRectForRotatedRect(DPOINT const*)` |
| `0x100846ad8` | 20 | method | hidden | `EROTATION::CalcXYComponents(double) const` |
| `0x100846aec` | 20 | method | hidden | `EROTATION::CalcXYComponentsDouble(double) const` |
| `0x100846b00` | 120 | method | hidden | `EROTATION::CalcXYComponentsEfix32(int) const` |
| `0x100846b78` | 708 | C++ function | file-local | `CalcQuadraticRoots(std::__1::tuple<double, double, double>, bool)` |
| `0x100846e3c` | 8 | C++ function | hidden | `CalcRealQuadraticRoots(std::__1::tuple<double, double, double>)` |
| `0x100846e44` | 108 | constructor | hidden | `FinalerandomNumberTest::FinalerandomNumberTest()` |
| `0x100846eb0` | 60 | static initializer | file-local | `__GLOBAL__sub_I_emath.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a5e0` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFrames(EDLG, std::initializer_list<std::__1::tuple<short, short>>, bool) (.cold.1)`<br>part of `0x100844238` |
| `0x100b1a604` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac() (.cold.1)`<br>part of `0x100844568` |
| `0x100b1a628` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac() (.cold.2)`<br>part of `0x100844568` |
