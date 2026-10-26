# MarkupTagMap.cpp

[Index](../SOURCE-FILES.md) · range 326 of 635 · previous: [GraceNoteOptions.cpp](325-GraceNoteOptions.cpp.md) · next: [EdbPlay.CPP](327-EdbPlay.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005ad13c` |
| End (exclusive) | `0x1005ba338` |
| Bytes | 53,756 |
| Functions | 80 (80 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupTagMap.cpp` at `0x1005b9c14`, 1,828 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 34, operator 1, qualified function 1, C++ function 7, C function 5, template instantiation 4, library 19 |
| Linkage | hidden 64, file-local 16 |
| Main owners | `SSDRAWCONTEXT_SLUR` 23, (unqualified) 13, `SmartShape` 10, `std::__1` 10, `CALCSLURSTATE` 5 |
| Cold parts at the end of the code | 15 (540 bytes) |
| Signatures | parameter types for 72, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 33 objects: file-local static 24, qualified variable 1, typeinfo 2, typeinfo name 4, vtable 2 |
| Data bytes | 244 exact, plus at most 1,081 more |
| Exception tables | 22 (6,112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1005ad13c` | 1,504 | method | hidden | `SmartShape::DrawNewSlur(short, unsigned short, FBezier const&, STAFF_ASPECT const&, SMARTDIR, bool, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `FBezier const&`<br>4. `STAFF_ASPECT const&`<br>5. `SMARTDIR`<br>6. `bool`<br>7. `bool`<br>8. `FinVector<EPOINT>&`<br>9. `EOBJID`<br>qualifier `const` |
| `0x1005ad71c` | 236 | method | hidden | `SmartShape::GetSlurControlAdj(SSDRAWCONTEXT&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, SSCTLPTADJ&, StaffSpec const&, StaffSpec const&) const` | — | 1. `SSDRAWCONTEXT&`<br>2. `SMARTSEG_TYPE`<br>3. `edraw::SSYSDISPINFO const&`<br>4. `SSCTLPTADJ&`<br>5. `StaffSpec const&`<br>6. `StaffSpec const&`<br>qualifier `const` |
| `0x1005ad808` | 976 | method | hidden | `SmartShape::GetSlurControlAdj(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, SSCTLPTADJ&) const` | — | 1. `SSDRAWCONTEXT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `SSCTLPTADJ&`<br>qualifier `const` |
| `0x1005adbd8` | 360 | method | hidden | `SmartShape::SetSlurOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | — | 1. `EPOINT&`<br>2. `bool`<br>3. `SMARTSEG_TYPE`<br>4. `SSDRAWCONTEXT const&`<br>5. `edraw::IMTRACKER const&`<br>qualifier `const` |
| `0x1005add40` | 20 | method | hidden | `SmartShape::SetEngraverSlurStatus(SS_ENGRAVER_SLUR_STATE)` | — | 1. `SS_ENGRAVER_SLUR_STATE` |
| `0x1005add54` | 12 | method | hidden | `SmartShape::GetEngraverSlurStatus() const` | — | none<br>qualifier `const` |
| `0x1005add60` | 212 | method | hidden | `SmartShape::GetEngraverSlurDrawStatus() const` | — | none<br>qualifier `const` |
| `0x1005ade34` | 20 | method | hidden | `SmartShape::SetSlurAvoidAcciStatus(SS_SLUR_AVOID_ACCI_STATE)` | — | 1. `SS_SLUR_AVOID_ACCI_STATE` |
| `0x1005ade48` | 12 | method | hidden | `SmartShape::GetSlurAvoidAcciStatus() const` | — | none<br>qualifier `const` |
| `0x1005ade54` | 212 | method | hidden | `SmartShape::GetSlurAvoidAcciDrawStatus() const` | — | none<br>qualifier `const` |
| `0x1005adf28` | 200 | method | hidden | `SSDRAWCONTEXT_SLUR::BuildSlurDrawContext(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005adff0` | 204 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_Tablature()` | — | none |
| `0x1005ae0bc` | 116 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemGraceToDownstem(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae130` | 132 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemGraceToUpstem(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae1b4` | 128 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_DownstemGraceToDownstem(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae234` | 248 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_UpstemLayer(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae32c` | 244 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_DownstemLayer(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae420` | 284 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_MixedStems(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae53c` | 408 | method | hidden | `SSDRAWCONTEXT_SLUR::SlurCtxt_Default(CALCSLURSTATE const&, SMARTDIR)` | — | 1. `CALCSLURSTATE const&`<br>2. `SMARTDIR` |
| `0x1005ae6d4` | 156 | method | hidden | `CALCSLURSTATE::GetTieStartHigh(TIEREPORT&) const` | — | 1. `TIEREPORT&`<br>qualifier `const` |
| `0x1005ae770` | 156 | method | hidden | `CALCSLURSTATE::GetTieEndHigh(TIEREPORT&) const` | — | 1. `TIEREPORT&`<br>qualifier `const` |
| `0x1005ae80c` | 156 | method | hidden | `CALCSLURSTATE::GetTieStartLow(TIEREPORT&) const` | — | 1. `TIEREPORT&`<br>qualifier `const` |
| `0x1005ae8a8` | 156 | method | hidden | `CALCSLURSTATE::GetTieEndLow(TIEREPORT&) const` | — | 1. `TIEREPORT&`<br>qualifier `const` |
| `0x1005ae944` | 680 | method | hidden | `SSDRAWCONTEXT_SLUR::CalcSlurDrawContext(SMARTDIR, SmartShape const&, short, bool)` | — | 1. `SMARTDIR`<br>2. `SmartShape const&`<br>3. `short`<br>4. `bool` |
| `0x1005aebec` | 1,204 | C++ function | file-local | `SlurEntryReport(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT&`<br>2. `edraw::IMTREPORT&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` |
| `0x1005af0a0` | 1,132 | method | hidden | `SSDRAWCONTEXT_SLUR::AddBoundRect(BoundRectType, Efix32BoundRect const&, STAFF_ASPECT const&, bool)` | — | 1. `BoundRectType`<br>2. `Efix32BoundRect const&`<br>3. `STAFF_ASPECT const&`<br>4. `bool` |
| `0x1005af50c` | 76 | C++ function | file-local | `PadRectangle(FinVector<EPOINT>&, EPOINT const&, int, int, short)` | — | 1. `FinVector<EPOINT>&`<br>2. `EPOINT const&`<br>3. `int`<br>4. `int`<br>5. `short` |
| `0x1005af558` | 292 | method | hidden | `SSDRAWCONTEXT_SLUR::FilterPointList(EPOINT const&, EPOINT const&)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&` |
| `0x1005af67c` | 96 | template instantiation | hidden | `FinVector<EPOINT>::Sort(int (*)(EPOINT const*, EPOINT const*), int, int)` | — | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `int`<br>3. `int` |
| `0x1005af6dc` | 16 | C++ function | file-local | `SlurPointCmpFunc(EPOINT const*, EPOINT const*)` | — | 1. `EPOINT const*`<br>2. `EPOINT const*` |
| `0x1005af6ec` | 488 | template instantiation | hidden | `FinVector<EPOINT>::InsertItem(int, EPOINT const&)` | — | 1. `int`<br>2. `EPOINT const&` |
| `0x1005af8d4` | 152 | method | hidden | `SSDRAWCONTEXT_SLUR::FindControlPoints(FBezier&)` | — | 1. `FBezier&` |
| `0x1005af96c` | 1,608 | method | hidden | `SSDRAWCONTEXT_SLUR::GenerateCtrlPoints(int, int, EPOINT const*, FBezier&) const` | — | 1. `int`<br>2. `int`<br>3. `EPOINT const*`<br>4. `FBezier&`<br>qualifier `const` |
| `0x1005affb4` | 260 | method | hidden | `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` |
| `0x1005b00b8` | 772 | method | hidden | `SSDRAWCONTEXT_SLUR::AdjustSlurAngle(FBezier&, int) const` | — | 1. `FBezier&`<br>2. `int`<br>qualifier `const` |
| `0x1005b03bc` | 660 | C++ function | file-local | `DoesBezierContainHull(FBezier const&, EPOINT const*, int, int, FinVector<DPOINT>*)` | — | 1. `FBezier const&`<br>2. `EPOINT const*`<br>3. `int`<br>4. `int`<br>5. `FinVector<DPOINT>*` |
| `0x1005b0650` | 2,584 | method | hidden | `SSDRAWCONTEXT_SLUR::ApplyStretch(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const` | — | 1. `FBezier&`<br>2. `EPOINT const*`<br>3. `int`<br>4. `int`<br>5. `FinVector<DPOINT>&`<br>qualifier `const` |
| `0x1005b1068` | 1,508 | method | hidden | `SSDRAWCONTEXT_SLUR::ApplyLift(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const` | — | 1. `FBezier&`<br>2. `EPOINT const*`<br>3. `int`<br>4. `int`<br>5. `FinVector<DPOINT>&`<br>qualifier `const` |
| `0x1005b164c` | 404 | qualified function | hidden | `EPOINT_ANCHOR::GetSlurEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT_SLUR const&, bool, int*, ETOFFSET*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SSDRAWCONTEXT_SLUR const&`<br>4. `bool`<br>5. `int*`<br>6. `ETOFFSET*` |
| `0x1005b17e0` | 224 | C++ function | hidden | `CreateSmartShapeSlur(SS_ENTRY_ENDPT const&, SS_ENTRY_ENDPT const&, PRESET_SMART_SHAPE)` | — | 1. `SS_ENTRY_ENDPT const&`<br>2. `SS_ENTRY_ENDPT const&`<br>3. `PRESET_SMART_SHAPE` |
| `0x1005b18c0` | 4 | destructor | hidden | `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | none (destructor) | none |
| `0x1005b18c4` | 20 | destructor | hidden | `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | none (destructor) | none |
| `0x1005b18d8` | 128 | method | hidden | `SSDRAWCONTEXT_SLUR::Clear()` | — | none |
| `0x1005b1958` | 64 | destructor | hidden | `FinVector<TIEREPORT>::~FinVector()` | none (destructor) | none |
| `0x1005b1998` | 64 | destructor | hidden | `FinVector<TIEREPORT>::~FinVector()` | none (destructor) | none |
| `0x1005b19d8` | 12 | template instantiation | hidden | `FinVector<TIEREPORT>::SetSize(int)` | — | 1. `int` |
| `0x1005b19e4` | 44 | library | hidden | `std::__1::vector<TIEREPORT, std::__1::allocator<TIEREPORT>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1005b1a10` | 344 | library | hidden | `std::__1::vector<TIEREPORT, std::__1::allocator<TIEREPORT>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1005b1b68` | 124 | library | hidden | `std::__1::vector<TIEREPORT, std::__1::allocator<TIEREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<TIEREPORT, std::__1::allocator<TIEREPORT>&>&)` | — | 1. `std::__1::__split_buffer<TIEREPORT, std::__1::allocator<TIEREPORT>&>&` |
| `0x1005b1be4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1005b1c2c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1005b1c58` | 84 | destructor | hidden | `CALCSLURSTATE::~CALCSLURSTATE()` | none (destructor) | none |
| `0x1005b1cac` | 192 | template instantiation | hidden | `FinVector<edraw::Articulation_Object>::DeleteItem(int)` | — | 1. `int` |
| `0x1005b1d6c` | 16 | C++ function | file-local | `WrapCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` |
| `0x1005b1d7c` | 100 | destructor | hidden | `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | none (destructor) | none |
| `0x1005b1de0` | 324 | operator | hidden | `SSDRAWCONTEXT_SLUR::operator=(SSDRAWCONTEXT_SLUR const&)` | — | 1. `SSDRAWCONTEXT_SLUR const&` |
| `0x1005b1f24` | 1,028 | library | hidden | `void std::__1::__sort<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `void` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b2328` | 252 | library | hidden | `unsigned int std::__1::__sort3<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `unsigned int` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b2424` | 204 | library | hidden | `unsigned int std::__1::__sort4<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `unsigned int` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b24f0` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `unsigned int` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, EPOINT*, EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b25f4` | 220 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `void` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b26d0` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` | `bool` | 1. `int (*)(EPOINT const*, EPOINT const*)`<br>2. `std::__1::__wrap_iter<EPOINT*> const&`<br>3. `std::__1::__wrap_iter<EPOINT*> const&`<br>qualifier `::'lambda'(EPOINT const&, EPOINT const&)&, EPOINT*>(EPOINT*, EPOINT*, FinVector<EPOINT>::SortWithIterators(int (*)(EPOINT const*, EPOINT const*), std::__1::__wrap_iter<EPOINT*> const&, std::__1::__wrap_iter<EPOINT*> const&)::'lambda'(EPOINT const&, EPOINT const&)&)` |
| `0x1005b2894` | 588 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::insert(std::__1::__wrap_iter<EPOINT const*>, EPOINT const&)` | — | 1. `std::__1::__wrap_iter<EPOINT const*>`<br>2. `EPOINT const&` |
| `0x1005b2ae0` | 144 | library | hidden | `std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::__swap_out_circular_buffer(std::__1::__split_buffer<EPOINT, std::__1::allocator<EPOINT>&>&, EPOINT*)` | — | 1. `std::__1::__split_buffer<EPOINT, std::__1::allocator<EPOINT>&>&`<br>2. `EPOINT*` |
| `0x1005b2b70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1005b2b80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1005b2b90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1005b2b98` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1005b2ba0` | 500 | C++ function | hidden | `RegisterPerformanceLoggerCategoryUIUpdateLabels()` | — | none |
| `0x1005b2d94` | 27,376 | constructor | hidden | `MarkupTagMap::MarkupTagMap()` | none (constructor) | none |
| `0x1005b9884` | 4 | constructor | hidden | `MarkupTagMap::MarkupTagMap()` | none (constructor) | none |
| `0x1005b9888` | 76 | method | hidden | `MarkupTagMap::IsScoreOrUnlinkable(MarkupElement const&) const` | — | 1. `MarkupElement const&`<br>qualifier `const` |
| `0x1005b98d4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005b9978` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005b99e4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, bool (*)(MarkupElement const&, void*)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1005b9a30` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005b9ab0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1005b9b4c` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>*, long>, bool> std::__1::__tree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>*, long>, bool>` | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&&` |
| `0x1005b9bdc` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — |
| `0x1005b9c14` | 1,828 | static initializer | file-local | `__GLOBAL__sub_I_MarkupTagMap.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b13b00` | 36 | cold clone | file-local | `SmartShape::DrawNewSlur(short, unsigned short, FBezier const&, STAFF_ASPECT const&, SMARTDIR, bool, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x1005ad13c` |
| `0x100b13b24` | 36 | cold clone | file-local | `SmartShape::GetSlurControlAdj(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, SSCTLPTADJ&) const (.cold.1)`<br>part of `0x1005ad808` |
| `0x100b13b48` | 36 | cold clone | file-local | `SmartShape::SetSlurOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.1)`<br>part of `0x1005adbd8` |
| `0x100b13b6c` | 36 | cold clone | file-local | `SmartShape::GetEngraverSlurDrawStatus() const (.cold.1)`<br>part of `0x1005add60` |
| `0x100b13b90` | 36 | cold clone | file-local | `SmartShape::GetSlurAvoidAcciDrawStatus() const (.cold.1)`<br>part of `0x1005ade54` |
| `0x100b13bb4` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::AddBoundRect(BoundRectType, Efix32BoundRect const&, STAFF_ASPECT const&, bool) (.cold.1)`<br>part of `0x1005af0a0` |
| `0x100b13bd8` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::AddBoundRect(BoundRectType, Efix32BoundRect const&, STAFF_ASPECT const&, bool) (.cold.2)`<br>part of `0x1005af0a0` |
| `0x100b13bfc` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::GenerateCtrlPoints(int, int, EPOINT const*, FBezier&) const (.cold.1)`<br>part of `0x1005af96c` |
| `0x100b13c20` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x1005affb4` |
| `0x100b13c44` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x1005affb4` |
| `0x100b13c68` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::AdjustSlurAngle(FBezier&, int) const (.cold.1)`<br>part of `0x1005b00b8` |
| `0x100b13c8c` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::ApplyStretch(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const (.cold.1)`<br>part of `0x1005b0650` |
| `0x100b13cb0` | 36 | cold clone | file-local | `SSDRAWCONTEXT_SLUR::ApplyLift(FBezier&, EPOINT const*, int, int, FinVector<DPOINT>&) const (.cold.1)`<br>part of `0x1005b1068` |
| `0x100b13cd4` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetSlurEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT_SLUR const&, bool, int*, ETOFFSET*) (.cold.1)`<br>part of `0x1005b164c` |
| `0x100b13cf8` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetSlurEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT_SLUR const&, bool, int*, ETOFFSET*) (.cold.2)`<br>part of `0x1005b164c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ae04` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_SLUR` | most functions of `SSDRAWCONTEXT_SLUR` are here |  | `18SSDRAWCONTEXT_SLUR` |
| `0x10286ae19` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TIEREPORT>` | most functions of `FinVector<TIEREPORT>` are here |  | `9FinVectorI9TIEREPORTE` |
| `0x10286ae30` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::SlurSlice_Object>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::SlurSlice_Object>` are here”, pointed to range 107) |  | `9FinVectorIN5edraw16SlurSlice_ObjectEE` |
| `0x10286ae58` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::NOTEREPORT>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::NOTEREPORT>` are here”, pointed to range 107) |  | `9FinVectorIN5edraw10NOTEREPORTEE` |
| `0x10286aeac` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MarkupTagMap::MarkupTagMap`) |  |
| `0x1028f2830` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_SLUR` | virtual functions of `SSDRAWCONTEXT_SLUR` are in this file | 3 functions (`SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR`, `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR`, …) | 1 group, 4 slots; see Classes |
| `0x1028f2860` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_SLUR` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 263) | 5 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::ResolveSmartShapeSegment`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028f2878` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TIEREPORT>` | used by code in this file only | 4 functions (`SSDRAWCONTEXT_SLUR::CalcSlurDrawContext`, `FinVector<TIEREPORT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f28a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TIEREPORT>` | most functions of `FinVector<TIEREPORT>` are here |  | no base |
| `0x102b78858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b788f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b789a8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`) | zero-filled |
| `0x102b789c8` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_MarkupTagMap.cpp`) | zero-filled |
| `0x102b78c78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupTagMap.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SSDRAWCONTEXT_SLUR`

Vtable `0x1028f2830`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | [326](326-MarkupTagMap.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_SLUR::~SSDRAWCONTEXT_SLUR()` | [326](326-MarkupTagMap.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_SLUR::Clear()` | [326](326-MarkupTagMap.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_SLUR::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [326](326-MarkupTagMap.cpp.md) |

</details>
### `FinVector<TIEREPORT>`

Vtable `0x1028f2878`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TIEREPORT>::~FinVector()` | [326](326-MarkupTagMap.cpp.md) |
| 0 (0) | 1 | function `FinVector<TIEREPORT>::~FinVector()` | [326](326-MarkupTagMap.cpp.md) |
| 0 (0) | 2 | function `FinVector<TIEREPORT>::SetSize(int)` | [326](326-MarkupTagMap.cpp.md) |

</details>
