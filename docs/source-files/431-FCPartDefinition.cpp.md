# FCPartDefinition.cpp

[Index](../SOURCE-FILES.md) · range 431 of 635 · previous: [HP_DataFetcher_Core.cpp](430-HP_DataFetcher_Core.cpp.md) · next: [EMROTS.CPP](432-EMROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100731224` |
| End (exclusive) | `0x10073c080` |
| Bytes | 44,636 |
| Functions | 133 (133 names) |
| Static initializer | `__GLOBAL__sub_I_FCPartDefinition.cpp` at `0x10073bcc4`, 956 bytes |
| Types | static initializer 1, constructor 13, method 76, operator 6, C++ function 20, C function 4, template instantiation 3, library 10 |
| Linkage | hidden 121, file-local 12 |
| Main owners | `FCPartDefinition` 35, (unqualified) 25, `FCPartVoicing` 21, `FCPartSpec` 10, `FCPartNode` 4 |
| Cold parts at the end of the code | 12 (432 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100731224` | 4 | C++ function | hidden | `USShow(FinUString const&)` |
| `0x100731228` | 4 | C++ function | hidden | `USGetIntValue(FinUString const&)` |
| `0x10073122c` | 12 | method | hidden | `FCPartDefinition::GetEnablePartNameInsertExpansion()` |
| `0x100731238` | 12 | method | hidden | `FCPartDefinition::SetEnablePartNameInsertExpansion(bool)` |
| `0x100731244` | 96 | method | hidden | `FCPartDefinition::InitializeNewPart()` |
| `0x1007312a4` | 56 | method | hidden | `FCPartDefinition::SavePartDefinition()` |
| `0x1007312dc` | 452 | method | hidden | `FCPartDefinition::InitializeScorePart(FinUString const&, bool)` |
| `0x1007314a0` | 64 | method | hidden | `FCPartDefinition::LoadPartDefinition(short)` |
| `0x1007314e0` | 436 | method | hidden | `FCPartDefinition::InitScorePartNameStyle(ETextBlock const&)` |
| `0x100731694` | 44 | operator | hidden | `FCPartDefinition::operator=(FCPartDefinition const&)` |
| `0x1007316c0` | 716 | method | hidden | `FCPartDefinition::GetPartName(bool, bool) const` |
| `0x10073198c` | 28 | method | hidden | `FCPartDefinition::GetPartNameID(bool) const` |
| `0x1007319a8` | 16 | method | hidden | `FCPartDefinition::GetDefaultPartNameStaffCmper() const` |
| `0x1007319b8` | 20 | method | hidden | `FCPartDefinition::GetDefaultPartNameGroupCmper() const` |
| `0x1007319cc` | 712 | method | hidden | `FCPartDefinition::GetPartName_old(bool, unsigned int, bool) const` |
| `0x100731c94` | 736 | method | hidden | `FinaleGetPartNameTest::run(TestResult&)` |
| `0x100731f74` | 32 | method | hidden | `FCPartDefinition::SetRawNeedsUpdateLayout(bool)` |
| `0x100731f94` | 84 | method | hidden | `FCPartDefinition::SetNeedsUpdateLayout(bool)` |
| `0x100731fe8` | 56 | method | hidden | `FCPartDefinition::SavePartDefinition(short)` |
| `0x100732020` | 16 | method | hidden | `FCPartDefinition::Exist(short)` |
| `0x100732030` | 104 | method | hidden | `FCPartDefinition::Sweep(short&)` |
| `0x100732098` | 184 | method | hidden | `FCPartDefinition::Delete(short)` |
| `0x100732150` | 972 | C++ function | hidden | `SyncLinkedPartsMenuAndTabs()` |
| `0x10073251c` | 76 | method | hidden | `FCPartDefinition::DeleteAll()` |
| `0x100732568` | 696 | method | hidden | `FinaleDeleteAllTest::run(TestResult&)` |
| `0x100732820` | 532 | C++ function | hidden | `LoadLinkedPartSpecs(FinVector<FCPartSpec>&, bool)` |
| `0x100732a34` | 352 | C++ function | hidden | `SaveLinkedPartDefinitions(FinVector<FCPartSpec> const&)` |
| `0x100732b94` | 64 | method | hidden | `FCPartDefinition::GetCurrentEnigmaPartOrder()` |
| `0x100732bd4` | 128 | method | hidden | `FCPartDefinition::SetCurrentEnigmaPartByOrder(unsigned short)` |
| `0x100732c54` | 364 | C++ function | hidden | `SetPartVoicingIsActive()` |
| `0x100732dc0` | 60 | method | hidden | `FCPartDefinition::CountParts()` |
| `0x100732dfc` | 56 | method | hidden | `FCPartDefinition::GetMaxPartID()` |
| `0x100732e34` | 216 | method | hidden | `FCPartDefinition::ChangePartNameID(short, short)` |
| `0x100732f0c` | 216 | method | hidden | `FCPartDefinition::GetScoreNameW(FinUString&)` |
| `0x100732fe4` | 336 | method | hidden | `FCPartDefinition::SetScoreNameW(FinUString const&, bool)` |
| `0x100733134` | 192 | method | hidden | `FCPartDefinition::IsTextInUse(short, short, short)` |
| `0x1007331f4` | 280 | method | hidden | `FCPartDefinition::UpdateLayoutForPart(short)` |
| `0x10073330c` | 912 | method | hidden | `FinaleRecalcPartTest::run(TestResult&)` |
| `0x10073369c` | 212 | method | hidden | `FCPartDefinition::GetDefaultPartNameID() const` |
| `0x100733770` | 28 | method | hidden | `FCPartDefinition::GetUnlinkInstruments() const` |
| `0x10073378c` | 48 | method | hidden | `FCPartDefinition::SetUnlinkInstruments(bool, bool, bool)` |
| `0x1007337bc` | 356 | method | hidden | `FCPartDefinition::LinkInstrumentsForPartsWithStaves(std::__1::deque<short, std::__1::allocator<short>> const&)` |
| `0x100733920` | 68 | method | hidden | `FCPartDefinition::GetCurrentPartInstrumentsUnlinked()` |
| `0x100733964` | 536 | method | hidden | `FCPartNodeGroup::SetInstAndFamilyIDs(IULIST const&, FinVector<int> const&)` |
| `0x100733b7c` | 88 | operator | hidden | `FCPartNodeGroup::operator=(FCPartNodeGroup const&)` |
| `0x100733bd4` | 352 | template instantiation | hidden | `FinVector<FCPartNodeGroup>::AddItem(FCPartNodeGroup const&)` |
| `0x100733d34` | 80 | operator | hidden | `FCPartNode::operator=(FCPartNode const&)` |
| `0x100733d84` | 500 | method | hidden | `FCPartNode::AddGroupsToIUList(IULIST const&, short, short, bool)` |
| `0x100733f78` | 428 | method | hidden | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&)` |
| `0x100734124` | 428 | template instantiation | hidden | `FinVector<INSTUSED>::AddItem(INSTUSED const&)` |
| `0x1007342d0` | 412 | method | hidden | `FCPartNode::CreatePartNodeGroup(short, short)` |
| `0x10073446c` | 1,600 | method | hidden | `FinaleAddStavesToIUListTest::run(TestResult&)` |
| `0x100734aac` | 296 | template instantiation | hidden | `FinVector<FCPartNode>::AddItem(FCPartNode const&)` |
| `0x100734bd4` | 100 | operator | hidden | `FCPartSpec::operator=(FCPartSpec const&)` |
| `0x100734c38` | 392 | method | hidden | `FCPartSpec::IsStaffInPart(short) const` |
| `0x100734dc0` | 1,508 | method | hidden | `FCPartSpec::UpdatePartNodes(bool)` |
| `0x1007353a4` | 780 | method | hidden | `FCPartSpec::UpdateIUListStavesAndGroups(unsigned short, bool)` |
| `0x1007356b0` | 384 | method | hidden | `FCPartSpec::FindGroupByStartAndEndStaff(FCPartNodeGroup, FCPartNodeGroup&) const` |
| `0x100735830` | 308 | operator | hidden | `FinVector<FCPartNode>::operator[](int) const` |
| `0x100735964` | 276 | operator | hidden | `FinVector<FCPartNodeGroup>::operator[](int) const` |
| `0x100735a78` | 520 | method | hidden | `FCPartSpec::FindGroupByFamilyAndInstID(FCPartNodeGroup, FCPartNodeGroup&) const` |
| `0x100735c80` | 404 | method | hidden | `FCPartSpec::SetGroupNodeInstAndFamilyIDs()` |
| `0x100735e14` | 308 | method | hidden | `FCPartSpec::CreatePartNode(FinVector<short>&, FinVector<short>&, bool)` |
| `0x100735f48` | 336 | method | hidden | `FCPartSpec::AddPartNodeGroup(FinVector<short> const&, bool)` |
| `0x100736098` | 924 | method | hidden | `FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool)` |
| `0x100736434` | 216 | C++ function | hidden | `GeneratePartsFromCurrentRegion()` |
| `0x10073650c` | 1,596 | C++ function | hidden | `AutoCreatePartDefinitions(bool, bool, short, short)` |
| `0x100736b48` | 92 | C++ function | file-local | `LoadPartSpecsForCreation(FinVector<FCPartSpec>&, bool)` |
| `0x100736ba4` | 148 | C++ function | file-local | `GetSingleStaffName(short)` |
| `0x100736c38` | 448 | C++ function | file-local | `FindGroupForPart(IULIST const&, short, short&, short&, short&, short&, FCPartNode&)` |
| `0x100736df8` | 156 | C++ function | file-local | `CreatePartFromGroup(IULIST const&, short&, FCPartSpec&, FCPartNode&, short, short, short&)` |
| `0x100736e94` | 1,612 | C++ function | hidden | `SaveLinkedPartSpecs(FinVector<FCPartSpec> const&, bool, bool, bool)` |
| `0x1007374e0` | 564 | method | hidden | `FinaleLoadPartSpecsForCreationTest::run(TestResult&)` |
| `0x100737714` | 596 | method | hidden | `FinaleGetSingleStaffNameTest::run(TestResult&)` |
| `0x100737968` | 1,424 | method | hidden | `FinaleFindGroupForPartTest::run(TestResult&)` |
| `0x100737ef8` | 2,300 | method | hidden | `FinaleCreatePartFromGroupTest::run(TestResult&)` |
| `0x1007387f4` | 156 | C++ function | hidden | `RemoveAllParts(bool)` |
| `0x100738890` | 1,096 | C++ function | hidden | `LoadOneLinkedPartSpec(FCPartSpec&, FCPartDefinition const&, bool)` |
| `0x100738cd8` | 2,780 | C++ function | file-local | `ApplyStaffStylesAndSpacing(FCPartDefinition&, PROGRESSDATA&, bool)` |
| `0x1007397b4` | 992 | method | hidden | `FinaleSaveLinkedPartDefinitionsTest::run(TestResult&)` |
| `0x100739b94` | 1,552 | method | hidden | `FinaleApplyStaffStylesAndSpacingTest::run(TestResult&)` |
| `0x10073a1a4` | 4 | C++ function | hidden | `RemoveStaffRecordsForPart(short, short)` |
| `0x10073a1a8` | 2,832 | C++ function | hidden | `RemoveAllEnigmaRecordsForPart(short)` |
| `0x10073acb8` | 104 | C++ function | file-local | `RemoveAllForPart_NoteAlter()` |
| `0x10073ad20` | 4 | method | hidden | `NoteAlterMgr::RemoveAllForPart()` |
| `0x10073ad24` | 12 | constructor | hidden | `FCPartVoicing::FCPartVoicing()` |
| `0x10073ad30` | 88 | method | hidden | `FCPartVoicing::LoadPartVoicing(short)` |
| `0x10073ad88` | 100 | constructor | hidden | `FCPartVoicing::FCPartVoicing(short)` |
| `0x10073adec` | 76 | method | hidden | `FCPartVoicing::LoadPartVoicing(short, short)` |
| `0x10073ae38` | 72 | method | hidden | `FCPartVoicing::SavePartVoicing(short)` |
| `0x10073ae80` | 12 | method | hidden | `FCPartVoicing::GetVoicingEnabled() const` |
| `0x10073ae8c` | 32 | method | hidden | `FCPartVoicing::SetVoicingEnabled(bool)` |
| `0x10073aeac` | 12 | method | hidden | `FCPartVoicing::GetVoicingType() const` |
| `0x10073aeb8` | 20 | method | hidden | `FCPartVoicing::SetVoicingType(FCPartVoicing::VOICING_TYPE)` |
| `0x10073aecc` | 8 | method | hidden | `FCPartVoicing::GetSingleLayer() const` |
| `0x10073aed4` | 8 | method | hidden | `FCPartVoicing::SetSingleLayer(short)` |
| `0x10073aedc` | 8 | method | hidden | `FCPartVoicing::GetMultiLayer() const` |
| `0x10073aee4` | 8 | method | hidden | `FCPartVoicing::SetMultiLayer(short)` |
| `0x10073aeec` | 92 | method | hidden | `FCPartVoicing::GetRawSingleLayerNoteFlag(short) const` |
| `0x10073af48` | 24 | method | hidden | `FCPartVoicing::GetSingleVoiceType() const` |
| `0x10073af60` | 76 | method | hidden | `FCPartVoicing::SetSingleVoiceType(FCPartVoicing::SINGLEVOICE_TYPE)` |
| `0x10073afac` | 160 | method | hidden | `FCPartVoicing::SetRawSingleLayerNoteFlag(short, bool)` |
| `0x10073b04c` | 12 | method | hidden | `FCPartVoicing::GetSingleLayerFromBottom() const` |
| `0x10073b058` | 32 | method | hidden | `FCPartVoicing::SetSingleLayerFromBottom(bool)` |
| `0x10073b078` | 12 | method | hidden | `FCPartVoicing::GetSelectSingleNotePassages() const` |
| `0x10073b084` | 32 | method | hidden | `FCPartVoicing::SetSelectSingleNotePassages(bool)` |
| `0x10073b0a4` | 12 | C++ function | hidden | `GetPartVoicingIsActive()` |
| `0x10073b0b0` | 108 | constructor | hidden | `FinaleGetPartNameTest::FinaleGetPartNameTest()` |
| `0x10073b11c` | 92 | constructor | hidden | `FCPartDefinition::FCPartDefinition(short)` |
| `0x10073b178` | 108 | constructor | hidden | `FinaleDeleteAllTest::FinaleDeleteAllTest()` |
| `0x10073b1e4` | 108 | constructor | hidden | `FinaleRecalcPartTest::FinaleRecalcPartTest()` |
| `0x10073b250` | 108 | constructor | hidden | `FinaleAddStavesToIUListTest::FinaleAddStavesToIUListTest()` |
| `0x10073b2bc` | 108 | constructor | hidden | `FinaleLoadPartSpecsForCreationTest::FinaleLoadPartSpecsForCreationTest()` |
| `0x10073b328` | 108 | constructor | hidden | `FinaleGetSingleStaffNameTest::FinaleGetSingleStaffNameTest()` |
| `0x10073b394` | 108 | constructor | hidden | `FinaleFindGroupForPartTest::FinaleFindGroupForPartTest()` |
| `0x10073b400` | 108 | constructor | hidden | `FinaleCreatePartFromGroupTest::FinaleCreatePartFromGroupTest()` |
| `0x10073b46c` | 108 | constructor | hidden | `FinaleSaveLinkedPartDefinitionsTest::FinaleSaveLinkedPartDefinitionsTest()` |
| `0x10073b4d8` | 144 | library | hidden | `std::__1::vector<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::vector(unsigned long)` |
| `0x10073b568` | 112 | library | hidden | `std::__1::__vector_base<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::~__vector_base()` |
| `0x10073b5d8` | 104 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::vector(unsigned long)` |
| `0x10073b640` | 104 | library | hidden | `std::__1::vector<MS_POSMODE, std::__1::allocator<MS_POSMODE>>::vector(unsigned long)` |
| `0x10073b6a8` | 124 | library | hidden | `std::__1::vector<BEATCHARTCONTROL, std::__1::allocator<BEATCHARTCONTROL>>::vector(unsigned long)` |
| `0x10073b724` | 108 | constructor | hidden | `FinaleApplyStaffStylesAndSpacingTest::FinaleApplyStaffStylesAndSpacingTest()` |
| `0x10073b790` | 380 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNodeGroup*>::value && is_constructible<FCPartNodeGroup, std::__1::iterator_traits<FCPartNodeGroup*>::reference>::value, void>::type std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::assign<FCPartNodeGroup*>(FCPartNodeGroup*, FCPartNodeGroup*)` |
| `0x10073b90c` | 92 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__vdeallocate()` |
| `0x10073b968` | 444 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNode*>::value && is_constructible<FCPartNode, std::__1::iterator_traits<FCPartNode*>::reference>::value, void>::type std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::assign<FCPartNode*>(FCPartNode*, FCPartNode*)` |
| `0x10073bb24` | 92 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::__vdeallocate()` |
| `0x10073bb80` | 276 | library | file-local | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::push_back(FCPartSpec const&)` |
| `0x10073bc94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10073bca4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10073bcb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10073bcbc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10073bcc4` | 956 | static initializer | file-local | `__GLOBAL__sub_I_FCPartDefinition.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17f74` | 36 | cold clone | file-local | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&) (.cold.1)`<br>part of `0x100733f78` |
| `0x100b17f98` | 36 | cold clone | file-local | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&) (.cold.2)`<br>part of `0x100733f78` |
| `0x100b17fbc` | 36 | cold clone | file-local | `FCPartNode::CreatePartNodeGroup(short, short) (.cold.1)`<br>part of `0x1007342d0` |
| `0x100b17fe0` | 36 | cold clone | file-local | `FinaleAddStavesToIUListTest::run(TestResult&) (.cold.1)`<br>part of `0x10073446c` |
| `0x100b18004` | 36 | cold clone | file-local | `FCPartSpec::UpdatePartNodes(bool) (.cold.1)`<br>part of `0x100734dc0` |
| `0x100b18028` | 36 | cold clone | file-local | `FCPartSpec::CreateMultiStaffInstrumentNode(FCInstrumentData&, FinVector<short> const&, bool) (.cold.1)`<br>part of `0x100736098` |
| `0x100b1804c` | 36 | cold clone | file-local | `AutoCreatePartDefinitions(bool, bool, short, short) (.cold.1)`<br>part of `0x10073650c` |
| `0x100b18070` | 36 | cold clone | file-local | `AutoCreatePartDefinitions(bool, bool, short, short) (.cold.2)`<br>part of `0x10073650c` |
| `0x100b18094` | 36 | cold clone | file-local | `FinaleFindGroupForPartTest::run(TestResult&) (.cold.1)`<br>part of `0x100737968` |
| `0x100b180b8` | 36 | cold clone | file-local | `FinaleCreatePartFromGroupTest::run(TestResult&) (.cold.1)`<br>part of `0x100737ef8` |
| `0x100b180dc` | 36 | cold clone | file-local | `FinaleCreatePartFromGroupTest::run(TestResult&) (.cold.2)`<br>part of `0x100737ef8` |
| `0x100b18100` | 36 | cold clone | file-local | `ApplyStaffStylesAndSpacing(FCPartDefinition&, PROGRESSDATA&, bool) (.cold.1)`<br>part of `0x100738cd8` |
