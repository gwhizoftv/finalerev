# DRAWSHAP.CPP

[Index](../SOURCE-FILES.md) · range 151 of 635 · previous: [MergerFileList.cpp](150-MergerFileList.cpp.md) · next: [DataBlock.cpp](152-DataBlock.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002c27a0` |
| End (exclusive) | `0x1002cafec` |
| Bytes | 34,892 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWSHAP.CPP` at `0x1002cac8c`, 864 bytes |
| Types | static initializer 1, constructor 22, method 22, C++ function 10, thunk 2, library 2 |
| Linkage | hidden 50, file-local 9 |
| Main owners | (unqualified) 11, `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 4, `FinaleDrawShapeBoundsAreCorrectForBasicLineTest` 2, `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest` 2, `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002c27a0` | 284 | C++ function | hidden | `DrawShape(int, int, short, SHAPEDEF*, bool, double, double)` |
| `0x1002c28bc` | 384 | C++ function | file-local | `DrawShape(int, int, EGraphicsPath&, bool, double, double)` |
| `0x1002c2a3c` | 1,500 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBasicLineTest::run(TestResult&)` |
| `0x1002c3018` | 1,664 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::run(TestResult&)` |
| `0x1002c3698` | 456 | C++ function | hidden | `SimpleString StringFrom<EDRECT>(EDRECT const&)` |
| `0x1002c3860` | 1,520 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::run(TestResult&)` |
| `0x1002c3e50` | 1,820 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::run(TestResult&)` |
| `0x1002c456c` | 2,020 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::run(TestResult&)` |
| `0x1002c4d50` | 200 | C++ function | file-local | `BuildPathForRotatedCharsTest(EGraphicsPath&, bool, EROTATION const&)` |
| `0x1002c4e18` | 1,792 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1002c5518` | 764 | C++ function | file-local | `DrawSimpleCharPathInUniformAndNonUniformScaling(bool, DPOINT const&, DPOINT const&, EROTATION const&)` |
| `0x1002c5814` | 952 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1002c5bcc` | 836 | C++ function | file-local | `DrawCloneCharPathInUniformAndNonUniformScaling(EPOINT const&, EPOINT const&, bool)` |
| `0x1002c5f10` | 968 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::run(TestResult&)` |
| `0x1002c62d8` | 1,096 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1002c6720` | 844 | C++ function | file-local | `DrawTextBlockPathInUniformAndNonUniformScaling(EPOINT const&, EPOINT const&, bool)` |
| `0x1002c6a6c` | 1,092 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::run(TestResult&)` |
| `0x1002c6eb0` | 1,224 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::run(TestResult&)` |
| `0x1002c7378` | 1,260 | method | hidden | `FinaleDrawShapeBoundsHandlesClosePathTest::run(TestResult&)` |
| `0x1002c7864` | 1,124 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::run(TestResult&)` |
| `0x1002c7cc8` | 1,116 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::run(TestResult&)` |
| `0x1002c8124` | 1,760 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::run(TestResult&)` |
| `0x1002c8804` | 828 | method | hidden | `FinaleDrawRegularPolygonTriangleWorksTest::run(TestResult&)` |
| `0x1002c8b40` | 772 | method | hidden | `FinaleDrawRegularPolygonDiamondWorksTest::run(TestResult&)` |
| `0x1002c8e44` | 836 | method | hidden | `FinaleDrawRegularPolygonPentagonWorksTest::run(TestResult&)` |
| `0x1002c9188` | 792 | method | hidden | `FinaleDrawRegularPolygonHexagonWorksTest::run(TestResult&)` |
| `0x1002c94a0` | 836 | method | hidden | `FinaleDrawRegularPolygonSeptagonWorksTest::run(TestResult&)` |
| `0x1002c97e4` | 792 | method | hidden | `FinaleDrawRegularPolygonOctagonWorksTest::run(TestResult&)` |
| `0x1002c9afc` | 904 | method | hidden | `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::run(TestResult&)` |
| `0x1002c9e84` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBasicLineTest::FinaleDrawShapeBoundsAreCorrectForBasicLineTest()` |
| `0x1002c9ef0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest()` |
| `0x1002c9f5c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest()` |
| `0x1002c9fc8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest()` |
| `0x1002ca034` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest()` |
| `0x1002ca0a0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest()` |
| `0x1002ca10c` | 236 | C++ function | file-local | `BuildSimpleCharPath(EGraphicsPath&, bool, DPOINT const&, DPOINT const&, EROTATION const&)` |
| `0x1002ca1f8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest()` |
| `0x1002ca264` | 140 | C++ function | file-local | `BuildCloneCharPath(EGraphicsPath&, EPOINT const&, EPOINT const&)` |
| `0x1002ca2f0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test()` |
| `0x1002ca35c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest()` |
| `0x1002ca3c8` | 296 | C++ function | file-local | `BuildTextBlockPath(EGraphicsPath&, EPOINT const&, EPOINT const&)` |
| `0x1002ca4f0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveTest()` |
| `0x1002ca55c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest()` |
| `0x1002ca5c8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsHandlesClosePathTest::FinaleDrawShapeBoundsHandlesClosePathTest()` |
| `0x1002ca634` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::FinaleDrawShapeBoundsAreCorrectForLineCapButtTest()` |
| `0x1002ca6a0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest()` |
| `0x1002ca70c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest()` |
| `0x1002ca778` | 108 | constructor | hidden | `FinaleDrawRegularPolygonTriangleWorksTest::FinaleDrawRegularPolygonTriangleWorksTest()` |
| `0x1002ca7e4` | 108 | constructor | hidden | `FinaleDrawRegularPolygonDiamondWorksTest::FinaleDrawRegularPolygonDiamondWorksTest()` |
| `0x1002ca850` | 108 | constructor | hidden | `FinaleDrawRegularPolygonPentagonWorksTest::FinaleDrawRegularPolygonPentagonWorksTest()` |
| `0x1002ca8bc` | 108 | constructor | hidden | `FinaleDrawRegularPolygonHexagonWorksTest::FinaleDrawRegularPolygonHexagonWorksTest()` |
| `0x1002ca928` | 108 | constructor | hidden | `FinaleDrawRegularPolygonSeptagonWorksTest::FinaleDrawRegularPolygonSeptagonWorksTest()` |
| `0x1002ca994` | 108 | constructor | hidden | `FinaleDrawRegularPolygonOctagonWorksTest::FinaleDrawRegularPolygonOctagonWorksTest()` |
| `0x1002caa00` | 108 | constructor | hidden | `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest()` |
| `0x1002caa6c` | 128 | library | hidden | `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` |
| `0x1002caaec` | 128 | library | hidden | `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` |
| `0x1002cab6c` | 140 | thunk | hidden | `virtual thunk to std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` |
| `0x1002cabf8` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` |
| `0x1002cac8c` | 864 | static initializer | file-local | `__GLOBAL__sub_I_DRAWSHAP.CPP` |
