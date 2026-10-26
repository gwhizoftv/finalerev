# EESEARCH.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 563 of 635 · previous: [MultimeasureRestOptions.cpp](562-MultimeasureRestOptions.cpp.md) · next: [PercLayoutSelection.cpp](564-PercLayoutSelection.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10095cb7c` |
| End (exclusive) | `0x100976008` |
| Bytes | 103,564 |
| Functions | 149 (156 names) |
| Static initializer | `__GLOBAL__sub_I_EESEARCH.CPP` at `0x100975acc`, 1,340 bytes |
| Types | static initializer 1, constructor 26, destructor 19, method 39, operator 5, qualified function 9, C++ function 25, C function 5, template instantiation 4, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 161 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 125, file-local 24 |
| Main owners | (unqualified) 31, `egraf::DISPLIST_MOCK` 13, `edraw::EPageMgr_Mock` 6, `edraw::Entry_Att_Smartshape_Object` 5, `eEntryInfo` 4 |
| Cold parts at the end of the code | 12 (508 bytes) |
| Signatures | parameter types for 144, return types for 51; see [record layouts](record-layouts.md) |
| Data placed here | 107 objects: file-local static 21, function-local static 1, global 22, guard variable 1, qualified variable 1, typeinfo 30, typeinfo name 3, vtable 28 |
| Data bytes | 1,987 exact, plus at most 1,033 more |
| Exception tables | 79 (13,380 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10095cb7c` | 164 | qualified function | hidden | `eEntryInfo::FindEntryAtMouse(EHPOINT const&, bool, int)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cc20` | 236 | C++ function | file-local | `eEsearch(int, EHPOINT const*, bool, eEntryInfo&, short, short)` | — | 1. `int`<br>2. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `eEntryInfo&`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cd0c` | 152 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cda4` | 28 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, edraw::IMTRACKER const&)` | — | 1. `int`<br>2. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cdc0` | 28 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cddc` | 1,072 | C++ function | hidden | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool)` | — | 1. `SE_TASK_DATA const&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `eEntryInfo*`<br>6. `int`<br>7. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095d20c` | 2,040 | C++ function | file-local | `doSubsearch(SE_TASK_DATA const&, short, short, bool, eEntryInfo*, int, EHPOINT const*, bool, SmartShapeList const&, int)` | — | 1. `SE_TASK_DATA const&`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `eEntryInfo*`<br>6. `int`<br>7. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>8. `bool`<br>9. `SmartShapeList const&`<br>10. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095da04` | 524 | C++ function | hidden | `UpdateEnigmaRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095dc10` | 124 | C++ function | file-local | `CalcPageRectForMeas(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095dc8c` | 2,120 | C++ function | hidden | `draw_UpdateEnigmaRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095e4d4` | 156 | C++ function | hidden | `GetDisplayedStaffSystemRange(FINREGION const&, short&, short&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095e570` | 220 | C++ function | file-local | `GetMeasureRangeInFinRegionForDisplayedStaffSystem(FINREGION const&, short, short, short, short&, short&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short&`<br>6. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095e64c` | 24 | C++ function | hidden | `eSTAGE_update_guts(short, short, double, EHRECT&)` | — | 1. `short`<br>2. `short`<br>3. `double`<br>4. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095e664` | 384 | C++ function | hidden | `eSTAGE_update(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095e7e4` | 1,216 | C++ function | hidden | `draw_eSTAGE_update(short, short, draw_eSTAGE_Type)` | — | 1. `short`<br>2. `short`<br>3. `draw_eSTAGE_Type` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095eca4` | 176 | method | hidden | `SmartShapeList::CreateSmartShapeList(edraw::IMTRACKER const&, MSPEC const&, short, short, bool)` | — | 1. `edraw::IMTRACKER const&`<br>2. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095ed54` | 308 | C++ function | file-local | `do_eSTAGE_update(short, short, bool, SmartShapeList const&, int)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `SmartShapeList const&`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095ee88` | 464 | C++ function | hidden | `UpdateMeasureStack(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095f058` | 2,072 | C++ function | hidden | `draw_UpdateMeasureStack(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095f870` | 1,836 | C++ function | file-local | `DrawClippedMusic(SE_TASK_DATA const&, ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, bool, int, int, bool, EHPOINT const*, bool, eEntryInfo*, int, int, int, int, SmartShapeList const&, int, int)` | — | 1. `SE_TASK_DATA const&`<br>2. `ENIGMASTATE const&`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `double`<br>9. `bool`<br>10. `bool`<br>11. `int`<br>12. `int`<br>13. `bool`<br>14. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>15. `bool`<br>16. `eEntryInfo*`<br>17. `int`<br>18. `int`<br>19. `int`<br>20. `int`<br>21. `SmartShapeList const&`<br>22. `int`<br>23. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095ff9c` | 308 | C++ function | file-local | `SmartShapeListFilter(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*)` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `SmartShapeList&`<br>3. `short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009600d0` | 596 | C++ function | hidden | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100960324` | 328 | C++ function | hidden | `ConfirmSlurReportAndRetrieveObjectID(unsigned short, short, short, EOBJID&, int)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `EOBJID&`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096046c` | 384 | operator | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009605ec` | 4 | destructor | hidden | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009605f0` | 200 | C++ function | hidden | `UnitTestCallUpdateEnigmaRegion(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009606b8` | 4,192 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100961718` | 5,240 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100962b90` | 5,232 | method | hidden | `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100964000` | 5,896 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100965708` | 6,248 | method | hidden | `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100966f70` | 4,908 | method | hidden | `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096829c` | 1,720 | method | hidden | `FinaleTestUpdateFunctionsFulfillDrawMessagesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100968954` | 4,492 | method | hidden | `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969ae0` | 116 | C++ function | file-local | `SetDocViewEPageMgr(edraw::EPageMgr*)` | — | 1. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969b54` | 116 | method | hidden | `edraw::EPageMgr_Mock::GetPageDrawCount(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969bc8` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetPageDrawCount(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969c3c` | 88 | C++ function | file-local | `PageDrawCountsMatch(edraw::EPageMgr_Mock&, int, int)` | — | 1. `edraw::EPageMgr_Mock&`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969c94` | 124 | C++ function | file-local | `PageDrawCountsMatch(std::__1::shared_ptr<egraf::DISPLIST_MOCK const>, int, int)` | — | 1. `std::__1::shared_ptr<egraf::DISPLIST_MOCK const>`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969d10` | 60 | destructor | hidden | `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969d4c` | 4,908 | method | hidden | `FinaleTestUpdateMusicTrackerTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096b078` | 3,876 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagationTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096bf9c` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffSystemDrawCount(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c010` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetMeasDrawCount(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c084` | 88 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffMeasDrawCount(StaffMeas const&) const` | — | 1. `StaffMeas const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c0dc` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetPageBounds(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c14c` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffSystemBounds(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c1bc` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetMeasBounds(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c22c` | 124 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffMeasBounds(StaffMeas const&) const` | — | 1. `StaffMeas const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c2a8` | 4,200 | method | hidden | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096d310` | 1,532 | method | hidden | `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096d90c` | 8,168 | method | hidden | `FinaleTestDisplayListDeleteFromIndexesWorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096f8f4` | 148 | library | file-local | `std::__1::shared_ptr<egraf::DISPLIST_MOCK> std::__1::make_shared<egraf::DISPLIST_MOCK, void>()` | `std::__1::shared_ptr<egraf::DISPLIST_MOCK>` | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10096f988` | 100 | method | hidden | `egraf::DISPLIST_MOCK::AddStaffMeasLayerMarkerIdx(egraf::StaffMeasLayerMarkerIdx const&)` | — | 1. `egraf::StaffMeasLayerMarkerIdx const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096f9ec` | 1,928 | method | hidden | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100970174` | 1,448 | method | hidden | `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10097071c` | 708 | C++ function | file-local | `AddMarkers(EDRECT const&, EDRECT const&, EDRECT const&, EDRECT const&, EDRECT const&)` | — | 1. `EDRECT const&`<br>2. `EDRECT const&`<br>3. `EDRECT const&`<br>4. `EDRECT const&`<br>5. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009709e0` | 2,920 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100971548` | 2,912 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009720a8` | 1,532 | method | hidden | `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009726a4` | 204 | C++ function | file-local | `HasValidTileSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100972770` | 1,584 | method | hidden | `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100972da0` | 856 | method | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009730f8` | 148 | C++ function | file-local | `GetExpectedNumberOfTiles(EHRECT, CGSize)` | — | 1. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `CGSize` (layout: [CGSize](record-layouts.md#layout-CGSize)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10097318c` | 988 | method | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973568` | 1,100 | method | hidden | `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009739b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009739fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100973a28` | 120 | destructor | hidden | `egraf::MEAS_MARKER_ADDER::~MEAS_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973aa0` | 276 | constructor | hidden | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object(edraw::Entry_Att_Smartshape_Object const&)` | none (constructor) | 1. `edraw::Entry_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973bb4` | 80 | destructor | hidden | `edraw::Smartshape_Object::~Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973c04` | 80 | destructor | hidden | `edraw::Smartshape_Object::~Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973c54` | 64 | destructor | hidden | `FinVector<EPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973c94` | 64 | destructor | hidden | `FinVector<EPOINT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973cd4` | 12 | template instantiation | hidden | `FinVector<EPOINT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973ce0` | 132 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::vector(std::__1::vector<EPOINT, std::__1::allocator<EPOINT>> const&)` | — | 1. `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100973d64` | 44 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100973d90` | 276 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100973ea4` | 136 | destructor | hidden | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973f2c` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973f98` | 92 | operator | hidden | `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | — | none<br>qualifier `(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100973ff4` | 92 | operator | hidden | `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | — | none<br>qualifier `(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974050` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009740bc` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974128` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974194` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974200` | 108 | constructor | hidden | `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10097426c` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsFulfillDrawMessagesTest::FinaleTestUpdateFunctionsFulfillDrawMessagesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009742d8` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974344` | 136 | constructor | hidden | `StSaveEPageMgr::StSaveEPageMgr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009743cc` | 292 | constructor | hidden | `edraw::EPageMgr_Mock::EPageMgr_Mock()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009744f0` | 64 | destructor | hidden | `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974530` | 280 | method | hidden | `edraw::EPageMgr_Mock::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | — | 1. `short`<br>2. `PartExtractMode`<br>3. `ERECT const*`<br>4. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>5. `bool`<br>6. `RECALC_MODE`<br>7. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974648` | 16 | method | hidden | `edraw::EPageMgr_Mock::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | — | 1. `short`<br>2. `ERECT const*`<br>3. `bool`<br>4. `unsigned short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974658` | 128 | method | hidden | `edraw::EPageMgr::GetMusicView() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009746d8` | 84 | library | hidden | `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::at(short const&)`<br>also `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::at(short const&) const` | — | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097472c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100974774` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009747a0` | 52 | destructor | hidden | `StSaveEPageMgr::~StSaveEPageMgr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009747d4` | 108 | constructor | hidden | `FinaleTestUpdateMusicTrackerTest::FinaleTestUpdateMusicTrackerTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974840` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagationTest::FinaleTestDisplayListMarkerBoundsPropagationTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009748ac` | 52 | library | hidden | `std::__1::map<StaffMeas, int, std::__1::less<StaffMeas>, std::__1::allocator<std::__1::pair<StaffMeas const, int>>>::at(StaffMeas const&)` | — | 1. `StaffMeas const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009748e0` | 104 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::find<StaffMeas>(StaffMeas const&)` | `std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long>` | 1. `StaffMeas const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100974948` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::__find_equal<StaffMeas>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, StaffMeas const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `StaffMeas const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009749c8` | 108 | constructor | hidden | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974a34` | 252 | destructor | hidden | `StSaveTieOptionControlPointStyles::~StSaveTieOptionControlPointStyles()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974b30` | 108 | constructor | hidden | `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974b9c` | 108 | constructor | hidden | `FinaleTestDisplayListDeleteFromIndexesWorksTest::FinaleTestDisplayListDeleteFromIndexesWorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974c08` | 108 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::GTESearch(int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*), egraf::MeasMarkerIdx const&, egraf::MeasMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::PageMarkerIdx>::GTESearch(int (*)(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*), egraf::PageMarkerIdx const&, egraf::PageMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::GTESearch(int (*)(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*), egraf::StaffMeasMarkerIdx const&, egraf::StaffMeasMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::GTESearch(int (*)(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*), egraf::StaffSystemMarkerIdx const&, egraf::StaffSystemMarkerIdx*, bool&) const` | — | 1. `int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*)`<br>2. `egraf::MeasMarkerIdx const&`<br>3. `egraf::MeasMarkerIdx*`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974c74` | 16 | qualified function | hidden | `egraf::MeasMarkerIdx::MeasMarkerIdxCmpProc(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*)` | — | 1. `egraf::MeasMarkerIdx const*`<br>2. `egraf::MeasMarkerIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974c84` | 180 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::ListBinaryGTESearch(egraf::MeasMarkerIdx const&, egraf::MeasMarkerIdx const*, int, int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::PageMarkerIdx>::ListBinaryGTESearch(egraf::PageMarkerIdx const&, egraf::PageMarkerIdx const*, int, int (*)(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::ListBinaryGTESearch(egraf::StaffMeasMarkerIdx const&, egraf::StaffMeasMarkerIdx const*, int, int (*)(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::ListBinaryGTESearch(egraf::StaffSystemMarkerIdx const&, egraf::StaffSystemMarkerIdx const*, int, int (*)(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*), bool&)` | — | 1. `egraf::MeasMarkerIdx const&`<br>2. `egraf::MeasMarkerIdx const*`<br>3. `int`<br>4. `int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*)`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974d38` | 40 | qualified function | hidden | `egraf::StaffMeasMarkerIdx::StaffMeasMarkerIdxCmpProc(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*)` | — | 1. `egraf::StaffMeasMarkerIdx const*`<br>2. `egraf::StaffMeasMarkerIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974d60` | 124 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::GTESearch(int (*)(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*), egraf::StaffMeasLayerMarkerIdx const&, egraf::StaffMeasLayerMarkerIdx*, bool&) const` | — | 1. `int (*)(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*)`<br>2. `egraf::StaffMeasLayerMarkerIdx const&`<br>3. `egraf::StaffMeasLayerMarkerIdx*`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974ddc` | 56 | qualified function | hidden | `egraf::StaffMeasLayerMarkerIdx::StaffMeasLayerMarkerIdxCmpProc(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*)` | — | 1. `egraf::StaffMeasLayerMarkerIdx const*`<br>2. `egraf::StaffMeasLayerMarkerIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974e14` | 16 | qualified function | hidden | `egraf::StaffSystemMarkerIdx::StaffSystemMarkerIdxCmpProc(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*)` | — | 1. `egraf::StaffSystemMarkerIdx const*`<br>2. `egraf::StaffSystemMarkerIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974e24` | 16 | qualified function | hidden | `egraf::PageMarkerIdx::PageMarkerIdxCmpProc(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*)` | — | 1. `egraf::PageMarkerIdx const*`<br>2. `egraf::PageMarkerIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974e34` | 108 | constructor | hidden | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974ea0` | 112 | destructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::~INST_MEAS_LAYER_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974f10` | 120 | destructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::~INST_MEAS_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974f88` | 120 | destructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::~STAFF_SYSTEM_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975000` | 120 | destructor | hidden | `egraf::PAGE_MARKER_ADDER::~PAGE_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975078` | 44 | destructor | hidden | `FinAssertLogSilencer::~FinAssertLogSilencer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009750a4` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975110` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10097517c` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009751e8` | 108 | constructor | hidden | `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975254` | 108 | constructor | hidden | `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009752c0` | 108 | constructor | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10097532c` | 108 | constructor | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975398` | 108 | constructor | hidden | `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975404` | 84 | operator | hidden | `edraw::Entry_Att_Smartshape_Object::operator=(edraw::Entry_Att_Smartshape_Object const&)` | — | 1. `edraw::Entry_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975458` | 144 | constructor | hidden | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009754e8` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<DPOINT*>::value && is_constructible<DPOINT, std::__1::iterator_traits<DPOINT*>::reference>::value, void>::type std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::assign<DPOINT*>(DPOINT*, DPOINT*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<DPOINT*>::value && is_constructible<DPOINT, std::__1::iterator_traits<DPOINT*>::reference>::value, void>::type` | 1. `DPOINT*`<br>2. `DPOINT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100975618` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097562c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100975650` | 4 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975654` | 20 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975668` | 76 | method | hidden | `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | — | 1. `egraf::DLDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009756b4` | 76 | method | hidden | `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | — | 1. `egraf::DLDATA const&`<br>2. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975700` | 580 | method | hidden | `egraf::DISPLIST_MOCK::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | — | 1. `PlayDisplayListContext const&`<br>2. `egraf::DLDATA const*`<br>3. `egraf::DLDATAPTR const*`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975944` | 96 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009759a4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::__emplace_unique_key_args<StaffMeas, std::__1::piecewise_construct_t const&, std::__1::tuple<StaffMeas const&>, std::__1::tuple<>>(StaffMeas const&, std::__1::piecewise_construct_t const&, std::__1::tuple<StaffMeas const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long>, bool>` | 1. `StaffMeas const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<StaffMeas const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100975a28` | 100 | operator | hidden | `edraw::Tie_Object::operator=(edraw::Tie_Object const&)` | — | 1. `edraw::Tie_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975a8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975a9c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975aac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975ab4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975abc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975acc` | 1,340 | static initializer | file-local | `__GLOBAL__sub_I_EESEARCH.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:563` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1d5a0` | 36 | cold clone | file-local | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool) (.cold.1)`<br>part of `0x10095cddc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095cddc; range-inference:563` |
| `0x100b1d5c4` | 36 | cold clone | file-local | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool) (.cold.2)`<br>part of `0x10095cddc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095cddc; range-inference:563` |
| `0x100b1d5e8` | 36 | cold clone | file-local | `doSubsearch(SE_TASK_DATA const&, short, short, bool, eEntryInfo*, int, EHPOINT const*, bool, SmartShapeList const&, int) (.cold.1)`<br>part of `0x10095d20c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095d20c; range-inference:563` |
| `0x100b1d60c` | 36 | cold clone | file-local | `draw_UpdateEnigmaRegion(FINREGION const&) (.cold.1)`<br>part of `0x10095dc8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095dc8c; range-inference:563` |
| `0x100b1d630` | 36 | cold clone | file-local | `draw_UpdateMeasureStack(short) (.cold.1)`<br>part of `0x10095f058` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095f058; range-inference:563` |
| `0x100b1d654` | 36 | cold clone | file-local | `DrawClippedMusic(SE_TASK_DATA const&, ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, bool, int, int, bool, EHPOINT const*, bool, eEntryInfo*, int, int, int, int, SmartShapeList const&, int, int) (.cold.1)`<br>part of `0x10095f870` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10095f870; range-inference:563` |
| `0x100b1d678` | 36 | cold clone | file-local | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool) (.cold.1)`<br>part of `0x1009600d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009600d0; range-inference:563` |
| `0x100b1d69c` | 36 | cold clone | file-local | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool) (.cold.2)`<br>part of `0x1009600d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009600d0; range-inference:563` |
| `0x100b1d6c0` | 36 | cold clone | file-local | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::run(TestResult&) (.cold.1)`<br>part of `0x10096c2a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10096c2a8; range-inference:563` |
| `0x100b1d6e4` | 112 | cold clone | file-local | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::run(TestResult&) (.cold.1)`<br>part of `0x10096f9ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10096f9ec; range-inference:563` |
| `0x100b1d754` | 36 | cold clone | file-local | `edraw::EPageMgr::GetMusicView() const (.cold.1)`<br>part of `0x100974658` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100974658; range-inference:563` |
| `0x100b1d778` | 36 | cold clone | file-local | `StSaveTieOptionControlPointStyles::~StSaveTieOptionControlPointStyles() (.cold.1)`<br>part of `0x100974a34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100974a34; range-inference:563` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878027` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::EPageMgr_Mock` | most functions of `edraw::EPageMgr_Mock` are here |  | `N5edraw13EPageMgr_MockE` |
| `0x10287803f` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`edraw::EPageMgr_Mock::DrawPage`, `egraf::DISPLIST_MOCK::ShouldProcessMarker`) |  |
| `0x102878040` | 75 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>` | most functions of `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5egraf13DISPLIST_MOCKENS_9all` |
| `0x10287808b` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DISPLIST_MOCK` | most functions of `egraf::DISPLIST_MOCK` are here |  | `N5egraf13DISPLIST_MOCKE` |
| `0x10290b958` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest`) | 1 group, 3 slots; see Classes |
| `0x10290b980` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290b998` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest`) | 1 group, 3 slots; see Classes |
| `0x10290b9c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290b9d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest`) | 1 group, 3 slots; see Classes |
| `0x10290ba00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290ba18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest`) | 1 group, 3 slots; see Classes |
| `0x10290ba40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290ba58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest`) | 1 group, 3 slots; see Classes |
| `0x10290ba80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290ba98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest` | used by code in this file only | 1 function (`FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest`) | 1 group, 3 slots; see Classes |
| `0x10290bac0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bad8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsFulfillDrawMessagesTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsFulfillDrawMessagesTest::FinaleTestUpdateFunctionsFulfillDrawMessagesTest`) | 1 group, 3 slots; see Classes |
| `0x10290bb00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsFulfillDrawMessagesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsFulfillDrawMessagesTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bb18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest` | used by code in this file only | 1 function (`FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest`) | 1 group, 3 slots; see Classes |
| `0x10290bb40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bb58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUpdateMusicTrackerTest` | used by code in this file only | 1 function (`FinaleTestUpdateMusicTrackerTest::FinaleTestUpdateMusicTrackerTest`) | 1 group, 3 slots; see Classes |
| `0x10290bb80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestUpdateMusicTrackerTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestUpdateMusicTrackerTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bb98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListMarkerBoundsPropagationTest` | used by code in this file only | 1 function (`FinaleTestDisplayListMarkerBoundsPropagationTest::FinaleTestDisplayListMarkerBoundsPropagationTest`) | 1 group, 3 slots; see Classes |
| `0x10290bbc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListMarkerBoundsPropagationTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListMarkerBoundsPropagationTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bbd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest` | used by code in this file only | 1 function (`FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest`) | 1 group, 3 slots; see Classes |
| `0x10290bc00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bc18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest` | used by code in this file only | 1 function (`FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest`) | 1 group, 3 slots; see Classes |
| `0x10290bc40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bc58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListDeleteFromIndexesWorksTest` | used by code in this file only | 1 function (`FinaleTestDisplayListDeleteFromIndexesWorksTest::FinaleTestDisplayListDeleteFromIndexesWorksTest`) | 1 group, 3 slots; see Classes |
| `0x10290bc80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListDeleteFromIndexesWorksTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListDeleteFromIndexesWorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bc98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest` | used by code in this file only | 1 function (`FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest`) | 1 group, 3 slots; see Classes |
| `0x10290bcc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bcd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest` | used by code in this file only | 1 function (`FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest`) | 1 group, 3 slots; see Classes |
| `0x10290bd00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bd18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest` | used by code in this file only | 1 function (`FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest`) | 1 group, 3 slots; see Classes |
| `0x10290bd40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bd58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest` | used by code in this file only | 1 function (`FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest`) | 1 group, 3 slots; see Classes |
| `0x10290bd80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bd98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` | used by code in this file only | 1 function (`FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest`) | 1 group, 3 slots; see Classes |
| `0x10290bdc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bdd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` | used by code in this file only | 1 function (`FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest`) | 1 group, 3 slots; see Classes |
| `0x10290be00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290be18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest` | used by code in this file only | 1 function (`FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest`) | 1 group, 3 slots; see Classes |
| `0x10290be40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290be58` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest` | used by code in this file only | 1 function (`FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest`) | 1 group, 3 slots; see Classes |
| `0x10290be80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290be98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest` | used by code in this file only | 1 function (`FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest`) | 1 group, 3 slots; see Classes |
| `0x10290bec0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290bed8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA` are here”, pointed to range 460) | 9 functions (`egraf::DISPLIST::PlayObjectAtOffset`, `egraf::DISPLIST::ShouldProcessMarker`, …) | no base |
| `0x10290bee8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Smartshape_Object` | virtual functions of `edraw::Smartshape_Object` are in this file | 24 functions (`GetSmartShapeSegObjectID`, `SMART_TOOL_VARS::BuildSysSmartShapeSel`, …) | 1 group, 2 slots; see Classes |
| `0x10290bf08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Smartshape_Object` | most functions of `edraw::Smartshape_Object` are here | 3 functions (`SmartShape_SelectItemTask`, `ftool::lyric_tool::LY_SelectItemTask`, …) | no base |
| `0x10290bf18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EPOINT>` | virtual functions of `FinVector<EPOINT>` are in this file | 39 functions (`FinaleTestArticAvoidsSlurTest::run`, `GetSmartShapeDoubleBoundRectAndHandlePointList`, …): read 2 at +0x0 | 1 group, 3 slots; see Classes |
| `0x10290bf40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EPOINT>` | most functions of `FinVector<EPOINT>` are here |  | no base |
| `0x10290bf50` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CppUnitIterateEntryReports` | virtual functions of `CppUnitIterateEntryReports` are in this file | 10 functions (`FinaleTestArticAvoidsSlurTest::run`, `FinaleTestArticAvoidsStaffTest::run`, …): write 2 at +0x9; write 2 at +0x11; write 2 at +0x19 | 1 group, 4 slots; see Classes |
| `0x10290bf80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IterateEntryRptFunctor` | lies between data placed in this file |  | no base |
| `0x10290bf90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CppUnitIterateEntryReports` | lies between data placed in this file (other evidence, “most functions of `CppUnitIterateEntryReports` are here”, pointed to range 72) |  | single base: `IterateEntryRptFunctor` (public) |
| `0x10290bfa8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::EPageMgr_Mock` | virtual functions of `edraw::EPageMgr_Mock` are in this file | 16 functions (`SMART_TOOL_VARS::BuildSysSmartShapeSel`, `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run`, …): read 2 at +0x2d | 1 group, 6 slots; see Classes |
| `0x10290bfe8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::EPageMgr_Mock` | most functions of `edraw::EPageMgr_Mock` are here |  | single base: `edraw::EPageMgr` (public) |
| `0x10290c000` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>` | used by code in this file only | 3 functions (`std::__1::make_shared<egraf::DISPLIST_MOCK, void>`, `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x10290c038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>` | most functions of `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x10290c050` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DISPLIST_MOCK` | used by code in this file only | 2 functions (`std::__1::make_shared<egraf::DISPLIST_MOCK, void>`, `egraf::DISPLIST_MOCK::~DISPLIST_MOCK`) | 1 group, 5 slots; see Classes |
| `0x10290c088` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DISPLIST_MOCK` | used by code in this file only | 9 functions (`FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run`, `FinaleTestUpdateMusicTrackerTest::run`, …) | single base: `egraf::DISPLIST` (public) |
| `0x102959d58` | ≤ 160 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Entry_Att_Smartshape_Object>::operator[]`) |  |
| `0x102959df8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Entry_Att_Smartshape_Object>::operator[]`) |  |
| `0x102b98ee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b98ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc6d48` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6d60` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6d78` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6d90` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6da8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsForTwoSlursInAMeasureInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6dc0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestEntryReportsGetCreatedWithCorrectCachedDataInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6dd8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsFulfillDrawMessagesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6df0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateFunctionsOnlyRendersAffectedPageInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e08` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUpdateMusicTrackerInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e20` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListMarkerBoundsPropagationInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e38` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e50` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e68` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListDeleteFromIndexesWorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e80` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDuplicateDisplayListItemsAreHandledGracefullyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6e98` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListMarkerBoundsFoundCorrectlyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6eb0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6ec8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6ee0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6ef8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6f10` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestNumberOfTileDrawsAreExpectedInPageViewInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6f28` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestNumberOfTileDrawsAreExpectedInScrollViewInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |
| `0x102bc6f40` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EESEARCH.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest`

Vtable `0x10290b958`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest`

Vtable `0x10290b998`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest`

Vtable `0x10290b9d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest`

Vtable `0x10290ba18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest`

Vtable `0x10290ba58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest`

Vtable `0x10290ba98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsFulfillDrawMessagesTest`

Vtable `0x10290bad8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsFulfillDrawMessagesTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest`

Vtable `0x10290bb18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestUpdateMusicTrackerTest`

Vtable `0x10290bb58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUpdateMusicTrackerTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListMarkerBoundsPropagationTest`

Vtable `0x10290bb98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListMarkerBoundsPropagationTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest`

Vtable `0x10290bbd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest`

Vtable `0x10290bc18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListDeleteFromIndexesWorksTest`

Vtable `0x10290bc58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListDeleteFromIndexesWorksTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest`

Vtable `0x10290bc98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest`

Vtable `0x10290bcd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest`

Vtable `0x10290bd18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest`

Vtable `0x10290bd58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest`

Vtable `0x10290bd98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest`

Vtable `0x10290bdd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest`

Vtable `0x10290be18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest`

Vtable `0x10290be58`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest`

Vtable `0x10290be98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::run(TestResult&)` | [563](563-EESEARCH.CPP.md) |

</details>
### `edraw::Smartshape_Object`

Vtable `0x10290bee8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::Smartshape_Object::~Smartshape_Object()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `edraw::Smartshape_Object::~Smartshape_Object()` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinVector<EPOINT>`

Vtable `0x10290bf18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EPOINT>::~FinVector()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `FinVector<EPOINT>::~FinVector()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 2 | function `FinVector<EPOINT>::SetSize(int)` | [563](563-EESEARCH.CPP.md) |

</details>
### `CppUnitIterateEntryReports`

Vtable `0x10290bf50`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `IterateEntryRptFunctor` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 3 | function `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | [563](563-EESEARCH.CPP.md) |

</details>
### `edraw::EPageMgr_Mock`

Vtable `0x10290bfa8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edraw::EPageMgr` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 2 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `edraw::EPageMgr_Mock::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 4 | function `edraw::EPageMgr_Mock::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 5 | function `edraw::EPageMgr::GetMusicView() const` | [563](563-EESEARCH.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>`

Vtable `0x10290c000`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `egraf::DISPLIST_MOCK`

Vtable `0x10290c050`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `egraf::DISPLIST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 2 | function `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 3 | function `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 4 | function `egraf::DISPLIST_MOCK::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | [563](563-EESEARCH.CPP.md) |

</details>
