# edbDocList.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 388 of 635 · previous: [MeasNumbIndivPosMarkup.cpp](387-MeasNumbIndivPosMarkup.cpp.md) · next: [FDEBUG.CPP](389-FDEBUG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100687b78` |
| End (exclusive) | `0x100693b38` |
| Bytes | 49,088 |
| Functions | 361 (407 names) |
| Static initializer | `__GLOBAL__sub_I_edbDocList.cpp` at `0x1006938fc`, 572 bytes |
| Types | static initializer 1, constructor 7, destructor 20, method 88, namespace function 149, C++ function 7, C function 5, thunk 8, template instantiation 11, library 65 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 372 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 351, file-local 10 |
| Main owners | `edb` 149, `edb::eDocList` 28, `edb::eDocRec` 15, (unqualified) 13, `Attacher` 11 |
| Cold parts at the end of the code | 11 (440 bytes) |
| Signatures | parameter types for 356, return types for 41; see [record layouts](record-layouts.md) |
| Data placed here | 79 objects: file-local static 21, qualified variable 1, typeinfo 19, typeinfo name 19, vtable 19 |
| Data bytes | 2,134 exact, plus at most 376 more |
| Exception tables | 52 (1,576 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100687b78` | 88 | method | hidden | `MachineIDServer::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687bd0` | 136 | method | hidden | `MachineIDServer::GenerateFallbackMachineID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687c58` | 516 | method | hidden | `MachineIDServer::CacheMachineID(std::__1::shared_ptr<MachineID>, int)` | — | 1. `std::__1::shared_ptr<MachineID>`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687e5c` | 548 | method | hidden | `MachineIDServer::CreateAndCacheMachineID(unsigned char const*, unsigned long, int)` | — | 1. `unsigned char const*`<br>2. `unsigned long`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688080` | 316 | method | hidden | `MachineIDServer::GetFirstMachineID(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006881bc` | 600 | method | hidden | `MachineIDServer::GetMachineIDs(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688414` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068845c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100688488` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068849c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006884c0` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006884c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006884d8` | 24 | method | hidden | `Attacher::GetPercent_Double(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006884f0` | 224 | method | hidden | `Attacher::SetupPercent_Double(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006885d0` | 164 | method | hidden | `Attacher::RestorePercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688674` | 408 | method | hidden | `Attacher::Hunit32toEvpu32Dist(short, short, int, int, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int&`<br>6. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068880c` | 412 | method | hidden | `Attacher::Evpu32toHunit32Dist(short, short, int, int, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int&`<br>6. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006889a8` | 488 | method | hidden | `Attacher::MakeOffset(short, short, int, int, int, int, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int&`<br>8. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688b90` | 328 | method | hidden | `Attacher::RectToEMURect(short, short, ERECT const&, ERECT&) const` | — | 1. `short`<br>2. `short`<br>3. `ERECT const&`<br>4. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688cd8` | 252 | method | hidden | `Attacher::ERECTtoEHRECT(short, short, ERECT const&, EHRECT&) const` | — | 1. `short`<br>2. `short`<br>3. `ERECT const&`<br>4. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688dd4` | 236 | method | hidden | `Attacher::EHRECTtoERECT(short, short, EHRECT const&, ERECT&) const` | — | 1. `short`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688ec0` | 20 | method | hidden | `Attacher::SetIsHidden(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688ed4` | 124 | method | hidden | `MeasureAttacher::GetPercent_Double(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688f50` | 124 | method | hidden | `MeasureAttacher::GetHorizPercent_Double() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688fcc` | 116 | method | hidden | `PageAttacher::GetPercent_Double(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689040` | 164 | method | hidden | `MeasureAttacher::GetDeviceRef(short, short, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int&`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006890e4` | 652 | method | hidden | `PageAttacher::GetDeviceRef(short, short, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int&`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689370` | 212 | method | hidden | `PageAttacher::Align(short, short, ERECT&) const` | — | 1. `short`<br>2. `short`<br>3. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689444` | 212 | method | hidden | `PageAttacher::UnAlign(short, short, ERECT&) const` | — | 1. `short`<br>2. `short`<br>3. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689518` | 96 | method | hidden | `PageAttacher::OnPage(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689578` | 20 | method | hidden | `PageAttacher::IsRightPage(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068958c` | 12 | method | hidden | `Attacher::GetDeviceRef(short, short, int&, int&) const` | — | 1. `short`<br>2. `short`<br>3. `int&`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689598` | 168 | method | hidden | `TGRAF::LoadFrameToTgraf(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689640` | 144 | method | hidden | `TGRAF::LoadFrameToTgraf(short, short, short, short, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `enum_ApplyEnharmonicSpelling`<br>7. `EKeySig const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006896d0` | 248 | method | hidden | `STGRAF::LoadAllTgrafs(short, short, bool, enum_ApplyEnharmonicSpelling)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `enum_ApplyEnharmonicSpelling` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006897c8` | 160 | method | hidden | `TGRAF::LoadFrameToTgrafBasic(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689868` | 760 | method | hidden | `TGRAF::DoLoadFrameToTgraf(short, short, short, bool, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `enum_ApplyEnharmonicSpelling`<br>7. `EKeySig const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689b60` | 20 | method | hidden | `FRAMESPEC::LoadFrameSpec(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689b74` | 260 | method | hidden | `TGRAF::LoadFrameToTgrafAndRetainGfhold(short, short, short, enum_Mirrors, GFHOLD*, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `enum_Mirrors`<br>5. `GFHOLD*`<br>6. `bool`<br>7. `enum_ApplyEnharmonicSpelling`<br>8. `EKeySig const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689c78` | 120 | C++ function | hidden | `IsValidFrame(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689cf0` | 120 | C++ function | hidden | `GetCurrentFrame(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689d68` | 76 | C++ function | hidden | `CountVisibleLayers(short, GFHOLD const&, LayerAttributesList const&)` | — | 1. `short`<br>2. `GFHOLD const&`<br>3. `LayerAttributesList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689db4` | 152 | C++ function | hidden | `GetLayerUsage(short, short, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689e4c` | 12 | C++ function | hidden | `IsLayerInMap(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689e58` | 52 | C++ function | hidden | `CountLayersInMap(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689e8c` | 264 | C++ function | hidden | `GetLayerUsageInRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689f94` | 20 | method | hidden | `FRAMESPEC::LoadFrameSpec(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fa8` | 32 | method | hidden | `FRAMESPEC::SaveFrameSpec(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fc8` | 16 | method | hidden | `FRAMESPEC::SaveFrameSpec(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689fd8` | 40 | method | hidden | `FRAMESPEC::GetNewFrameCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a000` | 96 | method | hidden | `FRAMESPEC::DeletePlaceholder(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a060` | 20 | method | hidden | `FRAMESPEC::DeleteFrame(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a074` | 140 | method | hidden | `edb::eDocList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a100` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a108` | 140 | method | hidden | `edb::eDocList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a194` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a19c` | 140 | method | hidden | `edb::eDocList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a228` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a230` | 140 | method | hidden | `edb::eDocList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a2bc` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a2c4` | 1,704 | method | hidden | `edb::eDocList::CopyDatabaseItems(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a96c` | 152 | method | hidden | `edb::eDocList::CopyDetailsItems(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068aa04` | 228 | method | hidden | `edb::eDocList::CopyOthersItems(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068aae8` | 252 | method | hidden | `edb::eDocList::AdjustGraphicFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068abe4` | 260 | method | hidden | `edb::eDocList::AdjustPresetFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ace8` | 852 | method | hidden | `edb::eDocList::AdjustEntriesForPart(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b03c` | 1,032 | method | hidden | `edb::eDocList::AdjustExpressions(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b444` | 352 | method | hidden | `edb::eDocList::AdjustStaffLists(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b5a4` | 760 | method | hidden | `edb::eDocList::AdjustPageAttachedGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b89c` | 676 | method | hidden | `edb::eDocList::AdjustPageAttachedOssias()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068bb40` | 816 | method | hidden | `edb::eDocList::AdjustPageAttachedText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068be70` | 376 | template instantiation | hidden | `FinVector<TGRAPHIC>::AddItem(TGRAPHIC const&)` | — | 1. `TGRAPHIC const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068bfe8` | 64 | destructor | hidden | `FinVector<TGRAPHIC>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c028` | 356 | template instantiation | hidden | `FinVector<PageOssiaAssign>::AddItem(PageOssiaAssign const&)` | — | 1. `PageOssiaAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c18c` | 64 | destructor | hidden | `FinVector<PageOssiaAssign>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c1cc` | 476 | template instantiation | hidden | `FinVector<PageTextAssign>::AddItem(PageTextAssign const&)` | — | 1. `PageTextAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c3a8` | 52 | destructor | hidden | `FinVector<PageTextAssign>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c3dc` | 56 | method | hidden | `edb::eDocList::DeleteAllDocumentRecords(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c414` | 100 | method | hidden | `edb::eDocRec::DeleteAllDocumentRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c478` | 76 | method | hidden | `edb::eDocList::InvalidateStaffToSlotCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c4c4` | 108 | method | hidden | `edb::eDocList::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` | — | 1. `edb::StaffToSlotKey const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c530` | 116 | method | hidden | `edb::eDocList::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` | — | 1. `edb::StaffToSlotKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c5a4` | 164 | method | hidden | `edb::eDocList::InvalidateFontSpecificationInfoCache(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c648` | 72 | method | hidden | `edb::eDocList::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | — | 1. `short`<br>2. `FontSpecificationInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c690` | 120 | method | hidden | `edb::eDocRec::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | — | 1. `short`<br>2. `FontSpecificationInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c708` | 160 | method | hidden | `edb::eDocList::GetFontSpecificationInfoFromCache(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c7a8` | 480 | constructor | hidden | `edb::eDocRec::eDocRec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c988` | 56 | destructor | hidden | `edb::PresetList::~PresetList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c9c0` | 56 | destructor | hidden | `edb::GraphicList::~GraphicList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c9f8` | 72 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ca40` | 604 | constructor | hidden | `edb::eDocRec::eDocRec(edb::eDocRec const&)` | none (constructor) | 1. `edb::eDocRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cc9c` | 160 | method | hidden | `edb::eDocRec::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cd3c` | 160 | method | hidden | `edb::eDocRec::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cddc` | 112 | method | hidden | `edb::eDocRec::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ce4c` | 112 | method | hidden | `edb::eDocRec::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068cebc` | 596 | library | hidden | `std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>>::operator[](edb::StaffToSlotKey const&)` | — | 1. `edb::StaffToSlotKey const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068d110` | 44 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068d13c` | 52 | destructor | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()`<br>also `edb::eDocList::~eDocList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d170` | 144 | namespace function | hidden | `edb::LoadOther(short, unsigned short, short, edb::OTHER_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::OTHER_RECORD*`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d200` | 136 | namespace function | hidden | `edb::LoadOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD*`<br>6. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d288` | 16 | namespace function | hidden | `edb::GetOtherRecClassicMgrConst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d298` | 124 | namespace function | hidden | `edb::LoadOther(edb::eOtherKey const&, edb::OTHER_RECORD*, short*)` | — | 1. `edb::eOtherKey const&`<br>2. `edb::OTHER_RECORD*`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d314` | 32 | namespace function | hidden | `edb::LoadOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD*`<br>6. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d334` | 156 | namespace function | hidden | `edb::LoadOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `edb::OTHER_RECORD*`<br>7. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d3d0` | 20 | namespace function | hidden | `edb::LoadOtherList(short, unsigned short, FinVector<OTHERBLOCK>&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `FinVector<OTHERBLOCK>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d3e4` | 116 | namespace function | hidden | `edb::LoadOtherListPart(short, unsigned short, short, FinVector<OTHERBLOCK>&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinVector<OTHERBLOCK>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d458` | 156 | namespace function | hidden | `edb::CreateOther(short, unsigned short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d4f4` | 20 | namespace function | hidden | `edb::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` | — | 1. `short`<br>2. `edb::UndoTransactionList*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d508` | 24 | namespace function | hidden | `edb::CreateOtherMultiple(short, unsigned short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d520` | 168 | namespace function | hidden | `edb::CreateOtherMultiplePart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d5c8` | 164 | namespace function | hidden | `edb::InsertOther(short, unsigned short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d66c` | 172 | namespace function | hidden | `edb::InsertOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d718` | 24 | namespace function | hidden | `edb::SaveOther(short, unsigned short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d730` | 152 | namespace function | hidden | `edb::SaveOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d7c8` | 28 | namespace function | hidden | `edb::SaveOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d7e4` | 168 | namespace function | hidden | `edb::SaveOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `edb::OTHER_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d88c` | 140 | namespace function | hidden | `edb::DeleteOther(short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d918` | 24 | namespace function | hidden | `edb::DeleteOtherMultiple(short, unsigned short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d930` | 152 | namespace function | hidden | `edb::DeleteOtherMultiplePart(short, unsigned short, short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d9c8` | 108 | namespace function | hidden | `edb::ExistOther(short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068da34` | 100 | namespace function | hidden | `edb::ExistOtherPart(short, unsigned short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068da98` | 236 | method | hidden | `edb::OtherRec::NextOther()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068db84` | 236 | method | hidden | `edb::OtherRec::PrevOther()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dc70` | 16 | method | hidden | `edb::eOtherKey::NextOtherKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dc80` | 140 | namespace function | hidden | `edb::SweepDeleteOthers(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dd0c` | 120 | namespace function | hidden | `edb::CopyOthersAll(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dd84` | 120 | namespace function | hidden | `edb::MoveOthersAll(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ddfc` | 140 | namespace function | hidden | `edb::CopyOtherInci(short, unsigned short, short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068de88` | 80 | namespace function | hidden | `edb::CountOtherCmpers(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ded8` | 72 | namespace function | hidden | `edb::GetMaxCmper(short, unsigned short&)` | — | 1. `short`<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068df20` | 100 | namespace function | hidden | `edb::BuildOtherCmperList(short, unsigned short, unsigned short, FinVector<unsigned short>&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `FinVector<unsigned short>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068df84` | 108 | namespace function | hidden | `edb::GetNewOthersCmper(short, unsigned short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dff0` | 84 | namespace function | hidden | `edb::CountOtherIncis(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e044` | 16 | namespace function | hidden | `edb::GetOtherRecMgr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e054` | 20 | namespace function | hidden | `edb::GetOtherRecMgr(short, edb::UndoTransactionList*&)` | — | 1. `short`<br>2. `edb::UndoTransactionList*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e068` | 16 | namespace function | hidden | `edb::GetOtherRecMgrConst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e078` | 16 | namespace function | hidden | `edb::GetOtherRecMgrName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e088` | 16 | namespace function | hidden | `edb::GetOtherRecMgrID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e098` | 16 | namespace function | hidden | `edb::GetMeasSpecListMgr(edb::UndoTransactionList*&)` | — | 1. `edb::UndoTransactionList*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e0a8` | 12 | namespace function | hidden | `edb::GetMeasSpecListConst()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e0b4` | 152 | namespace function | hidden | `edb::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e14c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrConst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e15c` | 28 | namespace function | hidden | `edb::LoadDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `edb::DETAIL_RECORD*`<br>6. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e178` | 176 | namespace function | hidden | `edb::LoadDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `edb::DETAIL_RECORD*`<br>7. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e228` | 32 | namespace function | hidden | `edb::LoadDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `edb::DETAIL_RECORD*`<br>7. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e248` | 204 | namespace function | hidden | `edb::LoadDetailMultiplePart(short, unsigned short, unsigned short, short, short, short, edb::DETAIL_RECORD*, short*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `edb::DETAIL_RECORD*`<br>8. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e314` | 128 | namespace function | hidden | `edb::LoadDetailList(short, unsigned short, unsigned short, FinVector<DETAILBLOCK>&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `FinVector<DETAILBLOCK>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e394` | 24 | namespace function | hidden | `edb::SaveDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e3ac` | 168 | namespace function | hidden | `edb::SaveDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e454` | 20 | namespace function | hidden | `edb::GetDetailRecMgr(short, edb::UndoTransactionList*&)` | — | 1. `short`<br>2. `edb::UndoTransactionList*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e468` | 180 | namespace function | hidden | `edb::SaveDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e51c` | 172 | namespace function | hidden | `edb::CreateDetail(short, unsigned short, unsigned short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e5c8` | 180 | namespace function | hidden | `edb::CreateDetailMultiple(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e67c` | 172 | namespace function | hidden | `edb::InsertDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e728` | 188 | namespace function | hidden | `edb::InsertDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `edb::DETAIL_RECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e7e4` | 156 | namespace function | hidden | `edb::DeleteDetail(short, unsigned short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e880` | 24 | namespace function | hidden | `edb::DeleteDetailMultiple(short, unsigned short, unsigned short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e898` | 168 | namespace function | hidden | `edb::DeleteDetailMultiplePart(short, unsigned short, unsigned short, short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e940` | 236 | method | hidden | `edb::DetailRec::NextDetail()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ea2c` | 236 | method | hidden | `edb::DetailRec::PrevDetail()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068eb18` | 16 | method | hidden | `edb::eDetailKey::NextDetailKey()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068eb28` | 148 | namespace function | hidden | `edb::SweepDeleteDetails(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ebbc` | 160 | namespace function | hidden | `edb::SweepDeleteDetails(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ec5c` | 20 | namespace function | hidden | `edb::ExistDetail(short, unsigned short, unsigned short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ec70` | 140 | namespace function | hidden | `edb::ExistDetailPart(short, unsigned short, unsigned short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ecfc` | 28 | namespace function | hidden | `edb::LoadEntryDetail(short, int, short, edb::ENTRY_DETAIL*, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::ENTRY_DETAIL*`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ed18` | 184 | namespace function | hidden | `edb::LoadEntryDetailPart(short, int, short, short, edb::ENTRY_DETAIL*, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `edb::ENTRY_DETAIL*`<br>6. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068edd0` | 192 | namespace function | hidden | `edb::LoadEntryDetailMultiplePart(short, int, short, short, short, edb::ENTRY_DETAIL*, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `edb::ENTRY_DETAIL*`<br>7. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ee90` | 164 | namespace function | hidden | `edb::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::ENTRY_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ef34` | 164 | namespace function | hidden | `edb::CreateEntryDetail(short, int, edb::ENTRY_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `edb::ENTRY_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068efd8` | 24 | namespace function | hidden | `edb::CreateEntryDetailMultiple(short, int, short, edb::ENTRY_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::ENTRY_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068eff0` | 176 | namespace function | hidden | `edb::CreateEntryDetailMultiplePart(short, int, short, short, edb::ENTRY_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `edb::ENTRY_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f0a0` | 180 | namespace function | hidden | `edb::InsertEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::ENTRY_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f154` | 144 | namespace function | hidden | `edb::DeleteEntryDetail(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f1e4` | 160 | namespace function | hidden | `edb::DeleteEntryDetailMultiple(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f284` | 20 | namespace function | hidden | `edb::ExistEntryDetail(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f298` | 132 | namespace function | hidden | `edb::ExistEntryDetailPart(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f31c` | 88 | namespace function | hidden | `edb::CountEntryDetailIncis(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f374` | 92 | namespace function | hidden | `edb::CountDetailIncis(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f3d0` | 28 | namespace function | hidden | `edb::LoadNoteDetail(short, int, short, edb::NOTE_DETAIL*, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::NOTE_DETAIL*`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f3ec` | 188 | namespace function | hidden | `edb::LoadNoteDetailPart(short, int, short, short, edb::NOTE_DETAIL*, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `edb::NOTE_DETAIL*`<br>6. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f4a8` | 180 | namespace function | hidden | `edb::SaveNoteDetail(short, int, short, edb::NOTE_DETAIL const*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edb::NOTE_DETAIL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f55c` | 52 | namespace function | hidden | `edb::ExistNoteDetailPart(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f590` | 148 | namespace function | hidden | `edb::DeleteNoteDetail(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f624` | 144 | namespace function | hidden | `edb::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f6b4` | 144 | namespace function | hidden | `edb::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f744` | 144 | namespace function | hidden | `edb::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f7d4` | 168 | namespace function | hidden | `edb::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f87c` | 28 | namespace function | hidden | `edb::CopyEntryDetailsReplace(short, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f898` | 28 | namespace function | hidden | `edb::CopyEntryDetailsAppend(short, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f8b4` | 84 | namespace function | hidden | `edb::GetNewDetailsCmp1(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f908` | 84 | namespace function | hidden | `edb::GetNewDetailsCmp2(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f95c` | 16 | namespace function | hidden | `edb::GetDetailRecMgr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f96c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f97c` | 16 | namespace function | hidden | `edb::GetDetailRecMgrID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f98c` | 12 | namespace function | hidden | `edb::CreateEntryEmpty()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f998` | 16 | namespace function | hidden | `edb::CreateEntryEmptyIfNeeded(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9a8` | 16 | namespace function | hidden | `edb::GetNextEntryNumber(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9b8` | 16 | namespace function | hidden | `edb::GetPrevEntryNumber(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9c8` | 24 | namespace function | hidden | `edb::next_text(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9e0` | 20 | namespace function | hidden | `edb::get_text(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9f4` | 264 | namespace function | hidden | `edb::get_text(short, short, FinString&)` | — | 1. `short`<br>2. `short`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fafc` | 52 | namespace function | hidden | `edb::get_text_old(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb30` | 32 | namespace function | hidden | `edb::append_text(short, short, unsigned char const*, int)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char const*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb50` | 24 | namespace function | hidden | `edb::put_text_old(short, short, char const*)` | — | 1. `short`<br>2. `short`<br>3. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb68` | 164 | namespace function | hidden | `edb::put_text(short, short, FinUString const&)` | — | 1. `short`<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc0c` | 24 | namespace function | hidden | `edb::put_text(short, short, unsigned char const*)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc24` | 20 | namespace function | hidden | `edb::DeleteRawText(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc38` | 20 | namespace function | hidden | `edb::CopyRawTextBlock(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc4c` | 20 | namespace function | hidden | `edb::CreateRawTextBlock_old(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc60` | 152 | namespace function | hidden | `edb::CreateRawTextBlock(FinUString const&, short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fcf8` | 20 | namespace function | hidden | `edb::DoesRawTextBlockExist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd0c` | 16 | namespace function | hidden | `edb::GetNewTextBlockNumber(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd1c` | 12 | namespace function | hidden | `edb::InitEnigmaUndoSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd28` | 12 | namespace function | hidden | `edb::CloseEnigmaUndoSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd34` | 32 | namespace function | hidden | `edb::StartEnigmaEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | — | 1. `int`<br>2. `ftool::FINTOOLID`<br>3. `edb::UndoData const*`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd54` | 20 | namespace function | hidden | `edb::EndEnigmaEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd68` | 12 | namespace function | hidden | `edb::CancelEnigmaEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd74` | 12 | namespace function | hidden | `edb::UndoEnigmaEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd80` | 12 | namespace function | hidden | `edb::RedoEnigmaEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd8c` | 20 | namespace function | hidden | `edb::GetNextTransactionID(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fda0` | 20 | namespace function | hidden | `edb::GetPrevTransactionID(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fdb4` | 12 | namespace function | hidden | `edb::GetLastTransactionID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fdc0` | 80 | namespace function | hidden | `edb::MergeUndoTransactions(unsigned int, unsigned int, int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe10` | 20 | namespace function | hidden | `edb::DeleteUndoTransaction(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe24` | 24 | namespace function | hidden | `edb::DeleteUndoTransactions(short, unsigned int, unsigned int)` | — | 1. `short`<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe3c` | 16 | namespace function | hidden | `edb::IsUndoTransactionEmpty(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe4c` | 40 | method | hidden | `edb::SpecialEditUndoRecord::LogEditSpecial() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe74` | 88 | namespace function | hidden | `edb::SetupGraphicTempFile(ENIGMAFILE&, ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fecc` | 108 | namespace function | hidden | `edb::CopyGraphicData(ENIGMAFILE&, ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ff38` | 172 | namespace function | hidden | `edb::SetupGraphicRecord(ENIGMAFILE&, bool, edb::GraphicRecord&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `edb::GraphicRecord&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ffe4` | 128 | namespace function | hidden | `edb::CreateGraphic(ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690064` | 20 | namespace function | hidden | `edb::NextGraphic(ENIGMAFILE&, unsigned short&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690078` | 20 | namespace function | hidden | `edb::LoadGraphic(ENIGMAFILE&, unsigned short)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069008c` | 16 | namespace function | hidden | `edb::LoadGraphic(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069009c` | 20 | namespace function | hidden | `edb::LoadGraphic(unsigned short, edb::GraphicRecord&)` | — | 1. `unsigned short`<br>2. `edb::GraphicRecord&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006900b0` | 20 | namespace function | hidden | `edb::SaveGraphic(unsigned short, edb::GraphicRecord const&)` | — | 1. `unsigned short`<br>2. `edb::GraphicRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006900c4` | 128 | namespace function | hidden | `edb::SaveGraphic(unsigned short, ENIGMAFILE&, bool)` | — | 1. `unsigned short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690144` | 12 | namespace function | hidden | `edb::GetNewGraphicCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690150` | 260 | namespace function | hidden | `edb::CreatePreset(ENIGMAFILE&, bool, unsigned short)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690254` | 16 | namespace function | hidden | `edb::DeletePreset(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690264` | 20 | namespace function | hidden | `edb::NextPreset(ENIGMAFILE&, unsigned short&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690278` | 20 | namespace function | hidden | `edb::LoadPreset(unsigned short, edb::PresetRecord&)` | — | 1. `unsigned short`<br>2. `edb::PresetRecord&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069028c` | 20 | namespace function | hidden | `edb::SavePreset(unsigned short, edb::PresetRecord const&)` | — | 1. `unsigned short`<br>2. `edb::PresetRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006902a0` | 328 | method | hidden | `edb::DocUndoInfo::GetUndoInfo(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006903e8` | 24 | namespace function | hidden | `edb::CopyDatabaseItems(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690400` | 192 | namespace function | hidden | `edb::GetCurrentEnigmaDocumentRecordCount(unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&)` | — | 1. `unsigned long&`<br>2. `unsigned long&`<br>3. `unsigned long&`<br>4. `unsigned long&`<br>5. `unsigned long&`<br>6. `unsigned long&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904c0` | 16 | namespace function | hidden | `edb::DeleteAllDocumentRecords(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904d0` | 24 | namespace function | hidden | `edb::DeleteAllCurrentDocumentRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904e8` | 12 | namespace function | hidden | `edb::InvalidateStaffToSlotCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904f4` | 20 | namespace function | hidden | `edb::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` | — | 1. `edb::StaffToSlotKey const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690508` | 16 | namespace function | hidden | `edb::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` | — | 1. `edb::StaffToSlotKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690518` | 16 | namespace function | hidden | `edb::InvalidateFontSpecificationInfoCache(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690528` | 20 | namespace function | hidden | `edb::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | — | 1. `short`<br>2. `FontSpecificationInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069053c` | 36 | namespace function | hidden | `edb::GetFontSpecificationInfoFromCache(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690560` | 16 | method | hidden | `HENTRY::CreateEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690570` | 44 | method | hidden | `HENTRY::DeleteEntry(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069059c` | 16 | method | hidden | `HENTRY::ExistEntry(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006905ac` | 80 | method | hidden | `HENTRY::LoadEntry(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006905fc` | 80 | method | hidden | `HENTRY::LoadEntryForPart(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069064c` | 4 | method | hidden | `HENTRY::SaveEntry(bool, EntryUnlinkableItems) const` | — | 1. `bool`<br>2. `EntryUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690650` | 4 | method | hidden | `HENTRY::SaveEntryForPart(short, bool, EntryUnlinkableItems) const` | — | 1. `short`<br>2. `bool`<br>3. `EntryUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690654` | 16 | method | hidden | `HENTRY::SaveEntryScore() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690664` | 4 | destructor | hidden | `edb::eDocRec::~eDocRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690668` | 20 | destructor | hidden | `edb::eDocRec::~eDocRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069067c` | 8 | method | hidden | `edb::eDocRec::GetOtherRecMgrID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690684` | 8 | method | hidden | `edb::eDocRec::GetDetailRecMgrID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069068c` | 8 | thunk | hidden | `non-virtual thunk to edb::eDocRec::~eDocRec()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690694` | 24 | thunk | hidden | `non-virtual thunk to edb::eDocRec::~eDocRec()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006906ac` | 52 | destructor | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()`<br>also `edb::eDocList::~eDocList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006906e0` | 12 | template instantiation | hidden | `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006906ec` | 24 | thunk | hidden | `non-virtual thunk to edb::eDocList::~eDocList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690704` | 56 | thunk | hidden | `non-virtual thunk to edb::eDocList::~eDocList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069073c` | 448 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value && is_constructible<edb::TextTagRecord, std::__1::iterator_traits<edb::TextTagRecord*>::reference>::value, void>::type std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::assign<edb::TextTagRecord*>(edb::TextTagRecord*, edb::TextTagRecord*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value && is_constructible<edb::TextTagRecord, std::__1::iterator_traits<edb::TextTagRecord*>::reference>::value, void>::type` | 1. `edb::TextTagRecord*`<br>2. `edb::TextTagRecord*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006908fc` | 172 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value, void>::type std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__construct_at_end<edb::TextTagRecord*>(edb::TextTagRecord*, edb::TextTagRecord*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextTagRecord*>::value, void>::type` | 1. `edb::TextTagRecord*`<br>2. `edb::TextTagRecord*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006909a8` | 108 | library | hidden | `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__vdeallocate()`<br>also `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690a14` | 88 | library | hidden | `std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>::__vallocate(unsigned long)`<br>also `std::__1::vector<XmlAttribute, std::__1::allocator<XmlAttribute>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690a6c` | 388 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value && is_constructible<edb::TextNumberRecord, std::__1::iterator_traits<edb::TextNumberRecord*>::reference>::value, void>::type std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::assign<edb::TextNumberRecord*>(edb::TextNumberRecord*, edb::TextNumberRecord*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value && is_constructible<edb::TextNumberRecord, std::__1::iterator_traits<edb::TextNumberRecord*>::reference>::value, void>::type` | 1. `edb::TextNumberRecord*`<br>2. `edb::TextNumberRecord*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690bf0` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value, void>::type std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__construct_at_end<edb::TextNumberRecord*>(edb::TextNumberRecord*, edb::TextNumberRecord*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::TextNumberRecord*>::value, void>::type` | 1. `edb::TextNumberRecord*`<br>2. `edb::TextNumberRecord*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690c70` | 108 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690cdc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690d24` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690d50` | 12 | template instantiation | hidden | `FinVector<edb::TextNumberRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690d5c` | 128 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::vector(std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>> const&)` | — | 1. `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690ddc` | 104 | library | hidden | `std::__1::__vector_base<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690e44` | 140 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100690ed0` | 324 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691014` | 112 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691084` | 188 | library | hidden | `std::__1::vector<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&)` | — | 1. `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691140` | 120 | library | hidden | `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::TextNumberRecord>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::TextNumberRecord>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006911b8` | 84 | library | hidden | `std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::TextNumberRecord, std::__1::allocator<edb::TextNumberRecord>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069120c` | 12 | template instantiation | hidden | `FinVector<edb::OtherTagRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691218` | 140 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006912a4` | 328 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006913ec` | 144 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>&)` | — | 1. `std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069147c` | 120 | library | hidden | `std::__1::__split_buffer<TGRAPHIC, std::__1::allocator<TGRAPHIC>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TGRAPHIC>&)`<br>also `std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::OtherTagRecord>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TGRAPHIC>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006914f4` | 12 | template instantiation | hidden | `FinVector<edb::TextTagRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691500` | 104 | library | hidden | `std::__1::__vector_base<XmlAttribute, std::__1::allocator<XmlAttribute>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691568` | 148 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006915fc` | 400 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069178c` | 232 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>&)` | — | 1. `std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691874` | 124 | library | hidden | `std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::TextTagRecord>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::TextTagRecord>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006918f0` | 84 | library | hidden | `std::__1::__split_buffer<XmlAttribute, std::__1::allocator<XmlAttribute>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691944` | 56 | destructor | hidden | `edb::GraphicList::~GraphicList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069197c` | 56 | destructor | hidden | `edb::PresetList::~PresetList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006919b4` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::GraphicRecord>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::GraphicRecord>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::GraphicRecord>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::GraphicRecord>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned short, edb::PresetRecord>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::PresetRecord>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::PresetRecord>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::PresetRecord>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::GraphicRecord>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006919fc` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<int, edb::FinEntry>, std::__1::__map_value_compare<int, std::__1::__value_type<int, edb::FinEntry>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, edb::FinEntry>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<int, edb::FinEntry>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691a44` | 12 | template instantiation | hidden | `FinVector<edb::DetailTagRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691a50` | 104 | library | hidden | `std::__1::__vector_base<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::~__vector_base()`<br>also `std::__1::__vector_base<GraphicID, std::__1::allocator<GraphicID>>::~__vector_base()`<br>also `std::__1::__vector_base<InstMeasRange, std::__1::allocator<InstMeasRange>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691ab8` | 140 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691b44` | 340 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691c98` | 144 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>&)` | — | 1. `std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691d28` | 120 | library | hidden | `std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::DetailTagRecord>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::DetailTagRecord>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100691da0` | 328 | constructor | hidden | `edb::DetailTagRecord::DetailTagRecord(edb::DetailTagRecord const&)` | none (constructor) | 1. `edb::DetailTagRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691ee8` | 68 | destructor | hidden | `edb::DetailTagRecord::~DetailTagRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691f2c` | 68 | destructor | hidden | `edb::DetailTagRecord::~DetailTagRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691f70` | 40 | method | hidden | `edb::DetailTagRecord::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691f98` | 40 | method | hidden | `edb::DetailTagRecord::GetDataPtr(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691fc0` | 52 | method | hidden | `edb::DetailTagRecord::GetEntryDetailDataPtr(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100691ff4` | 84 | library | hidden | `std::__1::__split_buffer<FinUString, std::__1::allocator<FinUString>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<InstMeasRange, std::__1::allocator<InstMeasRange>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692048` | 168 | library | hidden | `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::vector(std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>> const&)` | — | 1. `std::__1::vector<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006920f0` | 136 | library | hidden | `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>>::vector(std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>> const&)` | — | 1. `std::__1::vector<edb::TextTagRecord, std::__1::allocator<edb::TextTagRecord>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692178` | 280 | destructor | hidden | `edb::eDocRec::~eDocRec()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692290` | 72 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::~__hash_table()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006922d8` | 124 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692354` | 324 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692498` | 144 | library | hidden | `std::__1::vector<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::__swap_out_circular_buffer(std::__1::__split_buffer<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>&>&)` | — | 1. `std::__1::__split_buffer<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692528` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692584` | 116 | constructor | hidden | `FinSmartPtr<edb::eDocRec>::FinSmartPtr(edb::eDocRec const*)` | none (constructor) | 1. `edb::eDocRec const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006925f8` | 68 | destructor | hidden | `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::eDocRec>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069263c` | 68 | destructor | hidden | `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::eDocRec>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692680` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr(FinStrictSmartPtr<edb::eDocRec> const&)` | none (constructor) | 1. `FinStrictSmartPtr<edb::eDocRec> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692718` | 108 | constructor | hidden | `FinSmartPtr<edb::eDocRec>::FinSmartPtr(FinSmartPtr<edb::eDocRec> const&)` | none (constructor) | 1. `FinSmartPtr<edb::eDocRec> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692784` | 64 | destructor | hidden | `FinVector<TGRAPHIC>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006927c4` | 12 | template instantiation | hidden | `FinVector<TGRAPHIC>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006927d0` | 60 | library | hidden | `std::__1::vector<TGRAPHIC, std::__1::allocator<TGRAPHIC>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069280c` | 464 | library | hidden | `std::__1::vector<TGRAPHIC, std::__1::allocator<TGRAPHIC>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006929dc` | 64 | destructor | hidden | `FinVector<PageOssiaAssign>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692a1c` | 12 | template instantiation | hidden | `FinVector<PageOssiaAssign>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692a28` | 60 | library | hidden | `std::__1::vector<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692a64` | 448 | library | hidden | `std::__1::vector<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692c24` | 120 | library | hidden | `std::__1::__split_buffer<PageOssiaAssign, std::__1::allocator<PageOssiaAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PageOssiaAssign>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PageOssiaAssign>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692c9c` | 52 | destructor | hidden | `FinVector<PageTextAssign>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692cd0` | 12 | template instantiation | hidden | `FinVector<PageTextAssign>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100692cdc` | 148 | library | hidden | `std::__1::vector<PageTextAssign, std::__1::allocator<PageTextAssign>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692d70` | 504 | library | hidden | `std::__1::vector<PageTextAssign, std::__1::allocator<PageTextAssign>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692f68` | 124 | library | hidden | `std::__1::__split_buffer<PageTextAssign, std::__1::allocator<PageTextAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PageTextAssign>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PageTextAssign>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100692fe4` | 84 | library | hidden | `std::__1::__split_buffer<PageTextAssign, std::__1::allocator<PageTextAssign>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100693038` | 104 | library | hidden | `std::__1::__vector_base<PageTextAssign, std::__1::allocator<PageTextAssign>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006930a0` | 652 | library | hidden | `std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>>::unordered_map(std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>> const&)` | — | 1. `std::__1::unordered_map<edb::StaffToSlotKey, short, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, std::__1::allocator<std::__1::pair<edb::StaffToSlotKey const, short>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069332c` | 228 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::rehash(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100693410` | 416 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::__rehash(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006935b0` | 144 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::vector(std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>> const&)` | — | 1. `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100693640` | 100 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006936a4` | 248 | library | hidden | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, void*>*> std::__1::__hash_table<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::__unordered_map_hasher<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, edb::StaffToSlotKeyHasher, std::__1::equal_to<edb::StaffToSlotKey>, true>, std::__1::__unordered_map_equal<edb::StaffToSlotKey, std::__1::__hash_value_type<edb::StaffToSlotKey, short>, std::__1::equal_to<edb::StaffToSlotKey>, edb::StaffToSlotKeyHasher, true>, std::__1::allocator<std::__1::__hash_value_type<edb::StaffToSlotKey, short>>>::find<edb::StaffToSlotKey>(edb::StaffToSlotKey const&)` | `std::__1::__hash_iterator<std::__1::__hash_node<std::__1::__hash_value_type<edb::StaffToSlotKey, short>, void*>*>` | 1. `edb::StaffToSlotKey const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10069379c` | 304 | library | hidden | `std::__1::vector<std::__1::optional<FontSpecificationInfo>, std::__1::allocator<std::__1::optional<FontSpecificationInfo>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006938cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006938dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006938ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006938f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006938fc` | 572 | static initializer | file-local | `__GLOBAL__sub_I_edbDocList.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:388` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16998` | 52 | cold clone | file-local | `MachineIDServer::GenerateFallbackMachineID() (.cold.1)`<br>part of `0x100687bd0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100687bd0; range-inference:388` |
| `0x100b169cc` | 64 | cold clone | file-local | `MachineIDServer::CreateAndCacheMachineID(unsigned char const*, unsigned long, int) (.cold.1)`<br>part of `0x100687e5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100687e5c; range-inference:388` |
| `0x100b16a0c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.1)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16a30` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.2)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16a54` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.3)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16a78` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.4)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16a9c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.5)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16ac0` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.6)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16ae4` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.7)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16b08` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.8)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |
| `0x100b16b2c` | 36 | cold clone | file-local | `edb::eDocList::CopyDatabaseItems(short, short, short) (.cold.9)`<br>part of `0x10068a2c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10068a2c4; range-inference:388` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cca9` | 92 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>` | most functions of `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>` are here |  | `NSt3__120__shared_ptr_emplaceINS_4pairINS_10shared_ptrI9Mach` |
| `0x10286cd05` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for Attacher` | most functions of `Attacher` are here |  | `8Attacher` |
| `0x10286cd0f` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PageAttacher` | most functions of `PageAttacher` are here |  | `12PageAttacher` |
| `0x10286cd1e` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasureAttacher` | most functions of `MeasureAttacher` are here |  | `15MeasureAttacher` |
| `0x10286cd50` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::eDocRec` | most functions of `edb::eDocRec` are here |  | `N3edb7eDocRecE` |
| `0x10286cd5f` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::eDocList` | most functions of `edb::eDocList` are here |  | `N3edb8eDocListE` |
| `0x10286cd6f` | 48 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinStrictSmartPtr<edb::eDocRec>>` | most functions of `FinVector<FinStrictSmartPtr<edb::eDocRec>>` are here |  | `9FinVectorI17FinStrictSmartPtrIN3edb7eDocRecEEE` |
| `0x10286cd9f` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::TextNumberRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextNumberRecord>` are here”, pointed to range 313) |  | `9FinVectorIN3edb16TextNumberRecordEE` |
| `0x10286cdc4` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::OtherTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::OtherTagRecord>` are here”, pointed to range 147) |  | `9FinVectorIN3edb14OtherTagRecordEE` |
| `0x10286cde7` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::TextTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextTagRecord>` are here”, pointed to range 313) |  | `9FinVectorIN3edb13TextTagRecordEE` |
| `0x10286ce09` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::GraphicList` | lies between data placed in this file (other evidence, “most functions of `edb::GraphicList` are here”, pointed to range 389) |  | `N3edb11GraphicListE` |
| `0x10286ce1d` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::PresetList` | lies between data placed in this file (other evidence, “most functions of `edb::PresetList` are here”, pointed to range 77) |  | `N3edb10PresetListE` |
| `0x10286ce30` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::DetailTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::DetailTagRecord>` are here”, pointed to range 274) |  | `9FinVectorIN3edb15DetailTagRecordEE` |
| `0x10286ce54` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailTagRecord` | most functions of `edb::DetailTagRecord` are here |  | `N3edb15DetailTagRecordE` |
| `0x10286ce6c` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinStrictSmartPtr<edb::eDocRec>` | most functions of `FinStrictSmartPtr<edb::eDocRec>` are here |  | `17FinStrictSmartPtrIN3edb7eDocRecEE` |
| `0x10286ce90` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<edb::eDocRec>` | most functions of `FinSmartPtr<edb::eDocRec>` are here |  | `11FinSmartPtrIN3edb7eDocRecEE` |
| `0x10286ceae` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TGRAPHIC>` | most functions of `FinVector<TGRAPHIC>` are here |  | `9FinVectorI8TGRAPHICE` |
| `0x10286cec4` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PageOssiaAssign>` | most functions of `FinVector<PageOssiaAssign>` are here |  | `9FinVectorI15PageOssiaAssignE` |
| `0x10286cee2` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PageTextAssign>` | most functions of `FinVector<PageTextAssign>` are here |  | `9FinVectorI14PageTextAssignE` |
| `0x1028f86d0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>` | used by code in this file only | 3 functions (`MachineIDServer::CacheMachineID`, `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028f8708` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>` | most functions of `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028f8720` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for Attacher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 1 function (`XGraphic::MakeAttacher`) | 1 group, 8 slots; see Classes |
| `0x1028f8770` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for Attacher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 2 functions (`XGraphic::SetDeviceRect`, `XGraphic::IsIndRightPagePos`) | no base |
| `0x1028f8780` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PageAttacher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 1 function (`XGraphic::MakeAttacher`) | 1 group, 8 slots; see Classes |
| `0x1028f87d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PageAttacher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 2 functions (`XGraphic::SetDeviceRect`, `XGraphic::IsIndRightPagePos`) | single base: `Attacher` (public) |
| `0x1028f87e8` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasureAttacher` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 545) | 1 function (`XGraphic::MakeAttacher`) | 1 group, 9 slots; see Classes |
| `0x1028f8840` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasureAttacher` | most functions of `MeasureAttacher` are here |  | single base: `Attacher` (public) |
| `0x1028f8858` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::eDocList` | used by code in this file only | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`) | 2 groups, 13 slots; see Classes |
| `0x1028f88e0` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::eDocRec` | used by code in this file only | 3 functions (`edb::eDocRec::eDocRec`, `edb::eDocRec::eDocRec`, …) | 2 groups, 18 slots; see Classes |
| `0x1028f8990` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::eDocRec` | most functions of `edb::eDocRec` are here |  | multiple or virtual bases (2): `edb::eDatabaseObject` (public, offset 0), `SharedLockableBase` (public, offset 8) |
| `0x1028f89c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinStrictSmartPtr<edb::eDocRec>>` | most functions of `FinVector<FinStrictSmartPtr<edb::eDocRec>>` are here |  | no base |
| `0x1028f89d8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::eDocList` | most functions of `edb::eDocList` are here |  | multiple or virtual bases (2): `FinVector<FinStrictSmartPtr<edb::eDocRec>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028f8a10` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::TextNumberRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextNumberRecord>` are here”, pointed to range 313) | 14 functions (`edb::TextTagList::append_text`, `edb::TextTagList::put_text`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8a38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::TextNumberRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextNumberRecord>` are here”, pointed to range 313) |  | no base |
| `0x1028f8a48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::OtherTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::OtherTagRecord>` are here”, pointed to range 147) | 7 functions (`FinVector<edb::OtherTagRecord>::~FinVector`, `FinVector<edb::OtherTagRecord>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8a70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::OtherTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::OtherTagRecord>` are here”, pointed to range 147) |  | no base |
| `0x1028f8a80` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::TextTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextTagRecord>` are here”, pointed to range 313) | 7 functions (`FinVector<edb::TextTagRecord>::~FinVector`, `FinVector<edb::TextTagRecord>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8aa8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::TextTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::TextTagRecord>` are here”, pointed to range 313) |  | no base |
| `0x1028f8ab8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::GraphicList` | virtual functions of `edb::GraphicList` are in this file | 6 functions (`edb::eDocRec::eDocRec`, `edb::GraphicList::~GraphicList`, …) | 1 group, 2 slots; see Classes |
| `0x1028f8ad8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::GraphicList` | lies between data placed in this file (other evidence, “most functions of `edb::GraphicList` are here”, pointed to range 389) |  | no base |
| `0x1028f8ae8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::PresetList` | virtual functions of `edb::PresetList` are in this file | 6 functions (`edb::PresetList::PresetList`, `edb::eDocRec::eDocRec`, …) | 1 group, 2 slots; see Classes |
| `0x1028f8b08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::PresetList` | lies between data placed in this file (other evidence, “most functions of `edb::PresetList` are here”, pointed to range 77) |  | no base |
| `0x1028f8b18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::DetailTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::DetailTagRecord>` are here”, pointed to range 274) | 8 functions (`edb::DetailTagList::DetailTagList`, `FinVector<edb::DetailTagRecord>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8b40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::DetailTagRecord>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edb::DetailTagRecord>` are here”, pointed to range 274) |  | no base |
| `0x1028f8b50` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailTagRecord` | most functions of `edb::DetailTagRecord` are here | 4 functions (`edb::DetailTagRecord::DetailTagRecord`, `edb::DetailTagRecord::DetailTagRecord`, …) | 1 group, 8 slots; see Classes |
| `0x1028f8ba0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailTagRecord` | most functions of `edb::DetailTagRecord` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028f8bb8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinStrictSmartPtr<edb::eDocRec>` | used by code in this file only | 2 functions (`FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr`, `FinStrictSmartPtr<edb::eDocRec>::FinStrictSmartPtr`) | 1 group, 2 slots; see Classes |
| `0x1028f8bd8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<edb::eDocRec>` | most functions of `FinSmartPtr<edb::eDocRec>` are here |  | no base |
| `0x1028f8be8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinStrictSmartPtr<edb::eDocRec>` | most functions of `FinStrictSmartPtr<edb::eDocRec>` are here |  | single base: `FinSmartPtr<edb::eDocRec>` (public) |
| `0x1028f8c00` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<edb::eDocRec>` | used by code in this file only | 5 functions (`FinSmartPtr<edb::eDocRec>::FinSmartPtr`, `FinSmartPtr<edb::eDocRec>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x1028f8c20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinStrictSmartPtr<edb::eDocRec>>` | used by code in this file only | 4 functions (`FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector`, `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8c48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TGRAPHIC>` | used by code in this file only | 3 functions (`edb::eDocList::AdjustPageAttachedGraphics`, `FinVector<TGRAPHIC>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8c70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TGRAPHIC>` | most functions of `FinVector<TGRAPHIC>` are here |  | no base |
| `0x1028f8c80` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PageOssiaAssign>` | used by code in this file only | 3 functions (`edb::eDocList::AdjustPageAttachedOssias`, `FinVector<PageOssiaAssign>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8ca8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PageOssiaAssign>` | most functions of `FinVector<PageOssiaAssign>` are here |  | no base |
| `0x1028f8cb8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PageTextAssign>` | used by code in this file only | 3 functions (`edb::eDocList::AdjustPageAttachedText`, `FinVector<PageTextAssign>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f8ce0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PageTextAssign>` | most functions of `FinVector<PageTextAssign>` are here |  | no base |
| `0x102b7e258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDocList.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7e3a8` | ≤ 40 | `__DATA,__bss` | qualified variable | file-local | `edb::DocumentList` | used only by code in this file | 140 functions (`edb::LoadOther`, `edb::LoadOtherPart`, …): write 16 at +0x0; write 16 at +0x10; write 8 at +0x20 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>`

Vtable `0x1028f86d0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::~__shared_ptr_emplace()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<std::__1::pair<std::__1::shared_ptr<MachineID>, int>, std::__1::allocator<std::__1::pair<std::__1::shared_ptr<MachineID>, int>>>::__on_zero_shared()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `Attacher`

Vtable `0x1028f8720`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `Attacher::GetPercent_Double(short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `Attacher::GetDeviceRef(short, short, int&, int&) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `PageAttacher`

Vtable `0x1028f8780`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `Attacher` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PageAttacher::GetPercent_Double(short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `PageAttacher::GetDeviceRef(short, short, int&, int&) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `PageAttacher::OnPage(short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 5 | function `PageAttacher::IsRightPage(short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 6 | function `PageAttacher::Align(short, short, ERECT&) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 7 | function `PageAttacher::UnAlign(short, short, ERECT&) const` | [388](388-edbDocList.cpp.md) |

</details>
### `MeasureAttacher`

Vtable `0x1028f87e8`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `Attacher` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasureAttacher::GetPercent_Double(short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `MeasureAttacher::GetDeviceRef(short, short, int&, int&) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `MeasureAttacher::GetHorizPercent_Double() const` | [388](388-edbDocList.cpp.md) |

</details>
### `edb::eDocList`

Vtable `0x1028f8858`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<FinStrictSmartPtr<edb::eDocRec>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::eDocList::GetObjectSize() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 4 | function `edb::eDocList::GetObjectCount() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 5 | function `edb::eDocList::GetRecordCount() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 6 | function `edb::eDocList::GetObjectSlack() const` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::eDocList::~eDocList()` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::eDocList::~eDocList()` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::eDocList::GetObjectSize() const` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::eDocList::GetObjectCount() const` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::eDocList::GetRecordCount() const` | [388](388-edbDocList.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::eDocList::GetObjectSlack() const` | [388](388-edbDocList.cpp.md) |

</details>
### `edb::eDocRec`

Vtable `0x1028f88e0`, 176 bytes, 2 group(s), 18 slot(s). Typeinfo: multiple or virtual bases (2): `edb::eDatabaseObject` (public, offset 0), `SharedLockableBase` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::eDocRec::~eDocRec()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `edb::eDocRec::~eDocRec()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `edb::eDocRec::GetObjectSize() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::eDocRec::GetObjectCount() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 4 | function `edb::eDocRec::GetRecordCount() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 5 | function `edb::eDocRec::GetObjectSlack() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 6 | function `edb::eDocRec::GetOtherRecMgrID(short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 7 | function `edb::eDocRec::GetDetailRecMgrID(short) const` | [388](388-edbDocList.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to edb::eDocRec::~eDocRec()` | [388](388-edbDocList.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to edb::eDocRec::~eDocRec()` | [388](388-edbDocList.cpp.md) |
| 1 (8) | 2 | function `SharedLockableBase::LockExclusive()` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 3 | function `SharedLockableBase::TryLockExclusive()` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 4 | function `SharedLockableBase::TryLockExclusiveFor(unsigned int)` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 5 | function `SharedLockableBase::UnlockExclusive()` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 6 | function `SharedLockableBase::LockShared()` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 7 | function `SharedLockableBase::TryLockShared()` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 8 | function `SharedLockableBase::TryLockSharedFor(unsigned int)` | [480](480-SHDESBOX.CPP.md) |
| 1 (8) | 9 | function `SharedLockableBase::UnlockShared()` | [480](480-SHDESBOX.CPP.md) |

</details>
### `FinVector<edb::TextNumberRecord>`

Vtable `0x1028f8a10`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::TextNumberRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::TextNumberRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<edb::OtherTagRecord>`

Vtable `0x1028f8a48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<edb::TextTagRecord>`

Vtable `0x1028f8a80`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::TextTagRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::TextTagRecord>::~FinVector()` | [313](313-LyricMouse.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::TextTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `edb::GraphicList`

Vtable `0x1028f8ab8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::GraphicList::~GraphicList()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `edb::GraphicList::~GraphicList()` | [388](388-edbDocList.cpp.md) |

</details>
### `edb::PresetList`

Vtable `0x1028f8ae8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::PresetList::~PresetList()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `edb::PresetList::~PresetList()` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<edb::DetailTagRecord>`

Vtable `0x1028f8b18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `edb::DetailTagRecord`

Vtable `0x1028f8b50`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DetailTagRecord::~DetailTagRecord()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `edb::DetailTagRecord::~DetailTagRecord()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `edb::DetailTagRecord::GetObjectSize() const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::DetailTagRecord::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::DetailTagRecord::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::DetailTagRecord::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::DetailTagRecord::GetDataPtr(unsigned short, unsigned short, short) const` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 7 | function `edb::DetailTagRecord::GetEntryDetailDataPtr(int, short) const` | [388](388-edbDocList.cpp.md) |

</details>
### `FinStrictSmartPtr<edb::eDocRec>`

Vtable `0x1028f8bb8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinSmartPtr<edb::eDocRec>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()` | [388](388-edbDocList.cpp.md) |

</details>
### `FinSmartPtr<edb::eDocRec>`

Vtable `0x1028f8c00`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::eDocRec>::~FinSmartPtr()` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<FinStrictSmartPtr<edb::eDocRec>>`

Vtable `0x1028f8c20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<TGRAPHIC>`

Vtable `0x1028f8c48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TGRAPHIC>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinVector<TGRAPHIC>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `FinVector<TGRAPHIC>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<PageOssiaAssign>`

Vtable `0x1028f8c80`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PageOssiaAssign>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinVector<PageOssiaAssign>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `FinVector<PageOssiaAssign>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
### `FinVector<PageTextAssign>`

Vtable `0x1028f8cb8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PageTextAssign>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 1 | function `FinVector<PageTextAssign>::~FinVector()` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 2 | function `FinVector<PageTextAssign>::SetSize(int)` | [388](388-edbDocList.cpp.md) |

</details>
