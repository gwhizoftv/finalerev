# StaffGroup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 474 of 635 · previous: [FNGRBRD.CPP](473-FNGRBRD.CPP.md) · next: [ToolManager.cpp](475-ToolManager.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007cc7cc` |
| End (exclusive) | `0x1007d06f0` |
| Bytes | 16,164 |
| Functions | 110 (110 names) |
| Static initializer | `__GLOBAL__sub_I_StaffGroup.cpp` at `0x1007d0488`, 616 bytes |
| Types | static initializer 1, constructor 15, destructor 6, method 82, operator 1, C++ function 3, C function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 112 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 107, file-local 3 |
| Main owners | `StaffGroup` 72, `DefStaffOrGroupNamePos` 12, `StaffSystemGroup` 9, `MacVirtualInstrumentEditWindow` 6, (unqualified) 5 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 109, return types for 22; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 23, global 1, typeinfo 2, typeinfo name 1, vtable 2 |
| Data bytes | 161 exact, plus at most 392 more |
| Exception tables | 16 (772 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007cc7cc` | 112 | C++ function | hidden | `CreatePlatformSpecificVirtualInstrumentEditWindow(bool, bool, short, int)` | — | 1. `bool`<br>2. `bool`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc83c` | 160 | constructor | hidden | `MacVirtualInstrumentEditWindow::MacVirtualInstrumentEditWindow(bool, bool, int, int)` | none (constructor) | 1. `bool`<br>2. `bool`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc8dc` | 64 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc91c` | 4 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc920` | 20 | destructor | hidden | `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc934` | 36 | method | hidden | `MacVirtualInstrumentEditWindow::GetWindowRep(VirtualInstrumentEditWindowType)` | — | 1. `VirtualInstrumentEditWindowType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc958` | 24 | method | hidden | `MacVirtualInstrumentEditWindow::CloseWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc970` | 12 | C++ function | hidden | `GetNeedToReorganizeGroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc97c` | 24 | constructor | hidden | `StaffGroup::StaffGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc994` | 24 | constructor | hidden | `StaffGroup::StaffGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc9ac` | 60 | method | hidden | `StaffGroup::LoadStaffGroup(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc9e8` | 68 | constructor | hidden | `StaffGroup::StaffGroup(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca2c` | 40 | constructor | hidden | `StaffGroup::StaffGroup(StaffGroup const&)` | none (constructor) | 1. `StaffGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca54` | 4 | constructor | hidden | `StaffGroup::StaffGroup(StaffGroup const&)` | none (constructor) | 1. `StaffGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca58` | 56 | constructor | hidden | `StaffGroup::StaffGroup(unsigned short, short, short)` | none (constructor) | 1. `unsigned short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca90` | 4 | destructor | hidden | `StaffGroup::~StaffGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca94` | 4 | destructor | hidden | `StaffGroup::~StaffGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca98` | 48 | operator | hidden | `StaffGroup::operator=(StaffGroup const&)` | — | 1. `StaffGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccac8` | 152 | method | hidden | `StaffGroup::DeepCopy(StaffGroup const&)` | — | 1. `StaffGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccb60` | 44 | method | hidden | `StaffGroup::SaveStaffGroup(short, unsigned short) const` | — | 1. `short`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccb8c` | 24 | method | hidden | `StaffGroup::SaveStaffGroup(unsigned short, short, short) const` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccba4` | 416 | method | hidden | `StaffGroup::ResolveUndefinedMeasRanges(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccd44` | 104 | method | hidden | `StaffGroup::SweepGroups(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccdac` | 604 | method | hidden | `StaffGroup::ConsolidateGroups(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd008` | 80 | method | hidden | `StaffGroup::AppliesToEntireDoc() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd058` | 16 | method | hidden | `StaffGroup::DoApplyToEntireDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd068` | 208 | method | hidden | `StaffGroup::ValidateGroupRanges()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd138` | 188 | method | hidden | `StaffGroup::DeleteGroup(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd1f4` | 640 | method | hidden | `StaffGroup::Compare(StaffGroup const&, bool, bool) const` | — | 1. `StaffGroup const&`<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd474` | 348 | method | hidden | `StaffGroup::OmitRegionFromAllGroups(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd5d0` | 508 | method | hidden | `StaffGroup::GetSlots(IULIST const&, short&, short&, bool, IULIST const*) const` | — | 1. `IULIST const&`<br>2. `short&`<br>3. `short&`<br>4. `bool`<br>5. `IULIST const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd7cc` | 388 | method | hidden | `StaffGroup::OmitRange(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd950` | 36 | method | hidden | `StaffGroup::GetNewGroupID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd974` | 12 | method | hidden | `StaffGroup::GetJustifyFull() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd980` | 12 | method | hidden | `StaffGroup::GetJustifyAbrv() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd98c` | 16 | method | hidden | `StaffGroup::SetJustifyFull(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd99c` | 24 | method | hidden | `StaffGroup::SetJustifyAbrv(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9b4` | 12 | method | hidden | `StaffGroup::GetAlignFull() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9c0` | 12 | method | hidden | `StaffGroup::GetAlignAbrv() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9cc` | 16 | method | hidden | `StaffGroup::SetAlignFull(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9dc` | 24 | method | hidden | `StaffGroup::SetAlignAbrv(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9f4` | 12 | method | hidden | `StaffGroup::GetIndivPosFull() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda00` | 12 | method | hidden | `StaffGroup::GetIndivPosAbrv() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda0c` | 32 | method | hidden | `StaffGroup::SetIndivPosFull(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda2c` | 32 | method | hidden | `StaffGroup::SetIndivPosAbrv(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda4c` | 12 | method | hidden | `StaffGroup::GetExpandSingleWordFull() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda58` | 12 | method | hidden | `StaffGroup::GetExpandSingleWordAbrv() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda64` | 28 | method | hidden | `StaffGroup::SetExpandSingleWordFull(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda80` | 32 | method | hidden | `StaffGroup::SetExpandSingleWordAbrv(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdaa0` | 16 | method | hidden | `StaffGroup::GetBarline() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdab0` | 28 | method | hidden | `StaffGroup::SetBarline(BARLINE_STYLE)` | — | 1. `BARLINE_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdacc` | 8 | method | hidden | `StaffGroup::GetCustomBarShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdad4` | 8 | method | hidden | `StaffGroup::SetCustomBarShape(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdadc` | 12 | method | hidden | `StaffGroup::GetBarlineStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdae8` | 24 | method | hidden | `StaffGroup::SetBarlineStyle(StaffGroupBarStyle)` | — | 1. `StaffGroupBarStyle` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb00` | 12 | method | hidden | `StaffGroup::IsIndependentBarline() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb0c` | 32 | method | hidden | `StaffGroup::SetIndependentBarline(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb2c` | 16 | method | hidden | `StaffGroup::IsNameShowing() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb3c` | 28 | method | hidden | `StaffGroup::SetShowName(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb58` | 132 | method | hidden | `StaffGroup::IsStaffInGroup(IULIST const&, short) const` | — | 1. `IULIST const&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdbdc` | 1,428 | method | hidden | `FinaleGetSlotsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce170` | 200 | method | hidden | `StaffGroup::GetNameID(short&, short, bool) const` | — | 1. `short&`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce238` | 12 | method | hidden | `StaffGroup::GetGroupOptMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce244` | 20 | method | hidden | `StaffGroup::SetGroupOptMode(GROUP_OPT_MODE)` | — | 1. `GROUP_OPT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce258` | 12 | method | hidden | `StaffGroup::IsPart() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce264` | 32 | method | hidden | `StaffGroup::SetIsPart(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce284` | 60 | method | hidden | `StaffGroup::DeleteGroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce2c0` | 184 | method | hidden | `StaffGroup::CanDeleteStaffGroupTextBlock(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce378` | 228 | method | hidden | `StaffGroup::MustShowAllStavesInGroup(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce45c` | 84 | method | hidden | `StaffGroup::GroupIntersectsMeasRange(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce4b0` | 128 | method | hidden | `StaffGroup::SweepOldGroupList(unsigned short&, short&, bool)` | — | 1. `unsigned short&`<br>2. `short&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce530` | 104 | method | hidden | `StaffGroup::SweepGroupsBack(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce598` | 288 | method | hidden | `StaffGroup::SweepGroupsForMeas(short, short&, StaffGroup*)` | — | 1. `short`<br>2. `short&`<br>3. `StaffGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce6b8` | 284 | method | hidden | `StaffGroup::AdjustGroupsForInsertedOrDeletedMeasures(short, bool, short)` | — | 1. `short`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce7d4` | 220 | method | hidden | `StaffGroup::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce8b0` | 124 | method | hidden | `StaffGroup::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce92c` | 220 | method | hidden | `StaffGroup::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cea08` | 212 | method | hidden | `StaffGroup::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceadc` | 276 | method | hidden | `StaffGroup::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cebf0` | 544 | C++ function | hidden | `LoadGroupName(ALIGNED_TEXT_BLOCK&, short, StaffGroup const&, int, int, int, bool, bool, bool)` | — | 1. `ALIGNED_TEXT_BLOCK&`<br>2. `short`<br>3. `StaffGroup const&`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cee10` | 4 | constructor | hidden | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool)` | none (constructor) | 1. `StaffGroup const&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cee14` | 136 | constructor | hidden | `StaffSystemGroup::StaffSystemGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cee9c` | 4 | constructor | hidden | `StaffSystemGroup::StaffSystemGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceea0` | 52 | destructor | hidden | `StaffSystemGroup::~StaffSystemGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceed4` | 732 | method | hidden | `StaffSystemGroup::LoadStaffSystemGroup(unsigned short, short, short, int, int, StaffSystemSpec const*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `StaffSystemSpec const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf1b0` | 444 | method | hidden | `StaffSystemGroup::LoadStaffSystemGroup(edraw::StaffSystemInfo const&, short, int, int)` | — | 1. `edraw::StaffSystemInfo const&`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf36c` | 288 | method | hidden | `StaffSystemGroup::LoadGroupName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf48c` | 464 | method | hidden | `StaffSystemGroup::DrawGroupName(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf65c` | 596 | method | hidden | `StaffSystemGroup::DrawGroupBracket(EOBJID) const` | — | 1. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf8b0` | 48 | method | hidden | `StaffSystemGroup::DoGroupBracket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf8e0` | 20 | method | hidden | `BRACKSPEC::SetOnSingle(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf8f4` | 460 | constructor | hidden | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool)` | none (constructor) | 1. `StaffGroup const&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfac0` | 20 | method | hidden | `DefStaffOrGroupNamePos::GetOffsets(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfad4` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfae0` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfaec` | 12 | method | hidden | `DefStaffOrGroupNamePos::GetExpandSingleWord() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfaf8` | 12 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb04` | 16 | method | hidden | `DefStaffOrGroupNamePos::SetJustify(JUSTIFY)` | — | 1. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb14` | 24 | method | hidden | `DefStaffOrGroupNamePos::SetAlign(HRZALIGN)` | — | 1. `HRZALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb2c` | 28 | method | hidden | `DefStaffOrGroupNamePos::SetExpandSingleWord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb48` | 136 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos(NAMEPOS const&)` | none (constructor) | 1. `NAMEPOS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbd0` | 4 | constructor | hidden | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos(NAMEPOS const&)` | none (constructor) | 1. `NAMEPOS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbd4` | 20 | method | hidden | `DefStaffOrGroupNamePos::ResetToDefaults()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbe8` | 12 | method | hidden | `DefStaffOrGroupNamePos::SetOffsets(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbf4` | 48 | library | file-local | `std::__1::vector<SysGroupPair, std::__1::allocator<SysGroupPair>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007cfc24` | 1,812 | method | hidden | `StaffGroup::ReorganizeGroupsFor2011AndLater()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007d0338` | 212 | method | hidden | `StaffGroup::SetToDefaults()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007d040c` | 108 | constructor | hidden | `FinaleGetSlotsTest::FinaleGetSlotsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007d0478` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007d0488` | 616 | static initializer | file-local | `__GLOBAL__sub_I_StaffGroup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:474` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b193d8` | 52 | cold clone | file-local | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool) (.cold.1)`<br>part of `0x1007cf8f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007cf8f4; range-inference:474` |
| `0x100b1940c` | 52 | cold clone | file-local | `StaffGroup::SetToDefaults() (.cold.1)`<br>part of `0x1007d0338` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007d0338; range-inference:474` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870ea1` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MacVirtualInstrumentEditWindow` | most functions of `MacVirtualInstrumentEditWindow` are here |  | `30MacVirtualInstrumentEditWindow` |
| `0x102900cc0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MacVirtualInstrumentEditWindow` | used by code in this file only | 2 functions (`MacVirtualInstrumentEditWindow::MacVirtualInstrumentEditWindow`, `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow`) | 1 group, 4 slots; see Classes |
| `0x102900cf0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VirtualInstrumentEditWindow` | lies between data placed in this file |  | no base |
| `0x102900d00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MacVirtualInstrumentEditWindow` | most functions of `MacVirtualInstrumentEditWindow` are here |  | single base: `VirtualInstrumentEditWindow` (public) |
| `0x102900d18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetSlotsTest` | used by code in this file only | 1 function (`FinaleGetSlotsTest::FinaleGetSlotsTest`) | 1 group, 3 slots; see Classes |
| `0x102b8fe58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fe98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8feb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8fef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ff98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8ffa8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `NeedToReorganizeGroups` | used only by code in this file | 2 functions (`GetNeedToReorganizeGroups`, `StaffGroup::ReorganizeGroupsFor2011AndLater`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8ffb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `groupPairList` | used only by code in this file | 2 functions (`StaffGroup::ReorganizeGroupsFor2011AndLater`, `__GLOBAL__sub_I_StaffGroup.cpp`): read 8 at +0x0; read 16 at +0x0; write 8 at +0x0; read 8 at +0x8; write 8 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102bc4e98` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetSlotsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_StaffGroup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MacVirtualInstrumentEditWindow`

Vtable `0x102900cc0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `VirtualInstrumentEditWindow` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | [474](474-StaffGroup.cpp.md) |
| 0 (0) | 1 | function `MacVirtualInstrumentEditWindow::~MacVirtualInstrumentEditWindow()` | [474](474-StaffGroup.cpp.md) |
| 0 (0) | 2 | function `MacVirtualInstrumentEditWindow::GetWindowRep(VirtualInstrumentEditWindowType)` | [474](474-StaffGroup.cpp.md) |
| 0 (0) | 3 | function `MacVirtualInstrumentEditWindow::CloseWindow()` | [474](474-StaffGroup.cpp.md) |

</details>
### `FinaleGetSlotsTest`

Vtable `0x102900d18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetSlotsTest::run(TestResult&)` | [474](474-StaffGroup.cpp.md) |

</details>
