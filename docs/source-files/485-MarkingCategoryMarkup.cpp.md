# MarkingCategoryMarkup.cpp

[Index](../SOURCE-FILES.md) · range 485 of 635 · previous: [HhockSpecMarkup.cpp](484-HhockSpecMarkup.cpp.md) · next: [ELAPSED.CPP](486-ELAPSED.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007fe4dc` |
| End (exclusive) | `0x100805434` |
| Bytes | 28,504 |
| Functions | 132 (132 names) |
| Static initializer | `__GLOBAL__sub_I_MarkingCategoryMarkup.cpp` at `0x100805110`, 804 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 63, operator 1, C++ function 14, C function 8, template instantiation 6, library 31 |
| Linkage | hidden 108, file-local 24 |
| Main owners | `GFHOLD` 24, `MarkingCategory` 24, (unqualified) 23, `std::__1` 18, `CLEFLIST` 7 |
| Cold parts at the end of the code | 9 (324 bytes) |
| Data placed here | 27 objects: file-local static 1, function-local static 9, qualified variable 4, static member 4, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 243 exact, plus at most 521 more |
| Exception tables | 38 (1,596 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007fe4dc` | 696 | C++ function | hidden | `DoUpdateLayout(bool, bool)` |
| `0x1007fe794` | 888 | C++ function | hidden | `UpdateLayout(PartExtractMode, short, short, bool, bool, bool)` |
| `0x1007feb0c` | 100 | C++ function | file-local | `UpdateEachPageViewStyleView(void*, void*)` |
| `0x1007feb70` | 360 | C++ function | hidden | `KillPageLayout(short, short, bool, bool)` |
| `0x1007fecd8` | 228 | C++ function | hidden | `KillLockedMeasures(short)` |
| `0x1007fedbc` | 104 | C++ function | hidden | `KillLockedMeasures(short, short)` |
| `0x1007fee24` | 332 | C++ function | hidden | `InitPageLayout()` |
| `0x1007fef70` | 368 | C++ function | hidden | `Force_UpdateLayout(bool, short, short, bool, bool)` |
| `0x1007ff0e0` | 116 | C++ function | hidden | `UpdateLayout_RecalcMeasures(bool)` |
| `0x1007ff154` | 364 | C++ function | file-local | `KillBlankPagesAndSystemsAtEnd()` |
| `0x1007ff2c0` | 152 | C++ function | file-local | `IsPageUsedInPart(short, short)` |
| `0x1007ff358` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007ff368` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007ff378` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007ff380` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007ff388` | 152 | C++ function | hidden | `RegisterPerformanceLoggerCategoryUIGeneralLabels()` |
| `0x1007ff420` | 216 | constructor | hidden | `GFHOLD::GFHOLD()` |
| `0x1007ff4f8` | 4 | constructor | hidden | `GFHOLD::GFHOLD()` |
| `0x1007ff4fc` | 48 | constructor | hidden | `GFHOLD::GFHOLD(short, short)` |
| `0x1007ff52c` | 196 | method | hidden | `GFHOLD::Reset()` |
| `0x1007ff5f0` | 264 | method | hidden | `GFHOLD::LoadGFHOLD(short, short)` |
| `0x1007ff6f8` | 384 | method | hidden | `GFHOLD::LoadGFHOLD(short, short, edb::DetailRecMgr const&)` |
| `0x1007ff878` | 28 | method | hidden | `GFHOLD::SaveGFHOLD(short, short) const` |
| `0x1007ff894` | 184 | method | hidden | `GFHOLD::SafeSaveGFHOLD(short, short) const` |
| `0x1007ff94c` | 76 | method | hidden | `GFHOLD::DeleteClefList()` |
| `0x1007ff998` | 144 | operator | hidden | `GFHOLD::operator==(GFHOLD const&) const` |
| `0x1007ffa28` | 32 | method | hidden | `GFHOLD::TestClefList() const` |
| `0x1007ffa48` | 40 | method | hidden | `GFHOLD::GetMidMeasureClef(short, CLEFENUM&) const` |
| `0x1007ffa70` | 32 | method | hidden | `GFHOLD::GetClefMode() const` |
| `0x1007ffa90` | 52 | method | hidden | `GFHOLD::SetClefMode(CLEFMODE)` |
| `0x1007ffac4` | 24 | method | hidden | `GFHOLD::ExistGFHOLD(short, short)` |
| `0x1007ffadc` | 116 | method | hidden | `GFHOLD::SweepGFHOLDAll(short&, short&)` |
| `0x1007ffb50` | 116 | method | hidden | `GFHOLD::SweepGFHOLDAllBack(short&, short&)` |
| `0x1007ffbc4` | 132 | method | hidden | `GFHOLD::SweepGFHOLDMeas(short, short&)` |
| `0x1007ffc48` | 132 | method | hidden | `GFHOLD::SweepGFHOLDMeasBack(short, short&)` |
| `0x1007ffccc` | 28 | method | hidden | `GFHOLD::DeleteGFHOLD(short, short)` |
| `0x1007ffce8` | 156 | method | hidden | `GFHOLD::MoveGFHOLD(short, short, short, short)` |
| `0x1007ffd84` | 228 | method | hidden | `GFHOLD::ResetClefs(short, short, short, short, short)` |
| `0x1007ffe68` | 924 | method | hidden | `GFHOLD::CheckClefCorruption(bool, bool, int&)` |
| `0x100800204` | 444 | template instantiation | hidden | `FinVector<GHCLEFDATA>::AddItem(GHCLEFDATA const&)` |
| `0x1008003c0` | 124 | template instantiation | hidden | `FinVector<GHCLEFDATA>::Sort(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), int, int)` |
| `0x10080043c` | 16 | C++ function | file-local | `GhClefCmpProc(GHCLEFDATA const*, GHCLEFDATA const*)` |
| `0x10080044c` | 4 | constructor | hidden | `CLEFLIST::CLEFLIST(short)` |
| `0x100800450` | 40 | method | hidden | `CLEFLIST::GetNewClefListCmper()` |
| `0x100800478` | 156 | method | hidden | `CLEFLIST::SaveClefList(short) const` |
| `0x100800514` | 64 | destructor | hidden | `FinVector<GHCLEFDATA>::~FinVector()` |
| `0x100800554` | 8 | method | hidden | `GFHOLD::GetDetailRecMgrConst()` |
| `0x10080055c` | 36 | method | hidden | `CLEFENUM::GetClefMode() const` |
| `0x100800580` | 56 | method | hidden | `CLEFENUM::SetClefMode(CLEFMODE)` |
| `0x1008005b8` | 20 | method | hidden | `CLEFENUM::LoadCLEFENUM(short, short)` |
| `0x1008005cc` | 16 | method | hidden | `CLEFENUM::SaveCLEFENUM(short, short) const` |
| `0x1008005dc` | 100 | constructor | hidden | `CLEFLIST::CLEFLIST(short)` |
| `0x100800640` | 164 | method | hidden | `CLEFLIST::LoadClefList(short)` |
| `0x1008006e4` | 356 | template instantiation | hidden | `FinVector<CLEFENUM>::AddItem(CLEFENUM const&)` |
| `0x100800848` | 76 | method | hidden | `CLEFLIST::DeleteClefList(short)` |
| `0x100800894` | 296 | method | hidden | `CLEFLIST::SortClefList(bool)` |
| `0x1008009bc` | 124 | template instantiation | hidden | `FinVector<CLEFENUM>::Sort(int (*)(CLEFENUM const*, CLEFENUM const*), int, int)` |
| `0x100800a38` | 16 | C++ function | file-local | `CEcmp(CLEFENUM const*, CLEFENUM const*)` |
| `0x100800a48` | 64 | destructor | hidden | `FinVector<GHCLEFDATA>::~FinVector()` |
| `0x100800a88` | 12 | template instantiation | hidden | `FinVector<GHCLEFDATA>::SetSize(int)` |
| `0x100800a94` | 68 | library | hidden | `std::__1::vector<GHCLEFDATA, std::__1::allocator<GHCLEFDATA>>::resize(unsigned long)` |
| `0x100800ad8` | 552 | library | hidden | `std::__1::vector<GHCLEFDATA, std::__1::allocator<GHCLEFDATA>>::__append(unsigned long)` |
| `0x100800d00` | 92 | library | hidden | `std::__1::vector<GHCLEFDATA, std::__1::allocator<GHCLEFDATA>>::__construct_at_end(unsigned long)` |
| `0x100800d5c` | 124 | library | hidden | `std::__1::__split_buffer<GHCLEFDATA, std::__1::allocator<GHCLEFDATA>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GHCLEFDATA>&)` |
| `0x100800dd8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100800e20` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100800e4c` | 1,544 | library | hidden | `void std::__1::__sort<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801454` | 532 | library | hidden | `unsigned int std::__1::__sort3<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801668` | 416 | library | hidden | `unsigned int std::__1::__sort4<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801808` | 516 | library | hidden | `unsigned int std::__1::__sort5<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801a0c` | 304 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801b3c` | 636 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&, GHCLEFDATA*>(GHCLEFDATA*, GHCLEFDATA*, FinVector<GHCLEFDATA>::SortWithIterators(int (*)(GHCLEFDATA const*, GHCLEFDATA const*), std::__1::__wrap_iter<GHCLEFDATA*> const&, std::__1::__wrap_iter<GHCLEFDATA*> const&)::'lambda'(GHCLEFDATA const&, GHCLEFDATA const&)&)` |
| `0x100801db8` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x1008022c4` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, CLEFENUM*, CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x100802450` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x100802658` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100802668` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100802678` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100802680` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100802688` | 992 | constructor | hidden | `MarkingCategoryTags::MarkingCategoryTags()` |
| `0x100802a68` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100802b04` | 80 | method | hidden | `MarkingCategoryTags::GetInstance()` |
| `0x100802b54` | 380 | method | hidden | `CategoryTypeMarkup::CreateMarkupMap()` |
| `0x100802cd0` | 40 | library | file-local | `std::__1::map<FinString, MARKING_CATEGORY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MARKING_CATEGORY>>>::~map()` |
| `0x100802cf8` | 328 | template instantiation | hidden | `MARKING_CATEGORY const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, MARKING_CATEGORY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MARKING_CATEGORY>>>, MARKING_CATEGORY, FinString>(std::__1::map<FinString, MARKING_CATEGORY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MARKING_CATEGORY>>> const&, MARKING_CATEGORY const&, FinString const&)` |
| `0x100802e40` | 136 | method | hidden | `CategoryTypeMarkup::GetMarkupTextFromCategoryType(MARKING_CATEGORY, bool)` |
| `0x100802ec8` | 68 | method | hidden | `MarkingCategory::GetMarkingCategorySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100802f0c` | 136 | method | hidden | `MarkingCategory::SetCategoryType(MarkingCategory&, MarkupElement const&)` |
| `0x100802f94` | 72 | method | hidden | `MarkingCategory::SetTextFont(MarkingCategory&, MarkupElement const&)` |
| `0x100802fdc` | 72 | method | hidden | `MarkingCategory::SetMusicFont(MarkingCategory&, MarkupElement const&)` |
| `0x100803024` | 72 | method | hidden | `MarkingCategory::SetNumberFont(MarkingCategory&, MarkupElement const&)` |
| `0x10080306c` | 88 | method | hidden | `MarkingCategory::SetJustification(MarkingCategory&, MarkupElement const&)` |
| `0x1008030c4` | 88 | method | hidden | `MarkingCategory::SetHorzAlign(MarkingCategory&, MarkupElement const&)` |
| `0x10080311c` | 44 | method | hidden | `MarkingCategory::SetHorzOffset(MarkingCategory&, MarkupElement const&)` |
| `0x100803148` | 88 | method | hidden | `MarkingCategory::SetVertAlign(MarkingCategory&, MarkupElement const&)` |
| `0x1008031a0` | 44 | method | hidden | `MarkingCategory::SetVertOffsetEntry(MarkingCategory&, MarkupElement const&)` |
| `0x1008031cc` | 44 | method | hidden | `MarkingCategory::SetVertOffsetBaseline(MarkingCategory&, MarkupElement const&)` |
| `0x1008031f8` | 8 | method | hidden | `MarkingCategory::SetUsesTextFont(MarkingCategory&, MarkupElement const&)` |
| `0x100803200` | 8 | method | hidden | `MarkingCategory::SetUsesMusicFont(MarkingCategory&, MarkupElement const&)` |
| `0x100803208` | 8 | method | hidden | `MarkingCategory::SetUsesNumberFont(MarkingCategory&, MarkupElement const&)` |
| `0x100803210` | 8 | method | hidden | `MarkingCategory::SetUsesPositioning(MarkingCategory&, MarkupElement const&)` |
| `0x100803218` | 8 | method | hidden | `MarkingCategory::SetUsesStaffList(MarkingCategory&, MarkupElement const&)` |
| `0x100803220` | 8 | method | hidden | `MarkingCategory::SetUsesBreakMmRests(MarkingCategory&, MarkupElement const&)` |
| `0x100803228` | 8 | method | hidden | `MarkingCategory::SetUserCreated(MarkingCategory&, MarkupElement const&)` |
| `0x100803230` | 8 | method | hidden | `MarkingCategory::SetBreakMmRest(MarkingCategory&, MarkupElement const&)` |
| `0x100803238` | 44 | method | hidden | `MarkingCategory::SetStaffList(MarkingCategory&, MarkupElement const&)` |
| `0x100803264` | 1,704 | method | hidden | `MarkingCategory::CreateMarkupMap()` |
| `0x10080390c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MarkingCategory&, MarkupElement const&)>>>::~map()` |
| `0x100803934` | 416 | method | hidden | `MarkingCategory::CreateMarkingCategory(MarkupElement const&, void*)` |
| `0x100803ad4` | 176 | method | hidden | `MarkingCategory::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100803b84` | 1,608 | method | hidden | `MarkingCategory::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1008041cc` | 68 | method | hidden | `MarkingCategoryName::GetMarkingCategoryNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100804210` | 180 | method | hidden | `MarkingCategoryName::CreateMarkupMap()` |
| `0x1008042c4` | 100 | method | hidden | `MarkingCategoryName::SetName(MarkingCategoryName&, MarkupElement const&)` |
| `0x100804328` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MarkingCategoryName&, MarkupElement const&)>>>::~map()` |
| `0x100804350` | 12 | method | hidden | `MarkingCategoryName::ResetFoundNameFlag()` |
| `0x10080435c` | 244 | method | hidden | `MarkingCategoryName::CreateMarkingCategoryName(MarkupElement const&, void*)` |
| `0x100804450` | 96 | method | hidden | `MarkingCategoryName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1008044b0` | 256 | method | hidden | `MarkingCategoryName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1008045b0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MARKING_CATEGORY>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100804654` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MARKING_CATEGORY>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1008049d0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MARKING_CATEGORY>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100804a3c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>>>>::~unique_ptr()` |
| `0x100804a80` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__tree_node<std::__1::__value_type<FinString, MARKING_CATEGORY>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MARKING_CATEGORY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MARKING_CATEGORY>>>::find<FinString>(FinString const&) const` |
| `0x100804dd8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100804e58` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100804efc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100804f68` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategory&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100804fb4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100805058` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008050c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingCategoryName&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100805110` | 804 | static initializer | file-local | `__GLOBAL__sub_I_MarkingCategoryMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b19b70` | 36 | cold clone | file-local | `DoUpdateLayout(bool, bool) (.cold.1)`<br>part of `0x1007fe4dc` |
| `0x100b19b94` | 36 | cold clone | file-local | `DoUpdateLayout(bool, bool) (.cold.2)`<br>part of `0x1007fe4dc` |
| `0x100b19bb8` | 36 | cold clone | file-local | `InitPageLayout() (.cold.1)`<br>part of `0x1007fee24` |
| `0x100b19bdc` | 36 | cold clone | file-local | `InitPageLayout() (.cold.2)`<br>part of `0x1007fee24` |
| `0x100b19c00` | 36 | cold clone | file-local | `Force_UpdateLayout(bool, short, short, bool, bool) (.cold.1)`<br>part of `0x1007fef70` |
| `0x100b19c24` | 36 | cold clone | file-local | `GFHOLD::GFHOLD() (.cold.1)`<br>part of `0x1007ff420` |
| `0x100b19c48` | 36 | cold clone | file-local | `GFHOLD::Reset() (.cold.1)`<br>part of `0x1007ff52c` |
| `0x100b19c6c` | 36 | cold clone | file-local | `GFHOLD::LoadGFHOLD(short, short) (.cold.1)`<br>part of `0x1007ff5f0` |
| `0x100b19c90` | 36 | cold clone | file-local | `GFHOLD::LoadGFHOLD(short, short, edb::DetailRecMgr const&) (.cold.1)`<br>part of `0x1007ff6f8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287141e` | 8 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GFHOLD` | most functions of `GFHOLD` are here |  | `6GFHOLD` |
| `0x102871426` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CLEFLIST` | most functions of `CLEFLIST` are here |  | `8CLEFLIST` |
| `0x102871430` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<GHCLEFDATA>` | most functions of `FinVector<GHCLEFDATA>` are here |  | `9FinVectorI10GHCLEFDATAE` |
| `0x102871450` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `MarkingCategory::CreateMarkupMap`, …) |  |
| `0x102901bb0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GFHOLD` | virtual functions of `GFHOLD` are in this file | 9 functions (`GFHOLD::CreateGFHOLD`, `del_FRAME`, …) | 1 group, 6 slots; see Classes |
| `0x102901bf0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CLEFLIST` | used by code in this file only | 1 function (`CLEFLIST::CLEFLIST`) | 1 group, 3 slots; see Classes |
| `0x102901c18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GFHOLD` | most functions of `GFHOLD` are here |  | no base |
| `0x102901c28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CLEFLIST` | most functions of `CLEFLIST` are here |  | single base: `FinVector<CLEFENUM>` (public) |
| `0x102901c40` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<GHCLEFDATA>` | used by code in this file only | 3 functions (`GFHOLD::CheckClefCorruption`, `FinVector<GHCLEFDATA>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102901c68` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<GHCLEFDATA>` | most functions of `FinVector<GHCLEFDATA>` are here |  | no base |
| `0x102b917f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategoryMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b91800` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeDynamics` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b91820` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeTempoMarks` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b91840` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeTempoAlts` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b91860` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeExpressiveText` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b91880` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeTechniqueText` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b918a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeRehearsalMarks` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b918c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CategoryTypeMisc` | used only by code in this file | 3 functions (`CategoryTypeMarkup::CreateMarkupMap`, `CategoryTypeMarkup::GetMarkupTextFromCategoryType`, …) | zero-filled |
| `0x102b918e0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundCategoryType` | used only by code in this file | 2 functions (`MarkingCategory::SetCategoryType`, `MarkingCategory::CreateMarkingCategory`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b918e1` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundName` | used only by code in this file | 3 functions (`MarkingCategoryName::SetName`, `MarkingCategoryName::ResetFoundNameFlag`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc51d0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MarkingCategoryTags::instance` | used by code in this file only | 1 function (`MarkingCategoryTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc51d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `CategoryTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`MarkingCategory::SetCategoryType`, `__GLOBAL__sub_I_MarkingCategoryMarkup.cpp`) | zero-filled |
| `0x102bc51f0` | ≤ 48 | `__DATA,__common` | static member | hidden | `CategoryTypeMarkup::m_markupEnumReader` | most functions of `CategoryTypeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `MarkingCategory::SetCategoryType`, …) | zero-filled |
| `0x102bc5220` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MarkingCategory::markupReader` | lies between data placed in this file (other evidence, “most functions of `MarkingCategory` are here”, pointed to range 405) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MarkingCategory::CreateMarkingCategory`, …) | zero-filled |
| `0x102bc5268` | ≤ 24 | `__DATA,__common` | static member | hidden | `MarkingCategory::m_markupMap` | used by code in this file only | 2 functions (`MarkingCategory::GetMarkingCategorySetterFromTag`, `__GLOBAL__sub_I_MarkingCategoryMarkup.cpp`) | zero-filled |
| `0x102bc5280` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MarkingCategoryName::markupReader` | most functions of `MarkingCategoryName` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MarkingCategoryName::CreateMarkingCategoryName`, …) | zero-filled |
| `0x102bc52c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `MarkingCategoryName::m_markupMap` | used by code in this file only | 2 functions (`MarkingCategoryName::GetMarkingCategoryNameSetterFromTag`, `__GLOBAL__sub_I_MarkingCategoryMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `GFHOLD`

Vtable `0x102901bb0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `GFHOLD::LoadGFHOLD(short, short)` | [485](485-MarkingCategoryMarkup.cpp.md) |
| 0 (0) | 3 | function `GFHOLD::LoadGFHOLD(short, short, edb::DetailRecMgr const&)` | [485](485-MarkingCategoryMarkup.cpp.md) |
| 0 (0) | 4 | function `GFHOLD::SaveGFHOLD(short, short) const` | [485](485-MarkingCategoryMarkup.cpp.md) |
| 0 (0) | 5 | function `GFHOLD::SafeSaveGFHOLD(short, short) const` | [485](485-MarkingCategoryMarkup.cpp.md) |

</details>
### `CLEFLIST`

Vtable `0x102901bf0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<CLEFENUM>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CLEFLIST::~CLEFLIST()` | [171](171-HPPreferencesMarkup.cpp.md) |
| 0 (0) | 1 | function `CLEFLIST::~CLEFLIST()` | [171](171-HPPreferencesMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<CLEFENUM>::SetSize(int)` | [171](171-HPPreferencesMarkup.cpp.md) |

</details>
### `FinVector<GHCLEFDATA>`

Vtable `0x102901c40`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<GHCLEFDATA>::~FinVector()` | [485](485-MarkingCategoryMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<GHCLEFDATA>::~FinVector()` | [485](485-MarkingCategoryMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<GHCLEFDATA>::SetSize(int)` | [485](485-MarkingCategoryMarkup.cpp.md) |

</details>
