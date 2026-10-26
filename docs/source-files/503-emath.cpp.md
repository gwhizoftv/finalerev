# emath.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 503 of 635 · previous: [MSPEC.CPP](502-MSPEC.CPP.md) · next: [MetaDynamMarkup.cpp](504-MetaDynamMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10084403c` |
| End (exclusive) | `0x100846eec` |
| Bytes | 11,952 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_emath.cpp` at `0x100846eb0`, 60 bytes |
| Types | static initializer 1, constructor 8, method 41, operator 2, namespace function 8, C++ function 11, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 79 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 68, file-local 8 |
| Main owners | `EROTATION` 32, (unqualified) 16, `ClefSelectionControl` 10, `edlg` 8, `ClefSelectionFrame` 7 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 72, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: function-local static 4, global 1, guard variable 2, vtable 1 |
| Data bytes | 40 exact, plus at most 80 more |
| Exception tables | 10 (396 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10084403c` | 164 | namespace function | hidden | `edlg::ClefSelectDialog(EWND, short&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008440e0` | 40 | constructor | hidden | `ClefSelectionControl::ClefSelectionControl(short, bool)` | none (constructor) | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844108` | 276 | namespace function | file-local | `edlg::ClefSelectDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084421c` | 28 | constructor | hidden | `ClefSelectionControl::ClefSelectionControl()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844238` | 624 | method | hidden | `ClefSelectionControl::InitClefSelFrames(EDLG, std::initializer_list<std::__1::tuple<short, short>>, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `std::initializer_list<std::__1::tuple<short, short>>`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008444a8` | 64 | method | hidden | `ClefSelectionFrame::ClefSelectionFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008444e8` | 128 | method | hidden | `ClefSelectionControl::SetCurrentClefButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844568` | 452 | method | hidden | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084472c` | 128 | method | hidden | `ClefSelectionFrame::SetClefButton(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008447ac` | 128 | method | hidden | `ClefSelectionControl::ResetCurrentClefButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084482c` | 128 | method | hidden | `ClefSelectionFrame::ResetClefButton(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008448ac` | 144 | method | hidden | `ClefSelectionControl::GetClefIDFromFrameID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084493c` | 132 | method | hidden | `ClefSelectionControl::SelectClef(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008449c0` | 112 | method | hidden | `ClefSelectionControl::SelectClefFromClefID(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844a30` | 324 | method | hidden | `ClefSelectionControl::EnableClefButtons(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844b74` | 124 | method | hidden | `ClefSelectionFrame::EnableClefButton(EDLG, bool) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844bf0` | 716 | method | hidden | `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844ebc` | 1,016 | method | hidden | `ClefSelectionFrame::HaveEnigmaDrawFrameContent(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008452b4` | 240 | method | hidden | `ClefSelectionFrame::DrawClefMetaToolKey(char, EHRECT const&)` | — | 1. `char`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008453a4` | 120 | namespace function | hidden | `edlg::InitEDLGClefFrame(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084541c` | 356 | namespace function | file-local | `edlg::StandAloneClefFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845580` | 144 | namespace function | hidden | `edlg::SetEDLGItemClefFrame(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845610` | 124 | namespace function | hidden | `edlg::GetEDLGItemClefFrame(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084568c` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__map_value_compare<short, std::__1::__value_type<short, ClefSelectionFrame>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, ClefSelectionFrame>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, ClefSelectionFrame>, std::__1::__tree_node<std::__1::__value_type<short, ClefSelectionFrame>, void*>*, long>, bool>` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100845768` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845778` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845788` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845790` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845798` | 52 | namespace function | hidden | `edlg::AllocScrbBuffers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008457cc` | 52 | namespace function | hidden | `edlg::FreeScrbBuffers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845800` | 244 | C++ function | hidden | `RegisterPerformanceLoggerCategoryRealtimePlaybackLabels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008458f4` | 672 | method | hidden | `FinalerandomNumberTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845b94` | 148 | C++ function | hidden | `erandom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845c28` | 92 | C++ function | hidden | `erandom(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845c84` | 20 | constructor | hidden | `EROTATION::EROTATION(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845c98` | 220 | method | hidden | `EROTATION::MakeERotation(double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845d74` | 48 | constructor | hidden | `EROTATION::EROTATION(int, int, double)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845da4` | 44 | method | hidden | `EROTATION::MakeERotation(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845dd0` | 44 | constructor | hidden | `EROTATION::EROTATION(int, int)` | none (constructor) | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845dfc` | 36 | constructor | hidden | `EROTATION::EROTATION(double, double)` | none (constructor) | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e20` | 92 | constructor | hidden | `EROTATION::EROTATION(double)` | none (constructor) | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e7c` | 16 | method | hidden | `EROTATION::IsNullRotation() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845e8c` | 156 | method | hidden | `EROTATION::GetCosTheta(EROT_DIRECTION) const` | — | 1. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845f28` | 156 | method | hidden | `EROTATION::GetRadians() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845fc4` | 132 | method | hidden | `EROTATION::GetSinTheta(EROT_DIRECTION) const` | — | 1. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846048` | 200 | method | hidden | `EROTATION::GetCosThetaAndSinTheta(EROT_DIRECTION, double&, double&) const` | — | 1. `EROT_DIRECTION`<br>2. `double&`<br>3. `double&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846110` | 92 | method | hidden | `EROTATION::GetRadiansSigned() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084616c` | 60 | method | hidden | `EROTATION::GetDegrees() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008461a8` | 92 | method | hidden | `EROTATION::GetDegreesSigned() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846204` | 4 | method | hidden | `EROTATION::SetRadians(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846208` | 108 | method | hidden | `EROTATION::MakeNewRotationFromRadians(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846274` | 4 | method | hidden | `EROTATION::SetDegrees(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846278` | 124 | method | hidden | `EROTATION::MakeNewRotationFromDegrees(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008462f4` | 76 | method | hidden | `EROTATION::SetDegreesSigned(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846340` | 152 | operator | hidden | `EROTATION::operator+=(EROTATION const&)` | — | 1. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008463d8` | 152 | operator | hidden | `EROTATION::operator-=(EROTATION const&)` | — | 1. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846470` | 16 | C++ function | hidden | `operator+(EROTATION const&, EROTATION const&)` | — | 1. `EROTATION const&`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846480` | 136 | C++ function | hidden | `operator+(EROTATION const&, double)` | — | 1. `EROTATION const&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846508` | 16 | C++ function | hidden | `operator-(EROTATION const&, EROTATION const&)` | — | 1. `EROTATION const&`<br>2. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846518` | 136 | C++ function | hidden | `operator-(EROTATION const&, double)` | — | 1. `EROTATION const&`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008465a0` | 56 | method | hidden | `EROTATION::ConvertRotationToOld()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008465d8` | 188 | method | hidden | `EROTATION::MakeOldRotationFromRadians(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846694` | 156 | method | hidden | `EROTATION::RotateShapePoint(EPOINT&, EPOINT const&, EROT_DIRECTION) const` | — | 1. `EPOINT&`<br>2. `EPOINT const&`<br>3. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846730` | 180 | method | hidden | `EROTATION::RotateShapePoint(DPOINT&, DPOINT const&, EROT_DIRECTION) const` | — | 1. `DPOINT&`<br>2. `DPOINT const&`<br>3. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008467e4` | 188 | method | hidden | `EROTATION::RotateShapePoint(Efix32POINT&, Efix32POINT const&, EROT_DIRECTION) const` | — | 1. `Efix32POINT&`<br>2. `Efix32POINT const&`<br>3. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008468a0` | 84 | method | hidden | `EROTATION::RotateShapePoint(DPOINT&, EROT_DIRECTION) const` | — | 1. `DPOINT&`<br>2. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008468f4` | 200 | method | hidden | `EROTATION::RotateShapeRect(EDRECT const&, DPOINT*, DPOINT const&, EROT_DIRECTION) const` | — | 1. `EDRECT const&`<br>2. `DPOINT*`<br>3. `DPOINT const&`<br>4. `EROT_DIRECTION`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008469bc` | 160 | C++ function | hidden | `CalcBoundRectForRotatedRect(EDRECT const&, DPOINT const&, EROTATION const&)` | — | 1. `EDRECT const&`<br>2. `DPOINT const&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846a5c` | 124 | C++ function | hidden | `CalcBoundRectForRotatedRect(DPOINT const*)` | — | 1. `DPOINT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846ad8` | 20 | method | hidden | `EROTATION::CalcXYComponents(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846aec` | 20 | method | hidden | `EROTATION::CalcXYComponentsDouble(double) const` | — | 1. `double`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846b00` | 120 | method | hidden | `EROTATION::CalcXYComponentsEfix32(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846b78` | 708 | C++ function | file-local | `CalcQuadraticRoots(std::__1::tuple<double, double, double>, bool)` | — | 1. `std::__1::tuple<double, double, double>`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846e3c` | 8 | C++ function | hidden | `CalcRealQuadraticRoots(std::__1::tuple<double, double, double>)` | — | 1. `std::__1::tuple<double, double, double>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846e44` | 108 | constructor | hidden | `FinalerandomNumberTest::FinalerandomNumberTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100846eb0` | 60 | static initializer | file-local | `__GLOBAL__sub_I_emath.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:503` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a5e0` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFrames(EDLG, std::initializer_list<std::__1::tuple<short, short>>, bool) (.cold.1)`<br>part of `0x100844238` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100844238; range-inference:503` |
| `0x100b1a604` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac() (.cold.1)`<br>part of `0x100844568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100844568; range-inference:503` |
| `0x100b1a628` | 36 | cold clone | file-local | `ClefSelectionControl::InitClefSelFramesForClefDesignerOnMac() (.cold.2)`<br>part of `0x100844568` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100844568; range-inference:503` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029033a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalerandomNumberTest` | used by code in this file only | 1 function (`FinalerandomNumberTest::FinalerandomNumberTest`) | 1 group, 3 slots; see Classes |
| `0x102b92b18` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)::bCaptured` | static in `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` | 1 function (`ClefSelectionFrame::ClefSelectionFrameProcHandler`): read 1 at +0x0 | zero-filled |
| `0x102b92b20` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)::hPrevCapture` | static in `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` | 1 function (`ClefSelectionFrame::ClefSelectionFrameProcHandler`): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102b92b30` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)::hPrevCapture` | static in `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` | 1 function (`ClefSelectionFrame::ClefSelectionFrameProcHandler`) | zero-filled |
| `0x102b92b38` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `erandom()::seeded` | static in `erandom()` | 1 function (`erandom`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b92b40` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `erandom()::secs` | static in `erandom()` | 1 function (`erandom`): read 8 at +0x0 | zero-filled |
| `0x102b92b48` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for erandom()::secs` | static in `erandom()` | 1 function (`erandom`) | zero-filled |
| `0x102bc5500` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalerandomNumberInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_emath.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinalerandomNumberTest`

Vtable `0x1029033a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalerandomNumberTest::run(TestResult&)` | [503](503-emath.cpp.md) |

</details>
