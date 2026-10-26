# DRAWSHAP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 151 of 635 · previous: [MergerFileList.cpp](150-MergerFileList.cpp.md) · next: [DataBlock.cpp](152-DataBlock.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002c27a0` |
| End (exclusive) | `0x1002cafec` |
| Bytes | 34,892 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWSHAP.CPP` at `0x1002cac8c`, 864 bytes |
| Types | static initializer 1, constructor 22, method 22, C++ function 10, thunk 2, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 50, file-local 9 |
| Main owners | (unqualified) 11, `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 4, `FinaleDrawShapeBoundsAreCorrectForBasicLineTest` 2, `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest` 2, `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 59, return types for 25; see [record layouts](record-layouts.md) |
| Data placed here | 72 objects: file-local static 1, global 22, qualified variable 2, typeinfo 23, typeinfo name 1, vtable 23 |
| Data bytes | 1,502 exact, plus at most 736 more |
| Exception tables | 51 (4,124 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002c27a0` | 284 | C++ function | hidden | `DrawShape(int, int, short, SHAPEDEF*, bool, double, double)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `SHAPEDEF*`<br>5. `bool`<br>6. `double`<br>7. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c28bc` | 384 | C++ function | file-local | `DrawShape(int, int, EGraphicsPath&, bool, double, double)` | — | 1. `int`<br>2. `int`<br>3. `EGraphicsPath&`<br>4. `bool`<br>5. `double`<br>6. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c2a3c` | 1,500 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBasicLineTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c3018` | 1,664 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c3698` | 456 | C++ function | hidden | `SimpleString StringFrom<EDRECT>(EDRECT const&)` | — | 1. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c3860` | 1,520 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c3e50` | 1,820 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c456c` | 2,020 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c4d50` | 200 | C++ function | file-local | `BuildPathForRotatedCharsTest(EGraphicsPath&, bool, EROTATION const&)` | — | 1. `EGraphicsPath&`<br>2. `bool`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c4e18` | 1,792 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c5518` | 764 | C++ function | file-local | `DrawSimpleCharPathInUniformAndNonUniformScaling(bool, DPOINT const&, DPOINT const&, EROTATION const&)` | — | 1. `bool`<br>2. `DPOINT const&`<br>3. `DPOINT const&`<br>4. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c5814` | 952 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c5bcc` | 836 | C++ function | file-local | `DrawCloneCharPathInUniformAndNonUniformScaling(EPOINT const&, EPOINT const&, bool)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c5f10` | 968 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c62d8` | 1,096 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c6720` | 844 | C++ function | file-local | `DrawTextBlockPathInUniformAndNonUniformScaling(EPOINT const&, EPOINT const&, bool)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c6a6c` | 1,092 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c6eb0` | 1,224 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c7378` | 1,260 | method | hidden | `FinaleDrawShapeBoundsHandlesClosePathTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c7864` | 1,124 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c7cc8` | 1,116 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c8124` | 1,760 | method | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c8804` | 828 | method | hidden | `FinaleDrawRegularPolygonTriangleWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c8b40` | 772 | method | hidden | `FinaleDrawRegularPolygonDiamondWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c8e44` | 836 | method | hidden | `FinaleDrawRegularPolygonPentagonWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9188` | 792 | method | hidden | `FinaleDrawRegularPolygonHexagonWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c94a0` | 836 | method | hidden | `FinaleDrawRegularPolygonSeptagonWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c97e4` | 792 | method | hidden | `FinaleDrawRegularPolygonOctagonWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9afc` | 904 | method | hidden | `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9e84` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBasicLineTest::FinaleDrawShapeBoundsAreCorrectForBasicLineTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9ef0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9f5c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002c9fc8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca034` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca0a0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca10c` | 236 | C++ function | file-local | `BuildSimpleCharPath(EGraphicsPath&, bool, DPOINT const&, DPOINT const&, EROTATION const&)` | — | 1. `EGraphicsPath&`<br>2. `bool`<br>3. `DPOINT const&`<br>4. `DPOINT const&`<br>5. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca1f8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca264` | 140 | C++ function | file-local | `BuildCloneCharPath(EGraphicsPath&, EPOINT const&, EPOINT const&)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca2f0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca35c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca3c8` | 296 | C++ function | file-local | `BuildTextBlockPath(EGraphicsPath&, EPOINT const&, EPOINT const&)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca4f0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca55c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca5c8` | 108 | constructor | hidden | `FinaleDrawShapeBoundsHandlesClosePathTest::FinaleDrawShapeBoundsHandlesClosePathTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca634` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::FinaleDrawShapeBoundsAreCorrectForLineCapButtTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca6a0` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca70c` | 108 | constructor | hidden | `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca778` | 108 | constructor | hidden | `FinaleDrawRegularPolygonTriangleWorksTest::FinaleDrawRegularPolygonTriangleWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca7e4` | 108 | constructor | hidden | `FinaleDrawRegularPolygonDiamondWorksTest::FinaleDrawRegularPolygonDiamondWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca850` | 108 | constructor | hidden | `FinaleDrawRegularPolygonPentagonWorksTest::FinaleDrawRegularPolygonPentagonWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca8bc` | 108 | constructor | hidden | `FinaleDrawRegularPolygonHexagonWorksTest::FinaleDrawRegularPolygonHexagonWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca928` | 108 | constructor | hidden | `FinaleDrawRegularPolygonSeptagonWorksTest::FinaleDrawRegularPolygonSeptagonWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002ca994` | 108 | constructor | hidden | `FinaleDrawRegularPolygonOctagonWorksTest::FinaleDrawRegularPolygonOctagonWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002caa00` | 108 | constructor | hidden | `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |
| `0x1002caa6c` | 128 | library | hidden | `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002caaec` | 128 | library | hidden | `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002cab6c` | 140 | thunk | hidden | `virtual thunk to std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002cabf8` | 148 | thunk | hidden | `virtual thunk to std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream()` | `virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002cac8c` | 864 | static initializer | file-local | `__GLOBAL__sub_I_DRAWSHAP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:151` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285df97` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | `NSt3__119basic_ostringstreamIcNS_11char_traitsIcEENS_9alloca` |
| `0x1028df450` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForBasicLineTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForBasicLineTest::FinaleDrawShapeBoundsAreCorrectForBasicLineTest`) | 1 group, 3 slots; see Classes |
| `0x1028df478` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForBasicLineTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForBasicLineTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df490` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest`) | 1 group, 3 slots; see Classes |
| `0x1028df4b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df4d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest`) | 1 group, 3 slots; see Classes |
| `0x1028df4f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df510` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest`) | 1 group, 3 slots; see Classes |
| `0x1028df538` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df550` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest`) | 1 group, 3 slots; see Classes |
| `0x1028df578` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df590` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x1028df5b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df5d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x1028df5f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df610` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test`) | 1 group, 3 slots; see Classes |
| `0x1028df638` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df650` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x1028df678` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df690` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForBezierCurveTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveTest`) | 1 group, 3 slots; see Classes |
| `0x1028df6b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForBezierCurveTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df6d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest`) | 1 group, 3 slots; see Classes |
| `0x1028df6f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df710` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsHandlesClosePathTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsHandlesClosePathTest::FinaleDrawShapeBoundsHandlesClosePathTest`) | 1 group, 3 slots; see Classes |
| `0x1028df738` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsHandlesClosePathTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsHandlesClosePathTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df750` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForLineCapButtTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::FinaleDrawShapeBoundsAreCorrectForLineCapButtTest`) | 1 group, 3 slots; see Classes |
| `0x1028df778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForLineCapButtTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df790` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest`) | 1 group, 3 slots; see Classes |
| `0x1028df7b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df7d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest` | used by code in this file only | 1 function (`FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest`) | 1 group, 3 slots; see Classes |
| `0x1028df7f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df810` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonTriangleWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonTriangleWorksTest::FinaleDrawRegularPolygonTriangleWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df838` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonTriangleWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonTriangleWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df850` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonDiamondWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonDiamondWorksTest::FinaleDrawRegularPolygonDiamondWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df878` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonDiamondWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonDiamondWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df890` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonPentagonWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonPentagonWorksTest::FinaleDrawRegularPolygonPentagonWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df8b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonPentagonWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonPentagonWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df8d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonHexagonWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonHexagonWorksTest::FinaleDrawRegularPolygonHexagonWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df8f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonHexagonWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonHexagonWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df910` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonSeptagonWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonSeptagonWorksTest::FinaleDrawRegularPolygonSeptagonWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df938` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonSeptagonWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonSeptagonWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df950` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRegularPolygonOctagonWorksTest` | used by code in this file only | 1 function (`FinaleDrawRegularPolygonOctagonWorksTest::FinaleDrawRegularPolygonOctagonWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df978` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRegularPolygonOctagonWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRegularPolygonOctagonWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df990` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest` | used by code in this file only | 1 function (`FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028df9b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028df9d0` | ≤ 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | used by code in this file only | 5 functions (`SimpleString StringFrom<EDRECT>`, `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream`, …) | 0 groups, 0 slots; see Classes |
| `0x1028dfa20` | ≤ 32 | `__DATA_CONST,__const` | qualified variable | hidden | `VTT for std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | used by code in this file only | 5 functions (`SimpleString StringFrom<EDRECT>`, `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>::~basic_ostringstream`, …) | 4 pointers: +0x0 address `0x1028df9e8` in __DATA_CONST,__const; +0x8 address `0x1028dfa58` in __DATA_CONST,__const; +0x10 address `0x1028dfa80` in __DATA_CONST,__const; … 1 more |
| `0x1028dfa40` | ≤ 80 | `__DATA_CONST,__const` | qualified variable | hidden | `construction vtable for std::__1::basic_ostream<char, std::__1::char_traits<char>>-in-std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | used by code in this file only | 1 function (`SimpleString StringFrom<EDRECT>`) | 6 pointers: +0x10 external `__ZTINSt3__113basic_ostreamIcNS_11char_traitsIcEEEE`; +0x18 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED1Ev`; +0x20 external `__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEED0Ev`; … 3 more |
| `0x1028dfa90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` | most functions of `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` are here |  | single base: `std::__1::basic_ostream<char, std::__1::char_traits<char>>` (external) (public) |
| `0x1029eb7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbe388` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForBasicLineInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe3a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe3b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe3d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe3e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe400` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe418` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe430` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe448` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe460` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForBezierCurveInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe478` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe490` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsHandlesClosePathInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe4a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForLineCapButtInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe4c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForLineJoinMiterInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe4d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe4f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonTriangleWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe508` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonDiamondWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe520` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonPentagonWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe538` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonHexagonWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe550` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonSeptagonWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe568` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRegularPolygonOctagonWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |
| `0x102bbe580` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWSHAP.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleDrawShapeBoundsAreCorrectForBasicLineTest`

Vtable `0x1028df450`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForBasicLineTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest`

Vtable `0x1028df490`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForLineWithArrowheadsTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest`

Vtable `0x1028df4d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForCurveWithArrowheadsTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest`

Vtable `0x1028df510`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForCharsIncludingAnnotationTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest`

Vtable `0x1028df550`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest`

Vtable `0x1028df590`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForRotatedCharsIncludingAnnotationInNonUniformXYScalingTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest`

Vtable `0x1028df5d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScalingTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test`

Vtable `0x1028df610`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForCloneCharInNonUniformXYScaling2Test::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest`

Vtable `0x1028df650`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForTextBlockInNonUniformXYScalingTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest`

Vtable `0x1028df690`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForBezierCurveTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest`

Vtable `0x1028df6d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForBezierCurveWithPenWidthTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsHandlesClosePathTest`

Vtable `0x1028df710`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsHandlesClosePathTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest`

Vtable `0x1028df750`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForLineCapButtTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest`

Vtable `0x1028df790`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest`

Vtable `0x1028df7d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawShapeBoundsAreCorrectForLineJoinMiterBecomingLineJoinBevelTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonTriangleWorksTest`

Vtable `0x1028df810`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonTriangleWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonDiamondWorksTest`

Vtable `0x1028df850`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonDiamondWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonPentagonWorksTest`

Vtable `0x1028df890`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonPentagonWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonHexagonWorksTest`

Vtable `0x1028df8d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonHexagonWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonSeptagonWorksTest`

Vtable `0x1028df910`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonSeptagonWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRegularPolygonOctagonWorksTest`

Vtable `0x1028df950`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRegularPolygonOctagonWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest`

Vtable `0x1028df990`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDrawRoundedCornerPolygonTriangleThroughOctagonWorksTest::run(TestResult&)` | [151](151-DRAWSHAP.CPP.md) |

</details>
### `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>`

Vtable `0x1028df9d0`, 0 bytes, 0 group(s), 0 slot(s). Typeinfo: typeinfo not decoded.

