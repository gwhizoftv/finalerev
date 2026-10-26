# edbDocList.cpp

[Index](../SOURCE-FILES.md) · range 388 of 635 · previous: [MeasNumbIndivPosMarkup.cpp](387-MeasNumbIndivPosMarkup.cpp.md) · next: [FDEBUG.CPP](389-FDEBUG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100687b78` |
| End (exclusive) | `0x100693b38` |
| Bytes | 49,088 |
| Functions | 361 (407 names) |
| Static initializer | `__GLOBAL__sub_I_edbDocList.cpp` at `0x1006938fc`, 572 bytes |
| Types | static initializer 1, constructor 7, destructor 20, method 88, namespace function 149, C++ function 7, C function 5, thunk 8, template instantiation 11, library 65 |
| Linkage | hidden 351, file-local 10 |
| Main owners | `edb` 149, `edb::eDocList` 28, `edb::eDocRec` 15, (unqualified) 13, `Attacher` 11 |
| Cold parts at the end of the code | 11 (440 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100687b78` | 88 | method | hidden | `MachineIDServer::Init()` |
| `0x100687bd0` | 136 | method | hidden | `MachineIDServer::GenerateFallbackMachineID()` |
| `0x100687c58` | 516 | method | hidden | `MachineIDServer::CacheMachineID(std::__1::shared_ptr<MachineID>, int)` |
| `0x100687e5c` | 548 | method | hidden | `MachineIDServer::CreateAndCacheMachineID(unsigned char const*, unsigned long, int)` |
| `0x100688080` | 316 | method | hidden | `MachineIDServer::GetFirstMachineID(int) const` |
| `0x1006881bc` | 600 | method | hidden | `MachineIDServer::GetMachineIDs(int) const` |
| `0x100688414` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10068845c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100688488` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` |
| `0x10068849c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` |
| `0x1006884c0` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::__on_zero_shared()` |
| `0x1006884c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006884d8` | 24 | method | hidden | `Attacher::GetPercent_Double(short, short) const` |
| `0x1006884f0` | 224 | method | hidden | `Attacher::SetupPercent_Double(short, short)` |
| `0x1006885d0` | 164 | method | hidden | `Attacher::RestorePercent() const` |
| `0x100688674` | 408 | method | hidden | `Attacher::Hunit32toEvpu32Dist(short, short, int, int, int&, int&) const` |
| `0x10068880c` | 412 | method | hidden | `Attacher::Evpu32toHunit32Dist(short, short, int, int, int&, int&) const` |
| `0x1006889a8` | 488 | method | hidden | `Attacher::MakeOffset(short, short, int, int, int, int, int&, int&) const` |
| `0x100688b90` | 328 | method | hidden | `Attacher::RectToEMURect(short, short, ERECT const&, ERECT&) const` |
| `0x100688cd8` | 252 | method | hidden | `Attacher::ERECTtoEHRECT(short, short, ERECT const&, EHRECT&) const` |
| `0x100688dd4` | 236 | method | hidden | `Attacher::EHRECTtoERECT(short, short, EHRECT const&, ERECT&) const` |
| `0x100688ec0` | 20 | method | hidden | `Attacher::SetIsHidden(bool)` |
| `0x100688ed4` | 124 | method | hidden | `MeasureAttacher::GetPercent_Double(short, short) const` |
| `0x100688f50` | 124 | method | hidden | `MeasureAttacher::GetHorizPercent_Double() const` |
| `0x100688fcc` | 116 | method | hidden | `PageAttacher::GetPercent_Double(short, short) const` |
| `0x100689040` | 164 | method | hidden | `MeasureAttacher::GetDeviceRef(short, short, int&, int&) const` |
| `0x1006890e4` | 652 | method | hidden | `PageAttacher::GetDeviceRef(short, short, int&, int&) const` |
| `0x100689370` | 212 | method | hidden | `PageAttacher::Align(short, short, ERECT&) const` |
| `0x100689444` | 212 | method | hidden | `PageAttacher::UnAlign(short, short, ERECT&) const` |
| `0x100689518` | 96 | method | hidden | `PageAttacher::OnPage(short, short) const` |
| `0x100689578` | 20 | method | hidden | `PageAttacher::IsRightPage(short, short) const` |
| `0x10068958c` | 12 | method | hidden | `Attacher::GetDeviceRef(short, short, int&, int&) const` |
| `0x100689598` | 168 | method | hidden | `TGRAF::LoadFrameToTgraf(short, short, short)` |
| `0x100689640` | 144 | method | hidden | `TGRAF::LoadFrameToTgraf(short, short, short, short, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` |
| `0x1006896d0` | 248 | method | hidden | `STGRAF::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` |
| `0x1006897c8` | 160 | method | hidden | `TGRAF::LoadFrameToTgrafBasic(short, short, short)` |
| `0x100689868` | 760 | method | hidden | `TGRAF::DoLoadFrameToTgraf(short, short, short, bool, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` |
| `0x100689b60` | 20 | method | hidden | `FRAMESPEC::LoadFrameSpec(short, short, short*)` |
| `0x100689b74` | 260 | method | hidden | `TGRAF::LoadFrameToTgrafAndRetainGfhold(short, short, short, enum_Mirrors, GFHOLD*, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` |
| `0x100689c78` | 120 | C++ function | hidden | `IsValidFrame(short, short, short)` |
| `0x100689cf0` | 120 | C++ function | hidden | `GetCurrentFrame(short, short, short, bool)` |
| `0x100689d68` | 76 | C++ function | hidden | `CountVisibleLayers(short, GFHOLD const&, LayerAttributesList const&)` |
| `0x100689db4` | 152 | C++ function | hidden | `GetLayerUsage(short, short, unsigned short)` |
| `0x100689e4c` | 12 | C++ function | hidden | `IsLayerInMap(short, unsigned short)` |
| `0x100689e58` | 52 | C++ function | hidden | `CountLayersInMap(unsigned short)` |
| `0x100689e8c` | 264 | C++ function | hidden | `GetLayerUsageInRegion(FINREGION const&)` |
| `0x100689f94` | 20 | method | hidden | `FRAMESPEC::LoadFrameSpec(short, short, short, short*)` |
| `0x100689fa8` | 32 | method | hidden | `FRAMESPEC::SaveFrameSpec(short, short) const` |
| `0x100689fc8` | 16 | method | hidden | `FRAMESPEC::SaveFrameSpec(short, short, short) const` |
| `0x100689fd8` | 40 | method | hidden | `FRAMESPEC::GetNewFrameCmper()` |
| `0x10068a000` | 96 | method | hidden | `FRAMESPEC::DeletePlaceholder(short)` |
| `0x10068a060` | 20 | method | hidden | `FRAMESPEC::DeleteFrame(short)` |
| `0x10068a074` | 140 | method | hidden | `edb::eDocList::GetObjectSize() const` |
| `0x10068a100` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectSize() const` |
| `0x10068a108` | 140 | method | hidden | `edb::eDocList::GetObjectCount() const` |
| `0x10068a194` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectCount() const` |
| `0x10068a19c` | 140 | method | hidden | `edb::eDocList::GetObjectSlack() const` |
| `0x10068a228` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectSlack() const` |
| `0x10068a230` | 140 | method | hidden | `edb::eDocList::GetRecordCount() const` |
| `0x10068a2bc` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetRecordCount() const` |
| `0x10068a2c4` | 1,704 | method | hidden | `edb::eDocList::CopyDatabaseItems(short, short, short)` |
| `0x10068a96c` | 152 | method | hidden | `edb::eDocList::CopyDetailsItems(short, short, short)` |
| `0x10068aa04` | 228 | method | hidden | `edb::eDocList::CopyOthersItems(short, short, short)` |
| `0x10068aae8` | 252 | method | hidden | `edb::eDocList::AdjustGraphicFiles()` |
| `0x10068abe4` | 260 | method | hidden | `edb::eDocList::AdjustPresetFiles()` |
| `0x10068ace8` | 852 | method | hidden | `edb::eDocList::AdjustEntriesForPart(short, short, short)` |
| `0x10068b03c` | 1,032 | method | hidden | `edb::eDocList::AdjustExpressions(short, short, short)` |
| `0x10068b444` | 352 | method | hidden | `edb::eDocList::AdjustStaffLists(short)` |
| `0x10068b5a4` | 760 | method | hidden | `edb::eDocList::AdjustPageAttachedGraphics()` |
| `0x10068b89c` | 676 | method | hidden | `edb::eDocList::AdjustPageAttachedOssias()` |
| `0x10068bb40` | 816 | method | hidden | `edb::eDocList::AdjustPageAttachedText()` |
| `0x10068be70` | 376 | template instantiation | hidden | `FinVector<TGRAPHIC>::AddItem(TGRAPHIC const&)` |
| `0x10068bfe8` | 64 | destructor | hidden | `FinVector<TGRAPHIC>::~FinVector()` |
| `0x10068c028` | 356 | template instantiation | hidden | `FinVector<PageOssiaAssign>::AddItem(PageOssiaAssign const&)` |
| `0x10068c18c` | 64 | destructor | hidden | `FinVector<PageOssiaAssign>::~FinVector()` |
| `0x10068c1cc` | 476 | template instantiation | hidden | `FinVector<PageTextAssign>::AddItem(PageTextAssign const&)` |
| `0x10068c3a8` | 52 | destructor | hidden | `FinVector<PageTextAssign>::~FinVector()` |
| `0x10068c3dc` | 56 | method | hidden | `edb::eDocList::DeleteAllDocumentRecords(short)` |
| `0x10068c414` | 100 | method | hidden | `edb::eDocRec::DeleteAllDocumentRecords()` |
| `0x10068c478` | 76 | method | hidden | `edb::eDocList::InvalidateStaffToSlotCache()` |
| `0x10068c4c4` | 108 | method | hidden | `edb::eDocList::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` |
| `0x10068c530` | 116 | method | hidden | `edb::eDocList::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` |
| `0x10068c5a4` | 164 | method | hidden | `edb::eDocList::InvalidateFontSpecificationInfoCache(bool)` |
| `0x10068c648` | 72 | method | hidden | `edb::eDocList::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` |
| `0x10068c690` | 120 | method | hidden | `edb::eDocRec::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` |
| `0x10068c708` | 160 | method | hidden | `edb::eDocList::GetFontSpecificationInfoFromCache(short)` |
| `0x10068c7a8` | 480 | constructor | hidden | `edb::eDocRec::eDocRec()` |
| `0x10068c988` | 56 | destructor | hidden | `edb::PresetList::~PresetList()` |
| `0x10068c9c0` | 56 | destructor | hidden | `edb::GraphicList::~GraphicList()` |
| `0x10068c9f8` | 72 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` |
| `0x10068ca40` | 604 | constructor | hidden | `edb::eDocRec::eDocRec(edb::eDocRec const&)` |
| `0x10068cc9c` | 160 | method | hidden | `edb::eDocRec::GetObjectSize() const` |
| `0x10068cd3c` | 160 | method | hidden | `edb::eDocRec::GetObjectCount() const` |
| `0x10068cddc` | 112 | method | hidden | `edb::eDocRec::GetObjectSlack() const` |
| `0x10068ce4c` | 112 | method | hidden | `edb::eDocRec::GetRecordCount() const` |
| `0x10068cebc` | 596 | library | hidden | `std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>>::operator[](edb::StaffToSlotKey const&)` |
| `0x10068d110` | 44 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::resize(unsigned long)` |
| `0x10068d13c` | 52 | destructor | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()`<br>also `edb::eDocList::~eDocList()` |
| `0x10068d170` | 144 | namespace function | hidden | `edb::LoadOther(short, unsigned short, short, edb::OTHER_RECORD*, short*)` |
| `0x10068d200` | 136 | namespace function | hidden | `edb::LoadOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` |
| `0x10068d288` | 16 | namespace function | hidden | `edb::GetOtherRecClassicMgrConst(short)` |
| `0x10068d298` | 124 | namespace function | hidden | `edb::LoadOther(edb::eOtherKey const&, edb::OTHER_RECORD*, short*)` |
| `0x10068d314` | 32 | namespace function | hidden | `edb::LoadOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` |
| `0x10068d334` | 156 | namespace function | hidden | `edb::LoadOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD*, short*)` |
| `0x10068d3d0` | 20 | namespace function | hidden | `edb::LoadOtherList(short, unsigned short, FinVector<OTHERBLOCK>&)` |
| `0x10068d3e4` | 116 | namespace function | hidden | `edb::LoadOtherListPart(short, unsigned short, short, FinVector<OTHERBLOCK>&)` |
| `0x10068d458` | 156 | namespace function | hidden | `edb::CreateOther(short, unsigned short, edb::OTHER_RECORD const*)` |
| `0x10068d4f4` | 20 | namespace function | hidden | `edb::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` |
| `0x10068d508` | 24 | namespace function | hidden | `edb::CreateOtherMultiple(short, unsigned short, short, edb::OTHER_RECORD const*)` |
| `0x10068d520` | 168 | namespace function | hidden | `edb::CreateOtherMultiplePart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` |
| `0x10068d5c8` | 164 | namespace function | hidden | `edb::InsertOther(short, unsigned short, short, edb::OTHER_RECORD const*)` |
| `0x10068d66c` | 172 | namespace function | hidden | `edb::InsertOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` |
| `0x10068d718` | 24 | namespace function | hidden | `edb::SaveOther(short, unsigned short, short, edb::OTHER_RECORD const*)` |
| `0x10068d730` | 152 | namespace function | hidden | `edb::SaveOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` |
| `0x10068d7c8` | 28 | namespace function | hidden | `edb::SaveOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` |
| `0x10068d7e4` | 168 | namespace function | hidden | `edb::SaveOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD const*)` |
| `0x10068d88c` | 140 | namespace function | hidden | `edb::DeleteOther(short, unsigned short, short)` |
| `0x10068d918` | 24 | namespace function | hidden | `edb::DeleteOtherMultiple(short, unsigned short, short, short)` |
| `0x10068d930` | 152 | namespace function | hidden | `edb::DeleteOtherMultiplePart(short, unsigned short, short, short, short)` |
| `0x10068d9c8` | 108 | namespace function | hidden | `edb::ExistOther(short, unsigned short, short)` |
| `0x10068da34` | 100 | namespace function | hidden | `edb::ExistOtherPart(short, unsigned short, short, short)` |
| `0x10068da98` | 236 | method | hidden | `edb::OtherRec::NextOther()` |
| `0x10068db84` | 236 | method | hidden | `edb::OtherRec::PrevOther()` |
| `0x10068dc70` | 16 | method | hidden | `edb::eOtherKey::NextOtherKey()` |
| `0x10068dc80` | 140 | namespace function | hidden | `edb::SweepDeleteOthers(short)` |
| `0x10068dd0c` | 120 | namespace function | hidden | `edb::CopyOthersAll(short, unsigned short, unsigned short)` |
| `0x10068dd84` | 120 | namespace function | hidden | `edb::MoveOthersAll(short, unsigned short, unsigned short)` |
| `0x10068ddfc` | 140 | namespace function | hidden | `edb::CopyOtherInci(short, unsigned short, short, unsigned short)` |
| `0x10068de88` | 80 | namespace function | hidden | `edb::CountOtherCmpers(short, unsigned short, bool)` |
| `0x10068ded8` | 72 | namespace function | hidden | `edb::GetMaxCmper(short, unsigned short&)` |
| `0x10068df20` | 100 | namespace function | hidden | `edb::BuildOtherCmperList(short, unsigned short, unsigned short, FinVector<unsigned short>&)` |
| `0x10068df84` | 108 | namespace function | hidden | `edb::GetNewOthersCmper(short, unsigned short, unsigned short, bool)` |
| `0x10068dff0` | 84 | namespace function | hidden | `edb::CountOtherIncis(short, unsigned short)` |
| `0x10068e044` | 16 | namespace function | hidden | `edb::GetOtherRecMgr(short)` |
| `0x10068e054` | 20 | namespace function | hidden | `edb::GetOtherRecMgr(short, edb::UndoTransactionList*&)` |
| `0x10068e068` | 16 | namespace function | hidden | `edb::GetOtherRecMgrConst(short)` |
| `0x10068e078` | 16 | namespace function | hidden | `edb::GetOtherRecMgrName(short)` |
| `0x10068e088` | 16 | namespace function | hidden | `edb::GetOtherRecMgrID(short)` |
| `0x10068e098` | 16 | namespace function | hidden | `edb::GetMeasSpecListMgr(edb::UndoTransactionList*&)` |
| `0x10068e0a8` | 12 | namespace function | hidden | `edb::GetMeasSpecListConst()` |
| `0x10068e0b4` | 152 | namespace function | hidden | `edb::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*)` |
| `0x10068e14c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrConst(short)` |
| `0x10068e15c` | 28 | namespace function | hidden | `edb::LoadDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD*, short*)` |
| `0x10068e178` | 176 | namespace function | hidden | `edb::LoadDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` |
| `0x10068e228` | 32 | namespace function | hidden | `edb::LoadDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` |
| `0x10068e248` | 204 | namespace function | hidden | `edb::LoadDetailMultiplePart(short, unsigned short, unsigned short, short, short, short, edb::DETAIL_RECORD*, short*)` |
| `0x10068e314` | 128 | namespace function | hidden | `edb::LoadDetailList(short, unsigned short, unsigned short, FinVector<DETAILBLOCK>&)` |
| `0x10068e394` | 24 | namespace function | hidden | `edb::SaveDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e3ac` | 168 | namespace function | hidden | `edb::SaveDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e454` | 20 | namespace function | hidden | `edb::GetDetailRecMgr(short, edb::UndoTransactionList*&)` |
| `0x10068e468` | 180 | namespace function | hidden | `edb::SaveDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e51c` | 172 | namespace function | hidden | `edb::CreateDetail(short, unsigned short, unsigned short, edb::DETAIL_RECORD const*)` |
| `0x10068e5c8` | 180 | namespace function | hidden | `edb::CreateDetailMultiple(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e67c` | 172 | namespace function | hidden | `edb::InsertDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e728` | 188 | namespace function | hidden | `edb::InsertDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` |
| `0x10068e7e4` | 156 | namespace function | hidden | `edb::DeleteDetail(short, unsigned short, unsigned short, short)` |
| `0x10068e880` | 24 | namespace function | hidden | `edb::DeleteDetailMultiple(short, unsigned short, unsigned short, short, short)` |
| `0x10068e898` | 168 | namespace function | hidden | `edb::DeleteDetailMultiplePart(short, unsigned short, unsigned short, short, short, short)` |
| `0x10068e940` | 236 | method | hidden | `edb::DetailRec::NextDetail()` |
| `0x10068ea2c` | 236 | method | hidden | `edb::DetailRec::PrevDetail()` |
| `0x10068eb18` | 16 | method | hidden | `edb::eDetailKey::NextDetailKey()` |
| `0x10068eb28` | 148 | namespace function | hidden | `edb::SweepDeleteDetails(short)` |
| `0x10068ebbc` | 160 | namespace function | hidden | `edb::SweepDeleteDetails(short, unsigned short)` |
| `0x10068ec5c` | 20 | namespace function | hidden | `edb::ExistDetail(short, unsigned short, unsigned short, short)` |
| `0x10068ec70` | 140 | namespace function | hidden | `edb::ExistDetailPart(short, unsigned short, unsigned short, short, short)` |
| `0x10068ecfc` | 28 | namespace function | hidden | `edb::LoadEntryDetail(short, int, short, edb::ENTRY_DETAIL*, short*)` |
| `0x10068ed18` | 184 | namespace function | hidden | `edb::LoadEntryDetailPart(short, int, short, short, edb::ENTRY_DETAIL*, short*)` |
| `0x10068edd0` | 192 | namespace function | hidden | `edb::LoadEntryDetailMultiplePart(short, int, short, short, short, edb::ENTRY_DETAIL*, short*)` |
| `0x10068ee90` | 164 | namespace function | hidden | `edb::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` |
| `0x10068ef34` | 164 | namespace function | hidden | `edb::CreateEntryDetail(short, int, edb::ENTRY_DETAIL const*)` |
| `0x10068efd8` | 24 | namespace function | hidden | `edb::CreateEntryDetailMultiple(short, int, short, edb::ENTRY_DETAIL const*)` |
| `0x10068eff0` | 176 | namespace function | hidden | `edb::CreateEntryDetailMultiplePart(short, int, short, short, edb::ENTRY_DETAIL const*)` |
| `0x10068f0a0` | 180 | namespace function | hidden | `edb::InsertEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` |
| `0x10068f154` | 144 | namespace function | hidden | `edb::DeleteEntryDetail(short, int, short)` |
| `0x10068f1e4` | 160 | namespace function | hidden | `edb::DeleteEntryDetailMultiple(short, int, short, short)` |
| `0x10068f284` | 20 | namespace function | hidden | `edb::ExistEntryDetail(short, int, short)` |
| `0x10068f298` | 132 | namespace function | hidden | `edb::ExistEntryDetailPart(short, int, short, short)` |
| `0x10068f31c` | 88 | namespace function | hidden | `edb::CountEntryDetailIncis(short, int)` |
| `0x10068f374` | 92 | namespace function | hidden | `edb::CountDetailIncis(short, unsigned short, unsigned short)` |
| `0x10068f3d0` | 28 | namespace function | hidden | `edb::LoadNoteDetail(short, int, short, edb::NOTE_DETAIL*, short*)` |
| `0x10068f3ec` | 188 | namespace function | hidden | `edb::LoadNoteDetailPart(short, int, short, short, edb::NOTE_DETAIL*, short*)` |
| `0x10068f4a8` | 180 | namespace function | hidden | `edb::SaveNoteDetail(short, int, short, edb::NOTE_DETAIL const*)` |
| `0x10068f55c` | 52 | namespace function | hidden | `edb::ExistNoteDetailPart(short, int, short, short)` |
| `0x10068f590` | 148 | namespace function | hidden | `edb::DeleteNoteDetail(short, int, short)` |
| `0x10068f624` | 144 | namespace function | hidden | `edb::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` |
| `0x10068f6b4` | 144 | namespace function | hidden | `edb::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short)` |
| `0x10068f744` | 144 | namespace function | hidden | `edb::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` |
| `0x10068f7d4` | 168 | namespace function | hidden | `edb::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short)` |
| `0x10068f87c` | 28 | namespace function | hidden | `edb::CopyEntryDetailsReplace(short, int, int)` |
| `0x10068f898` | 28 | namespace function | hidden | `edb::CopyEntryDetailsAppend(short, int, int)` |
| `0x10068f8b4` | 84 | namespace function | hidden | `edb::GetNewDetailsCmp1(short, unsigned short, unsigned short)` |
| `0x10068f908` | 84 | namespace function | hidden | `edb::GetNewDetailsCmp2(short, unsigned short, unsigned short)` |
| `0x10068f95c` | 16 | namespace function | hidden | `edb::GetDetailRecMgr(short)` |
| `0x10068f96c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrName(short)` |
| `0x10068f97c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrID(short)` |
| `0x10068f98c` | 12 | namespace function | hidden | `edb::CreateEntryEmpty()` |
| `0x10068f998` | 16 | namespace function | hidden | `edb::CreateEntryEmptyIfNeeded(int)` |
| `0x10068f9a8` | 16 | namespace function | hidden | `edb::GetNextEntryNumber(int)` |
| `0x10068f9b8` | 16 | namespace function | hidden | `edb::GetPrevEntryNumber(int)` |
| `0x10068f9c8` | 24 | namespace function | hidden | `edb::next_text(short, short, bool)` |
| `0x10068f9e0` | 20 | namespace function | hidden | `edb::get_text(short, short)` |
| `0x10068f9f4` | 264 | namespace function | hidden | `edb::get_text(short, short, FinString&)` |
| `0x10068fafc` | 52 | namespace function | hidden | `edb::get_text_old(short, short)` |
| `0x10068fb30` | 32 | namespace function | hidden | `edb::append_text(short, short, unsigned char const*, int)` |
| `0x10068fb50` | 24 | namespace function | hidden | `edb::put_text_old(short, short, char const*)` |
| `0x10068fb68` | 164 | namespace function | hidden | `edb::put_text(short, short, FinUString const&)` |
| `0x10068fc0c` | 24 | namespace function | hidden | `edb::put_text(short, short, unsigned char const*)` |
| `0x10068fc24` | 20 | namespace function | hidden | `edb::DeleteRawText(short, short)` |
| `0x10068fc38` | 20 | namespace function | hidden | `edb::CopyRawTextBlock(short, short)` |
| `0x10068fc4c` | 20 | namespace function | hidden | `edb::CreateRawTextBlock_old(char const*, short)` |
| `0x10068fc60` | 152 | namespace function | hidden | `edb::CreateRawTextBlock(FinUString const&, short)` |
| `0x10068fcf8` | 20 | namespace function | hidden | `edb::DoesRawTextBlockExist(short, short)` |
| `0x10068fd0c` | 16 | namespace function | hidden | `edb::GetNewTextBlockNumber(short)` |
| `0x10068fd1c` | 12 | namespace function | hidden | `edb::InitEnigmaUndoSystem()` |
| `0x10068fd28` | 12 | namespace function | hidden | `edb::CloseEnigmaUndoSystem()` |
| `0x10068fd34` | 32 | namespace function | hidden | `edb::StartEnigmaEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` |
| `0x10068fd54` | 20 | namespace function | hidden | `edb::EndEnigmaEdit(bool, bool)` |
| `0x10068fd68` | 12 | namespace function | hidden | `edb::CancelEnigmaEdit()` |
| `0x10068fd74` | 12 | namespace function | hidden | `edb::UndoEnigmaEdit()` |
| `0x10068fd80` | 12 | namespace function | hidden | `edb::RedoEnigmaEdit()` |
| `0x10068fd8c` | 20 | namespace function | hidden | `edb::GetNextTransactionID(unsigned int, bool)` |
| `0x10068fda0` | 20 | namespace function | hidden | `edb::GetPrevTransactionID(unsigned int, bool)` |
| `0x10068fdb4` | 12 | namespace function | hidden | `edb::GetLastTransactionID()` |
| `0x10068fdc0` | 80 | namespace function | hidden | `edb::MergeUndoTransactions(unsigned int, unsigned int, int)` |
| `0x10068fe10` | 20 | namespace function | hidden | `edb::DeleteUndoTransaction(short, unsigned int)` |
| `0x10068fe24` | 24 | namespace function | hidden | `edb::DeleteUndoTransactions(short, unsigned int, unsigned int)` |
| `0x10068fe3c` | 16 | namespace function | hidden | `edb::IsUndoTransactionEmpty(unsigned int)` |
| `0x10068fe4c` | 40 | method | hidden | `edb::SpecialEditUndoRecord::LogEditSpecial() const` |
| `0x10068fe74` | 88 | namespace function | hidden | `edb::SetupGraphicTempFile(ENIGMAFILE&, ENIGMAFILE&, bool)` |
| `0x10068fecc` | 108 | namespace function | hidden | `edb::CopyGraphicData(ENIGMAFILE&, ENIGMAFILE&, bool)` |
| `0x10068ff38` | 172 | namespace function | hidden | `edb::SetupGraphicRecord(ENIGMAFILE&, bool, edb::GraphicRecord&)` |
| `0x10068ffe4` | 128 | namespace function | hidden | `edb::CreateGraphic(ENIGMAFILE&, bool)` |
| `0x100690064` | 20 | namespace function | hidden | `edb::NextGraphic(ENIGMAFILE&, unsigned short&)` |
| `0x100690078` | 20 | namespace function | hidden | `edb::LoadGraphic(ENIGMAFILE&, unsigned short)` |
| `0x10069008c` | 16 | namespace function | hidden | `edb::LoadGraphic(unsigned short)` |
| `0x10069009c` | 20 | namespace function | hidden | `edb::LoadGraphic(unsigned short, edb::GraphicRecord&)` |
| `0x1006900b0` | 20 | namespace function | hidden | `edb::SaveGraphic(unsigned short, edb::GraphicRecord const&)` |
| `0x1006900c4` | 128 | namespace function | hidden | `edb::SaveGraphic(unsigned short, ENIGMAFILE&, bool)` |
| `0x100690144` | 12 | namespace function | hidden | `edb::GetNewGraphicCmper()` |
| `0x100690150` | 260 | namespace function | hidden | `edb::CreatePreset(ENIGMAFILE&, bool, unsigned short)` |
| `0x100690254` | 16 | namespace function | hidden | `edb::DeletePreset(unsigned short)` |
| `0x100690264` | 20 | namespace function | hidden | `edb::NextPreset(ENIGMAFILE&, unsigned short&)` |
| `0x100690278` | 20 | namespace function | hidden | `edb::LoadPreset(unsigned short, edb::PresetRecord&)` |
| `0x10069028c` | 20 | namespace function | hidden | `edb::SavePreset(unsigned short, edb::PresetRecord const&)` |
| `0x1006902a0` | 328 | method | hidden | `edb::DocUndoInfo::GetUndoInfo(unsigned int)` |
| `0x1006903e8` | 24 | namespace function | hidden | `edb::CopyDatabaseItems(short, short, short)` |
| `0x100690400` | 192 | namespace function | hidden | `edb::GetCurrentEnigmaDocumentRecordCount(unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&)` |
| `0x1006904c0` | 16 | namespace function | hidden | `edb::DeleteAllDocumentRecords(short)` |
| `0x1006904d0` | 24 | namespace function | hidden | `edb::DeleteAllCurrentDocumentRecords()` |
| `0x1006904e8` | 12 | namespace function | hidden | `edb::InvalidateStaffToSlotCache()` |
| `0x1006904f4` | 20 | namespace function | hidden | `edb::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` |
| `0x100690508` | 16 | namespace function | hidden | `edb::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` |
| `0x100690518` | 16 | namespace function | hidden | `edb::InvalidateFontSpecificationInfoCache(bool)` |
| `0x100690528` | 20 | namespace function | hidden | `edb::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` |
| `0x10069053c` | 36 | namespace function | hidden | `edb::GetFontSpecificationInfoFromCache(short)` |
| `0x100690560` | 16 | method | hidden | `HENTRY::CreateEntry()` |
| `0x100690570` | 44 | method | hidden | `HENTRY::DeleteEntry(int)` |
| `0x10069059c` | 16 | method | hidden | `HENTRY::ExistEntry(int)` |
| `0x1006905ac` | 80 | method | hidden | `HENTRY::LoadEntry(int, bool)` |
| `0x1006905fc` | 80 | method | hidden | `HENTRY::LoadEntryForPart(int, short)` |
| `0x10069064c` | 4 | method | hidden | `HENTRY::SaveEntry(bool, EntryUnlinkableItems) const` |
| `0x100690650` | 4 | method | hidden | `HENTRY::SaveEntryForPart(short, bool, EntryUnlinkableItems) const` |
| `0x100690654` | 16 | method | hidden | `HENTRY::SaveEntryScore() const` |
| `0x100690664` | 4 | destructor | hidden | `edb::eDocRec::~eDocRec()` |
| `0x100690668` | 20 | destructor | hidden | `edb::eDocRec::~eDocRec()` |
| `0x10069067c` | 8 | method | hidden | `edb::eDocRec::GetOtherRecMgrID(short) const` |
| `0x100690684` | 8 | method | hidden | `edb::eDocRec::GetDetailRecMgrID(short) const` |
| `0x10069068c` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocRec::~eDocRec()` |
| `0x100690694` | 24 | thunk | hidden | `non-virtual thunk to edb::eDocRec::~eDocRec()` |
| `0x1006906ac` | 52 | destructor | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()`<br>also `edb::eDocList::~eDocList()` |
| `0x1006906e0` | 12 | template instantiation | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)` |
| `0x1006906ec` | 24 | thunk | hidden | `non-virtual thunk to edb::eDocList::~eDocList()` |
| `0x100690704` | 56 | thunk | hidden | `non-virtual thunk to edb::eDocList::~eDocList()` |
| `0x10069073c` | 448 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value && is_constructible<edb::TextTagRecord, std::__1::iterator_traits<edb::TextTagRecord*>::reference>::value, void>::type std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::assign<edb::TextTagRecord*>(edb::TextTagRecord*, edb::TextTagRecord*)` |
| `0x1006908fc` | 172 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value, void>::type std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__construct_at_end<edb::TextTagRecord*>(edb::TextTagRecord*, edb::TextTagRecord*, unsigned long)` |
| `0x1006909a8` | 108 | library | hidden | `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__vdeallocate()`<br>also `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__vdeallocate()` |
| `0x100690a14` | 88 | library | hidden | `std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>::__vallocate(unsigned long)`<br>also `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::__vallocate(unsigned long)` |
| `0x100690a6c` | 388 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value && is_constructible<edb::TextNumberRecord, std::__1::iterator_traits<edb::TextNumberRecord*>::reference>::value, void>::type std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::assign<edb::TextNumberRecord*>(edb::TextNumberRecord*, edb::TextNumberRecord*)` |
| `0x100690bf0` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value, void>::type std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__construct_at_end<edb::TextNumberRecord*>(edb::TextNumberRecord*, edb::TextNumberRecord*, unsigned long)` |
| `0x100690c70` | 108 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__vdeallocate()` |
| `0x100690cdc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100690d24` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100690d50` | 12 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::SetSize(int)` |
| `0x100690d5c` | 128 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::vector(std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>> const&)` |
| `0x100690ddc` | 104 | library | hidden | `std::__1::__vector_base<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::~__vector_base()` |
| `0x100690e44` | 140 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::resize(unsigned long)` |
| `0x100690ed0` | 324 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__append(unsigned long)` |
| `0x100691014` | 112 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__construct_at_end(unsigned long)` |
| `0x100691084` | 188 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&)` |
| `0x100691140` | 120 | library | hidden | `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::TextNumberRecord>&)` |
| `0x1006911b8` | 84 | library | hidden | `std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::~__split_buffer()` |
| `0x10069120c` | 12 | template instantiation | hidden | `FinVector<edb::OtherTagRecord>::SetSize(int)` |
| `0x100691218` | 140 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::resize(unsigned long)` |
| `0x1006912a4` | 328 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__append(unsigned long)` |
| `0x1006913ec` | 144 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>&)` |
| `0x10069147c` | 120 | library | hidden | `std::__1::__split_buffer<TGRAPHIC, std::__1::allocator<TGRAPHIC>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TGRAPHIC>&)`<br>also `std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::OtherTagRecord>&)` |
| `0x1006914f4` | 12 | template instantiation | hidden | `FinVector<edb::TextTagRecord>::SetSize(int)` |
| `0x100691500` | 104 | library | hidden | `std::__1::__vector_base<XmlAttribute, std::__1::allocator<XmlAttribute>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::~__vector_base()` |
| `0x100691568` | 148 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::resize(unsigned long)` |
| `0x1006915fc` | 400 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__append(unsigned long)` |
| `0x10069178c` | 232 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>&)` |
| `0x100691874` | 124 | library | hidden | `std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::TextTagRecord>&)` |
| `0x1006918f0` | 84 | library | hidden | `std::__1::__split_buffer<XmlAttribute, std::__1::allocator<XmlAttribute>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>&>::~__split_buffer()` |
| `0x100691944` | 56 | destructor | hidden | `edb::GraphicList::~GraphicList()` |
| `0x10069197c` | 56 | destructor | hidden | `edb::PresetList::~PresetList()` |
| `0x1006919b4` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::GraphicRecord>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::GraphicRecord>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::GraphicRecord>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::GraphicRecord>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned short, edb::PresetRecord>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::PresetRecord>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::PresetRecord>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::PresetRecord>, void*>*)` |
| `0x1006919fc` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*)` |
| `0x100691a44` | 12 | template instantiation | hidden | `FinVector<edb::DetailTagRecord>::SetSize(int)` |
| `0x100691a50` | 104 | library | hidden | `std::__1::__vector_base<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::~__vector_base()`<br>also `std::__1::__vector_base<GraphicID, std::__1::allocator<GraphicID>>::~__vector_base()`<br>also `std::__1::__vector_base<InstMeasRange, std::__1::allocator<InstMeasRange>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::~__vector_base()` |
| `0x100691ab8` | 140 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::resize(unsigned long)` |
| `0x100691b44` | 340 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__append(unsigned long)` |
| `0x100691c98` | 144 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>&)` |
| `0x100691d28` | 120 | library | hidden | `std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::DetailTagRecord>&)` |
| `0x100691da0` | 328 | constructor | hidden | `edb::DetailTagRecord::DetailTagRecord(edb::DetailTagRecord const&)` |
| `0x100691ee8` | 68 | destructor | hidden | `edb::DetailTagRecord::~DetailTagRecord()` |
| `0x100691f2c` | 68 | destructor | hidden | `edb::DetailTagRecord::~DetailTagRecord()` |
| `0x100691f70` | 40 | method | hidden | `edb::DetailTagRecord::GetObjectSize() const` |
| `0x100691f98` | 40 | method | hidden | `edb::DetailTagRecord::GetDataPtr(unsigned short, unsigned short, short) const` |
| `0x100691fc0` | 52 | method | hidden | `edb::DetailTagRecord::GetEntryDetailDataPtr(int, short) const` |
| `0x100691ff4` | 84 | library | hidden | `std::__1::__split_buffer<FinUString, std::__1::allocator<FinUString>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>::~__split_buffer()` |
| `0x100692048` | 168 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::vector(std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>> const&)` |
| `0x1006920f0` | 136 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::vector(std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>> const&)` |
| `0x100692178` | 280 | destructor | hidden | `edb::eDocRec::~eDocRec()` |
| `0x100692290` | 72 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::~__hash_table()` |
| `0x1006922d8` | 124 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::resize(unsigned long)` |
| `0x100692354` | 324 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::__append(unsigned long)` |
| `0x100692498` | 144 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>&>&)` |
| `0x100692528` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr()` |
| `0x100692584` | 116 | constructor | hidden | `FinSmartPtr<edb::eDocRec>::FinSmartPtr(edb::eDocRec const*)` |
| `0x1006925f8` | 68 | destructor | hidden | `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::eDocRec>::~FinStrictSmartPtr()` |
| `0x10069263c` | 68 | destructor | hidden | `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::eDocRec>::~FinStrictSmartPtr()` |
| `0x100692680` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr(FinStrictSmartPtr<edb::eDocRec> const&)` |
| `0x100692718` | 108 | constructor | hidden | `FinSmartPtr<edb::eDocRec>::FinSmartPtr(FinSmartPtr<edb::eDocRec> const&)` |
| `0x100692784` | 64 | destructor | hidden | `FinVector<TGRAPHIC>::~FinVector()` |
| `0x1006927c4` | 12 | template instantiation | hidden | `FinVector<TGRAPHIC>::SetSize(int)` |
| `0x1006927d0` | 60 | library | hidden | `std::__1::vector<TGRAPHIC, std::__1::allocator<TGRAPHIC>>::resize(unsigned long)` |
| `0x10069280c` | 464 | library | hidden | `std::__1::vector<TGRAPHIC, std::__1::allocator<TGRAPHIC>>::__append(unsigned long)` |
| `0x1006929dc` | 64 | destructor | hidden | `FinVector<PageOssiaAssign>::~FinVector()` |
| `0x100692a1c` | 12 | template instantiation | hidden | `FinVector<PageOssiaAssign>::SetSize(int)` |
| `0x100692a28` | 60 | library | hidden | `std::__1::vector<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>>::resize(unsigned long)` |
| `0x100692a64` | 448 | library | hidden | `std::__1::vector<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>>::__append(unsigned long)` |
| `0x100692c24` | 120 | library | hidden | `std::__1::__split_buffer<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PageOssiaAssign>&)` |
| `0x100692c9c` | 52 | destructor | hidden | `FinVector<PageTextAssign>::~FinVector()` |
| `0x100692cd0` | 12 | template instantiation | hidden | `FinVector<PageTextAssign>::SetSize(int)` |
| `0x100692cdc` | 148 | library | hidden | `std::__1::vector<PageTextAssign, std::__1::allocator<PageTextAssign>>::resize(unsigned long)` |
| `0x100692d70` | 504 | library | hidden | `std::__1::vector<PageTextAssign, std::__1::allocator<PageTextAssign>>::__append(unsigned long)` |
| `0x100692f68` | 124 | library | hidden | `std::__1::__split_buffer<PageTextAssign, std::__1::allocator<PageTextAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PageTextAssign>&)` |
| `0x100692fe4` | 84 | library | hidden | `std::__1::__split_buffer<PageTextAssign, std::__1::allocator<PageTextAssign>&>::~__split_buffer()` |
| `0x100693038` | 104 | library | hidden | `std::__1::__vector_base<PageTextAssign, std::__1::allocator<PageTextAssign>>::~__vector_base()` |
| `0x1006930a0` | 652 | library | hidden | `std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>>::unordered_map(std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>> const&)` |
| `0x10069332c` | 228 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::rehash(unsigned long)` |
| `0x100693410` | 416 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::__rehash(unsigned long)` |
| `0x1006935b0` | 144 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::vector(std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>> const&)` |
| `0x100693640` | 100 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::clear()` |
| `0x1006936a4` | 248 | library | hidden | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, void*>*> std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::find<edb::StaffToSlotKey>(edb::StaffToSlotKey const&)` |
| `0x10069379c` | 304 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::__append(unsigned long)` |
| `0x1006938cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006938dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006938ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006938f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006938fc` | 572 | static initializer | file-local | `__GLOBAL__sub_I_edbDocList.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16998` | 52 | cold clone | file-local | `MachineIDServer::GenerateFallbackMachineID() (.cold.1)`<br>part of `0x100687bd0` |
| `0x100b169cc` | 64 | cold clone | file-local | `MachineIDServer::CreateAndCacheMachineID(unsigned char const*, unsigned long, int) (.cold.1)`<br>part of `0x100687e5c` |
| `0x100b16a0c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.1)`<br>part of `0x10068a2c4` |
| `0x100b16a30` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.2)`<br>part of `0x10068a2c4` |
| `0x100b16a54` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.3)`<br>part of `0x10068a2c4` |
| `0x100b16a78` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.4)`<br>part of `0x10068a2c4` |
| `0x100b16a9c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.5)`<br>part of `0x10068a2c4` |
| `0x100b16ac0` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.6)`<br>part of `0x10068a2c4` |
| `0x100b16ae4` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.7)`<br>part of `0x10068a2c4` |
| `0x100b16b08` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.8)`<br>part of `0x10068a2c4` |
| `0x100b16b2c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.9)`<br>part of `0x10068a2c4` |
