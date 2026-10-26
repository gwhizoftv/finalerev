# DRAWDYNA.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 153 of 635 · previous: [DataBlock.cpp](152-DataBlock.cpp.md) · next: [PLAYBACK.CPP](154-PLAYBACK.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002cb860` |
| End (exclusive) | `0x1002ce40c` |
| Bytes | 11,180 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWDYNA.CPP` at `0x1002ce098`, 884 bytes |
| Types | static initializer 1, constructor 8, method 13, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 5 |
| Main owners | (unqualified) 5, `MeasExprAlign` 4, `FinaleCalcXPosFromLeftEdgeTest` 2, `FinaleCalcXPosFromStartOfTimeSigTest` 2, `FinaleCalcXPosFromAfterClefKeyTimeTest` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 22, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 45 objects: file-local static 22, global 8, typeinfo 7, vtable 8 |
| Data bytes | 488 exact, plus at most 552 more |
| Exception tables | 18 (940 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002cb860` | 112 | method | hidden | `MeasExprAlign::CalcExpressionXPos(edraw::IMTRACKER const&, FinVector<edraw::ENTREPORT> const&) const` | — | 1. `edraw::IMTRACKER const&`<br>2. `FinVector<edraw::ENTREPORT> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cb8d0` | 1,176 | method | hidden | `MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const` | — | 1. `int`<br>2. `int`<br>3. `double`<br>4. `int`<br>5. `short`<br>6. `int`<br>7. `FinVector<edraw::ENTREPORT> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cbd68` | 416 | method | hidden | `FinaleCalcXPosFromLeftEdgeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cbf08` | 1,100 | method | hidden | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cc354` | 660 | method | hidden | `FinaleCalcXPosFromAfterClefKeyTimeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cc5e8` | 424 | method | hidden | `FinaleCalcXPosFromBarlineCenterTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cc790` | 752 | method | hidden | `FinaleCalcXPosFromMusicCenterTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cca80` | 424 | method | hidden | `FinaleCalcXPosFromRightEdgeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ccc28` | 728 | method | hidden | `FinaleCalcXPosFromStartOfMusicOrManualTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ccf00` | 956 | method | hidden | `MeasExprAlign::CalcExpressionYPos(short, short, int, int, FinVector<edraw::ENTREPORT> const&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `FinVector<edraw::ENTREPORT> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cd2bc` | 1,132 | method | hidden | `FinaleCalcYPos_AboveStaffTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cd728` | 36 | method | hidden | `MeasExprAlign::IsEDUBased() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cd74c` | 1,468 | method | hidden | `MeasExprAssign::DrawMeasExpr(ShapeExprDef const*, TextExpression const*, short, short, int, bool, int, int, int, double, double, unsigned short, short, EGraphicsPath*, int, double, int, int, int, int, ObjectPosition*, short, EOBJID*) const` | — | 1. `ShapeExprDef const*`<br>2. `TextExpression const*`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `bool`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `double`<br>11. `double`<br>12. `unsigned short`<br>13. `short`<br>14. `EGraphicsPath*`<br>15. `int`<br>16. `double`<br>17. `int`<br>18. `int`<br>19. `int`<br>20. `int`<br>21. `ObjectPosition*`<br>22. `short`<br>23. `EOBJID*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdd08` | 108 | constructor | hidden | `FinaleCalcXPosFromLeftEdgeTest::FinaleCalcXPosFromLeftEdgeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdd74` | 108 | constructor | hidden | `FinaleCalcXPosFromStartOfTimeSigTest::FinaleCalcXPosFromStartOfTimeSigTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdde0` | 108 | constructor | hidden | `FinaleCalcXPosFromAfterClefKeyTimeTest::FinaleCalcXPosFromAfterClefKeyTimeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cde4c` | 108 | constructor | hidden | `FinaleCalcXPosFromBarlineCenterTest::FinaleCalcXPosFromBarlineCenterTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdeb8` | 108 | constructor | hidden | `FinaleCalcXPosFromMusicCenterTest::FinaleCalcXPosFromMusicCenterTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdf24` | 108 | constructor | hidden | `FinaleCalcXPosFromRightEdgeTest::FinaleCalcXPosFromRightEdgeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdf90` | 108 | constructor | hidden | `FinaleCalcXPosFromStartOfMusicOrManualTest::FinaleCalcXPosFromStartOfMusicOrManualTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cdffc` | 108 | constructor | hidden | `FinaleCalcYPos_AboveStaffTest::FinaleCalcYPos_AboveStaffTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ce068` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ce078` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ce088` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ce090` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ce098` | 884 | static initializer | file-local | `__GLOBAL__sub_I_DRAWDYNA.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:153` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c4dc` | 36 | cold clone | file-local | `MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const (.cold.1)`<br>part of `0x1002cb8d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002cb8d0; range-inference:153` |
| `0x100b0c500` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cbf08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002cbf08; range-inference:153` |
| `0x100b0c524` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&) (.cold.2)`<br>part of `0x1002cbf08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002cbf08; range-inference:153` |
| `0x100b0c548` | 36 | cold clone | file-local | `FinaleCalcXPosFromMusicCenterTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cc790` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002cc790; range-inference:153` |
| `0x100b0c56c` | 36 | cold clone | file-local | `FinaleCalcXPosFromStartOfMusicOrManualTest::run(TestResult&) (.cold.1)`<br>part of `0x1002ccc28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002ccc28; range-inference:153` |
| `0x100b0c590` | 36 | cold clone | file-local | `FinaleCalcYPos_AboveStaffTest::run(TestResult&) (.cold.1)`<br>part of `0x1002cd2bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002cd2bc; range-inference:153` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028dfb08` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromLeftEdgeTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromLeftEdgeTest::FinaleCalcXPosFromLeftEdgeTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfb30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromLeftEdgeTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromLeftEdgeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfb48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromStartOfTimeSigTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromStartOfTimeSigTest::FinaleCalcXPosFromStartOfTimeSigTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfb70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromStartOfTimeSigTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromStartOfTimeSigTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfb88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromAfterClefKeyTimeTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromAfterClefKeyTimeTest::FinaleCalcXPosFromAfterClefKeyTimeTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfbb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromAfterClefKeyTimeTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromAfterClefKeyTimeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfbc8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromBarlineCenterTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromBarlineCenterTest::FinaleCalcXPosFromBarlineCenterTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfbf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromBarlineCenterTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromBarlineCenterTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfc08` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromMusicCenterTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromMusicCenterTest::FinaleCalcXPosFromMusicCenterTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfc30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromMusicCenterTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromMusicCenterTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfc48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromRightEdgeTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromRightEdgeTest::FinaleCalcXPosFromRightEdgeTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfc70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromRightEdgeTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromRightEdgeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfc88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcXPosFromStartOfMusicOrManualTest` | used by code in this file only | 1 function (`FinaleCalcXPosFromStartOfMusicOrManualTest::FinaleCalcXPosFromStartOfMusicOrManualTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfcb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCalcXPosFromStartOfMusicOrManualTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCalcXPosFromStartOfMusicOrManualTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfcc8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCalcYPos_AboveStaffTest` | used by code in this file only | 1 function (`FinaleCalcYPos_AboveStaffTest::FinaleCalcYPos_AboveStaffTest`) | 1 group, 3 slots; see Classes |
| `0x1029eb7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029eb808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb948` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe598` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromLeftEdgeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe5b0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromStartOfTimeSigInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe5c8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromAfterClefKeyTimeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe5e0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromBarlineCenterInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe5f8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromMusicCenterInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe610` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromRightEdgeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe628` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcXPosFromStartOfMusicOrManualInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |
| `0x102bbe640` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCalcYPos_AboveStaffInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWDYNA.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleCalcXPosFromLeftEdgeTest`

Vtable `0x1028dfb08`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromLeftEdgeTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromStartOfTimeSigTest`

Vtable `0x1028dfb48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromStartOfTimeSigTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromAfterClefKeyTimeTest`

Vtable `0x1028dfb88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromAfterClefKeyTimeTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromBarlineCenterTest`

Vtable `0x1028dfbc8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromBarlineCenterTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromMusicCenterTest`

Vtable `0x1028dfc08`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromMusicCenterTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromRightEdgeTest`

Vtable `0x1028dfc48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromRightEdgeTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcXPosFromStartOfMusicOrManualTest`

Vtable `0x1028dfc88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcXPosFromStartOfMusicOrManualTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
### `FinaleCalcYPos_AboveStaffTest`

Vtable `0x1028dfcc8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCalcYPos_AboveStaffTest::run(TestResult&)` | [153](153-DRAWDYNA.CPP.md) |

</details>
