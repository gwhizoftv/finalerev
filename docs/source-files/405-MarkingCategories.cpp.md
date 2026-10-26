# MarkingCategories.cpp

[Index](../SOURCE-FILES.md) · range 405 of 635 · previous: [DYSTFLST.CPP](404-DYSTFLST.CPP.md) · next: [RepeatEndingStartMarkup.cpp](406-RepeatEndingStartMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006d5308` |
| End (exclusive) | `0x1006da7e8` |
| Bytes | 21,728 |
| Functions | 96 (110 names) |
| Static initializer | `__GLOBAL__sub_I_MarkingCategories.cpp` at `0x1006da504`, 740 bytes |
| Types | static initializer 1, constructor 16, destructor 2, method 65, C++ function 10, library 2 |
| Linkage | hidden 91, file-local 5 |
| Main owners | `MarkingCategory` 55, (unqualified) 11, `MarkingCategory::MarkingCategoryBase` 6, `MarkingCategoryName` 3, `DynamicsCategory` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006d5308` | 36 | constructor | hidden | `MarkingCategory::MarkingCategoryBase::MarkingCategoryBase()` |
| `0x1006d532c` | 120 | method | hidden | `MarkingCategory::MarkingCategoryBase::LoadMarkingCategoryBase(short)` |
| `0x1006d53a4` | 372 | method | hidden | `MarkingCategory::MarkingCategoryBase::ReadLibData(LIBFILE&)` |
| `0x1006d5518` | 336 | method | hidden | `MarkingCategory::MarkingCategoryBase::WriteLibData(LIBFILE&) const` |
| `0x1006d5668` | 116 | method | hidden | `MarkingCategory::MarkingCategoryBase::ReverseBytes()` |
| `0x1006d56dc` | 48 | method | hidden | `MarkingCategory::MarkingCategoryBase::SaveMarkingCategoryBase(short) const` |
| `0x1006d570c` | 136 | constructor | hidden | `MarkingCategory::MarkingCategory(short)` |
| `0x1006d5794` | 596 | method | hidden | `MarkingCategory::LoadMarkingCategory(short)` |
| `0x1006d59e8` | 4 | constructor | hidden | `MarkingCategory::MarkingCategory(short)` |
| `0x1006d59ec` | 160 | method | hidden | `MarkingCategory::SaveMarkingCategory(short) const` |
| `0x1006d5a8c` | 40 | method | hidden | `MarkingCategory::GetNewMarkingCategoryCmper()` |
| `0x1006d5ab4` | 44 | method | hidden | `MarkingCategoryName::SaveMarkingCategoryName(short) const` |
| `0x1006d5ae0` | 64 | method | hidden | `MarkingCategory::DeleteMarkingCategory(short)` |
| `0x1006d5b20` | 16 | method | hidden | `MarkingCategory::ExistMarkingCategory(short)` |
| `0x1006d5b30` | 104 | method | hidden | `MarkingCategory::SweepMarkingCategories(short&)` |
| `0x1006d5b98` | 104 | method | hidden | `MarkingCategory::SweepMarkingCategoriesBack(short&)` |
| `0x1006d5c00` | 28 | method | hidden | `MarkingCategory::GetNumFontOverrides() const` |
| `0x1006d5c1c` | 12 | method | hidden | `MarkingCategory::GetUsesTextFont() const` |
| `0x1006d5c28` | 12 | method | hidden | `MarkingCategory::GetUsesMusicFont() const` |
| `0x1006d5c34` | 12 | method | hidden | `MarkingCategory::GetUsesNumberFont() const` |
| `0x1006d5c40` | 40 | method | hidden | `MarkingCategory::GetFontOfType(FontCategory) const` |
| `0x1006d5c68` | 108 | method | hidden | `MarkingCategory::SetFontOfType(ENIGMAFONT const&, FontCategory)` |
| `0x1006d5cd4` | 260 | method | hidden | `MarkingCategory::GetTextFontDescription(FinUString&) const` |
| `0x1006d5dd8` | 20 | method | hidden | `MarkingCategory::SetUsesTextFont(bool)` |
| `0x1006d5dec` | 260 | method | hidden | `MarkingCategory::GetMusicFontDescription(FinUString&) const` |
| `0x1006d5ef0` | 32 | method | hidden | `MarkingCategory::SetUsesMusicFont(bool)` |
| `0x1006d5f10` | 260 | method | hidden | `MarkingCategory::GetNumberFontDescription(FinUString&) const` |
| `0x1006d6014` | 32 | method | hidden | `MarkingCategory::SetUsesNumberFont(bool)` |
| `0x1006d6034` | 20 | method | hidden | `MarkingCategory::SetJustification(HORZ_EXPR_ALIGN)` |
| `0x1006d6048` | 32 | method | hidden | `MarkingCategory::SetUsesPositioning(bool)` |
| `0x1006d6068` | 20 | method | hidden | `MarkingCategory::SetHorzAlign(HORZ_MEAS_EXPR_ALIGN)` |
| `0x1006d607c` | 20 | method | hidden | `MarkingCategory::SetHorzOffset(short)` |
| `0x1006d6090` | 20 | method | hidden | `MarkingCategory::SetVertAlign(VERT_MEAS_EXPR_ALIGN)` |
| `0x1006d60a4` | 20 | method | hidden | `MarkingCategory::SetVertOffsetEntry(short)` |
| `0x1006d60b8` | 20 | method | hidden | `MarkingCategory::SetVertOffsetBaseline(short)` |
| `0x1006d60cc` | 20 | method | hidden | `MarkingCategory::SetStaffList(short)` |
| `0x1006d60e0` | 32 | method | hidden | `MarkingCategory::SetUsesStaffList(bool)` |
| `0x1006d6100` | 36 | method | hidden | `MarkingCategory::SetBreakMMRests(bool)` |
| `0x1006d6124` | 32 | method | hidden | `MarkingCategory::SetBreakMMRestsFlag(bool)` |
| `0x1006d6144` | 32 | method | hidden | `MarkingCategory::SetUsesBreakMMRests(bool)` |
| `0x1006d6164` | 248 | method | hidden | `MarkingCategory::UpdateAllMarkings() const` |
| `0x1006d625c` | 176 | method | hidden | `MarkingCategory::UpdateExpression(Expression&) const` |
| `0x1006d630c` | 24 | method | hidden | `MarkingCategory::IsBeatAligned() const` |
| `0x1006d6324` | 8 | method | hidden | `MarkingCategory::GetType() const` |
| `0x1006d632c` | 12 | method | hidden | `MarkingCategory::GetUsesBreakMMRests() const` |
| `0x1006d6338` | 12 | method | hidden | `MarkingCategory::GetBreakMMRests() const` |
| `0x1006d6344` | 168 | method | hidden | `MarkingCategory::UpdateExpression(TextExpression&) const` |
| `0x1006d63ec` | 148 | method | hidden | `MarkingCategory::UpdateExpression(ShapeExpression&) const` |
| `0x1006d6480` | 12 | method | hidden | `MarkingCategory::UserCreated() const` |
| `0x1006d648c` | 32 | method | hidden | `MarkingCategory::SetUserCreated(bool)` |
| `0x1006d64ac` | 12 | method | hidden | `MarkingCategory::GetUsesPositioning() const` |
| `0x1006d64b8` | 12 | method | hidden | `MarkingCategory::GetUsesStaffList() const` |
| `0x1006d64c4` | 8 | method | hidden | `MarkingCategory::SetName(FinUString const&)` |
| `0x1006d64cc` | 8 | method | hidden | `MarkingCategory::SetType(MARKING_CATEGORY)` |
| `0x1006d64d4` | 332 | C++ function | hidden | `operator==(MarkingCategory::MarkingCategoryBase const&, MarkingCategory::MarkingCategoryBase const&)` |
| `0x1006d6620` | 8 | method | hidden | `MarkingCategory::GetDefaultCategoryIDByType(MARKING_CATEGORY)` |
| `0x1006d6628` | 2,052 | method | hidden | `MarkingCategory::InitDefaultCategories()` |
| `0x1006d6e2c` | 52 | destructor | hidden | `DynamicsCategory::~DynamicsCategory()`<br>also `ExpressiveTextCategory::~ExpressiveTextCategory()`<br>also `MarkingCategory::~MarkingCategory()`<br>also `MiscCategory::~MiscCategory()`<br>also `RehearsalMarksCategory::~RehearsalMarksCategory()`<br>also `TechniqueTextCategory::~TechniqueTextCategory()`<br>also `TempoAlterationsCategory::~TempoAlterationsCategory()`<br>also `TempoMarksCategory::~TempoMarksCategory()` |
| `0x1006d6e60` | 404 | method | hidden | `MarkingCategory::ReplaceFontID(short, short)` |
| `0x1006d6ff4` | 176 | method | hidden | `MarkingCategory::SearchFontID(short)` |
| `0x1006d70a4` | 236 | method | hidden | `MarkingCategory::MarkFontsInUse(BitVector&)` |
| `0x1006d7190` | 300 | method | hidden | `MarkingCategory::DeleteFontID(short)` |
| `0x1006d72bc` | 532 | method | hidden | `MarkingCategory::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x1006d74d0` | 580 | method | hidden | `MarkingCategory::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x1006d7714` | 72 | C++ function | hidden | `operator==(MarkingCategory const&, MarkingCategory const&)` |
| `0x1006d775c` | 352 | constructor | hidden | `DynamicsCategory::DynamicsCategory()` |
| `0x1006d78bc` | 364 | constructor | hidden | `TempoMarksCategory::TempoMarksCategory()` |
| `0x1006d7a28` | 368 | constructor | hidden | `TempoAlterationsCategory::TempoAlterationsCategory()` |
| `0x1006d7b98` | 348 | constructor | hidden | `TechniqueTextCategory::TechniqueTextCategory()` |
| `0x1006d7cf4` | 352 | constructor | hidden | `ExpressiveTextCategory::ExpressiveTextCategory()` |
| `0x1006d7e54` | 348 | constructor | hidden | `RehearsalMarksCategory::RehearsalMarksCategory()` |
| `0x1006d7fb0` | 216 | constructor | hidden | `MiscCategory::MiscCategory()` |
| `0x1006d8088` | 852 | method | hidden | `FinaleInitMarkingCategoriesTest::run(TestResult&)` |
| `0x1006d83dc` | 456 | method | hidden | `FinaleOverrideExpressionTest::run(TestResult&)` |
| `0x1006d85a4` | 612 | method | hidden | `FinaleResetAllMarkingsTest::run(TestResult&)` |
| `0x1006d8808` | 2,764 | method | hidden | `FinaleLoadAndSaveMarkingsTest::run(TestResult&)` |
| `0x1006d92d4` | 296 | C++ function | hidden | `UpdateExprStaffListForCatChange(MeasExprAssign&, MarkingCategory const&, short)` |
| `0x1006d93fc` | 176 | C++ function | hidden | `UpdateExprAssignsForCatChange(MarkingCategory const&, unsigned short, bool)` |
| `0x1006d94ac` | 264 | C++ function | hidden | `FindMasterMarking(short, short, unsigned short, bool)` |
| `0x1006d95b4` | 96 | C++ function | hidden | `UpdateStaffListMarkings()` |
| `0x1006d9614` | 1,760 | C++ function | hidden | `UpdateStaffListMarkings(short)` |
| `0x1006d9cf4` | 304 | C++ function | file-local | `DeleteSelHandleForExpr(short, short)` |
| `0x1006d9e24` | 516 | C++ function | hidden | `DeleteDuplicateExprAssigns(unsigned short, bool)` |
| `0x1006da028` | 464 | C++ function | file-local | `DeleteExprAssigns(short, std::__1::vector<short, std::__1::allocator<short>>&, unsigned short)` |
| `0x1006da1f8` | 84 | constructor | hidden | `MarkingCategoryName::MarkingCategoryName(short)` |
| `0x1006da24c` | 4 | constructor | hidden | `MarkingCategoryName::MarkingCategoryName(short)` |
| `0x1006da250` | 48 | method | hidden | `MarkingCategoryName_Pre2012b66::LoadMarkingCategoryName(short)` |
| `0x1006da280` | 44 | method | hidden | `MarkingCategoryName_Pre2012b66::SaveMarkingCategoryName(short) const` |
| `0x1006da2ac` | 52 | destructor | hidden | `DynamicsCategory::~DynamicsCategory()`<br>also `ExpressiveTextCategory::~ExpressiveTextCategory()`<br>also `MarkingCategory::~MarkingCategory()`<br>also `MiscCategory::~MiscCategory()`<br>also `RehearsalMarksCategory::~RehearsalMarksCategory()`<br>also `TechniqueTextCategory::~TechniqueTextCategory()`<br>also `TempoAlterationsCategory::~TempoAlterationsCategory()`<br>also `TempoMarksCategory::~TempoMarksCategory()` |
| `0x1006da2e0` | 108 | constructor | hidden | `FinaleInitMarkingCategoriesTest::FinaleInitMarkingCategoriesTest()` |
| `0x1006da34c` | 108 | constructor | hidden | `FinaleOverrideExpressionTest::FinaleOverrideExpressionTest()` |
| `0x1006da3b8` | 108 | constructor | hidden | `FinaleResetAllMarkingsTest::FinaleResetAllMarkingsTest()` |
| `0x1006da424` | 108 | constructor | hidden | `FinaleLoadAndSaveMarkingsTest::FinaleLoadAndSaveMarkingsTest()` |
| `0x1006da490` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006da4d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006da504` | 740 | static initializer | file-local | `__GLOBAL__sub_I_MarkingCategories.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17424` | 64 | cold clone | file-local | `MarkingCategory::InitDefaultCategories() (.cold.1)`<br>part of `0x1006d6628` |
