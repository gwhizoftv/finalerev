# MarkingCategories.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 405 of 635 · previous: [DYSTFLST.CPP](404-DYSTFLST.CPP.md) · next: [RepeatEndingStartMarkup.cpp](406-RepeatEndingStartMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006d5308` |
| End (exclusive) | `0x1006da7e8` |
| Bytes | 21,728 |
| Functions | 96 (110 names) |
| Static initializer | `__GLOBAL__sub_I_MarkingCategories.cpp` at `0x1006da504`, 740 bytes |
| Types | static initializer 1, constructor 16, destructor 2, method 65, C++ function 10, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 97 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 91, file-local 5 |
| Main owners | `MarkingCategory` 55, (unqualified) 11, `MarkingCategory::MarkingCategoryBase` 6, `MarkingCategoryName` 3, `DynamicsCategory` 3 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 96, return types for 19; see [record layouts](record-layouts.md) |
| Data placed here | 55 objects: file-local static 22, global 4, typeinfo 11, typeinfo name 7, vtable 11 |
| Data bytes | 804 exact, plus at most 456 more |
| Exception tables | 33 (1,820 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d5308` | 36 | constructor | hidden | `MarkingCategory::MarkingCategoryBase::MarkingCategoryBase()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d532c` | 120 | method | hidden | `MarkingCategory::MarkingCategoryBase::LoadMarkingCategoryBase(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d53a4` | 372 | method | hidden | `MarkingCategory::MarkingCategoryBase::ReadLibData(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5518` | 336 | method | hidden | `MarkingCategory::MarkingCategoryBase::WriteLibData(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5668` | 116 | method | hidden | `MarkingCategory::MarkingCategoryBase::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d56dc` | 48 | method | hidden | `MarkingCategory::MarkingCategoryBase::SaveMarkingCategoryBase(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d570c` | 136 | constructor | hidden | `MarkingCategory::MarkingCategory(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5794` | 596 | method | hidden | `MarkingCategory::LoadMarkingCategory(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d59e8` | 4 | constructor | hidden | `MarkingCategory::MarkingCategory(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d59ec` | 160 | method | hidden | `MarkingCategory::SaveMarkingCategory(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5a8c` | 40 | method | hidden | `MarkingCategory::GetNewMarkingCategoryCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5ab4` | 44 | method | hidden | `MarkingCategoryName::SaveMarkingCategoryName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5ae0` | 64 | method | hidden | `MarkingCategory::DeleteMarkingCategory(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b20` | 16 | method | hidden | `MarkingCategory::ExistMarkingCategory(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b30` | 104 | method | hidden | `MarkingCategory::SweepMarkingCategories(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b98` | 104 | method | hidden | `MarkingCategory::SweepMarkingCategoriesBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c00` | 28 | method | hidden | `MarkingCategory::GetNumFontOverrides() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c1c` | 12 | method | hidden | `MarkingCategory::GetUsesTextFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c28` | 12 | method | hidden | `MarkingCategory::GetUsesMusicFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c34` | 12 | method | hidden | `MarkingCategory::GetUsesNumberFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c40` | 40 | method | hidden | `MarkingCategory::GetFontOfType(FontCategory) const` | — | 1. `FontCategory`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c68` | 108 | method | hidden | `MarkingCategory::SetFontOfType(ENIGMAFONT const&, FontCategory)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `FontCategory` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5cd4` | 260 | method | hidden | `MarkingCategory::GetTextFontDescription(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5dd8` | 20 | method | hidden | `MarkingCategory::SetUsesTextFont(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5dec` | 260 | method | hidden | `MarkingCategory::GetMusicFontDescription(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5ef0` | 32 | method | hidden | `MarkingCategory::SetUsesMusicFont(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5f10` | 260 | method | hidden | `MarkingCategory::GetNumberFontDescription(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6014` | 32 | method | hidden | `MarkingCategory::SetUsesNumberFont(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6034` | 20 | method | hidden | `MarkingCategory::SetJustification(HORZ_EXPR_ALIGN)` | — | 1. `HORZ_EXPR_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6048` | 32 | method | hidden | `MarkingCategory::SetUsesPositioning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6068` | 20 | method | hidden | `MarkingCategory::SetHorzAlign(HORZ_MEAS_EXPR_ALIGN)` | — | 1. `HORZ_MEAS_EXPR_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d607c` | 20 | method | hidden | `MarkingCategory::SetHorzOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6090` | 20 | method | hidden | `MarkingCategory::SetVertAlign(VERT_MEAS_EXPR_ALIGN)` | — | 1. `VERT_MEAS_EXPR_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60a4` | 20 | method | hidden | `MarkingCategory::SetVertOffsetEntry(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60b8` | 20 | method | hidden | `MarkingCategory::SetVertOffsetBaseline(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60cc` | 20 | method | hidden | `MarkingCategory::SetStaffList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60e0` | 32 | method | hidden | `MarkingCategory::SetUsesStaffList(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6100` | 36 | method | hidden | `MarkingCategory::SetBreakMMRests(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6124` | 32 | method | hidden | `MarkingCategory::SetBreakMMRestsFlag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6144` | 32 | method | hidden | `MarkingCategory::SetUsesBreakMMRests(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6164` | 248 | method | hidden | `MarkingCategory::UpdateAllMarkings() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d625c` | 176 | method | hidden | `MarkingCategory::UpdateExpression(Expression&) const` | — | 1. `Expression&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d630c` | 24 | method | hidden | `MarkingCategory::IsBeatAligned() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6324` | 8 | method | hidden | `MarkingCategory::GetType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d632c` | 12 | method | hidden | `MarkingCategory::GetUsesBreakMMRests() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6338` | 12 | method | hidden | `MarkingCategory::GetBreakMMRests() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6344` | 168 | method | hidden | `MarkingCategory::UpdateExpression(TextExpression&) const` | — | 1. `TextExpression&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d63ec` | 148 | method | hidden | `MarkingCategory::UpdateExpression(ShapeExpression&) const` | — | 1. `ShapeExpression&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6480` | 12 | method | hidden | `MarkingCategory::UserCreated() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d648c` | 32 | method | hidden | `MarkingCategory::SetUserCreated(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64ac` | 12 | method | hidden | `MarkingCategory::GetUsesPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64b8` | 12 | method | hidden | `MarkingCategory::GetUsesStaffList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64c4` | 8 | method | hidden | `MarkingCategory::SetName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64cc` | 8 | method | hidden | `MarkingCategory::SetType(MARKING_CATEGORY)` | — | 1. `MARKING_CATEGORY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64d4` | 332 | C++ function | hidden | `operator==(MarkingCategory::MarkingCategoryBase const&, MarkingCategory::MarkingCategoryBase const&)` | — | 1. `MarkingCategory::MarkingCategoryBase const&`<br>2. `MarkingCategory::MarkingCategoryBase const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6620` | 8 | method | hidden | `MarkingCategory::GetDefaultCategoryIDByType(MARKING_CATEGORY)` | — | 1. `MARKING_CATEGORY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6628` | 2,052 | method | hidden | `MarkingCategory::InitDefaultCategories()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6e2c` | 52 | destructor | hidden | `DynamicsCategory::~DynamicsCategory()`<br>also `ExpressiveTextCategory::~ExpressiveTextCategory()`<br>also `MarkingCategory::~MarkingCategory()`<br>also `MiscCategory::~MiscCategory()`<br>also `RehearsalMarksCategory::~RehearsalMarksCategory()`<br>also `TechniqueTextCategory::~TechniqueTextCategory()`<br>also `TempoAlterationsCategory::~TempoAlterationsCategory()`<br>also `TempoMarksCategory::~TempoMarksCategory()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6e60` | 404 | method | hidden | `MarkingCategory::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6ff4` | 176 | method | hidden | `MarkingCategory::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d70a4` | 236 | method | hidden | `MarkingCategory::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7190` | 300 | method | hidden | `MarkingCategory::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d72bc` | 532 | method | hidden | `MarkingCategory::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d74d0` | 580 | method | hidden | `MarkingCategory::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7714` | 72 | C++ function | hidden | `operator==(MarkingCategory const&, MarkingCategory const&)` | — | 1. `MarkingCategory const&`<br>2. `MarkingCategory const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d775c` | 352 | constructor | hidden | `DynamicsCategory::DynamicsCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d78bc` | 364 | constructor | hidden | `TempoMarksCategory::TempoMarksCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7a28` | 368 | constructor | hidden | `TempoAlterationsCategory::TempoAlterationsCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7b98` | 348 | constructor | hidden | `TechniqueTextCategory::TechniqueTextCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7cf4` | 352 | constructor | hidden | `ExpressiveTextCategory::ExpressiveTextCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7e54` | 348 | constructor | hidden | `RehearsalMarksCategory::RehearsalMarksCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7fb0` | 216 | constructor | hidden | `MiscCategory::MiscCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d8088` | 852 | method | hidden | `FinaleInitMarkingCategoriesTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d83dc` | 456 | method | hidden | `FinaleOverrideExpressionTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d85a4` | 612 | method | hidden | `FinaleResetAllMarkingsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d8808` | 2,764 | method | hidden | `FinaleLoadAndSaveMarkingsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d92d4` | 296 | C++ function | hidden | `UpdateExprStaffListForCatChange(MeasExprAssign&, MarkingCategory const&, short)` | — | 1. `MeasExprAssign&`<br>2. `MarkingCategory const&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d93fc` | 176 | C++ function | hidden | `UpdateExprAssignsForCatChange(MarkingCategory const&, unsigned short, bool)` | — | 1. `MarkingCategory const&`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d94ac` | 264 | C++ function | hidden | `FindMasterMarking(short, short, unsigned short, bool)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d95b4` | 96 | C++ function | hidden | `UpdateStaffListMarkings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d9614` | 1,760 | C++ function | hidden | `UpdateStaffListMarkings(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d9cf4` | 304 | C++ function | file-local | `DeleteSelHandleForExpr(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d9e24` | 516 | C++ function | hidden | `DeleteDuplicateExprAssigns(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da028` | 464 | C++ function | file-local | `DeleteExprAssigns(short, std::__1::vector<short, std::__1::allocator<short>>&, unsigned short)` | — | 1. `short`<br>2. `std::__1::vector<short, std::__1::allocator<short>>&`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da1f8` | 84 | constructor | hidden | `MarkingCategoryName::MarkingCategoryName(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da24c` | 4 | constructor | hidden | `MarkingCategoryName::MarkingCategoryName(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da250` | 48 | method | hidden | `MarkingCategoryName_Pre2012b66::LoadMarkingCategoryName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da280` | 44 | method | hidden | `MarkingCategoryName_Pre2012b66::SaveMarkingCategoryName(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da2ac` | 52 | destructor | hidden | `DynamicsCategory::~DynamicsCategory()`<br>also `ExpressiveTextCategory::~ExpressiveTextCategory()`<br>also `MarkingCategory::~MarkingCategory()`<br>also `MiscCategory::~MiscCategory()`<br>also `RehearsalMarksCategory::~RehearsalMarksCategory()`<br>also `TechniqueTextCategory::~TechniqueTextCategory()`<br>also `TempoAlterationsCategory::~TempoAlterationsCategory()`<br>also `TempoMarksCategory::~TempoMarksCategory()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da2e0` | 108 | constructor | hidden | `FinaleInitMarkingCategoriesTest::FinaleInitMarkingCategoriesTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da34c` | 108 | constructor | hidden | `FinaleOverrideExpressionTest::FinaleOverrideExpressionTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da3b8` | 108 | constructor | hidden | `FinaleResetAllMarkingsTest::FinaleResetAllMarkingsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da424` | 108 | constructor | hidden | `FinaleLoadAndSaveMarkingsTest::FinaleLoadAndSaveMarkingsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006da490` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006da4d8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006da504` | 740 | static initializer | file-local | `__GLOBAL__sub_I_MarkingCategories.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:405` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17424` | 64 | cold clone | file-local | `MarkingCategory::InitDefaultCategories() (.cold.1)`<br>part of `0x1006d6628` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006d6628; range-inference:405` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286de95` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DynamicsCategory` | most functions of `DynamicsCategory` are here |  | `16DynamicsCategory` |
| `0x10286dea8` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TempoMarksCategory` | most functions of `TempoMarksCategory` are here |  | `18TempoMarksCategory` |
| `0x10286debd` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TempoAlterationsCategory` | most functions of `TempoAlterationsCategory` are here |  | `24TempoAlterationsCategory` |
| `0x10286ded8` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TechniqueTextCategory` | most functions of `TechniqueTextCategory` are here |  | `21TechniqueTextCategory` |
| `0x10286def0` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExpressiveTextCategory` | most functions of `ExpressiveTextCategory` are here |  | `22ExpressiveTextCategory` |
| `0x10286df09` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RehearsalMarksCategory` | most functions of `RehearsalMarksCategory` are here |  | `22RehearsalMarksCategory` |
| `0x10286df22` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MiscCategory` | most functions of `MiscCategory` are here |  | `12MiscCategory` |
| `0x1028fa550` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DynamicsCategory` | used by code in this file only | 1 function (`DynamicsCategory::DynamicsCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa570` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TempoMarksCategory` | used by code in this file only | 1 function (`TempoMarksCategory::TempoMarksCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa590` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TempoAlterationsCategory` | used by code in this file only | 1 function (`TempoAlterationsCategory::TempoAlterationsCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa5b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TechniqueTextCategory` | used by code in this file only | 1 function (`TechniqueTextCategory::TechniqueTextCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa5d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExpressiveTextCategory` | used by code in this file only | 1 function (`ExpressiveTextCategory::ExpressiveTextCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa5f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RehearsalMarksCategory` | used by code in this file only | 1 function (`RehearsalMarksCategory::RehearsalMarksCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa610` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MiscCategory` | used by code in this file only | 1 function (`MiscCategory::MiscCategory`) | 1 group, 2 slots; see Classes |
| `0x1028fa630` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleInitMarkingCategoriesTest` | used by code in this file only | 1 function (`FinaleInitMarkingCategoriesTest::FinaleInitMarkingCategoriesTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa658` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleInitMarkingCategoriesTest` | lies between data placed in this file (other evidence, “most functions of `FinaleInitMarkingCategoriesTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa670` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleOverrideExpressionTest` | used by code in this file only | 1 function (`FinaleOverrideExpressionTest::FinaleOverrideExpressionTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa698` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleOverrideExpressionTest` | lies between data placed in this file (other evidence, “most functions of `FinaleOverrideExpressionTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa6b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleResetAllMarkingsTest` | used by code in this file only | 1 function (`FinaleResetAllMarkingsTest::FinaleResetAllMarkingsTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa6d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleResetAllMarkingsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleResetAllMarkingsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa6f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleLoadAndSaveMarkingsTest` | used by code in this file only | 1 function (`FinaleLoadAndSaveMarkingsTest::FinaleLoadAndSaveMarkingsTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa718` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleLoadAndSaveMarkingsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleLoadAndSaveMarkingsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa730` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DynamicsCategory` | most functions of `DynamicsCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa748` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TempoMarksCategory` | most functions of `TempoMarksCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa760` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TempoAlterationsCategory` | most functions of `TempoAlterationsCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TechniqueTextCategory` | most functions of `TechniqueTextCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExpressiveTextCategory` | most functions of `ExpressiveTextCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa7a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RehearsalMarksCategory` | most functions of `RehearsalMarksCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x1028fa7c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MiscCategory` | most functions of `MiscCategory` are here |  | single base: `MarkingCategory` (public) |
| `0x102b7f368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7f378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f3f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f4b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`) | zero-filled |
| `0x102bc3b78` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleInitMarkingCategoriesInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`) | zero-filled |
| `0x102bc3b90` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleOverrideExpressionInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`) | zero-filled |
| `0x102bc3ba8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleResetAllMarkingsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`) | zero-filled |
| `0x102bc3bc0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleLoadAndSaveMarkingsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MarkingCategories.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `DynamicsCategory`

Vtable `0x1028fa550`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `TempoMarksCategory`

Vtable `0x1028fa570`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `TempoAlterationsCategory`

Vtable `0x1028fa590`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `TechniqueTextCategory`

Vtable `0x1028fa5b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `ExpressiveTextCategory`

Vtable `0x1028fa5d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `RehearsalMarksCategory`

Vtable `0x1028fa5f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `MiscCategory`

Vtable `0x1028fa610`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `MarkingCategory` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |
| 0 (0) | 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](405-MarkingCategories.cpp.md) |

</details>
### `FinaleInitMarkingCategoriesTest`

Vtable `0x1028fa630`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleInitMarkingCategoriesTest::run(TestResult&)` | [405](405-MarkingCategories.cpp.md) |

</details>
### `FinaleOverrideExpressionTest`

Vtable `0x1028fa670`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleOverrideExpressionTest::run(TestResult&)` | [405](405-MarkingCategories.cpp.md) |

</details>
### `FinaleResetAllMarkingsTest`

Vtable `0x1028fa6b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleResetAllMarkingsTest::run(TestResult&)` | [405](405-MarkingCategories.cpp.md) |

</details>
### `FinaleLoadAndSaveMarkingsTest`

Vtable `0x1028fa6f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleLoadAndSaveMarkingsTest::run(TestResult&)` | [405](405-MarkingCategories.cpp.md) |

</details>
