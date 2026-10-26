# EESEARCH.CPP

[Index](../SOURCE-FILES.md) · range 563 of 635 · previous: [MultimeasureRestOptions.cpp](562-MultimeasureRestOptions.cpp.md) · next: [PercLayoutSelection.cpp](564-PercLayoutSelection.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10095cb7c` |
| End (exclusive) | `0x100976008` |
| Bytes | 103,564 |
| Functions | 149 (156 names) |
| Static initializer | `__GLOBAL__sub_I_EESEARCH.CPP` at `0x100975acc`, 1,340 bytes |
| Types | static initializer 1, constructor 26, destructor 19, method 39, operator 5, qualified function 9, C++ function 25, C function 5, template instantiation 4, library 16 |
| Linkage | hidden 125, file-local 24 |
| Main owners | (unqualified) 31, `egraf::DISPLIST_MOCK` 13, `edraw::EPageMgr_Mock` 6, `edraw::Entry_Att_Smartshape_Object` 5, `eEntryInfo` 4 |
| Cold parts at the end of the code | 12 (508 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10095cb7c` | 164 | qualified function | hidden | `eEntryInfo::FindEntryAtMouse(EHPOINT const&, bool, int)` |
| `0x10095cc20` | 236 | C++ function | file-local | `eEsearch(int, EHPOINT const*, bool, eEntryInfo&, short, short)` |
| `0x10095cd0c` | 152 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, int)` |
| `0x10095cda4` | 28 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, edraw::IMTRACKER const&)` |
| `0x10095cdc0` | 28 | qualified function | hidden | `eEntryInfo::FindSpecificEntry(int, short, short)` |
| `0x10095cddc` | 1,072 | C++ function | hidden | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool)` |
| `0x10095d20c` | 2,040 | C++ function | file-local | `doSubsearch(SE_TASK_DATA const&, short, short, bool, eEntryInfo*, int, EHPOINT const*, bool, SmartShapeList const&, int)` |
| `0x10095da04` | 524 | C++ function | hidden | `UpdateEnigmaRegion(FINREGION const&)` |
| `0x10095dc10` | 124 | C++ function | file-local | `CalcPageRectForMeas(short)` |
| `0x10095dc8c` | 2,120 | C++ function | hidden | `draw_UpdateEnigmaRegion(FINREGION const&)` |
| `0x10095e4d4` | 156 | C++ function | hidden | `GetDisplayedStaffSystemRange(FINREGION const&, short&, short&)` |
| `0x10095e570` | 220 | C++ function | file-local | `GetMeasureRangeInFinRegionForDisplayedStaffSystem(FINREGION const&, short, short, short, short&, short&)` |
| `0x10095e64c` | 24 | C++ function | hidden | `eSTAGE_update_guts(short, short, double, EHRECT&)` |
| `0x10095e664` | 384 | C++ function | hidden | `eSTAGE_update(short, short)` |
| `0x10095e7e4` | 1,216 | C++ function | hidden | `draw_eSTAGE_update(short, short, draw_eSTAGE_Type)` |
| `0x10095eca4` | 176 | method | hidden | `SmartShapeList::CreateSmartShapeList(edraw::IMTRACKER const&, MSPEC const&, short, short, bool)` |
| `0x10095ed54` | 308 | C++ function | file-local | `do_eSTAGE_update(short, short, bool, SmartShapeList const&, int)` |
| `0x10095ee88` | 464 | C++ function | hidden | `UpdateMeasureStack(short, bool)` |
| `0x10095f058` | 2,072 | C++ function | hidden | `draw_UpdateMeasureStack(short)` |
| `0x10095f870` | 1,836 | C++ function | file-local | `DrawClippedMusic(SE_TASK_DATA const&, ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, bool, int, int, bool, EHPOINT const*, bool, eEntryInfo*, int, int, int, int, SmartShapeList const&, int, int)` |
| `0x10095ff9c` | 308 | C++ function | file-local | `SmartShapeListFilter(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*)` |
| `0x1009600d0` | 596 | C++ function | hidden | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool)` |
| `0x100960324` | 328 | C++ function | hidden | `ConfirmSlurReportAndRetrieveObjectID(unsigned short, short, short, EOBJID&, int)` |
| `0x10096046c` | 384 | operator | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::operator[](int) const` |
| `0x1009605ec` | 4 | destructor | hidden | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` |
| `0x1009605f0` | 200 | C++ function | hidden | `UnitTestCallUpdateEnigmaRegion(short, short)` |
| `0x1009606b8` | 4,192 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::run(TestResult&)` |
| `0x100961718` | 5,240 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::run(TestResult&)` |
| `0x100962b90` | 5,232 | method | hidden | `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::run(TestResult&)` |
| `0x100964000` | 5,896 | method | hidden | `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::run(TestResult&)` |
| `0x100965708` | 6,248 | method | hidden | `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::run(TestResult&)` |
| `0x100966f70` | 4,908 | method | hidden | `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::run(TestResult&)` |
| `0x10096829c` | 1,720 | method | hidden | `FinaleTestUpdateFunctionsFulfillDrawMessagesTest::run(TestResult&)` |
| `0x100968954` | 4,492 | method | hidden | `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run(TestResult&)` |
| `0x100969ae0` | 116 | C++ function | file-local | `SetDocViewEPageMgr(edraw::EPageMgr*)` |
| `0x100969b54` | 116 | method | hidden | `edraw::EPageMgr_Mock::GetPageDrawCount(short) const` |
| `0x100969bc8` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetPageDrawCount(short) const` |
| `0x100969c3c` | 88 | C++ function | file-local | `PageDrawCountsMatch(edraw::EPageMgr_Mock&, int, int)` |
| `0x100969c94` | 124 | C++ function | file-local | `PageDrawCountsMatch(std::__1::shared_ptr<egraf::DISPLIST_MOCK const>, int, int)` |
| `0x100969d10` | 60 | destructor | hidden | `edraw::EPageMgr_Mock::~EPageMgr_Mock()` |
| `0x100969d4c` | 4,908 | method | hidden | `FinaleTestUpdateMusicTrackerTest::run(TestResult&)` |
| `0x10096b078` | 3,876 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagationTest::run(TestResult&)` |
| `0x10096bf9c` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffSystemDrawCount(short) const` |
| `0x10096c010` | 116 | method | hidden | `egraf::DISPLIST_MOCK::GetMeasDrawCount(short) const` |
| `0x10096c084` | 88 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffMeasDrawCount(StaffMeas const&) const` |
| `0x10096c0dc` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetPageBounds(short) const` |
| `0x10096c14c` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffSystemBounds(short) const` |
| `0x10096c1bc` | 112 | method | hidden | `egraf::DISPLIST_MOCK::GetMeasBounds(short) const` |
| `0x10096c22c` | 124 | method | hidden | `egraf::DISPLIST_MOCK::GetStaffMeasBounds(StaffMeas const&) const` |
| `0x10096c2a8` | 4,200 | method | hidden | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::run(TestResult&)` |
| `0x10096d310` | 1,532 | method | hidden | `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::run(TestResult&)` |
| `0x10096d90c` | 8,168 | method | hidden | `FinaleTestDisplayListDeleteFromIndexesWorksTest::run(TestResult&)` |
| `0x10096f8f4` | 148 | library | file-local | `std::__1::shared_ptr<egraf::DISPLIST_MOCK> std::__1::make_shared<egraf::DISPLIST_MOCK, void>()` |
| `0x10096f988` | 100 | method | hidden | `egraf::DISPLIST_MOCK::AddStaffMeasLayerMarkerIdx(egraf::StaffMeasLayerMarkerIdx const&)` |
| `0x10096f9ec` | 1,928 | method | hidden | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::run(TestResult&)` |
| `0x100970174` | 1,448 | method | hidden | `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::run(TestResult&)` |
| `0x10097071c` | 708 | C++ function | file-local | `AddMarkers(EDRECT const&, EDRECT const&, EDRECT const&, EDRECT const&, EDRECT const&)` |
| `0x1009709e0` | 2,920 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::run(TestResult&)` |
| `0x100971548` | 2,912 | method | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::run(TestResult&)` |
| `0x1009720a8` | 1,532 | method | hidden | `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` |
| `0x1009726a4` | 204 | C++ function | file-local | `HasValidTileSize()` |
| `0x100972770` | 1,584 | method | hidden | `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::run(TestResult&)` |
| `0x100972da0` | 856 | method | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::run(TestResult&)` |
| `0x1009730f8` | 148 | C++ function | file-local | `GetExpectedNumberOfTiles(EHRECT, CGSize)` |
| `0x10097318c` | 988 | method | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::run(TestResult&)` |
| `0x100973568` | 1,100 | method | hidden | `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::run(TestResult&)` |
| `0x1009739b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009739fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100973a28` | 120 | destructor | hidden | `egraf::MEAS_MARKER_ADDER::~MEAS_MARKER_ADDER()` |
| `0x100973aa0` | 276 | constructor | hidden | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object(edraw::Entry_Att_Smartshape_Object const&)` |
| `0x100973bb4` | 80 | destructor | hidden | `edraw::Smartshape_Object::~Smartshape_Object()` |
| `0x100973c04` | 80 | destructor | hidden | `edraw::Smartshape_Object::~Smartshape_Object()` |
| `0x100973c54` | 64 | destructor | hidden | `FinVector<EPOINT>::~FinVector()` |
| `0x100973c94` | 64 | destructor | hidden | `FinVector<EPOINT>::~FinVector()` |
| `0x100973cd4` | 12 | template instantiation | hidden | `FinVector<EPOINT>::SetSize(int)` |
| `0x100973ce0` | 132 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::vector(std::__1::vector<EPOINT, std::__1::allocator<EPOINT>> const&)` |
| `0x100973d64` | 44 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::resize(unsigned long)` |
| `0x100973d90` | 276 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::__append(unsigned long)` |
| `0x100973ea4` | 136 | destructor | hidden | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` |
| `0x100973f2c` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffOneMeasureSlurTest()` |
| `0x100973f98` | 92 | operator | hidden | `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` |
| `0x100973ff4` | 92 | operator | hidden | `CppUnitIterateEntryReports::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` |
| `0x100974050` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffTwoMeasureSlurTest()` |
| `0x1009740bc` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest::FinaleTestUpdateFunctionsForTwoStaffTwoMeasureSlurTest()` |
| `0x100974128` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest::FinaleTestUpdateFunctionsForOneStaffThreeMeasureSlurTest()` |
| `0x100974194` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest::FinaleTestUpdateFunctionsForTwoSlursInAMeasureTest()` |
| `0x100974200` | 108 | constructor | hidden | `FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest::FinaleTestEntryReportsGetCreatedWithCorrectCachedDataTest()` |
| `0x10097426c` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsFulfillDrawMessagesTest::FinaleTestUpdateFunctionsFulfillDrawMessagesTest()` |
| `0x1009742d8` | 108 | constructor | hidden | `FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest()` |
| `0x100974344` | 136 | constructor | hidden | `StSaveEPageMgr::StSaveEPageMgr()` |
| `0x1009743cc` | 292 | constructor | hidden | `edraw::EPageMgr_Mock::EPageMgr_Mock()` |
| `0x1009744f0` | 64 | destructor | hidden | `edraw::EPageMgr_Mock::~EPageMgr_Mock()` |
| `0x100974530` | 280 | method | hidden | `edraw::EPageMgr_Mock::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` |
| `0x100974648` | 16 | method | hidden | `edraw::EPageMgr_Mock::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` |
| `0x100974658` | 128 | method | hidden | `edraw::EPageMgr::GetMusicView() const` |
| `0x1009746d8` | 84 | library | hidden | `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::at(short const&)`<br>also `std::__1::map<short, int, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, int>>>::at(short const&) const` |
| `0x10097472c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x100974774` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1009747a0` | 52 | destructor | hidden | `StSaveEPageMgr::~StSaveEPageMgr()` |
| `0x1009747d4` | 108 | constructor | hidden | `FinaleTestUpdateMusicTrackerTest::FinaleTestUpdateMusicTrackerTest()` |
| `0x100974840` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagationTest::FinaleTestDisplayListMarkerBoundsPropagationTest()` |
| `0x1009748ac` | 52 | library | hidden | `std::__1::map<StaffMeas, int, std::__1::less<StaffMeas>, std::__1::allocator<std::__1::pair<StaffMeas const, int>>>::at(StaffMeas const&)` |
| `0x1009748e0` | 104 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::find<StaffMeas>(StaffMeas const&)` |
| `0x100974948` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::__find_equal<StaffMeas>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, StaffMeas const&)` |
| `0x1009749c8` | 108 | constructor | hidden | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest()` |
| `0x100974a34` | 252 | destructor | hidden | `StSaveTieOptionControlPointStyles::~StSaveTieOptionControlPointStyles()` |
| `0x100974b30` | 108 | constructor | hidden | `FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest::FinaleTestDisplayListPageBoundsContainsPageLayoutIconBoundsTest()` |
| `0x100974b9c` | 108 | constructor | hidden | `FinaleTestDisplayListDeleteFromIndexesWorksTest::FinaleTestDisplayListDeleteFromIndexesWorksTest()` |
| `0x100974c08` | 108 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::GTESearch(int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*), egraf::MeasMarkerIdx const&, egraf::MeasMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::PageMarkerIdx>::GTESearch(int (*)(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*), egraf::PageMarkerIdx const&, egraf::PageMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::GTESearch(int (*)(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*), egraf::StaffMeasMarkerIdx const&, egraf::StaffMeasMarkerIdx*, bool&) const`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::GTESearch(int (*)(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*), egraf::StaffSystemMarkerIdx const&, egraf::StaffSystemMarkerIdx*, bool&) const` |
| `0x100974c74` | 16 | qualified function | hidden | `egraf::MeasMarkerIdx::MeasMarkerIdxCmpProc(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*)` |
| `0x100974c84` | 180 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::ListBinaryGTESearch(egraf::MeasMarkerIdx const&, egraf::MeasMarkerIdx const*, int, int (*)(egraf::MeasMarkerIdx const*, egraf::MeasMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::PageMarkerIdx>::ListBinaryGTESearch(egraf::PageMarkerIdx const&, egraf::PageMarkerIdx const*, int, int (*)(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::ListBinaryGTESearch(egraf::StaffMeasMarkerIdx const&, egraf::StaffMeasMarkerIdx const*, int, int (*)(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*), bool&)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::ListBinaryGTESearch(egraf::StaffSystemMarkerIdx const&, egraf::StaffSystemMarkerIdx const*, int, int (*)(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*), bool&)` |
| `0x100974d38` | 40 | qualified function | hidden | `egraf::StaffMeasMarkerIdx::StaffMeasMarkerIdxCmpProc(egraf::StaffMeasMarkerIdx const*, egraf::StaffMeasMarkerIdx const*)` |
| `0x100974d60` | 124 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::GTESearch(int (*)(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*), egraf::StaffMeasLayerMarkerIdx const&, egraf::StaffMeasLayerMarkerIdx*, bool&) const` |
| `0x100974ddc` | 56 | qualified function | hidden | `egraf::StaffMeasLayerMarkerIdx::StaffMeasLayerMarkerIdxCmpProc(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*)` |
| `0x100974e14` | 16 | qualified function | hidden | `egraf::StaffSystemMarkerIdx::StaffSystemMarkerIdxCmpProc(egraf::StaffSystemMarkerIdx const*, egraf::StaffSystemMarkerIdx const*)` |
| `0x100974e24` | 16 | qualified function | hidden | `egraf::PageMarkerIdx::PageMarkerIdxCmpProc(egraf::PageMarkerIdx const*, egraf::PageMarkerIdx const*)` |
| `0x100974e34` | 108 | constructor | hidden | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest()` |
| `0x100974ea0` | 112 | destructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::~INST_MEAS_LAYER_MARKER_ADDER()` |
| `0x100974f10` | 120 | destructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::~INST_MEAS_MARKER_ADDER()` |
| `0x100974f88` | 120 | destructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::~STAFF_SYSTEM_MARKER_ADDER()` |
| `0x100975000` | 120 | destructor | hidden | `egraf::PAGE_MARKER_ADDER::~PAGE_MARKER_ADDER()` |
| `0x100975078` | 44 | destructor | hidden | `FinAssertLogSilencer::~FinAssertLogSilencer()` |
| `0x1009750a4` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest::FinaleTestDisplayListMarkerBoundsFoundCorrectlyTest()` |
| `0x100975110` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromStaffMeasToStaffSystemTest()` |
| `0x10097517c` | 108 | constructor | hidden | `FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest::FinaleTestDisplayListMarkerBoundsPropagateFromMeasToStaffSystemTest()` |
| `0x1009751e8` | 108 | constructor | hidden | `FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestPageViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest()` |
| `0x100975254` | 108 | constructor | hidden | `FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest::FinaleTestScrollViewDrawsOnlyOnceViaEnigmaWithTiledDrawingTest()` |
| `0x1009752c0` | 108 | constructor | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest::FinaleTestNumberOfTileDrawsAreExpectedInPageViewTest()` |
| `0x10097532c` | 108 | constructor | hidden | `FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest::FinaleTestNumberOfTileDrawsAreExpectedInScrollViewTest()` |
| `0x100975398` | 108 | constructor | hidden | `FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest::FinaleTestDrawEnigmaInvalidateFollowedByDrawDisplistInvalidateResultsInDrawEnigmaTest()` |
| `0x100975404` | 84 | operator | hidden | `edraw::Entry_Att_Smartshape_Object::operator=(edraw::Entry_Att_Smartshape_Object const&)` |
| `0x100975458` | 144 | constructor | hidden | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object()` |
| `0x1009754e8` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<DPOINT*>::value && is_constructible<DPOINT, std::__1::iterator_traits<DPOINT*>::reference>::value, void>::type std::__1::vector<DPOINT, std::__1::allocator<DPOINT>>::assign<DPOINT*>(DPOINT*, DPOINT*)` |
| `0x100975618` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` |
| `0x10097562c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST_MOCK, std::__1::allocator<egraf::DISPLIST_MOCK>>::~__shared_ptr_emplace()` |
| `0x100975650` | 4 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` |
| `0x100975654` | 20 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` |
| `0x100975668` | 76 | method | hidden | `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` |
| `0x1009756b4` | 76 | method | hidden | `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` |
| `0x100975700` | 580 | method | hidden | `egraf::DISPLIST_MOCK::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` |
| `0x100975944` | 96 | destructor | hidden | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` |
| `0x1009759a4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<StaffMeas, int>, std::__1::__tree_node<std::__1::__value_type<StaffMeas, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<StaffMeas, int>, std::__1::__map_value_compare<StaffMeas, std::__1::__value_type<StaffMeas, int>, std::__1::less<StaffMeas>, true>, std::__1::allocator<std::__1::__value_type<StaffMeas, int>>>::__emplace_unique_key_args<StaffMeas, std::__1::piecewise_construct_t const&, std::__1::tuple<StaffMeas const&>, std::__1::tuple<>>(StaffMeas const&, std::__1::piecewise_construct_t const&, std::__1::tuple<StaffMeas const&>&&, std::__1::tuple<>&&)` |
| `0x100975a28` | 100 | operator | hidden | `edraw::Tie_Object::operator=(edraw::Tie_Object const&)` |
| `0x100975a8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100975a9c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100975aac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100975ab4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100975abc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100975acc` | 1,340 | static initializer | file-local | `__GLOBAL__sub_I_EESEARCH.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1d5a0` | 36 | cold clone | file-local | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool) (.cold.1)`<br>part of `0x10095cddc` |
| `0x100b1d5c4` | 36 | cold clone | file-local | `ExecuteSimpleEditTask(SE_TASK_DATA const&, short, short, short, eEntryInfo*, int, EHPOINT const*, bool) (.cold.2)`<br>part of `0x10095cddc` |
| `0x100b1d5e8` | 36 | cold clone | file-local | `doSubsearch(SE_TASK_DATA const&, short, short, bool, eEntryInfo*, int, EHPOINT const*, bool, SmartShapeList const&, int) (.cold.1)`<br>part of `0x10095d20c` |
| `0x100b1d60c` | 36 | cold clone | file-local | `draw_UpdateEnigmaRegion(FINREGION const&) (.cold.1)`<br>part of `0x10095dc8c` |
| `0x100b1d630` | 36 | cold clone | file-local | `draw_UpdateMeasureStack(short) (.cold.1)`<br>part of `0x10095f058` |
| `0x100b1d654` | 36 | cold clone | file-local | `DrawClippedMusic(SE_TASK_DATA const&, ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, bool, int, int, bool, EHPOINT const*, bool, eEntryInfo*, int, int, int, int, SmartShapeList const&, int, int) (.cold.1)`<br>part of `0x10095f870` |
| `0x100b1d678` | 36 | cold clone | file-local | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool) (.cold.1)`<br>part of `0x1009600d0` |
| `0x100b1d69c` | 36 | cold clone | file-local | `SetupForUpdateFunctionsUnitTest(short, short, short, short, bool, int, bool) (.cold.2)`<br>part of `0x1009600d0` |
| `0x100b1d6c0` | 36 | cold clone | file-local | `FinaleTestDisplayListStaffSystemBoundsContainsTieBoundsTest::run(TestResult&) (.cold.1)`<br>part of `0x10096c2a8` |
| `0x100b1d6e4` | 112 | cold clone | file-local | `FinaleTestDuplicateDisplayListItemsAreHandledGracefullyTest::run(TestResult&) (.cold.1)`<br>part of `0x10096f9ec` |
| `0x100b1d754` | 36 | cold clone | file-local | `edraw::EPageMgr::GetMusicView() const (.cold.1)`<br>part of `0x100974658` |
| `0x100b1d778` | 36 | cold clone | file-local | `StSaveTieOptionControlPointStyles::~StSaveTieOptionControlPointStyles() (.cold.1)`<br>part of `0x100974a34` |
