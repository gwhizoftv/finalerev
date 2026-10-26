# TieSpec.cpp

[Index](../SOURCE-FILES.md) · range 491 of 635 · previous: [EdbNote.CPP](490-EdbNote.CPP.md) · next: [PercMapRefMarkup.cpp](492-PercMapRefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100812a40` |
| End (exclusive) | `0x10081c038` |
| Bytes | 38,392 |
| Functions | 156 (171 names) |
| Static initializer | `__GLOBAL__sub_I_TieSpec.cpp` at `0x10081bdcc`, 620 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 108, C++ function 7, C function 4, template instantiation 2, library 23 |
| Linkage | hidden 142, file-local 14 |
| Main owners | `FCInstrumentManager` 46, `TieSpec` 44, `FCInstrumentData` 23, (unqualified) 12, `IInstrumentData` 4 |
| Cold parts at the end of the code | 4 (172 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100812a40` | 548 | C++ function | hidden | `EduToEvpu(short, short, int, short, unsigned short, int)` |
| `0x100812c64` | 576 | C++ function | hidden | `EduToEvpuExt(short, int, MS_POSMODE, int, int, int, unsigned short)` |
| `0x100812ea4` | 432 | C++ function | hidden | `EvpuToEdu(int, int, short, short, unsigned short, int)` |
| `0x100813054` | 780 | C++ function | hidden | `EvpuToEduExt(int, int, short, unsigned short, MS_POSMODE, int, int, int)` |
| `0x100813360` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100813370` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100813380` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100813388` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100813390` | 44 | C++ function | hidden | `InitializeInstrumentDatabase()` |
| `0x1008133bc` | 168 | method | hidden | `FCInstrumentManager::GetInstance()` |
| `0x100813464` | 1,512 | method | hidden | `FCInstrumentManager::LoadSoundmaps()` |
| `0x100813a4c` | 640 | constructor | hidden | `FCInstrumentData::FCInstrumentData(FCInstrumentManager&)` |
| `0x100813ccc` | 184 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` |
| `0x100813d84` | 4 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` |
| `0x100813d88` | 20 | destructor | hidden | `FCInstrumentData::~FCInstrumentData()` |
| `0x100813d9c` | 376 | method | hidden | `FCInstrumentData::GetNumberStyle(STAFF_AUTONUMBER_TYPE&) const` |
| `0x100813f14` | 52 | method | hidden | `FCInstrumentData::GetStaffOrGroupName() const` |
| `0x100813f48` | 124 | method | hidden | `FCInstrumentManager::LoadInstrumentNames(FCInstrumentData&)` |
| `0x100813fc4` | 52 | method | hidden | `FCInstrumentData::GetAbbreviatedName() const` |
| `0x100813ff8` | 12 | method | hidden | `FCInstrumentData::GetFamilies() const` |
| `0x100814004` | 412 | method | hidden | `FCInstrumentManager::GetFamiliesForInstrument(FCInstrumentData const*)` |
| `0x1008141a0` | 56 | method | hidden | `FCInstrumentData::GetNumberOfStaves() const` |
| `0x1008141d8` | 148 | method | hidden | `FCInstrumentData::GetNotationStyle() const` |
| `0x10081426c` | 88 | method | hidden | `FCInstrumentData::GetShowNoteColors() const` |
| `0x1008142c4` | 88 | method | hidden | `FCInstrumentData::GetSingleLineStaff() const` |
| `0x10081431c` | 76 | method | hidden | `FCInstrumentData::IsPercussion() const` |
| `0x100814368` | 208 | method | hidden | `FCInstrumentData::GetDefaultClef(int) const` |
| `0x100814438` | 920 | method | hidden | `FCInstrumentData::StringToEClef(FinString const&) const` |
| `0x1008147d0` | 68 | method | hidden | `FCInstrumentData::GetTransposedClef() const` |
| `0x100814814` | 132 | method | hidden | `FCInstrumentData::GetRawTransposition() const` |
| `0x100814898` | 1,432 | constructor | hidden | `FCInstrumentManager::FCInstrumentManager()` |
| `0x100814e30` | 1,436 | method | hidden | `FCInstrumentManager::OpenDatabase()` |
| `0x1008153cc` | 1,016 | method | hidden | `FCInstrumentManager::GetFilters()` |
| `0x1008157c4` | 40 | library | file-local | `std::__1::map<int, FCSound*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCSound*>>>::~map()` |
| `0x1008157ec` | 40 | library | file-local | `std::__1::map<int, FCSoundmap*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCSoundmap*>>>::~map()` |
| `0x100815814` | 40 | library | file-local | `std::__1::map<int, FCScoreOrderData*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCScoreOrderData*>>>::~map()` |
| `0x10081583c` | 40 | library | file-local | `std::__1::map<int, FCInstrumentFilter*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCInstrumentFilter*>>>::~map()` |
| `0x100815864` | 40 | library | file-local | `std::__1::map<FamilyFilterIDPair, FCInstrumentFamily*, std::__1::less<FamilyFilterIDPair>, std::__1::allocator<std::__1::pair<FamilyFilterIDPair const, FCInstrumentFamily*>>>::~map()` |
| `0x10081588c` | 40 | library | file-local | `std::__1::map<int, FCInstrumentData*, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, FCInstrumentData*>>>::~map()` |
| `0x1008158b4` | 1,264 | destructor | hidden | `FCInstrumentManager::~FCInstrumentManager()` |
| `0x100815da4` | 40 | method | hidden | `FCInstrumentManager::DeleteGeneralMIDISoundmapPtr()` |
| `0x100815dcc` | 248 | method | hidden | `FCInstrumentManager::CloseDatabase()` |
| `0x100815ec4` | 52 | library | file-local | `std::__1::unique_ptr<FCInstrumentManager, std::__1::default_delete<FCInstrumentManager>>::~unique_ptr()` |
| `0x100815ef8` | 336 | method | hidden | `FCInstrumentManager::GetDatabasePath(FinString const&, FinString const&)` |
| `0x100816048` | 692 | method | hidden | `FCInstrumentManager::StoreSoundmap(FCSoundmap*)` |
| `0x1008162fc` | 256 | template instantiation | hidden | `XMLParseTemplate<SoundmapPriorityParser>::Parse(ENIGMAFILE&)` |
| `0x1008163fc` | 908 | method | hidden | `FCInstrumentManager::SetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>> const&, bool)` |
| `0x100816788` | 372 | method | hidden | `FCInstrumentManager::StoreSounds(FCSoundmap*, FinString&)` |
| `0x1008168fc` | 668 | method | hidden | `FCInstrumentManager::StoreInstrumentSounds(FCSoundmap*, FinString&)` |
| `0x100816b98` | 844 | method | hidden | `FCInstrumentManager::StoreSoundGroups(FCSoundmap*, FinString&)` |
| `0x100816ee4` | 396 | method | hidden | `FCInstrumentManager::GetInstrumentIDs()` |
| `0x100817070` | 976 | method | hidden | `FCInstrumentManager::GetInstrumentByID(int)` |
| `0x100817440` | 184 | method | hidden | `FCInstrumentManager::GetInstrumentByUUID(boost::uuids::uuid const&, bool)` |
| `0x1008174f8` | 272 | method | hidden | `FCInstrumentManager::GetInstrumentByUUID(FinString const&, bool)` |
| `0x100817608` | 44 | method | hidden | `FCInstrumentManager::GetUnknownStaffInstUUID()` |
| `0x100817634` | 136 | method | hidden | `FCInstrumentManager::GetInstrumentByName(FinString const&)` |
| `0x1008176bc` | 108 | method | hidden | `FCInstrumentManager::GetInstrumentByStaffNum(short)` |
| `0x100817728` | 624 | method | hidden | `FCInstrumentManager::LoadScoreOrder(SqliteStatement&, FCScoreOrderData*&)` |
| `0x100817998` | 348 | method | hidden | `FCInstrumentManager::GetScoreOrders()` |
| `0x100817af4` | 56 | method | hidden | `FCInstrumentManager::GetFamilies(int)` |
| `0x100817b2c` | 468 | method | hidden | `FCInstrumentManager::GetFamiliesByParent(FCInstrumentFamily const*, int)` |
| `0x100817d00` | 932 | method | hidden | `FCInstrumentManager::GetFamilyByID(int, int)` |
| `0x1008180a4` | 436 | method | hidden | `FCInstrumentManager::GetInstrumentsForFamily(FCInstrumentFamily const*, int)` |
| `0x100818258` | 152 | method | hidden | `FCInstrumentManager::IsInstrumentInFilter(int, int)` |
| `0x1008182f0` | 228 | method | hidden | `FCInstrumentManager::GetMIDISoundmap(bool)` |
| `0x1008183d4` | 72 | method | hidden | `FCInstrumentManager::GetSoundmapByID(int)` |
| `0x10081841c` | 252 | method | hidden | `FCInstrumentManager::GetUsableSoundmaps()` |
| `0x100818518` | 196 | method | hidden | `FCInstrumentManager::HaveDeviceForSoundmap(FCSoundmap const*)` |
| `0x1008185dc` | 120 | library | hidden | `std::__1::deque<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::push_back(FCSoundmap const* const&)` |
| `0x100818654` | 72 | method | hidden | `FCInstrumentManager::GetSoundByID(int)` |
| `0x10081869c` | 176 | method | hidden | `FCInstrumentManager::GetSoundByUUID(boost::uuids::uuid const&)` |
| `0x10081874c` | 188 | method | hidden | `FCInstrumentManager::GetSoundByUUID(FinUString const&)` |
| `0x100818808` | 452 | method | hidden | `FCInstrumentManager::GetPreferredSoundForInstrument(FCInstrumentData const*, FCSoundmap const*, bool)` |
| `0x1008189cc` | 228 | method | hidden | `FCInstrumentManager::GetDefaultSoundInSoundmap(FCInstrumentData const*, FCSoundmap const*)` |
| `0x100818ab0` | 312 | method | hidden | `FCInstrumentManager::GetSoundsForInstrument(FCInstrumentData const*, FCSoundmap const*)` |
| `0x100818be8` | 120 | library | hidden | `std::__1::deque<FCSound*, std::__1::allocator<FCSound*>>::push_back(FCSound* const&)` |
| `0x100818c60` | 172 | method | hidden | `FCInstrumentManager::GetRangeForInstrument(FCInstrumentData const*, RANGECHECK_LEVEL, int&, int&)` |
| `0x100818d0c` | 1,408 | method | hidden | `FCInstrumentManager::GetInstUUIDForStaff(StaffSpecBase const&, FinUString const&, bool, int)` |
| `0x10081928c` | 224 | method | hidden | `FCInstrumentManager::IsUnknownInstrument(boost::uuids::uuid const&)` |
| `0x10081936c` | 44 | method | hidden | `FCInstrumentManager::GetBlankStaffInstUUID()` |
| `0x100819398` | 192 | method | hidden | `FCInstrumentManager::IsInstrumentChangeAllowed(int, int)` |
| `0x100819458` | 324 | template instantiation | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::Write(ENIGMAFILE&)` |
| `0x10081959c` | 288 | method | hidden | `FCInstrumentManager::GetSoundmapPriorities(std::__1::deque<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>&)` |
| `0x1008196bc` | 68 | C++ function | hidden | `SetSoundmapPrioritiesInitialized(bool)` |
| `0x100819700` | 24 | C++ function | hidden | `GetSoundmapPrioritiesInitialized()` |
| `0x100819718` | 32 | method | hidden | `FCInstrumentData::IsMultiStaff() const` |
| `0x100819738` | 8 | method | hidden | `FCInstrumentData::GetUseKeySigs() const` |
| `0x100819740` | 8 | method | hidden | `FCInstrumentData::GetFretInstrument() const` |
| `0x100819748` | 8 | method | hidden | `FCInstrumentData::GetUseTabLetters() const` |
| `0x100819750` | 8 | method | hidden | `FCInstrumentData::GetPercNote() const` |
| `0x100819758` | 8 | method | hidden | `FCInstrumentData::GetPercLayout() const` |
| `0x100819760` | 52 | destructor | hidden | `IInstrumentData::~IInstrumentData()` |
| `0x100819794` | 52 | destructor | hidden | `IInstrumentData::~IInstrumentData()` |
| `0x1008197c8` | 8 | method | hidden | `IInstrumentData::GetAbbreviatedName() const`<br>also `IInstrumentData::GetFretInstrument() const`<br>also `IInstrumentData::GetPercLayout() const`<br>also `IInstrumentData::GetPercNote() const`<br>also `IInstrumentData::GetStaffOrGroupName() const` |
| `0x1008197d0` | 8 | method | hidden | `IInstrumentData::GetRawTransposition() const` |
| `0x1008197d8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100819820` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10081984c` | 128 | destructor | hidden | `XMLWriteTemplate<SoundmapPriorityWriter>::~XMLWriteTemplate()` |
| `0x1008198cc` | 4 | library | hidden | `std::__1::stack<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::deque<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~stack()` |
| `0x1008198d0` | 72 | library | hidden | `std::__1::__deque_base<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::~__deque_base()` |
| `0x100819918` | 288 | library | hidden | `std::__1::__deque_base<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::clear()` |
| `0x100819a38` | 56 | destructor | hidden | `FCInstrumentFilter::~FCInstrumentFilter()` |
| `0x100819a70` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCInstrumentData*>, std::__1::__tree_node<std::__1::__value_type<int, FCInstrumentData*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCInstrumentData*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCInstrumentData*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCInstrumentData*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCInstrumentData*>>(int const&, std::__1::pair<int, FCInstrumentData*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::__tree_node<std::__1::__value_type<int, FCInstrumentFilter*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCInstrumentFilter*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCInstrumentFilter*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCInstrumentFilter*>>(int const&, std::__1::pair<int, FCInstrumentFilter*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCScoreOrderData*>, std::__1::__tree_node<std::__1::__value_type<int, FCScoreOrderData*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCScoreOrderData*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCScoreOrderData*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCScoreOrderData*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCScoreOrderData*>>(int const&, std::__1::pair<int, FCScoreOrderData*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCSound*>, std::__1::__tree_node<std::__1::__value_type<int, FCSound*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCSound*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCSound*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCSound*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCSound*>>(int const&, std::__1::pair<int, FCSound*>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, FCSoundmap*>, std::__1::__tree_node<std::__1::__value_type<int, FCSoundmap*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, FCSoundmap*>, std::__1::__map_value_compare<int, std::__1::__value_type<int, FCSoundmap*>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, FCSoundmap*>>>::__emplace_unique_key_args<int, std::__1::pair<int, FCSoundmap*>>(int const&, std::__1::pair<int, FCSoundmap*>&&)` |
| `0x100819b40` | 92 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long> std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::find<FamilyFilterIDPair>(FamilyFilterIDPair const&)` |
| `0x100819b9c` | 440 | library | hidden | `boost::uuids::uuid boost::uuids::string_generator::operator()<char const*>(char const*, char const*) const`<br>also `boost::uuids::uuid boost::uuids::string_generator::operator()<std::__1::__wrap_iter<char const*>>(std::__1::__wrap_iter<char const*>, std::__1::__wrap_iter<char const*>) const` |
| `0x100819d54` | 148 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__tree_node<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::__emplace_unique_key_args<FamilyFilterIDPair, std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>>(FamilyFilterIDPair const&, std::__1::pair<FamilyFilterIDPair, FCInstrumentFamily*>&&)` |
| `0x100819de8` | 120 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::__map_value_compare<FamilyFilterIDPair, std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>, std::__1::less<FamilyFilterIDPair>, true>, std::__1::allocator<std::__1::__value_type<FamilyFilterIDPair, FCInstrumentFamily*>>>::__find_equal<FamilyFilterIDPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FamilyFilterIDPair const&)` |
| `0x100819e60` | 808 | library | hidden | `std::__1::deque<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::__add_back_capacity()` |
| `0x10081a188` | 292 | library | hidden | `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>&>::push_back(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>>::push_back(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>&>::push_back(FCSoundmap const**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>>::push_back(FCSoundmap const**&&)` |
| `0x10081a2ac` | 296 | library | hidden | `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>&>::push_front(FCSound** const&)`<br>also `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>>::push_front(FCSound**&&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>&>::push_front(FCSoundmap const** const&)`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>>::push_front(FCSoundmap const**&&)` |
| `0x10081a3d4` | 808 | library | hidden | `std::__1::deque<FCSound*, std::__1::allocator<FCSound*>>::__add_back_capacity()` |
| `0x10081a6fc` | 20 | constructor | hidden | `TieSpec::TieSpec()` |
| `0x10081a710` | 140 | method | hidden | `TieSpec::LoadTieSpecByNote(int, short, short)` |
| `0x10081a79c` | 252 | method | hidden | `TieSpec::NewLoadTieAlterationForPart(int, short, short, short*, short)` |
| `0x10081a898` | 24 | method | hidden | `TieSpec::LoadTieSpecByIncident(int, short, short)` |
| `0x10081a8b0` | 124 | method | hidden | `TieSpec::LoadTieSpecByIncidentForPart(int, short, short, short)` |
| `0x10081a92c` | 120 | method | hidden | `TieSpec::IsDefaultTie() const` |
| `0x10081a9a4` | 28 | method | hidden | `TieSpec::SetDefaultTie()` |
| `0x10081a9c0` | 68 | method | hidden | `TieSpec::SetTieDirection(TIEDIR)` |
| `0x10081aa04` | 28 | method | hidden | `TieSpec::GetTieDirection() const` |
| `0x10081aa20` | 32 | method | hidden | `TieSpec::CreateDetailKey(short, int, short, short)` |
| `0x10081aa40` | 24 | method | hidden | `TieSpec::CreateTieSpec(int, short, bool) const` |
| `0x10081aa58` | 324 | method | hidden | `TieSpec::CreateTieSpecForPart(int, short, short, bool) const` |
| `0x10081ab9c` | 512 | method | hidden | `TieSpec::SaveTieSpecByIncidentForPart(int, short, short, short, bool) const` |
| `0x10081ad9c` | 32 | method | hidden | `TieSpec::SaveTieSpec()` |
| `0x10081adbc` | 28 | method | hidden | `TieSpec::SaveTieSpecByNote(int, short, short, bool)` |
| `0x10081add8` | 184 | method | hidden | `TieSpec::SaveTieSpecForPart(int, short, short, short, bool)` |
| `0x10081ae90` | 28 | method | hidden | `TieSpec::SaveTieSpecByIncident(int, short, short, bool) const` |
| `0x10081aeac` | 236 | method | hidden | `TieSpec::UnlinkableFieldsMatch(TieSpec const&) const` |
| `0x10081af98` | 336 | method | hidden | `TieSpec::SetLinkState(short, int, short, short, short, SET_LINK_STATE)` |
| `0x10081b0e8` | 160 | method | hidden | `TieSpec::GetLinkState(short, int, short, short)` |
| `0x10081b188` | 64 | method | hidden | `TieSpec::Delete(int)` |
| `0x10081b1c8` | 32 | method | hidden | `TieSpec::Delete(int, short)` |
| `0x10081b1e8` | 128 | method | hidden | `TieSpec::Delete(int, short, short)` |
| `0x10081b268` | 140 | method | hidden | `TieSpec::DeleteByIncident(int, short, short)` |
| `0x10081b2f4` | 244 | method | hidden | `TieSpec::Sweep(int&, short&, short, short&)` |
| `0x10081b3e8` | 224 | method | hidden | `TieSpec::SweepBack(int&, short&, short, short&)` |
| `0x10081b4c8` | 76 | method | hidden | `TieSpec::Exists(int)` |
| `0x10081b514` | 28 | method | hidden | `TieSpec::ExistsIncident(int, short, short)` |
| `0x10081b530` | 60 | method | hidden | `TieSpec::SetTieBreakForTimeSig(TIEBREAK)` |
| `0x10081b56c` | 28 | method | hidden | `TieSpec::GetTieBreakForTimeSig() const` |
| `0x10081b588` | 60 | method | hidden | `TieSpec::SetTieBreakForKeySig(TIEBREAK)` |
| `0x10081b5c4` | 28 | method | hidden | `TieSpec::GetTieBreakForKeySig() const` |
| `0x10081b5e0` | 60 | method | hidden | `TieSpec::RemoveManualAdjustments()` |
| `0x10081b61c` | 72 | method | hidden | `TieSpec::GetTiePlacementOption(TiePlacement_OPT) const` |
| `0x10081b664` | 156 | method | hidden | `TieSpec::SetTiePlacementOption(TiePlacement_OPT, TiePlacement)` |
| `0x10081b700` | 372 | method | hidden | `TieSpec::SetTiePlacementOptionsToGlobals()` |
| `0x10081b874` | 40 | method | hidden | `TieSpec::LogInciToPhysInci(short)` |
| `0x10081b89c` | 40 | method | hidden | `TieSpec::PhysInciToLogInci(short)` |
| `0x10081b8c4` | 276 | method | hidden | `TieSpec::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` |
| `0x10081b9d8` | 200 | method | hidden | `TieSpec::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` |
| `0x10081baa0` | 208 | method | hidden | `TieSpec::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x10081bb70` | 108 | method | hidden | `TieSpec::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x10081bbdc` | 248 | method | hidden | `TieSpec::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10081bcd4` | 248 | method | hidden | `TieSpec::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10081bdcc` | 620 | static initializer | file-local | `__GLOBAL__sub_I_TieSpec.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19d84` | 36 | cold clone | file-local | `EduToEvpu(short, short, int, short, unsigned short, int) (.cold.1)`<br>part of `0x100812a40` |
| `0x100b19da8` | 36 | cold clone | file-local | `EvpuToEdu(int, int, short, short, unsigned short, int) (.cold.1)`<br>part of `0x100812ea4` |
| `0x100b19dcc` | 36 | cold clone | file-local | `EvpuToEduExt(int, int, short, unsigned short, MS_POSMODE, int, int, int) (.cold.1)`<br>part of `0x100813054` |
| `0x100b19df0` | 64 | cold clone | file-local | `TieSpec::SetTiePlacementOptionsToGlobals() (.cold.1)`<br>part of `0x10081b700` |
