# `MarkingCategory`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 82, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | yes: vtable `0x102905d88`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 85 in 3 file ranges | [405](../../../source-files/405-MarkingCategories.cpp.md) (55), [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) (24), [530](../../../source-files/530-EXDATA.CPP.md) (6) |
| Declared in the header | 85 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 18 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0028 type: `int16_t` — Stored by MarkingCategory::SetCategoryType; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0028 xml: `categoryType` — Stored by MarkingCategory::SetCategoryType; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x003c type: `int16_t` — Stored by MarkingCategory::SetJustification; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x003c xml: `justification` — Stored by MarkingCategory::SetJustification; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x003e type: `int16_t` — Stored by MarkingCategory::SetHorzAlign; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x003e xml: `horzAlign` — Stored by MarkingCategory::SetHorzAlign; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0040 type: `int16_t` — Stored by MarkingCategory::SetHorzOffset; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0040 xml: `horzOffset` — Stored by MarkingCategory::SetHorzOffset; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0042 type: `int16_t` — Stored by MarkingCategory::SetVertAlign; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0042 xml: `vertAlign` — Stored by MarkingCategory::SetVertAlign; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0044 type: `int16_t` — Stored by MarkingCategory::SetVertOffsetEntry; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0044 xml: `vertOffsetEntry` — Stored by MarkingCategory::SetVertOffsetEntry; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0046 type: `int16_t` — Stored by MarkingCategory::SetVertOffsetBaseline; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0046 xml: `vertOffsetBaseline` — Stored by MarkingCategory::SetVertOffsetBaseline; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0048 type: `int16_t` — Stored by MarkingCategory::SetBreakMmRest, MarkingCategory::SetUserCreated, MarkingCategory::SetUsesBreakMmRests …; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x0048 xml: `breakMmRest[0x400], userCreated[0x80], usesBreakMmRests[0x40], usesMusicFont[0x2], usesNumberFont[0x4], usesPositioning[0x8], usesStaffList[0x10], usesTextFont[0x1]` — Stored by MarkingCategory::SetBreakMmRest, MarkingCategory::SetUserCreated, MarkingCategory::SetUsesBreakMmRests …; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x004a type: `int16_t` — Stored by MarkingCategory::SetStaffList; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md
- field 0x004a xml: `staffList` — Stored by MarkingCategory::SetStaffList; see docs/enigmaxml-fields/MarkingCategory.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×4; write 2×4 | 4 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 2 | read 2×4; write 2×1; write 16×1 | 6 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `categoryType` |
| `0x002a` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002e` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 4 | write 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x003a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x003c` **slot** | observed accesses; EnigmaXML `justification` |
| `0x003e` | 2 | read 2×4; write 2×2; write 8×1 | 7 | `int16_t` | `field_0x003e` **slot** | observed accesses; EnigmaXML `horzAlign` |
| `0x0040` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `horzOffset` |
| `0x0042` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x0042` **slot** | observed accesses; EnigmaXML `vertAlign` |
| `0x0044` | 2 | read 2×4; write 2×2 | 6 | `int16_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `vertOffsetEntry` |
| `0x0046` | 2 | read 2×4; write 2×2; write 4×1 | 7 | `int16_t` | `field_0x0046` **slot** | observed accesses; EnigmaXML `vertOffsetBaseline` |
| `0x0048` | 2 | read 1×6; read 2×25; write 2×17 | 31 | `int16_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `breakMmRest[0x400], userCreated[0x80], usesBreakMmRests[0x40], usesMusicFont[0x2], usesNumberFont[0x4], usesPositioning[0x8], usesStaffList[0x10], usesTextFont[0x1]` |
| `0x004a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x004a` **slot** | observed accesses; EnigmaXML `staffList` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DynamicsCategory::~DynamicsCategory()` | [405](../../../source-files/405-MarkingCategories.cpp.md) |
| 1 | function `DynamicsCategory::~DynamicsCategory()` | [405](../../../source-files/405-MarkingCategories.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d570c` | `MarkingCategory::MarkingCategory(short)` | constructor | none | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5794` | `MarkingCategory::LoadMarkingCategory(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d59ec` | `MarkingCategory::SaveMarkingCategory(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5a8c` | `MarkingCategory::GetNewMarkingCategoryCmper()` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5ae0` | `MarkingCategory::DeleteMarkingCategory(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b20` | `MarkingCategory::ExistMarkingCategory(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b30` | `MarkingCategory::SweepMarkingCategories(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5b98` | `MarkingCategory::SweepMarkingCategoriesBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c00` | `MarkingCategory::GetNumFontOverrides() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c1c` | `MarkingCategory::GetUsesTextFont() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c28` | `MarkingCategory::GetUsesMusicFont() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c34` | `MarkingCategory::GetUsesNumberFont() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c40` | `MarkingCategory::GetFontOfType(FontCategory) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5c68` | `MarkingCategory::SetFontOfType(ENIGMAFONT const&, FontCategory)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5cd4` | `MarkingCategory::GetTextFontDescription(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5dd8` | `MarkingCategory::SetUsesTextFont(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5dec` | `MarkingCategory::GetMusicFontDescription(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5ef0` | `MarkingCategory::SetUsesMusicFont(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5f10` | `MarkingCategory::GetNumberFontDescription(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6014` | `MarkingCategory::SetUsesNumberFont(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6034` | `MarkingCategory::SetJustification(HORZ_EXPR_ALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6048` | `MarkingCategory::SetUsesPositioning(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6068` | `MarkingCategory::SetHorzAlign(HORZ_MEAS_EXPR_ALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d607c` | `MarkingCategory::SetHorzOffset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6090` | `MarkingCategory::SetVertAlign(VERT_MEAS_EXPR_ALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60a4` | `MarkingCategory::SetVertOffsetEntry(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60b8` | `MarkingCategory::SetVertOffsetBaseline(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60cc` | `MarkingCategory::SetStaffList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d60e0` | `MarkingCategory::SetUsesStaffList(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6100` | `MarkingCategory::SetBreakMMRests(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6124` | `MarkingCategory::SetBreakMMRestsFlag(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6144` | `MarkingCategory::SetUsesBreakMMRests(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6164` | `MarkingCategory::UpdateAllMarkings() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d625c` | `MarkingCategory::UpdateExpression(Expression&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d630c` | `MarkingCategory::IsBeatAligned() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6324` | `MarkingCategory::GetType() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d632c` | `MarkingCategory::GetUsesBreakMMRests() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6338` | `MarkingCategory::GetBreakMMRests() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6344` | `MarkingCategory::UpdateExpression(TextExpression&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d63ec` | `MarkingCategory::UpdateExpression(ShapeExpression&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6480` | `MarkingCategory::UserCreated() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d648c` | `MarkingCategory::SetUserCreated(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64ac` | `MarkingCategory::GetUsesPositioning() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64b8` | `MarkingCategory::GetUsesStaffList() const` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64c4` | `MarkingCategory::SetName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d64cc` | `MarkingCategory::SetType(MARKING_CATEGORY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6620` | `MarkingCategory::GetDefaultCategoryIDByType(MARKING_CATEGORY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6628` | `MarkingCategory::InitDefaultCategories()` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6e2c` | `MarkingCategory::~MarkingCategory()` | destructor | none | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6e60` | `MarkingCategory::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d6ff4` | `MarkingCategory::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d70a4` | `MarkingCategory::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d7190` | `MarkingCategory::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d72bc` | `MarkingCategory::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d74d0` | `MarkingCategory::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x100802ec8` | `MarkingCategory::GetMarkingCategorySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100802f0c` | `MarkingCategory::SetCategoryType(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100802f94` | `MarkingCategory::SetTextFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100802fdc` | `MarkingCategory::SetMusicFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803024` | `MarkingCategory::SetNumberFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x10080306c` | `MarkingCategory::SetJustification(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008030c4` | `MarkingCategory::SetHorzAlign(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x10080311c` | `MarkingCategory::SetHorzOffset(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803148` | `MarkingCategory::SetVertAlign(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008031a0` | `MarkingCategory::SetVertOffsetEntry(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008031cc` | `MarkingCategory::SetVertOffsetBaseline(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008031f8` | `MarkingCategory::SetUsesTextFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803200` | `MarkingCategory::SetUsesMusicFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803208` | `MarkingCategory::SetUsesNumberFont(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803210` | `MarkingCategory::SetUsesPositioning(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803218` | `MarkingCategory::SetUsesStaffList(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803220` | `MarkingCategory::SetUsesBreakMmRests(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803228` | `MarkingCategory::SetUserCreated(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803230` | `MarkingCategory::SetBreakMmRest(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803238` | `MarkingCategory::SetStaffList(MarkingCategory&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803264` | `MarkingCategory::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803934` | `MarkingCategory::CreateMarkingCategory(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803ad4` | `MarkingCategory::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100803b84` | `MarkingCategory::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x10089583c` | `MarkingCategory::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899dcc` | `MarkingCategory::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c640` | `MarkingCategory::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f198` | `MarkingCategory::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0ea0` | `MarkingCategory::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8500` | `MarkingCategory::MarkingCategory()` | constructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5220` | `MarkingCategory::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5268` | `MarkingCategory::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkingCategory.h`.

<!-- header: global/M/MarkingCategory.h -->
```cpp
// Draft header for `MarkingCategory`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkingCategory {
public:
    // Nested types named in signatures.
    class MarkingCategoryBase;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[30];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML categoryType
    int32_t field_0x002a;  // +0x2a, 4 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int32_t field_0x0036;  // +0x36, 4 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses; EnigmaXML justification
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses; EnigmaXML horzAlign
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses; EnigmaXML horzOffset
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses; EnigmaXML vertAlign
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses; EnigmaXML vertOffsetEntry
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses; EnigmaXML vertOffsetBaseline
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses; EnigmaXML breakMmRest[0x400], userCreated[0x80], usesBreakMmRests[0x40], usesMusicFont[0x2], usesNumberFont[0x4], usesPositioning[0x8], usesStaffList[0x10], usesTextFont[0x1]
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses; EnigmaXML staffList
    uint8_t unknown_0x004c[28];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MarkingCategory();  // slot 0
    // Constructors and destructor.
    MarkingCategory(short a1);
    MarkingCategory();
    // Methods.
    unknown_return_t CreateMarkingCategory(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteMarkingCategory(short a1);
    unknown_return_t ExistMarkingCategory(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetBreakMMRests() const;
    unknown_return_t GetDefaultCategoryIDByType(MARKING_CATEGORY a1);
    unknown_return_t GetFontOfType(FontCategory a1) const;
    unknown_return_t GetMarkingCategorySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMusicFontDescription(FinUString& a1) const;
    unknown_return_t GetNewMarkingCategoryCmper();
    unknown_return_t GetNumFontOverrides() const;
    unknown_return_t GetNumberFontDescription(FinUString& a1) const;
    unknown_return_t GetTextFontDescription(FinUString& a1) const;
    unknown_return_t GetType() const;
    unknown_return_t GetUsesBreakMMRests() const;
    unknown_return_t GetUsesMusicFont() const;
    unknown_return_t GetUsesNumberFont() const;
    unknown_return_t GetUsesPositioning() const;
    unknown_return_t GetUsesStaffList() const;
    unknown_return_t GetUsesTextFont() const;
    unknown_return_t InitDefaultCategories();
    unknown_return_t IsBeatAligned() const;
    unknown_return_t LoadMarkingCategory(short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t SaveMarkingCategory(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SetBreakMMRests(bool a1);
    unknown_return_t SetBreakMMRestsFlag(bool a1);
    unknown_return_t SetBreakMmRest(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetCategoryType(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetFontOfType(ENIGMAFONT const& a1, FontCategory a2);
    unknown_return_t SetHorzAlign(HORZ_MEAS_EXPR_ALIGN a1);
    unknown_return_t SetHorzAlign(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetHorzOffset(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetHorzOffset(short a1);
    unknown_return_t SetJustification(HORZ_EXPR_ALIGN a1);
    unknown_return_t SetJustification(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetMusicFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetName(FinUString const& a1);
    unknown_return_t SetNumberFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetStaffList(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetStaffList(short a1);
    unknown_return_t SetTextFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetType(MARKING_CATEGORY a1);
    unknown_return_t SetUserCreated(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUserCreated(bool a1);
    unknown_return_t SetUsesBreakMMRests(bool a1);
    unknown_return_t SetUsesBreakMmRests(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesMusicFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesMusicFont(bool a1);
    unknown_return_t SetUsesNumberFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesNumberFont(bool a1);
    unknown_return_t SetUsesPositioning(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesPositioning(bool a1);
    unknown_return_t SetUsesStaffList(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesStaffList(bool a1);
    unknown_return_t SetUsesTextFont(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetUsesTextFont(bool a1);
    unknown_return_t SetVertAlign(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetVertAlign(VERT_MEAS_EXPR_ALIGN a1);
    unknown_return_t SetVertOffsetBaseline(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetVertOffsetBaseline(short a1);
    unknown_return_t SetVertOffsetEntry(MarkingCategory& a1, MarkupElement const& a2);
    unknown_return_t SetVertOffsetEntry(short a1);
    unknown_return_t SweepMarkingCategories(short& a1);
    unknown_return_t SweepMarkingCategoriesBack(short& a1);
    unknown_return_t UpdateAllMarkings() const;
    unknown_return_t UpdateExpression(Expression& a1) const;
    unknown_return_t UpdateExpression(ShapeExpression& a1) const;
    unknown_return_t UpdateExpression(TextExpression& a1) const;
    unknown_return_t UserCreated() const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5220`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5268`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkingCategory, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(MarkingCategory, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
