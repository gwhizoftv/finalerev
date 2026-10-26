# FCPartDefinition.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 431 of 635 · previous: [HP_DataFetcher_Core.cpp](430-HP_DataFetcher_Core.cpp.md) · next: [EMROTS.CPP](432-EMROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100731224` |
| End (exclusive) | `0x10073c080` |
| Bytes | 44,636 |
| Functions | 133 (133 names) |
| Static initializer | `__GLOBAL__sub_I_FCPartDefinition.cpp` at `0x10073bcc4`, 956 bytes |
| Types | static initializer 1, constructor 13, method 76, operator 6, C++ function 20, C function 4, template instantiation 3, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 145 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 121, file-local 12 |
| Main owners | `FCPartDefinition` 35, (unqualified) 25, `FCPartVoicing` 21, `FCPartSpec` 10, `FCPartNode` 4 |
| Cold parts at the end of the code | 12 (432 bytes) |
| Signatures | parameter types for 129, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 58 objects: file-local static 24, function-local static 3, global 10, guard variable 2, typeinfo 9, vtable 10 |
| Data bytes | 616 exact, plus at most 776 more |
| Exception tables | 61 (3,568 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100731224` | 4 | C++ function | hidden | `USShow(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731228` | 4 | C++ function | hidden | `USGetIntValue(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073122c` | 12 | method | hidden | `FCPartDefinition::GetEnablePartNameInsertExpansion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731238` | 12 | method | hidden | `FCPartDefinition::SetEnablePartNameInsertExpansion(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731244` | 96 | method | hidden | `FCPartDefinition::InitializeNewPart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007312a4` | 56 | method | hidden | `FCPartDefinition::SavePartDefinition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007312dc` | 452 | method | hidden | `FCPartDefinition::InitializeScorePart(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007314a0` | 64 | method | hidden | `FCPartDefinition::LoadPartDefinition(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007314e0` | 436 | method | hidden | `FCPartDefinition::InitScorePartNameStyle(ETextBlock const&)` | — | 1. `ETextBlock const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731694` | 44 | operator | hidden | `FCPartDefinition::operator=(FCPartDefinition const&)` | — | 1. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007316c0` | 716 | method | hidden | `FCPartDefinition::GetPartName(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073198c` | 28 | method | hidden | `FCPartDefinition::GetPartNameID(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319a8` | 16 | method | hidden | `FCPartDefinition::GetDefaultPartNameStaffCmper() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319b8` | 20 | method | hidden | `FCPartDefinition::GetDefaultPartNameGroupCmper() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007319cc` | 712 | method | hidden | `FCPartDefinition::GetPartName_old(bool, unsigned int, bool) const` | — | 1. `bool`<br>2. `unsigned int`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731c94` | 736 | method | hidden | `FinaleGetPartNameTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731f74` | 32 | method | hidden | `FCPartDefinition::SetRawNeedsUpdateLayout(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731f94` | 84 | method | hidden | `FCPartDefinition::SetNeedsUpdateLayout(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100731fe8` | 56 | method | hidden | `FCPartDefinition::SavePartDefinition(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732020` | 16 | method | hidden | `FCPartDefinition::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732030` | 104 | method | hidden | `FCPartDefinition::Sweep(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732098` | 184 | method | hidden | `FCPartDefinition::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732150` | 972 | C++ function | hidden | `SyncLinkedPartsMenuAndTabs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073251c` | 76 | method | hidden | `FCPartDefinition::DeleteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732568` | 696 | method | hidden | `FinaleDeleteAllTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732820` | 532 | C++ function | hidden | `LoadLinkedPartSpecs(FinVector<FCPartSpec>&, bool)` | — | 1. `FinVector<FCPartSpec>&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732a34` | 352 | C++ function | hidden | `SaveLinkedPartDefinitions(FinVector<FCPartSpec> const&)` | — | 1. `FinVector<FCPartSpec> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732b94` | 64 | method | hidden | `FCPartDefinition::GetCurrentEnigmaPartOrder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732bd4` | 128 | method | hidden | `FCPartDefinition::SetCurrentEnigmaPartByOrder(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732c54` | 364 | C++ function | hidden | `SetPartVoicingIsActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732dc0` | 60 | method | hidden | `FCPartDefinition::CountParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732dfc` | 56 | method | hidden | `FCPartDefinition::GetMaxPartID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732e34` | 216 | method | hidden | `FCPartDefinition::ChangePartNameID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732f0c` | 216 | method | hidden | `FCPartDefinition::GetScoreNameW(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100732fe4` | 336 | method | hidden | `FCPartDefinition::SetScoreNameW(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733134` | 192 | method | hidden | `FCPartDefinition::IsTextInUse(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007331f4` | 280 | method | hidden | `FCPartDefinition::UpdateLayoutForPart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073330c` | 912 | method | hidden | `FinaleRecalcPartTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073369c` | 212 | method | hidden | `FCPartDefinition::GetDefaultPartNameID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733770` | 28 | method | hidden | `FCPartDefinition::GetUnlinkInstruments() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073378c` | 48 | method | hidden | `FCPartDefinition::SetUnlinkInstruments(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007337bc` | 356 | method | hidden | `FCPartDefinition::LinkInstrumentsForPartsWithStaves(std::__1::deque<short, std::__1::allocator<short>> const&)` | — | 1. `std::__1::deque<short, std::__1::allocator<short>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733920` | 68 | method | hidden | `FCPartDefinition::GetCurrentPartInstrumentsUnlinked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733964` | 536 | method | hidden | `FCPartNodeGroup::SetInstAndFamilyIDs(IULIST const&, FinVector<int> const&)` | — | 1. `IULIST const&`<br>2. `FinVector<int> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733b7c` | 88 | operator | hidden | `FCPartNodeGroup::operator=(FCPartNodeGroup const&)` | — | 1. `FCPartNodeGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733bd4` | 352 | template instantiation | hidden | `FinVector<FCPartNodeGroup>::AddItem(FCPartNodeGroup const&)` | — | 1. `FCPartNodeGroup const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733d34` | 80 | operator | hidden | `FCPartNode::operator=(FCPartNode const&)` | — | 1. `FCPartNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733d84` | 500 | method | hidden | `FCPartNode::AddGroupsToIUList(IULIST const&, short, short, bool)` | — | 1. `IULIST const&`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733f78` | 428 | method | hidden | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&)` | — | 1. `IULIST&`<br>2. `short&`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734124` | 428 | template instantiation | hidden | `FinVector<INSTUSED>::AddItem(INSTUSED const&)` | — | 1. `INSTUSED const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007342d0` | 412 | method | hidden | `FCPartNode::CreatePartNodeGroup(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073446c` | 1,600 | method | hidden | `FinaleAddStavesToIUListTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734aac` | 296 | template instantiation | hidden | `FinVector<FCPartNode>::AddItem(FCPartNode const&)` | — | 1. `FCPartNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734bd4` | 100 | operator | hidden | `FCPartSpec::operator=(FCPartSpec const&)` | — | 1. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734c38` | 392 | method | hidden | `FCPartSpec::IsStaffInPart(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100734dc0` | 1,508 | method | hidden | `FCPartSpec::UpdatePartNodes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007353a4` | 780 | method | hidden | `FCPartSpec::UpdateIUListStavesAndGroups(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007356b0` | 384 | method | hidden | `FCPartSpec::FindGroupByStartAndEndStaff(FCPartNodeGroup, FCPartNodeGroup&) const` | — | 1. `FCPartNodeGroup`<br>2. `FCPartNodeGroup&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735830` | 308 | operator | hidden | `FinVector<FCPartNode>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735964` | 276 | operator | hidden | `FinVector<FCPartNodeGroup>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735a78` | 520 | method | hidden | `FCPartSpec::FindGroupByFamilyAndInstID(FCPartNodeGroup, FCPartNodeGroup&) const` | — | 1. `FCPartNodeGroup`<br>2. `FCPartNodeGroup&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735c80` | 404 | method | hidden | `FCPartSpec::SetGroupNodeInstAndFamilyIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735e14` | 308 | method | hidden | `FCPartSpec::CreatePartNode(FinVector<short>&, FinVector<short>&, bool)` | — | 1. `FinVector<short>&`<br>2. `FinVector<short>&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100735f48` | 336 | method | hidden | `FCPartSpec::AddPartNodeGroup(FinVector<short> const&, bool)` | — | 1. `FinVector<short> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736098` | 924 | method | hidden | `FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool)` | — | 1. `FCInstrumentData&` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `FinVector<short> const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736434` | 216 | C++ function | hidden | `GeneratePartsFromCurrentRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073650c` | 1,596 | C++ function | hidden | `AutoCreatePartDefinitions(bool, bool, short, short)` | — | 1. `bool`<br>2. `bool`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736b48` | 92 | C++ function | file-local | `LoadPartSpecsForCreation(FinVector<FCPartSpec>&, bool)` | — | 1. `FinVector<FCPartSpec>&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736ba4` | 148 | C++ function | file-local | `GetSingleStaffName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736c38` | 448 | C++ function | file-local | `FindGroupForPart(IULIST const&, short, short&, short&, short&, short&, FCPartNode&)` | — | 1. `IULIST const&`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>5. `short&`<br>6. `short&`<br>7. `FCPartNode&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736df8` | 156 | C++ function | file-local | `CreatePartFromGroup(IULIST const&, short&, FCPartSpec&, FCPartNode&, short, short, short&)` | — | 1. `IULIST const&`<br>2. `short&`<br>3. `FCPartSpec&`<br>4. `FCPartNode&`<br>5. `short`<br>6. `short`<br>7. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100736e94` | 1,612 | C++ function | hidden | `SaveLinkedPartSpecs(FinVector<FCPartSpec> const&, bool, bool, bool)` | — | 1. `FinVector<FCPartSpec> const&`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007374e0` | 564 | method | hidden | `FinaleLoadPartSpecsForCreationTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100737714` | 596 | method | hidden | `FinaleGetSingleStaffNameTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100737968` | 1,424 | method | hidden | `FinaleFindGroupForPartTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100737ef8` | 2,300 | method | hidden | `FinaleCreatePartFromGroupTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007387f4` | 156 | C++ function | hidden | `RemoveAllParts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100738890` | 1,096 | C++ function | hidden | `LoadOneLinkedPartSpec(FCPartSpec&, FCPartDefinition const&, bool)` | — | 1. `FCPartSpec&`<br>2. `FCPartDefinition const&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100738cd8` | 2,780 | C++ function | file-local | `ApplyStaffStylesAndSpacing(FCPartDefinition&, PROGRESSDATA&, bool)` | — | 1. `FCPartDefinition&` (layout: [FCPartDefinition](record-layouts.md#layout-FCPartDefinition))<br>2. `PROGRESSDATA&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007397b4` | 992 | method | hidden | `FinaleSaveLinkedPartDefinitionsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100739b94` | 1,552 | method | hidden | `FinaleApplyStaffStylesAndSpacingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073a1a4` | 4 | C++ function | hidden | `RemoveStaffRecordsForPart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073a1a8` | 2,832 | C++ function | hidden | `RemoveAllEnigmaRecordsForPart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073acb8` | 104 | C++ function | file-local | `RemoveAllForPart_NoteAlter()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad20` | 4 | method | hidden | `NoteAlterMgr::RemoveAllForPart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad24` | 12 | constructor | hidden | `FCPartVoicing::FCPartVoicing()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad30` | 88 | method | hidden | `FCPartVoicing::LoadPartVoicing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad88` | 100 | constructor | hidden | `FCPartVoicing::FCPartVoicing(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073adec` | 76 | method | hidden | `FCPartVoicing::LoadPartVoicing(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae38` | 72 | method | hidden | `FCPartVoicing::SavePartVoicing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae80` | 12 | method | hidden | `FCPartVoicing::GetVoicingEnabled() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae8c` | 32 | method | hidden | `FCPartVoicing::SetVoicingEnabled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeac` | 12 | method | hidden | `FCPartVoicing::GetVoicingType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeb8` | 20 | method | hidden | `FCPartVoicing::SetVoicingType(FCPartVoicing::VOICING_TYPE)` | — | 1. `FCPartVoicing::VOICING_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aecc` | 8 | method | hidden | `FCPartVoicing::GetSingleLayer() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aed4` | 8 | method | hidden | `FCPartVoicing::SetSingleLayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aedc` | 8 | method | hidden | `FCPartVoicing::GetMultiLayer() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aee4` | 8 | method | hidden | `FCPartVoicing::SetMultiLayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeec` | 92 | method | hidden | `FCPartVoicing::GetRawSingleLayerNoteFlag(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073af48` | 24 | method | hidden | `FCPartVoicing::GetSingleVoiceType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073af60` | 76 | method | hidden | `FCPartVoicing::SetSingleVoiceType(FCPartVoicing::SINGLEVOICE_TYPE)` | — | 1. `FCPartVoicing::SINGLEVOICE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073afac` | 160 | method | hidden | `FCPartVoicing::SetRawSingleLayerNoteFlag(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b04c` | 12 | method | hidden | `FCPartVoicing::GetSingleLayerFromBottom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b058` | 32 | method | hidden | `FCPartVoicing::SetSingleLayerFromBottom(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b078` | 12 | method | hidden | `FCPartVoicing::GetSelectSingleNotePassages() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b084` | 32 | method | hidden | `FCPartVoicing::SetSelectSingleNotePassages(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b0a4` | 12 | C++ function | hidden | `GetPartVoicingIsActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b0b0` | 108 | constructor | hidden | `FinaleGetPartNameTest::FinaleGetPartNameTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b11c` | 92 | constructor | hidden | `FCPartDefinition::FCPartDefinition(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b178` | 108 | constructor | hidden | `FinaleDeleteAllTest::FinaleDeleteAllTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b1e4` | 108 | constructor | hidden | `FinaleRecalcPartTest::FinaleRecalcPartTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b250` | 108 | constructor | hidden | `FinaleAddStavesToIUListTest::FinaleAddStavesToIUListTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b2bc` | 108 | constructor | hidden | `FinaleLoadPartSpecsForCreationTest::FinaleLoadPartSpecsForCreationTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b328` | 108 | constructor | hidden | `FinaleGetSingleStaffNameTest::FinaleGetSingleStaffNameTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b394` | 108 | constructor | hidden | `FinaleFindGroupForPartTest::FinaleFindGroupForPartTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b400` | 108 | constructor | hidden | `FinaleCreatePartFromGroupTest::FinaleCreatePartFromGroupTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b46c` | 108 | constructor | hidden | `FinaleSaveLinkedPartDefinitionsTest::FinaleSaveLinkedPartDefinitionsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b4d8` | 144 | library | hidden | `std::__1::vector<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b568` | 112 | library | hidden | `std::__1::__vector_base<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b5d8` | 104 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b640` | 104 | library | hidden | `std::__1::vector<MS_POSMODE, std::__1::allocator<MS_POSMODE>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b6a8` | 124 | library | hidden | `std::__1::vector<BEATCHARTCONTROL, std::__1::allocator<BEATCHARTCONTROL>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b724` | 108 | constructor | hidden | `FinaleApplyStaffStylesAndSpacingTest::FinaleApplyStaffStylesAndSpacingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b790` | 380 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNodeGroup*>::value && is_constructible<FCPartNodeGroup, std::__1::iterator_traits<FCPartNodeGroup*>::reference>::value, void>::type std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::assign<FCPartNodeGroup*>(FCPartNodeGroup*, FCPartNodeGroup*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNodeGroup*>::value && is_constructible<FCPartNodeGroup, std::__1::iterator_traits<FCPartNodeGroup*>::reference>::value, void>::type` | 1. `FCPartNodeGroup*`<br>2. `FCPartNodeGroup*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b90c` | 92 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073b968` | 444 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNode*>::value && is_constructible<FCPartNode, std::__1::iterator_traits<FCPartNode*>::reference>::value, void>::type std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::assign<FCPartNode*>(FCPartNode*, FCPartNode*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNode*>::value && is_constructible<FCPartNode, std::__1::iterator_traits<FCPartNode*>::reference>::value, void>::type` | 1. `FCPartNode*`<br>2. `FCPartNode*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073bb24` | 92 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073bb80` | 276 | library | file-local | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::push_back(FCPartSpec const&)` | — | 1. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10073bc94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073bca4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073bcb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073bcbc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073bcc4` | 956 | static initializer | file-local | `__GLOBAL__sub_I_FCPartDefinition.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:431` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17f74` | 36 | cold clone | file-local | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&) (.cold.1)`<br>part of `0x100733f78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100733f78; range-inference:431` |
| `0x100b17f98` | 36 | cold clone | file-local | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&) (.cold.2)`<br>part of `0x100733f78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100733f78; range-inference:431` |
| `0x100b17fbc` | 36 | cold clone | file-local | `FCPartNode::CreatePartNodeGroup(short, short) (.cold.1)`<br>part of `0x1007342d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007342d0; range-inference:431` |
| `0x100b17fe0` | 36 | cold clone | file-local | `FinaleAddStavesToIUListTest::run(TestResult&) (.cold.1)`<br>part of `0x10073446c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10073446c; range-inference:431` |
| `0x100b18004` | 36 | cold clone | file-local | `FCPartSpec::UpdatePartNodes(bool) (.cold.1)`<br>part of `0x100734dc0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100734dc0; range-inference:431` |
| `0x100b18028` | 36 | cold clone | file-local | `FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool) (.cold.1)`<br>part of `0x100736098` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100736098; range-inference:431` |
| `0x100b1804c` | 36 | cold clone | file-local | `AutoCreatePartDefinitions(bool, bool, short, short) (.cold.1)`<br>part of `0x10073650c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10073650c; range-inference:431` |
| `0x100b18070` | 36 | cold clone | file-local | `AutoCreatePartDefinitions(bool, bool, short, short) (.cold.2)`<br>part of `0x10073650c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10073650c; range-inference:431` |
| `0x100b18094` | 36 | cold clone | file-local | `FinaleFindGroupForPartTest::run(TestResult&) (.cold.1)`<br>part of `0x100737968` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100737968; range-inference:431` |
| `0x100b180b8` | 36 | cold clone | file-local | `FinaleCreatePartFromGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x100737ef8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100737ef8; range-inference:431` |
| `0x100b180dc` | 36 | cold clone | file-local | `FinaleCreatePartFromGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x100737ef8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100737ef8; range-inference:431` |
| `0x100b18100` | 36 | cold clone | file-local | `ApplyStaffStylesAndSpacing(FCPartDefinition&, PROGRESSDATA&, bool) (.cold.1)`<br>part of `0x100738cd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100738cd8; range-inference:431` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028fc350` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetPartNameTest` | used by code in this file only | 1 function (`FinaleGetPartNameTest::FinaleGetPartNameTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc378` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetPartNameTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetPartNameTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc390` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDeleteAllTest` | used by code in this file only | 1 function (`FinaleDeleteAllTest::FinaleDeleteAllTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc3b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDeleteAllTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDeleteAllTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc3d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleRecalcPartTest` | used by code in this file only | 1 function (`FinaleRecalcPartTest::FinaleRecalcPartTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc3f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleRecalcPartTest` | lies between data placed in this file (other evidence, “most functions of `FinaleRecalcPartTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc410` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleAddStavesToIUListTest` | used by code in this file only | 1 function (`FinaleAddStavesToIUListTest::FinaleAddStavesToIUListTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc438` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleAddStavesToIUListTest` | lies between data placed in this file (other evidence, “most functions of `FinaleAddStavesToIUListTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc450` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleLoadPartSpecsForCreationTest` | used by code in this file only | 1 function (`FinaleLoadPartSpecsForCreationTest::FinaleLoadPartSpecsForCreationTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc478` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleLoadPartSpecsForCreationTest` | lies between data placed in this file (other evidence, “most functions of `FinaleLoadPartSpecsForCreationTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc490` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetSingleStaffNameTest` | used by code in this file only | 1 function (`FinaleGetSingleStaffNameTest::FinaleGetSingleStaffNameTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc4b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetSingleStaffNameTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetSingleStaffNameTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc4d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleFindGroupForPartTest` | used by code in this file only | 1 function (`FinaleFindGroupForPartTest::FinaleFindGroupForPartTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc4f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleFindGroupForPartTest` | lies between data placed in this file (other evidence, “most functions of `FinaleFindGroupForPartTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc510` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCreatePartFromGroupTest` | used by code in this file only | 1 function (`FinaleCreatePartFromGroupTest::FinaleCreatePartFromGroupTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc538` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCreatePartFromGroupTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCreatePartFromGroupTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc550` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSaveLinkedPartDefinitionsTest` | used by code in this file only | 1 function (`FinaleSaveLinkedPartDefinitionsTest::FinaleSaveLinkedPartDefinitionsTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc578` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleSaveLinkedPartDefinitionsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleSaveLinkedPartDefinitionsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc590` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleApplyStaffStylesAndSpacingTest` | used by code in this file only | 1 function (`FinaleApplyStaffStylesAndSpacingTest::FinaleApplyStaffStylesAndSpacingTest`) | 1 group, 3 slots; see Classes |
| `0x1029594b0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `gEnablePartNameInsertExpansion` | used only by code in this file | 2 functions (`FCPartDefinition::GetEnablePartNameInsertExpansion`, `FCPartDefinition::SetEnablePartNameInsertExpansion`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029594b8` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<int>::operator[](int) const::dummy` | lies between data placed in this file | 2 functions (`FCPartNodeGroup::SetInstAndFamilyIDs`, `DoSetupWizard`): write 4 at +0x0 |  |
| `0x1029594c0` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<FCPartNode>::operator[](int) const::dummy` | static in `FinVector<FCPartNode>::operator[](int) const` | 1 function (`FinVector<FCPartNode>::operator[]`): write 16 at +0x0; write 16 at +0x10; write 16 at +0x20; write 16 at +0x30; write 1 at +0x40 |  |
| `0x102959508` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCPartNode>::operator[](int) const::dummy` | static in `FinVector<FCPartNode>::operator[](int) const` | 1 function (`FinVector<FCPartNode>::operator[]`) |  |
| `0x102959510` | ≤ 64 | `__DATA,__data` | function-local static | hidden | `FinVector<FCPartNodeGroup>::operator[](int) const::dummy` | static in `FinVector<FCPartNodeGroup>::operator[](int) const` | 1 function (`FinVector<FCPartNodeGroup>::operator[]`): write 2 at +0x28; write 8 at +0x2c; write 8 at +0x32 |  |
| `0x102959550` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCPartNodeGroup>::operator[](int) const::dummy` | static in `FinVector<FCPartNodeGroup>::operator[](int) const` | 1 function (`FinVector<FCPartNodeGroup>::operator[]`) |  |
| `0x102b8ccf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8cd08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cd98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cdb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cdc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cdd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cde8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cdf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce48` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102b8ce62` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `gPartVoicingIsActive` | used only by code in this file | 2 functions (`SetPartVoicingIsActive`, `GetPartVoicingIsActive`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4260` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetPartNameInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc4278` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDeleteAllInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc4290` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleRecalcPartInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc42a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleAddStavesToIUListInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc42c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleLoadPartSpecsForCreationInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc42d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetSingleStaffNameInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc42f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleFindGroupForPartInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc4308` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCreatePartFromGroupInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc4320` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSaveLinkedPartDefinitionsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |
| `0x102bc4338` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleApplyStaffStylesAndSpacingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FCPartDefinition.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleGetPartNameTest`

Vtable `0x1028fc350`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetPartNameTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleDeleteAllTest`

Vtable `0x1028fc390`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDeleteAllTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleRecalcPartTest`

Vtable `0x1028fc3d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleRecalcPartTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleAddStavesToIUListTest`

Vtable `0x1028fc410`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleAddStavesToIUListTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleLoadPartSpecsForCreationTest`

Vtable `0x1028fc450`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleLoadPartSpecsForCreationTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleGetSingleStaffNameTest`

Vtable `0x1028fc490`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetSingleStaffNameTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleFindGroupForPartTest`

Vtable `0x1028fc4d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleFindGroupForPartTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleCreatePartFromGroupTest`

Vtable `0x1028fc510`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCreatePartFromGroupTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleSaveLinkedPartDefinitionsTest`

Vtable `0x1028fc550`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleSaveLinkedPartDefinitionsTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
### `FinaleApplyStaffStylesAndSpacingTest`

Vtable `0x1028fc590`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleApplyStaffStylesAndSpacingTest::run(TestResult&)` | [431](431-FCPartDefinition.cpp.md) |

</details>
