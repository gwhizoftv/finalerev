# DRAWDYNA.CPP

[Index](../SOURCE-FILES.md) · range 153 of 635 · previous: [DataBlock.cpp](152-DataBlock.cpp.md) · next: [PLAYBACK.CPP](154-PLAYBACK.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002cb860` |
| End (exclusive) | `0x1002ce40c` |
| Bytes | 11,180 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWDYNA.CPP` at `0x1002ce098`, 884 bytes |
| Types | static initializer 1, constructor 8, method 13, C function 4 |
| Linkage | hidden 21, file-local 5 |
| Main owners | (unqualified) 5, `MeasExprAlign` 4, `FinaleCalcXPosFromLeftEdgeTest` 2, `FinaleCalcXPosFromStartOfTimeSigTest` 2, `FinaleCalcXPosFromAfterClefKeyTimeTest` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002cb860` | 112 | method | hidden | `MeasExprAlign::CalcExpressionXPos(edraw::IMTRACKER const&, FinVector<edraw::ENTREPORT> const&) const` |
| `0x1002cb8d0` | 1,176 | method | hidden | `MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const` |
| `0x1002cbd68` | 416 | method | hidden | `FinaleCalcXPosFromLeftEdgeTest::run(TestResult&)` |
| `0x1002cbf08` | 1,100 | method | hidden | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&)` |
| `0x1002cc354` | 660 | method | hidden | `FinaleCalcXPosFromAfterClefKeyTimeTest::run(TestResult&)` |
| `0x1002cc5e8` | 424 | method | hidden | `FinaleCalcXPosFromBarlineCenterTest::run(TestResult&)` |
| `0x1002cc790` | 752 | method | hidden | `FinaleCalcXPosFromMusicCenterTest::run(TestResult&)` |
| `0x1002cca80` | 424 | method | hidden | `FinaleCalcXPosFromRightEdgeTest::run(TestResult&)` |
| `0x1002ccc28` | 728 | method | hidden | `FinaleCalcXPosFromStartOfMusicOrManualTest::run(TestResult&)` |
| `0x1002ccf00` | 956 | method | hidden | `MeasExprAlign::CalcExpressionYPos(short, short, int, int, FinVector<edraw::ENTREPORT> const&) const` |
| `0x1002cd2bc` | 1,132 | method | hidden | `FinaleCalcYPos_AboveStaffTest::run(TestResult&)` |
| `0x1002cd728` | 36 | method | hidden | `MeasExprAlign::IsEDUBased() const` |
| `0x1002cd74c` | 1,468 | method | hidden | `MeasExprAssign::DrawMeasExpr(ShapeExprDef const*, TextExpression const*, short, short, int, bool, int, int, int, double, double, unsigned short, short, EGraphicsPath*, int, double, int, int, int, int, ObjectPosition*, short, EOBJID*) const` |
| `0x1002cdd08` | 108 | constructor | hidden | `FinaleCalcXPosFromLeftEdgeTest::FinaleCalcXPosFromLeftEdgeTest()` |
| `0x1002cdd74` | 108 | constructor | hidden | `FinaleCalcXPosFromStartOfTimeSigTest::FinaleCalcXPosFromStartOfTimeSigTest()` |
| `0x1002cdde0` | 108 | constructor | hidden | `FinaleCalcXPosFromAfterClefKeyTimeTest::FinaleCalcXPosFromAfterClefKeyTimeTest()` |
| `0x1002cde4c` | 108 | constructor | hidden | `FinaleCalcXPosFromBarlineCenterTest::FinaleCalcXPosFromBarlineCenterTest()` |
| `0x1002cdeb8` | 108 | constructor | hidden | `FinaleCalcXPosFromMusicCenterTest::FinaleCalcXPosFromMusicCenterTest()` |
| `0x1002cdf24` | 108 | constructor | hidden | `FinaleCalcXPosFromRightEdgeTest::FinaleCalcXPosFromRightEdgeTest()` |
| `0x1002cdf90` | 108 | constructor | hidden | `FinaleCalcXPosFromStartOfMusicOrManualTest::FinaleCalcXPosFromStartOfMusicOrManualTest()` |
| `0x1002cdffc` | 108 | constructor | hidden | `FinaleCalcYPos_AboveStaffTest::FinaleCalcYPos_AboveStaffTest()` |
| `0x1002ce068` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1002ce078` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1002ce088` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1002ce090` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1002ce098` | 884 | static initializer | file-local | `__GLOBAL__sub_I_DRAWDYNA.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0c4dc` | 36 | cold clone | file-local | `MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const (.cold.1)`<br>part of `0x1002cb8d0` |
| `0x100b0c500` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cbf08` |
| `0x100b0c524` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&) (.cold.2)`<br>part of `0x1002cbf08` |
| `0x100b0c548` | 36 | cold clone | file-local | `FinaleCalcXPosFromMusicCenterTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cc790` |
| `0x100b0c56c` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfMusicOrManualTest::run(TestResult&) (.cold.1)`<br>part of `0x1002ccc28` |
| `0x100b0c590` | 36 | cold clone | file-local | `FinaleCalcYPos_AboveStaffTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cd2bc` |
