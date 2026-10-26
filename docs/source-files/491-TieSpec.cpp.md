# TieSpec.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 491 of 635 · previous: [EdbNote.CPP](490-EdbNote.CPP.md) · next: [PercMapRefMarkup.cpp](492-PercMapRefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100812a40` |
| End (exclusive) | `0x10081c038` |
| Bytes | 38,392 |
| Functions | 156 (171 names) |
| Static initializer | `__GLOBAL__sub_I_TieSpec.cpp` at `0x10081bdcc`, 620 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 108, C++ function 7, C function 4, template instantiation 2, library 23 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 1, [Finale](../THIRD-PARTY.md#finale) 159 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 142, file-local 14 |
| Main owners | `FCInstrumentManager` 46, `TieSpec` 44, `FCInstrumentData` 23, (unqualified) 12, `IInstrumentData` 4 |
| Cold parts at the end of the code | 4 (172 bytes) |
| Signatures | parameter types for 152, return types for 17; see [record layouts](record-layouts.md) |
| Data placed here | 115 objects: file-local static 22, function-local static 82, guard variable 1, qualified variable 3, typeinfo 2, typeinfo name 2, vtable 3 |
| Data bytes | 397 exact, plus at most 4,774 more |
| Exception tables | 38 (1,984 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100812a40` | 548 | C++ function | hidden | `EduToEvpu(short, short, int, short, unsigned short, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `unsigned short`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100812c64` | 576 | C++ function | hidden | `EduToEvpuExt(short, int, MS_POSMODE, int, int, int, unsigned short)` | — | 1. `short`<br>2. `int`<br>3. `MS_POSMODE`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100812ea4` | 432 | C++ function | hidden | `EvpuToEdu(int, int, short, short, unsigned short, int)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `unsigned short`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813054` | 780 | C++ function | hidden | `EvpuToEduExt(int, int, short, unsigned short, MS_POSMODE, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `unsigned short`<br>5. `MS_POSMODE`<br>6. `int`<br>7. `int`<br>8. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813360` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813370` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813380` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813388` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813390` | 44 | C++ function | hidden | `InitializeInstrumentDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008133bc` | 168 | method | hidden | `FCInstrumentManager::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813464` | 1,512 | method | hidden | `FCInstrumentManager::LoadSoundmaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813a4c` | 640 | constructor | hidden | `FCInstrumentData::FCInstrumentData(FCInstrumentManager&)` | none (constructor) | 1. `FCInstrumentManager&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813ccc` | 184 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813d84` | 4 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813d88` | 20 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813d9c` | 376 | method | hidden | `FCInstrumentData::GetNumberStyle(STAFF_AUTONUMBER_TYPE&) const` | — | 1. `STAFF_AUTONUMBER_TYPE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813f14` | 52 | method | hidden | `FCInstrumentData::GetStaffOrGroupName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813f48` | 124 | method | hidden | `FCInstrumentManager::LoadInstrumentNames(FCInstrumentData&)` | — | 1. `FCInstrumentData&` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813fc4` | 52 | method | hidden | `FCInstrumentData::GetAbbreviatedName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813ff8` | 12 | method | hidden | `FCInstrumentData::GetFamilies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814004` | 412 | method | hidden | `FCInstrumentManager::GetFamiliesForInstrument(FCInstrumentData const*)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008141a0` | 56 | method | hidden | `FCInstrumentData::GetNumberOfStaves() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008141d8` | 148 | method | hidden | `FCInstrumentData::GetNotationStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081426c` | 88 | method | hidden | `FCInstrumentData::GetShowNoteColors() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008142c4` | 88 | method | hidden | `FCInstrumentData::GetSingleLineStaff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081431c` | 76 | method | hidden | `FCInstrumentData::IsPercussion() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814368` | 208 | method | hidden | `FCInstrumentData::GetDefaultClef(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814438` | 920 | method | hidden | `FCInstrumentData::StringToEClef(FinString const&) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008147d0` | 68 | method | hidden | `FCInstrumentData::GetTransposedClef() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814814` | 132 | method | hidden | `FCInstrumentData::GetRawTransposition() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814898` | 1,432 | constructor | hidden | `FCInstrumentManager::FCInstrumentManager()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814e30` | 1,436 | method | hidden | `FCInstrumentManager::OpenDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008153cc` | 1,016 | method | hidden | `FCInstrumentManager::GetFilters()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008157c4` | 40 | library | file-local | `std::__1::map<int, FCSound*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCSound*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008157ec` | 40 | library | file-local | `std::__1::map<int, FCSoundmap*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCSoundmap*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100815814` | 40 | library | file-local | `std::__1::map<int, FCScoreOrderData*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCScoreOrderData*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081583c` | 40 | library | file-local | `std::__1::map<int, FCInstrumentFilter*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCInstrumentFilter*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100815864` | 40 | library | file-local | `std::__1::map<FamilyFilterIDPair, FCInstrumentFamily*, std::__1::less<FamilyFilterIDPair>, std::__1::allocator<std::__1::pair<FamilyFilterIDPair const, FCInstrumentFamily*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081588c` | 40 | library | file-local | `std::__1::map<int, FCInstrumentData*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCInstrumentData*>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008158b4` | 1,264 | destructor | hidden | `FCInstrumentManager::~FCInstrumentManager()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815da4` | 40 | method | hidden | `FCInstrumentManager::DeleteGeneralMIDISoundmapPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815dcc` | 248 | method | hidden | `FCInstrumentManager::CloseDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100815ec4` | 52 | library | file-local | `std::__1::unique_ptr<FCInstrumentManager, std::__1::default_delete<FCInstrumentManager>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100815ef8` | 336 | method | hidden | `FCInstrumentManager::GetDatabasePath(FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816048` | 692 | method | hidden | `FCInstrumentManager::StoreSoundmap(FCSoundmap*)` | — | 1. `FCSoundmap*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008162fc` | 256 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::Parse(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008163fc` | 908 | method | hidden | `FCInstrumentManager::SetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const&, bool)` | — | 1. `std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816788` | 372 | method | hidden | `FCInstrumentManager::StoreSounds(FCSoundmap*, FinString&)` | — | 1. `FCSoundmap*`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008168fc` | 668 | method | hidden | `FCInstrumentManager::StoreInstrumentSounds(FCSoundmap*, FinString&)` | — | 1. `FCSoundmap*`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816b98` | 844 | method | hidden | `FCInstrumentManager::StoreSoundGroups(FCSoundmap*, FinString&)` | — | 1. `FCSoundmap*`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100816ee4` | 396 | method | hidden | `FCInstrumentManager::GetInstrumentIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817070` | 976 | method | hidden | `FCInstrumentManager::GetInstrumentByID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817440` | 184 | method | hidden | `FCInstrumentManager::GetInstrumentByUUID(boost::uuids::uuid const&, bool)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008174f8` | 272 | method | hidden | `FCInstrumentManager::GetInstrumentByUUID(FinString const&, bool)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817608` | 44 | method | hidden | `FCInstrumentManager::GetUnknownStaffInstUUID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817634` | 136 | method | hidden | `FCInstrumentManager::GetInstrumentByName(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008176bc` | 108 | method | hidden | `FCInstrumentManager::GetInstrumentByStaffNum(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817728` | 624 | method | hidden | `FCInstrumentManager::LoadScoreOrder(SqliteStatement&, FCScoreOrderData*&)` | — | 1. `SqliteStatement&`<br>2. `FCScoreOrderData*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817998` | 348 | method | hidden | `FCInstrumentManager::GetScoreOrders()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817af4` | 56 | method | hidden | `FCInstrumentManager::GetFamilies(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817b2c` | 468 | method | hidden | `FCInstrumentManager::GetFamiliesByParent(FCInstrumentFamily const*, int)` | — | 1. `FCInstrumentFamily const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100817d00` | 932 | method | hidden | `FCInstrumentManager::GetFamilyByID(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008180a4` | 436 | method | hidden | `FCInstrumentManager::GetInstrumentsForFamily(FCInstrumentFamily const*, int)` | — | 1. `FCInstrumentFamily const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818258` | 152 | method | hidden | `FCInstrumentManager::IsInstrumentInFilter(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008182f0` | 228 | method | hidden | `FCInstrumentManager::GetMIDISoundmap(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008183d4` | 72 | method | hidden | `FCInstrumentManager::GetSoundmapByID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081841c` | 252 | method | hidden | `FCInstrumentManager::GetUsableSoundmaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818518` | 196 | method | hidden | `FCInstrumentManager::HaveDeviceForSoundmap(FCSoundmap const*)` | — | 1. `FCSoundmap const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008185dc` | 120 | library | hidden | `std::__1::deque<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::push_back(FCSoundmap const* const&)` | — | 1. `FCSoundmap const* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100818654` | 72 | method | hidden | `FCInstrumentManager::GetSoundByID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081869c` | 176 | method | hidden | `FCInstrumentManager::GetSoundByUUID(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081874c` | 188 | method | hidden | `FCInstrumentManager::GetSoundByUUID(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818808` | 452 | method | hidden | `FCInstrumentManager::GetPreferredSoundForInstrument(FCInstrumentData const*, FCSoundmap const*, bool)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `FCSoundmap const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008189cc` | 228 | method | hidden | `FCInstrumentManager::GetDefaultSoundInSoundmap(FCInstrumentData const*, FCSoundmap const*)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `FCSoundmap const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818ab0` | 312 | method | hidden | `FCInstrumentManager::GetSoundsForInstrument(FCInstrumentData const*, FCSoundmap const*)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `FCSoundmap const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818be8` | 120 | library | hidden | `std::__1::deque<FCSound*, std::__1::allocator<FCSound*>>::push_back(FCSound* const&)` | — | 1. `FCSound* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100818c60` | 172 | method | hidden | `FCInstrumentManager::GetRangeForInstrument(FCInstrumentData const*, RANGECHECK_LEVEL, int&, int&)` | — | 1. `FCInstrumentData const*` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData))<br>2. `RANGECHECK_LEVEL`<br>3. `int&`<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100818d0c` | 1,408 | method | hidden | `FCInstrumentManager::GetInstUUIDForStaff(StaffSpecBase const&, FinUString const&, bool, int)` | — | 1. `StaffSpecBase const&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081928c` | 224 | method | hidden | `FCInstrumentManager::IsUnknownInstrument(boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081936c` | 44 | method | hidden | `FCInstrumentManager::GetBlankStaffInstUUID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819398` | 192 | method | hidden | `FCInstrumentManager::IsInstrumentChangeAllowed(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819458` | 324 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::Write(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081959c` | 288 | method | hidden | `FCInstrumentManager::GetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&)` | — | 1. `std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008196bc` | 68 | C++ function | hidden | `SetSoundmapPrioritiesInitialized(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819700` | 24 | C++ function | hidden | `GetSoundmapPrioritiesInitialized()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819718` | 32 | method | hidden | `FCInstrumentData::IsMultiStaff() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819738` | 8 | method | hidden | `FCInstrumentData::GetUseKeySigs() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819740` | 8 | method | hidden | `FCInstrumentData::GetFretInstrument() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819748` | 8 | method | hidden | `FCInstrumentData::GetUseTabLetters() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819750` | 8 | method | hidden | `FCInstrumentData::GetPercNote() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819758` | 8 | method | hidden | `FCInstrumentData::GetPercLayout() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819760` | 52 | destructor | hidden | `IInstrumentData::~IInstrumentData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819794` | 52 | destructor | hidden | `IInstrumentData::~IInstrumentData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197c8` | 8 | method | hidden | `IInstrumentData::GetAbbreviatedName() const`<br>also `IInstrumentData::GetFretInstrument() const`<br>also `IInstrumentData::GetPercLayout() const`<br>also `IInstrumentData::GetPercNote() const`<br>also `IInstrumentData::GetStaffOrGroupName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197d0` | 8 | method | hidden | `IInstrumentData::GetRawTransposition() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008197d8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819820` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081984c` | 128 | destructor | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::~XMLWriteTemplate()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008198cc` | 4 | library | hidden | `std::__1::stack<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::deque<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~stack()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008198d0` | 72 | library | hidden | `std::__1::__deque_base<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819918` | 288 | library | hidden | `std::__1::__deque_base<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819a38` | 56 | destructor | hidden | `FCInstrumentFilter::~FCInstrumentFilter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819a70` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCInstrumentData*>, std::__1::__tree_node<std::__1::__value_type<int, FCInstrumentData*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCInstrumentData*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCInstrumentData*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCInstrumentData*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCInstrumentData*>>(int const&, std::__1::pair<int, FCInstrumentData*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::__tree_node<std::__1::__value_type<int, FCInstrumentFilter*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCInstrumentFilter*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCInstrumentFilter*>>(int const&, std::__1::pair<int, FCInstrumentFilter*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCScoreOrderData*>, std::__1::__tree_node<std::__1::__value_type<int, FCScoreOrderData*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCScoreOrderData*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCScoreOrderData*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCScoreOrderData*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCScoreOrderData*>>(int const&, std::__1::pair<int, FCScoreOrderData*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCSound*>, std::__1::__tree_node<std::__1::__value_type<int, FCSound*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCSound*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCSound*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCSound*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCSound*>>(int const&, std::__1::pair<int, FCSound*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCSoundmap*>, std::__1::__tree_node<std::__1::__value_type<int, FCSoundmap*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCSoundmap*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCSoundmap*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCSoundmap*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCSoundmap*>>(int const&, std::__1::pair<int, FCSoundmap*>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCInstrumentData*>, std::__1::__tree_node<std::__1::__value_type<int, FCInstrumentData*>, void*>*, long>, bool>` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | 1. `int const&`<br>2. `std::__1::pair<int, FCInstrumentData*>&&` (layout: [FCInstrumentData](record-layouts.md#layout-FCInstrumentData)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819b40` | 92 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long> std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::find<FamilyFilterIDPair>(FamilyFilterIDPair const&)` | `std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long>` | 1. `FamilyFilterIDPair const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819b9c` | 440 | library | hidden | `boost::uuids::uuid boost::uuids::string_generator::operator()<char const*>(char const*, char const*) const`<br>also `boost::uuids::uuid boost::uuids::string_generator::operator()<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>) const` | `boost::uuids::uuid` (layout: [uuid](record-layouts.md#layout-uuid)) | none<br>qualifier `<char const*>(char const*, char const*) const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100819d54` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::__emplace_unique_key_args<FamilyFilterIDPair, std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>>(FamilyFilterIDPair const&, std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long>, bool>` | 1. `FamilyFilterIDPair const&`<br>2. `std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819de8` | 120 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::__find_equal<FamilyFilterIDPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FamilyFilterIDPair const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FamilyFilterIDPair const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100819e60` | 808 | library | hidden | `std::__1::deque<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081a188` | 292 | library | hidden | `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>&>::push_back(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>>::push_back(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>&>::push_back(FCSoundmap const**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>>::push_back(FCSoundmap const**&&)` | — | 1. `FCSound**&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081a2ac` | 296 | library | hidden | `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>&>::push_front(FCSound** const&)`<br>also `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>>::push_front(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>&>::push_front(FCSoundmap const** const&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>>::push_front(FCSoundmap const**&&)` | — | 1. `FCSound** const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081a3d4` | 808 | library | hidden | `std::__1::deque<FCSound*, std::__1::allocator<FCSound*>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081a6fc` | 20 | constructor | hidden | `TieSpec::TieSpec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a710` | 140 | method | hidden | `TieSpec::LoadTieSpecByNote(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a79c` | 252 | method | hidden | `TieSpec::NewLoadTieAlterationForPart(int, short, short, short*, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short*`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a898` | 24 | method | hidden | `TieSpec::LoadTieSpecByIncident(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a8b0` | 124 | method | hidden | `TieSpec::LoadTieSpecByIncidentForPart(int, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a92c` | 120 | method | hidden | `TieSpec::IsDefaultTie() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a9a4` | 28 | method | hidden | `TieSpec::SetDefaultTie()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081a9c0` | 68 | method | hidden | `TieSpec::SetTieDirection(TIEDIR)` | — | 1. `TIEDIR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa04` | 28 | method | hidden | `TieSpec::GetTieDirection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa20` | 32 | method | hidden | `TieSpec::CreateDetailKey(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa40` | 24 | method | hidden | `TieSpec::CreateTieSpec(int, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aa58` | 324 | method | hidden | `TieSpec::CreateTieSpecForPart(int, short, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ab9c` | 512 | method | hidden | `TieSpec::SaveTieSpecByIncidentForPart(int, short, short, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ad9c` | 32 | method | hidden | `TieSpec::SaveTieSpec()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081adbc` | 28 | method | hidden | `TieSpec::SaveTieSpecByNote(int, short, short, bool)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081add8` | 184 | method | hidden | `TieSpec::SaveTieSpecForPart(int, short, short, short, bool)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081ae90` | 28 | method | hidden | `TieSpec::SaveTieSpecByIncident(int, short, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081aeac` | 236 | method | hidden | `TieSpec::UnlinkableFieldsMatch(TieSpec const&) const` | — | 1. `TieSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081af98` | 336 | method | hidden | `TieSpec::SetLinkState(short, int, short, short, short, SET_LINK_STATE)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `SET_LINK_STATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b0e8` | 160 | method | hidden | `TieSpec::GetLinkState(short, int, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b188` | 64 | method | hidden | `TieSpec::Delete(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b1c8` | 32 | method | hidden | `TieSpec::Delete(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b1e8` | 128 | method | hidden | `TieSpec::Delete(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b268` | 140 | method | hidden | `TieSpec::DeleteByIncident(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b2f4` | 244 | method | hidden | `TieSpec::Sweep(int&, short&, short, short&)` | — | 1. `int&`<br>2. `short&`<br>3. `short`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b3e8` | 224 | method | hidden | `TieSpec::SweepBack(int&, short&, short, short&)` | — | 1. `int&`<br>2. `short&`<br>3. `short`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b4c8` | 76 | method | hidden | `TieSpec::Exists(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b514` | 28 | method | hidden | `TieSpec::ExistsIncident(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b530` | 60 | method | hidden | `TieSpec::SetTieBreakForTimeSig(TIEBREAK)` | — | 1. `TIEBREAK` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b56c` | 28 | method | hidden | `TieSpec::GetTieBreakForTimeSig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b588` | 60 | method | hidden | `TieSpec::SetTieBreakForKeySig(TIEBREAK)` | — | 1. `TIEBREAK` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b5c4` | 28 | method | hidden | `TieSpec::GetTieBreakForKeySig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b5e0` | 60 | method | hidden | `TieSpec::RemoveManualAdjustments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b61c` | 72 | method | hidden | `TieSpec::GetTiePlacementOption(TiePlacement_OPT) const` | — | 1. `TiePlacement_OPT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b664` | 156 | method | hidden | `TieSpec::SetTiePlacementOption(TiePlacement_OPT, TiePlacement)` | — | 1. `TiePlacement_OPT`<br>2. `TiePlacement` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b700` | 372 | method | hidden | `TieSpec::SetTiePlacementOptionsToGlobals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b874` | 40 | method | hidden | `TieSpec::LogInciToPhysInci(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b89c` | 40 | method | hidden | `TieSpec::PhysInciToLogInci(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b8c4` | 276 | method | hidden | `TieSpec::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081b9d8` | 200 | method | hidden | `TieSpec::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081baa0` | 208 | method | hidden | `TieSpec::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bb70` | 108 | method | hidden | `TieSpec::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bbdc` | 248 | method | hidden | `TieSpec::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bcd4` | 248 | method | hidden | `TieSpec::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081bdcc` | 620 | static initializer | file-local | `__GLOBAL__sub_I_TieSpec.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:491` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19d84` | 36 | cold clone | file-local | `EduToEvpu(short, short, int, short, unsigned short, int) (.cold.1)`<br>part of `0x100812a40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100812a40; range-inference:491` |
| `0x100b19da8` | 36 | cold clone | file-local | `EvpuToEdu(int, int, short, short, unsigned short, int) (.cold.1)`<br>part of `0x100812ea4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100812ea4; range-inference:491` |
| `0x100b19dcc` | 36 | cold clone | file-local | `EvpuToEduExt(int, int, short, unsigned short, MS_POSMODE, int, int, int) (.cold.1)`<br>part of `0x100813054` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100813054; range-inference:491` |
| `0x100b19df0` | 64 | cold clone | file-local | `TieSpec::SetTiePlacementOptionsToGlobals() (.cold.1)`<br>part of `0x10081b700` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081b700; range-inference:491` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871765` | ≤ 38 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectInstrumentIds` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x10287178b` | ≤ 331 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectInstrumentById` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x1028718d6` | ≤ 79 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectInstrumentByUUID` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871925` | ≤ 82 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectInstIDFromName` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871977` | ≤ 98 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectInstrumentStaffName` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x1028719d9` | ≤ 77 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectScoreOrders` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871a26` | ≤ 115 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectScoreOrderById` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871a99` | ≤ 119 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectScoreOrderByUUID` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871b10` | ≤ 146 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectScoreOrderInstruments` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871ba2` | ≤ 56 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectLocales` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871bda` | ≤ 75 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamilyIdFromUUID` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871c25` | ≤ 75 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamilyIdFromName` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871c70` | ≤ 114 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamiliesForInstrument` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871ce2` | ≤ 110 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamilyInstruments` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871d50` | ≤ 98 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundmap` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871db2` | ≤ 76 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSound` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871dfe` | ≤ 73 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundmapInstruments` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871e47` | ≤ 101 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundInstSounds` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871eac` | ≤ 75 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundgroup` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871ef7` | ≤ 78 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundgroupSounds` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871f45` | ≤ 83 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInsertSoundmapPriorities` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871f98` | ≤ 68 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectSoundByUuid` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102871fdc` | ≤ 260 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectPreferredSoundForInstrument` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x1028720e0` | ≤ 63 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectSoundmaps` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x10287211f` | ≤ 159 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectSoundsForInstrument` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x1028721be` | ≤ 136 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectRangeForInstExpertise` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x102872246` | ≤ 68 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFilters` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x10287228a` | ≤ 91 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFiltersForInstrument` | used only by code in this file | 1 function (`FCInstrumentManager::FCInstrumentManager`) |  |
| `0x1028722e5` | ≤ 19 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapSettingsFile` | used only by code in this file | 2 functions (`FCInstrumentManager::LoadSoundmaps`, `FCInstrumentManager::SetSoundmapPriorities`) |  |
| `0x1028722f8` | ≤ 12 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapIdCol` | used only by code in this file | 9 functions (`FCInstrumentManager::StoreSoundmap`, `FCInstrumentManager::SetSoundmapPriorities`, …) |  |
| `0x102872304` | ≤ 14 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapNameCol` | used only by code in this file | 3 functions (`FCInstrumentManager::StoreSoundmap`, `FCInstrumentManager::SetSoundmapPriorities`, …) |  |
| `0x102872312` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapPluginIdCol` | used only by code in this file | 3 functions (`FCInstrumentManager::StoreSoundmap`, `FCInstrumentManager::SetSoundmapPriorities`, …) |  |
| `0x10287231c` | ≤ 11 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapLibraryIdCol` | used only by code in this file | 3 functions (`FCInstrumentManager::StoreSoundmap`, `FCInstrumentManager::SetSoundmapPriorities`, …) |  |
| `0x102872327` | ≤ 9 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapChannelsCol` | used only by code in this file | 1 function (`FCInstrumentManager::StoreSoundmap`) |  |
| `0x102872330` | ≤ 9 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundmapPriorityCol` | used only by code in this file | 2 functions (`FCInstrumentManager::StoreSoundmap`, `FCInstrumentManager::SetSoundmapPriorities`) |  |
| `0x102872339` | ≤ 14 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentIdCol` | used only by code in this file | 14 functions (`FCInstrumentManager::LoadInstrumentNames`, `FCInstrumentManager::GetFamiliesForInstrument`, …) |  |
| `0x102872347` | ≤ 9 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundIdCol` | used only by code in this file | 6 functions (`FCInstrumentManager::StoreSounds`, `FCInstrumentManager::StoreInstrumentSounds`, …) |  |
| `0x102872350` | ≤ 11 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundUuidCol` | used only by code in this file | 2 functions (`FCInstrumentManager::StoreSounds`, `FCInstrumentManager::GetSoundByUUID`) |  |
| `0x10287235b` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundMappingOrderCol` | used only by code in this file | 1 function (`FCInstrumentManager::StoreInstrumentSounds`) |  |
| `0x102872365` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundMappingDefaultCol` | used only by code in this file | 1 function (`FCInstrumentManager::StoreInstrumentSounds`) |  |
| `0x10287236f` | ≤ 9 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundGroupIdCol` | used only by code in this file | 1 function (`FCInstrumentManager::StoreSoundGroups`) |  |
| `0x102872378` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSoundGroupOrderCol` | used only by code in this file | 1 function (`FCInstrumentManager::StoreSoundGroups`) |  |
| `0x102872382` | ≤ 16 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentUuidCol` | used only by code in this file | 2 functions (`FCInstrumentManager::GetInstrumentByID`, `FCInstrumentManager::GetInstrumentByUUID`) |  |
| `0x102872392` | ≤ 16 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentNameCol` | used only by code in this file | 2 functions (`FCInstrumentManager::GetInstrumentByID`, `FCInstrumentManager::GetInstrumentByName`) |  |
| `0x1028723a2` | ≤ 12 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentStaffStyleCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723ae` | ≤ 13 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentNumberStyleCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723bb` | ≤ 8 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentBracketStyleCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723c3` | ≤ 15 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentNotationStyleCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723d2` | ≤ 24 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentBaseUuidCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723ea` | ≤ 7 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentClef1Col` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723f1` | ≤ 7 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentClef2Col` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723f8` | ≤ 7 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentClef3Col` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x1028723ff` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentTransclefCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872409` | ≤ 11 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentUseKeySigsCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872414` | ≤ 14 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentTranspositionCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872422` | ≤ 16 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentFretInstrumentCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872432` | ≤ 16 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentPercNoteCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872442` | ≤ 18 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentPercLayoutCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872454` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstrumentOtherAttrCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetInstrumentByID`) |  |
| `0x102872465` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kStaffNameCol` | used only by code in this file | 1 function (`FCInstrumentManager::LoadInstrumentNames`) |  |
| `0x10287246f` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kStaffAbbrCol` | used only by code in this file | 1 function (`FCInstrumentManager::LoadInstrumentNames`) |  |
| `0x102872480` | ≤ 15 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kScoreOrderIdCol` | used only by code in this file | 1 function (`FCInstrumentManager::LoadScoreOrder`) |  |
| `0x10287248f` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kScoreOrderUuidCol` | used only by code in this file | 1 function (`FCInstrumentManager::LoadScoreOrder`) |  |
| `0x1028724a0` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kScoreOrderNameCol` | used only by code in this file | 1 function (`FCInstrumentManager::LoadScoreOrder`) |  |
| `0x1028724b1` | ≤ 119 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamilyChildren` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamiliesByParent`) |  |
| `0x102872528` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFamilyParentCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamiliesByParent`) |  |
| `0x102872539` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFamilyIdCol` | used only by code in this file | 4 functions (`FCInstrumentManager::GetFamiliesForInstrument`, `FCInstrumentManager::GetFamiliesByParent`, …) |  |
| `0x102872543` | ≤ 188 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectFamilyById` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamilyByID`) |  |
| `0x1028725ff` | ≤ 12 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFamilyUuidCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamilyByID`) |  |
| `0x10287260b` | ≤ 12 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFamilyNameCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamilyByID`) |  |
| `0x102872617` | ≤ 17 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFamilyOtherAttrCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetFamilyByID`) |  |
| `0x102872628` | ≤ 12 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFilterNameCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetFilters`) |  |
| `0x102872634` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kFilterIdCol` | used only by code in this file | 2 functions (`FCInstrumentManager::GetFilters`, `FCInstrumentManager::IsInstrumentInFilter`) |  |
| `0x10287263e` | ≤ 16 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstRangeExpertiseCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetRangeForInstrument`) |  |
| `0x10287264e` | ≤ 14 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstRangeLowMidiNoteCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetRangeForInstrument`) |  |
| `0x10287265c` | ≤ 15 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kInstRangeHighMidiNoteCol` | used only by code in this file | 1 function (`FCInstrumentManager::GetRangeForInstrument`) |  |
| `0x10287266b` | ≤ 44 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kClearSoundmapPriorities` | used only by code in this file | 2 functions (`FCInstrumentManager::SetSoundmapPriorities`, `SetSoundmapPrioritiesInitialized`) |  |
| `0x102872697` | ≤ 131 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectSoundmapID` | used only by code in this file | 1 function (`FCInstrumentManager::SetSoundmapPriorities`) |  |
| `0x10287271a` | ≤ 85 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kUpdateSoundmapPriority` | used only by code in this file | 1 function (`FCInstrumentManager::SetSoundmapPriorities`) |  |
| `0x10287276f` | ≤ 177 | `__TEXT,__const` | function-local static | file-local | `(anonymous namespace)::kSelectOrderedSoundmaps` | used only by code in this file | 1 function (`FCInstrumentManager::GetSoundmapPriorities`) |  |
| `0x102872820` | ≤ 11 | `__TEXT,__const` | file-local static | file-local | `kInstrumentFilterPrintMusic` | used only by code in this file | 1 function (`FCInstrumentManager::GetFilters`) |  |
| `0x10287282b` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCInstrumentData` | most functions of `FCInstrumentData` are here |  | `16FCInstrumentData` |
| `0x10287283e` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IInstrumentData` | most functions of `IInstrumentData` are here |  | `15IInstrumentData` |
| `0x1029022b0` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IInstrumentData` | used by code in this file only | 4 functions (`FCInstrumentData::FCInstrumentData`, `FCInstrumentData::~FCInstrumentData`, …) | 1 group, 16 slots; see Classes |
| `0x102902340` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCInstrumentData` | used by code in this file only | 2 functions (`FCInstrumentData::FCInstrumentData`, `FCInstrumentData::~FCInstrumentData`) | 1 group, 16 slots; see Classes |
| `0x1029023d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IInstrumentData` | most functions of `IInstrumentData` are here |  | no base |
| `0x1029023e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCInstrumentData` | most functions of `FCInstrumentData` are here |  | single base: `IInstrumentData` (public) |
| `0x1029023f8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FamilyFilterIDPair` | used by code in this file only | 2 functions (`FCInstrumentManager::GetFamilyByID`, `std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::__emplace_unique_key_args<FamilyFilterIDPair, std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>>`) | 1 group, 2 slots; see Classes |
| `0x102b91c20` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `FCInstrumentManager::GetInstance()::manager` | static in `FCInstrumentManager::GetInstance()` | 1 function (`FCInstrumentManager::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b91c28` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FCInstrumentManager::GetInstance()::manager` | static in `FCInstrumentManager::GetInstance()` | 1 function (`FCInstrumentManager::GetInstance`) | zero-filled |
| `0x102b91c30` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `FCInstrumentManager::GetInstrumentByUUID(FinString const&, bool)::bGettingUnknownInst` | static in `FCInstrumentManager::GetInstrumentByUUID(FinString const&, bool)` | 1 function (`FCInstrumentManager::GetInstrumentByUUID`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b91c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TieSpec.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc5360` | ≤ 40 | `__DATA,__common` | qualified variable | hidden | `TieSpec::LinkNoOpAllMask` | used by code in this file only | 3 functions (`TieSpec::SetLinkState`, `TieSpec::GetLinkState`, …): read 32 at +0x0; write 16 at +0x0; write 8 at +0x10; write 8 at +0x16; read 8 at +0x20; write 8 at +0x20 | zero-filled |
| `0x102bc5388` | ≤ 40 | `__DATA,__common` | qualified variable | hidden | `TieSpec::LinkAllMask` | used by code in this file only | 3 functions (`TieSpec::SaveTieSpecByIncidentForPart`, `TieSpec::SetLinkState`, …): read 32 at +0x0; write 16 at +0x0; write 8 at +0x10; write 8 at +0x16; read 8 at +0x20; write 8 at +0x20 | zero-filled |
| `0x102bc53b0` | ≤ 40 | `__DATA,__common` | qualified variable | hidden | `TieSpec::LinkNoneMask` | most functions of `TieSpec` are here | 37 functions (`TieSpec::SetNoteID`, `TieSpec::SetXStart`, …): read 32 at +0x0; write 2 at +0x0; write 8 at +0x0; write 8 at +0x2; write 4 at +0x8; write 8 at +0xc; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `IInstrumentData`

Vtable `0x1029022b0`, 144 bytes, 1 group(s), 16 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `IInstrumentData::~IInstrumentData()` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 1 | function `IInstrumentData::~IInstrumentData()` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 2 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 3 | function `IInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 4 | function `IInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `IInstrumentData::GetRawTransposition() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 10 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `IInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `IInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 15 | function `IInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |

</details>
### `FCInstrumentData`

Vtable `0x102902340`, 144 bytes, 1 group(s), 16 slot(s). Typeinfo: single base: `IInstrumentData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCInstrumentData::~FCInstrumentData()` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 1 | function `FCInstrumentData::~FCInstrumentData()` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 2 | function `FCInstrumentData::IsMultiStaff() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 3 | function `FCInstrumentData::GetStaffOrGroupName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 4 | function `FCInstrumentData::GetAbbreviatedName() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 5 | function `FCInstrumentData::GetDefaultClef(int) const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 6 | function `FCInstrumentData::GetRawTransposition() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 7 | function `FCInstrumentData::GetUseKeySigs() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 8 | function `FCInstrumentData::GetTransposedClef() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 9 | function `FCInstrumentData::GetNotationStyle() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 10 | function `FCInstrumentData::GetSingleLineStaff() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 11 | function `FCInstrumentData::GetShowNoteColors() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 12 | function `FCInstrumentData::GetFretInstrument() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 13 | function `FCInstrumentData::GetUseTabLetters() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 14 | function `FCInstrumentData::GetPercNote() const` | [491](491-TieSpec.cpp.md) |
| 0 (0) | 15 | function `FCInstrumentData::GetPercLayout() const` | [491](491-TieSpec.cpp.md) |

</details>
### `FamilyFilterIDPair`

Vtable `0x1029023f8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
