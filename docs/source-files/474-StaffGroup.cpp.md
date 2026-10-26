# StaffGroup.cpp

[Index](../SOURCE-FILES.md) · range 474 of 635 · previous: [FNGRBRD.CPP](473-FNGRBRD.CPP.md) · next: [ToolManager.cpp](475-ToolManager.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007cc7cc` |
| End (exclusive) | `0x1007d06f0` |
| Bytes | 16,164 |
| Functions | 110 (110 names) |
| Static initializer | `__GLOBAL__sub_I_StaffGroup.cpp` at `0x1007d0488`, 616 bytes |
| Types | static initializer 1, constructor 15, destructor 6, method 82, operator 1, C++ function 3, C function 1, library 1 |
| Linkage | hidden 107, file-local 3 |
| Main owners | `StaffGroup` 72, `DefStaffOrGroupNamePos` 12, `StaffSystemGroup` 9, `MacVirtualInstrumentEditWindow` 6, (unqualified) 5 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007cc7cc` | 112 | C++ function | hidden | `CreatePlatformSpecificVirtualInstrumentEditWindow(bool, bool, short, int)` |
| `0x1007cc83c` | 160 | constructor | hidden | `MacVirtualInstrumentEditWindow::MacVirtualInstrumentEditWindow(bool, bool, int, int)` |
| `0x1007cc8dc` | 64 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` |
| `0x1007cc91c` | 4 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` |
| `0x1007cc920` | 20 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` |
| `0x1007cc934` | 36 | method | hidden | `MacVirtualInstrumentEditWindow::GetWindowRep(VirtualInstrumentEditWindowType)` |
| `0x1007cc958` | 24 | method | hidden | `MacVirtualInstrumentEditWindow::CloseWindow()` |
| `0x1007cc970` | 12 | C++ function | hidden | `GetNeedToReorganizeGroups()` |
| `0x1007cc97c` | 24 | constructor | hidden | `StaffGroup::StaffGroup()` |
| `0x1007cc994` | 24 | constructor | hidden | `StaffGroup::StaffGroup()` |
| `0x1007cc9ac` | 60 | method | hidden | `StaffGroup::LoadStaffGroup(short, unsigned short)` |
| `0x1007cc9e8` | 68 | constructor | hidden | `StaffGroup::StaffGroup(short)` |
| `0x1007cca2c` | 40 | constructor | hidden | `StaffGroup::StaffGroup(StaffGroup const&)` |
| `0x1007cca54` | 4 | constructor | hidden | `StaffGroup::StaffGroup(StaffGroup const&)` |
| `0x1007cca58` | 56 | constructor | hidden | `StaffGroup::StaffGroup(unsigned short, short, short)` |
| `0x1007cca90` | 4 | destructor | hidden | `StaffGroup::~StaffGroup()` |
| `0x1007cca94` | 4 | destructor | hidden | `StaffGroup::~StaffGroup()` |
| `0x1007cca98` | 48 | operator | hidden | `StaffGroup::operator=(StaffGroup const&)` |
| `0x1007ccac8` | 152 | method | hidden | `StaffGroup::DeepCopy(StaffGroup const&)` |
| `0x1007ccb60` | 44 | method | hidden | `StaffGroup::SaveStaffGroup(short, unsigned short) const` |
| `0x1007ccb8c` | 24 | method | hidden | `StaffGroup::SaveStaffGroup(unsigned short, short, short) const` |
| `0x1007ccba4` | 416 | method | hidden | `StaffGroup::ResolveUndefinedMeasRanges(short, bool, bool)` |
| `0x1007ccd44` | 104 | method | hidden | `StaffGroup::SweepGroups(short&)` |
| `0x1007ccdac` | 604 | method | hidden | `StaffGroup::ConsolidateGroups(bool)` |
| `0x1007cd008` | 80 | method | hidden | `StaffGroup::AppliesToEntireDoc() const` |
| `0x1007cd058` | 16 | method | hidden | `StaffGroup::DoApplyToEntireDoc()` |
| `0x1007cd068` | 208 | method | hidden | `StaffGroup::ValidateGroupRanges()` |
| `0x1007cd138` | 188 | method | hidden | `StaffGroup::DeleteGroup(short)` |
| `0x1007cd1f4` | 640 | method | hidden | `StaffGroup::Compare(StaffGroup const&, bool, bool) const` |
| `0x1007cd474` | 348 | method | hidden | `StaffGroup::OmitRegionFromAllGroups(FINREGION const&)` |
| `0x1007cd5d0` | 508 | method | hidden | `StaffGroup::GetSlots(IULIST const&, short&, short&, bool, IULIST const*) const` |
| `0x1007cd7cc` | 388 | method | hidden | `StaffGroup::OmitRange(short, short, short)` |
| `0x1007cd950` | 36 | method | hidden | `StaffGroup::GetNewGroupID()` |
| `0x1007cd974` | 12 | method | hidden | `StaffGroup::GetJustifyFull() const` |
| `0x1007cd980` | 12 | method | hidden | `StaffGroup::GetJustifyAbrv() const` |
| `0x1007cd98c` | 16 | method | hidden | `StaffGroup::SetJustifyFull(JUSTIFY)` |
| `0x1007cd99c` | 24 | method | hidden | `StaffGroup::SetJustifyAbrv(JUSTIFY)` |
| `0x1007cd9b4` | 12 | method | hidden | `StaffGroup::GetAlignFull() const` |
| `0x1007cd9c0` | 12 | method | hidden | `StaffGroup::GetAlignAbrv() const` |
| `0x1007cd9cc` | 16 | method | hidden | `StaffGroup::SetAlignFull(HRZALIGN)` |
| `0x1007cd9dc` | 24 | method | hidden | `StaffGroup::SetAlignAbrv(HRZALIGN)` |
| `0x1007cd9f4` | 12 | method | hidden | `StaffGroup::GetIndivPosFull() const` |
| `0x1007cda00` | 12 | method | hidden | `StaffGroup::GetIndivPosAbrv() const` |
| `0x1007cda0c` | 32 | method | hidden | `StaffGroup::SetIndivPosFull(bool)` |
| `0x1007cda2c` | 32 | method | hidden | `StaffGroup::SetIndivPosAbrv(bool)` |
| `0x1007cda4c` | 12 | method | hidden | `StaffGroup::GetExpandSingleWordFull() const` |
| `0x1007cda58` | 12 | method | hidden | `StaffGroup::GetExpandSingleWordAbrv() const` |
| `0x1007cda64` | 28 | method | hidden | `StaffGroup::SetExpandSingleWordFull(bool)` |
| `0x1007cda80` | 32 | method | hidden | `StaffGroup::SetExpandSingleWordAbrv(bool)` |
| `0x1007cdaa0` | 16 | method | hidden | `StaffGroup::GetBarline() const` |
| `0x1007cdab0` | 28 | method | hidden | `StaffGroup::SetBarline(BARLINE_STYLE)` |
| `0x1007cdacc` | 8 | method | hidden | `StaffGroup::GetCustomBarShape() const` |
| `0x1007cdad4` | 8 | method | hidden | `StaffGroup::SetCustomBarShape(short)` |
| `0x1007cdadc` | 12 | method | hidden | `StaffGroup::GetBarlineStyle() const` |
| `0x1007cdae8` | 24 | method | hidden | `StaffGroup::SetBarlineStyle(StaffGroupBarStyle)` |
| `0x1007cdb00` | 12 | method | hidden | `StaffGroup::IsIndependentBarline() const` |
| `0x1007cdb0c` | 32 | method | hidden | `StaffGroup::SetIndependentBarline(bool)` |
| `0x1007cdb2c` | 16 | method | hidden | `StaffGroup::IsNameShowing() const` |
| `0x1007cdb3c` | 28 | method | hidden | `StaffGroup::SetShowName(bool)` |
| `0x1007cdb58` | 132 | method | hidden | `StaffGroup::IsStaffInGroup(IULIST const&, short) const` |
| `0x1007cdbdc` | 1,428 | method | hidden | `FinaleGetSlotsTest::run(TestResult&)` |
| `0x1007ce170` | 200 | method | hidden | `StaffGroup::GetNameID(short&, short, bool) const` |
| `0x1007ce238` | 12 | method | hidden | `StaffGroup::GetGroupOptMode() const` |
| `0x1007ce244` | 20 | method | hidden | `StaffGroup::SetGroupOptMode(GROUP_OPT_MODE)` |
| `0x1007ce258` | 12 | method | hidden | `StaffGroup::IsPart() const` |
| `0x1007ce264` | 32 | method | hidden | `StaffGroup::SetIsPart(bool)` |
| `0x1007ce284` | 60 | method | hidden | `StaffGroup::DeleteGroups()` |
| `0x1007ce2c0` | 184 | method | hidden | `StaffGroup::CanDeleteStaffGroupTextBlock(short, bool)` |
| `0x1007ce378` | 228 | method | hidden | `StaffGroup::MustShowAllStavesInGroup(short, short, short)` |
| `0x1007ce45c` | 84 | method | hidden | `StaffGroup::GroupIntersectsMeasRange(short, short)` |
| `0x1007ce4b0` | 128 | method | hidden | `StaffGroup::SweepOldGroupList(unsigned short&, short&, bool)` |
| `0x1007ce530` | 104 | method | hidden | `StaffGroup::SweepGroupsBack(short&)` |
| `0x1007ce598` | 288 | method | hidden | `StaffGroup::SweepGroupsForMeas(short, short&, StaffGroup*)` |
| `0x1007ce6b8` | 284 | method | hidden | `StaffGroup::AdjustGroupsForInsertedOrDeletedMeasures(short, bool, short)` |
| `0x1007ce7d4` | 220 | method | hidden | `StaffGroup::ReplaceShapes(short, short)` |
| `0x1007ce8b0` | 124 | method | hidden | `StaffGroup::SearchShapes(short)` |
| `0x1007ce92c` | 220 | method | hidden | `StaffGroup::ModifyShapes(short, short)` |
| `0x1007cea08` | 212 | method | hidden | `StaffGroup::DeleteShapes(short)` |
| `0x1007ceadc` | 276 | method | hidden | `StaffGroup::IsTextInUse(short, short, short)` |
| `0x1007cebf0` | 544 | C++ function | hidden | `LoadGroupName(ALIGNED_TEXT_BLOCK&, short, StaffGroup const&, int, int, int, bool, bool, bool)` |
| `0x1007cee10` | 4 | constructor | hidden | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool)` |
| `0x1007cee14` | 136 | constructor | hidden | `StaffSystemGroup::StaffSystemGroup()` |
| `0x1007cee9c` | 4 | constructor | hidden | `StaffSystemGroup::StaffSystemGroup()` |
| `0x1007ceea0` | 52 | destructor | hidden | `StaffSystemGroup::~StaffSystemGroup()` |
| `0x1007ceed4` | 732 | method | hidden | `StaffSystemGroup::LoadStaffSystemGroup(unsigned short, short, short, int, int, StaffSystemSpec const*)` |
| `0x1007cf1b0` | 444 | method | hidden | `StaffSystemGroup::LoadStaffSystemGroup(edraw::StaffSystemInfo const&, short, int, int)` |
| `0x1007cf36c` | 288 | method | hidden | `StaffSystemGroup::LoadGroupName()` |
| `0x1007cf48c` | 464 | method | hidden | `StaffSystemGroup::DrawGroupName(EOBJID)` |
| `0x1007cf65c` | 596 | method | hidden | `StaffSystemGroup::DrawGroupBracket(EOBJID) const` |
| `0x1007cf8b0` | 48 | method | hidden | `StaffSystemGroup::DoGroupBracket() const` |
| `0x1007cf8e0` | 20 | method | hidden | `BRACKSPEC::SetOnSingle(bool)` |
| `0x1007cf8f4` | 460 | constructor | hidden | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool)` |
| `0x1007cfac0` | 20 | method | hidden | `DefStaffOrGroupNamePos::GetOffsets(short&, short&) const` |
| `0x1007cfad4` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetJustify() const` |
| `0x1007cfae0` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetAlign() const` |
| `0x1007cfaec` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetExpandSingleWord() const` |
| `0x1007cfaf8` | 12 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos()` |
| `0x1007cfb04` | 16 | method | hidden | `DefStaffOrGroupNamePos::SetJustify(JUSTIFY)` |
| `0x1007cfb14` | 24 | method | hidden | `DefStaffOrGroupNamePos::SetAlign(HRZALIGN)` |
| `0x1007cfb2c` | 28 | method | hidden | `DefStaffOrGroupNamePos::SetExpandSingleWord(bool)` |
| `0x1007cfb48` | 136 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos(NAMEPOS const&)` |
| `0x1007cfbd0` | 4 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos(NAMEPOS const&)` |
| `0x1007cfbd4` | 20 | method | hidden | `DefStaffOrGroupNamePos::ResetToDefaults()` |
| `0x1007cfbe8` | 12 | method | hidden | `DefStaffOrGroupNamePos::SetOffsets(short, short)` |
| `0x1007cfbf4` | 48 | library | file-local | `std::__1::vector<SysGroupPair, std::__1::allocator<SysGroupPair>>::~vector()` |
| `0x1007cfc24` | 1,812 | method | hidden | `StaffGroup::ReorganizeGroupsFor2011AndLater()` |
| `0x1007d0338` | 212 | method | hidden | `StaffGroup::SetToDefaults()` |
| `0x1007d040c` | 108 | constructor | hidden | `FinaleGetSlotsTest::FinaleGetSlotsTest()` |
| `0x1007d0478` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007d0488` | 616 | static initializer | file-local | `__GLOBAL__sub_I_StaffGroup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b193d8` | 52 | cold clone | file-local | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool) (.cold.1)`<br>part of `0x1007cf8f4` |
| `0x100b1940c` | 52 | cold clone | file-local | `StaffGroup::SetToDefaults() (.cold.1)`<br>part of `0x1007d0338` |
