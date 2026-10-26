# GFHoldMarkup.cpp

[Index](../SOURCE-FILES.md) · range 259 of 635 · previous: [SplitMeasMarkup.cpp](258-SplitMeasMarkup.cpp.md) · next: [PercLayoutDesigner.cpp](260-PercLayoutDesigner.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004525e0` |
| End (exclusive) | `0x10045bb4c` |
| Bytes | 38,252 |
| Functions | 195 (208 names) |
| Static initializer | `__GLOBAL__sub_I_GFHoldMarkup.cpp` at `0x10045b984`, 456 bytes |
| Types | static initializer 1, constructor 16, destructor 6, method 113, operator 3, namespace function 1, qualified function 1, C++ function 3, C function 4, template instantiation 6, library 41 |
| Linkage | hidden 178, file-local 17 |
| Main owners | `TENTRY` 74, `ViewStyle` 24, `GFHOLD` 15, `RawCharGlyphInfo` 12, (unqualified) 8 |
| Cold parts at the end of the code | 7 (260 bytes) |
| Data placed here | 19 objects: file-local static 1, function-local static 3, qualified variable 5, static member 5, typeinfo 2, typeinfo name 1, vtable 2 |
| Data bytes | 227 exact, plus at most 305 more |
| Exception tables | 37 (1,892 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004525e0` | 196 | constructor | hidden | `TENTRY::TENTRY()` |
| `0x1004526a4` | 4 | constructor | hidden | `TENTRY::TENTRY()` |
| `0x1004526a8` | 992 | constructor | hidden | `TENTRY::TENTRY(TENTRY const&)` |
| `0x100452a88` | 4 | constructor | hidden | `TENTRY::TENTRY(TENTRY const&)` |
| `0x100452a8c` | 268 | constructor | hidden | `TENTRY::TENTRY(HENTRY const&)` |
| `0x100452b98` | 144 | method | hidden | `TENTRY::CopyEnotesFromHentry(HENTRY const&)` |
| `0x100452c28` | 4 | constructor | hidden | `TENTRY::TENTRY(HENTRY const&)` |
| `0x100452c2c` | 164 | constructor | hidden | `TENTRY::TENTRY(char const*)` |
| `0x100452cd0` | 140 | destructor | hidden | `TENTRY::~TENTRY()` |
| `0x100452d5c` | 4 | destructor | hidden | `TENTRY::~TENTRY()` |
| `0x100452d60` | 292 | operator | hidden | `TENTRY::operator=(HENTRY const&)` |
| `0x100452e84` | 96 | method | hidden | `TENTRY::FreeNoteInfo()` |
| `0x100452ee4` | 1,236 | operator | hidden | `TENTRY::operator=(TENTRY const&)` |
| `0x1004533b8` | 288 | method | hidden | `TENTRY::Clear()` |
| `0x1004534d8` | 832 | method | hidden | `TENTRY::SetNumNotes(short)` |
| `0x100453818` | 220 | method | hidden | `TENTRY::AllocNoteInfo()` |
| `0x1004538f4` | 96 | method | hidden | `TENTRY::AllocOldNoteIDs()` |
| `0x100453954` | 160 | method | hidden | `TENTRY::AllocTabNoteInfo()` |
| `0x1004539f4` | 272 | method | hidden | `TENTRY::AllocSplitInfo()` |
| `0x100453b04` | 8 | method | hidden | `TENTRY::SetEduPos(int, bool)` |
| `0x100453b0c` | 40 | method | hidden | `TENTRY::CountNotes() const` |
| `0x100453b34` | 36 | method | hidden | `TENTRY::SetStaffLocation(short, StaffLocation)` |
| `0x100453b58` | 20 | method | hidden | `TENTRY::GetStaffLocation(short) const` |
| `0x100453b6c` | 8 | method | hidden | `TENTRY::SetStemReversalLine(int)` |
| `0x100453b74` | 8 | method | hidden | `TENTRY::SetClefMidLine(short)` |
| `0x100453b7c` | 40 | method | hidden | `TENTRY::SetOldNoteInfo(short, short, int)` |
| `0x100453ba4` | 64 | method | hidden | `TENTRY::GetOldNoteInfo(short, short&, int&) const` |
| `0x100453be4` | 8 | method | hidden | `TENTRY::SetTemp(int)` |
| `0x100453bec` | 8 | method | hidden | `TENTRY::GetTemp() const` |
| `0x100453bf4` | 452 | method | hidden | `TENTRY::SetSplitInfo(int, TENTRY const&)` |
| `0x100453db8` | 64 | method | hidden | `TENTRY::GetNoteOffset(short) const` |
| `0x100453df8` | 164 | method | hidden | `TENTRY::CopyTGFNote(short, TENTRY const&, short)` |
| `0x100453e9c` | 48 | method | hidden | `TENTRY::SetSpellEnharmonically(short, bool)` |
| `0x100453ecc` | 136 | method | hidden | `TENTRY::GetSpellEnharmonically(short, bool) const` |
| `0x100453f54` | 36 | method | hidden | `TENTRY::SetWasSpellEnharmonically(short, bool)` |
| `0x100453f78` | 36 | method | hidden | `TENTRY::GetWasSpellEnharmonically(short) const` |
| `0x100453f9c` | 648 | method | hidden | `TENTRY::DeleteTGFNote(short, bool, bool)` |
| `0x100454224` | 168 | method | hidden | `TENTRY::ClearEnharmonicSpelling(int)` |
| `0x1004542cc` | 116 | method | hidden | `TENTRY::SetNoteSelected(short, bool) const` |
| `0x100454340` | 72 | method | hidden | `TENTRY::GetNoteSelected(short) const` |
| `0x100454388` | 44 | method | hidden | `TENTRY::GetRestSelected() const` |
| `0x1004543b4` | 96 | method | hidden | `TENTRY::SetRestSelected(bool) const` |
| `0x100454414` | 100 | method | hidden | `TENTRY::GetAllNotesSelected() const` |
| `0x100454478` | 124 | method | hidden | `TENTRY::SetAllNotesSelected(bool) const` |
| `0x1004544f4` | 208 | method | hidden | `TENTRY::CountNotesSelected() const` |
| `0x1004545c4` | 44 | method | hidden | `TENTRY::GetAnyNoteOrRestSelected() const` |
| `0x1004545f0` | 120 | C++ function | file-local | `compare_tcd(void const*, void const*)` |
| `0x100454668` | 1,068 | method | hidden | `TENTRY::SortNotes(FETCH_TCD_PARAMS const&)` |
| `0x100454a94` | 72 | C++ function | hidden | `SortNotes(ENOTE*, short, FETCH_TCD_PARAMS const&)` |
| `0x100454adc` | 292 | method | hidden | `TENTRY::AlterTabNoteFretNumber(short, short, FCFretInst, EKeySig const&, unsigned short)` |
| `0x100454c00` | 280 | method | hidden | `TENTRY::SetTabNoteFretNumber(short, short, bool, FCFretInst, EKeySig const&, unsigned short)` |
| `0x100454d18` | 732 | method | hidden | `TENTRY::RestToNote(short, short, int, EKeySig const&)` |
| `0x100454ff4` | 104 | method | hidden | `TENTRY::NoteToRest()` |
| `0x10045505c` | 120 | method | hidden | `TENTRY::MakeRest(bool)` |
| `0x1004550d4` | 380 | method | hidden | `TENTRY::ToggleGraceNote()` |
| `0x100455250` | 92 | method | hidden | `TENTRY::SetSpellEnharmonicallyOff(short, bool)` |
| `0x1004552ac` | 352 | method | hidden | `TENTRY::ToggleSpellEnharmonically(short, bool, bool)` |
| `0x10045540c` | 68 | method | hidden | `TENTRY::AdjustDrawFlagsForHiddenEntry()` |
| `0x100455450` | 80 | method | hidden | `TENTRY::AdjustDrawFlagsForHiddenRest(bool)` |
| `0x1004554a0` | 128 | method | hidden | `TENTRY::SetShowFlags(StaffSpec const&)` |
| `0x100455520` | 72 | method | hidden | `TENTRY::HasRestBeenVerticallyAdjusted(EKeySig const&) const` |
| `0x100455568` | 92 | method | hidden | `TENTRY::GetPercent() const` |
| `0x1004555c4` | 52 | method | hidden | `TENTRY::HasValidStem() const` |
| `0x1004555f8` | 148 | method | hidden | `TENTRY::CalcNoteheadsRectTopAndBottomEdges(double, double, double&, double&) const` |
| `0x10045568c` | 124 | method | hidden | `TENTRY::GetTopAndBotNoteheadOffsets(int&, int&) const` |
| `0x100455708` | 328 | method | hidden | `TENTRY::CalcNoteheadRect(int, double, double) const` |
| `0x100455850` | 480 | method | hidden | `TENTRY::CalcStemEndOffsetByArtics(double, bool) const` |
| `0x100455a30` | 52 | method | hidden | `TENTRY::GetHorzStemPosForStemDirectionEfix32(bool) const` |
| `0x100455a64` | 32 | method | hidden | `TENTRY::HasCustomStem(bool) const` |
| `0x100455a84` | 248 | method | hidden | `TENTRY::ModifyStemEndToAvoidArtics(bool)` |
| `0x100455b7c` | 288 | method | hidden | `TENTRY::EntryHasOnStemArtic(bool, bool) const` |
| `0x100455c9c` | 96 | method | hidden | `TENTRY::CalcStemEndOffsetByArticsForFlagOrStem(bool, double) const` |
| `0x100455cfc` | 180 | method | hidden | `TENTRY::CalcFlagInnerEdge(double, bool) const` |
| `0x100455db0` | 60 | method | hidden | `TENTRY::CalcNumOfFlags(int)` |
| `0x100455dec` | 832 | method | hidden | `TENTRY::CalcFirstFlagBoundingRect(double, bool, int) const` |
| `0x10045612c` | 648 | method | hidden | `TENTRY::CalcFlagHoistHeight(EDRECT, bool, int, double)` |
| `0x1004563b4` | 100 | constructor | hidden | `NoteWidthCache::NoteWidthCache()` |
| `0x100456418` | 40 | destructor | hidden | `NoteWidthCache::~NoteWidthCache()` |
| `0x100456440` | 28 | method | hidden | `BEAMDIRECTION::GetEquivalentStemType() const` |
| `0x10045645c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>::~__shared_ptr_emplace()` |
| `0x100456470` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>::~__shared_ptr_emplace()` |
| `0x100456494` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004564a4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004564b4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004564bc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004564c4` | 764 | qualified function | hidden | `KeyLevelArray::ambigu(LTGRAF const&, short, TNOTE&, EKeySig const&)` |
| `0x1004567c0` | 68 | C++ function | file-local | `nexser(LTGRAF const&, short, short)` |
| `0x100456804` | 216 | namespace function | hidden | `escrb::AccidentalDensityCheck(short, bool&, EKeySig const&)` |
| `0x1004568dc` | 148 | constructor | hidden | `SoundMapXMLParser::SoundMapXMLParser(FCSoundmap&)` |
| `0x100456970` | 116 | constructor | hidden | `XMLParseTemplate<SoundMapXMLParser>::XMLParseTemplate()` |
| `0x1004569e4` | 4 | constructor | hidden | `SoundMapXMLParser::SoundMapXMLParser(FCSoundmap&)` |
| `0x1004569e8` | 2,520 | method | hidden | `SoundMapXMLParser::StartElement(char const*, char const**)` |
| `0x1004573c0` | 108 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::next_attr(int&, char const**, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)`<br>also `XMLParseTemplate<SoundmapPriorityParser>::next_attr(int&, char const**, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` |
| `0x10045742c` | 2,688 | method | hidden | `SoundMapXMLParser::EndElement(char const*)` |
| `0x100457eac` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100457f48` | 252 | library | hidden | `boost::unordered::unordered_map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::clear()` |
| `0x100458044` | 120 | library | hidden | `std::__1::deque<FCInstrumentSounds*, std::__1::allocator<FCInstrumentSounds*>>::push_back(FCInstrumentSounds* const&)` |
| `0x1004580bc` | 120 | library | hidden | `std::__1::deque<FCSoundGroup*, std::__1::allocator<FCSoundGroup*>>::push_back(FCSoundGroup* const&)` |
| `0x100458134` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10045817c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1004581a8` | 40 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::staticStartElementHandler_(void*, char const*, char const**)` |
| `0x1004581d0` | 40 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::staticEndElementHandler_(void*, char const*)` |
| `0x1004581f8` | 36 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::staticCharacterHandler_(void*, char const*, int)` |
| `0x10045821c` | 4 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::staticDefaultHandler_(void*, char const*, int)` |
| `0x100458220` | 84 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::position(unsigned long) const`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::position(unsigned long) const` |
| `0x100458274` | 196 | library | file-local | `std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100458338` | 248 | library | hidden | `boost::enable_if_<is_char_type<std::__1::iterator_traits<char const*>::value_type>::value && is_same<std::__1::iterator_traits<char const*>::iterator_category, std::__1::random_access_iterator_tag>::value && (std::__1::numeric_limits<unsigned long>::digits > 32), unsigned long>::type boost::hash_detail::hash_range<char const*>(unsigned long, char const*, char const*)` |
| `0x100458430` | 548 | library | hidden | `std::__1::pair<boost::unordered::detail::iterator_detail::iterator<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>, bool> boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::emplace_unique<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*>&&)` |
| `0x100458654` | 88 | library | hidden | `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>* boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::find_node_impl<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>) const`<br>also `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>* boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::find_node_impl<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>) const` |
| `0x1004586ac` | 432 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::rehash_impl(unsigned long)` |
| `0x10045885c` | 156 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::transfer_node(boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>*, boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>&, boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>&)`<br>also `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::transfer_node(boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*, boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>&, boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>&)` |
| `0x1004588f8` | 192 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::unlink_empty_buckets()`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::unlink_empty_buckets()` |
| `0x1004589b8` | 84 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::operator=(boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>&&)`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::operator=(boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>&&)` |
| `0x100458a0c` | 276 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::grouped_bucket_array(unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>> const&)` |
| `0x100458b20` | 108 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::append_bucket_group(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>)`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::append_bucket_group(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>)` |
| `0x100458b8c` | 64 | library | hidden | `boost::unordered::detail::node_tmp<std::__1::allocator<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>>>::~node_tmp()` |
| `0x100458bcc` | 548 | library | hidden | `std::__1::pair<boost::unordered::detail::iterator_detail::iterator<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>, bool> boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::try_emplace_unique<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&&)` |
| `0x100458df0` | 432 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::rehash_impl(unsigned long)` |
| `0x100458fa0` | 276 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::grouped_bucket_array(unsigned long, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>> const&)` |
| `0x1004590b4` | 80 | library | hidden | `boost::unordered::detail::node_tmp<std::__1::allocator<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>>>::~node_tmp()` |
| `0x100459104` | 44 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::extract_node_after(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>, boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>**)` |
| `0x100459130` | 808 | library | hidden | `std::__1::deque<FCInstrumentSounds*, std::__1::allocator<FCInstrumentSounds*>>::__add_back_capacity()` |
| `0x100459458` | 292 | library | hidden | `std::__1::__split_buffer<FCInstrumentSounds**, std::__1::allocator<FCInstrumentSounds**>&>::push_back(FCInstrumentSounds**&&)`<br>also `std::__1::__split_buffer<FCInstrumentSounds**, std::__1::allocator<FCInstrumentSounds**>>::push_back(FCInstrumentSounds**&&)`<br>also `std::__1::__split_buffer<FCSoundGroup**, std::__1::allocator<FCSoundGroup**>&>::push_back(FCSoundGroup**&&)`<br>also `std::__1::__split_buffer<FCSoundGroup**, std::__1::allocator<FCSoundGroup**>>::push_back(FCSoundGroup**&&)` |
| `0x10045957c` | 296 | library | hidden | `std::__1::__split_buffer<FCInstrumentSounds**, std::__1::allocator<FCInstrumentSounds**>&>::push_front(FCInstrumentSounds** const&)`<br>also `std::__1::__split_buffer<FCInstrumentSounds**, std::__1::allocator<FCInstrumentSounds**>>::push_front(FCInstrumentSounds**&&)`<br>also `std::__1::__split_buffer<FCSoundGroup**, std::__1::allocator<FCSoundGroup**>&>::push_front(FCSoundGroup** const&)`<br>also `std::__1::__split_buffer<FCSoundGroup**, std::__1::allocator<FCSoundGroup**>>::push_front(FCSoundGroup**&&)` |
| `0x1004596a4` | 808 | library | hidden | `std::__1::deque<FCSoundGroup*, std::__1::allocator<FCSoundGroup*>>::__add_back_capacity()` |
| `0x1004599cc` | 28 | constructor | hidden | `ViewStyle::ViewStyle()` |
| `0x1004599e8` | 36 | method | hidden | `ViewStyle::setStyle(ViewStyle::Style)` |
| `0x100459a0c` | 56 | constructor | hidden | `ViewStyle::ViewStyle(ViewStyle::Style)` |
| `0x100459a44` | 12 | operator | hidden | `ViewStyle::operator=(ViewStyle const&)` |
| `0x100459a50` | 12 | constructor | hidden | `ViewStyle::ViewStyle(ViewStyle const&)` |
| `0x100459a5c` | 4 | destructor | hidden | `ViewStyle::~ViewStyle()` |
| `0x100459a60` | 12 | method | hidden | `ViewStyle::getNewViewDefault()` |
| `0x100459a6c` | 12 | method | hidden | `ViewStyle::getNewViewDefaultPageSubstyle()` |
| `0x100459a78` | 60 | method | hidden | `ViewStyle::setNewViewDefault(ViewStyle::Style, ViewStyle::Style)` |
| `0x100459ab4` | 64 | method | hidden | `ViewStyle::getPageSubstyleFromDisplayFlagsLegacy(unsigned short)` |
| `0x100459af4` | 116 | method | hidden | `ViewStyle::getDisplayFlagsFromPageSubstyleLegacy(ViewStyle::Style)` |
| `0x100459b68` | 36 | method | hidden | `ViewStyle::isBook() const` |
| `0x100459b8c` | 40 | method | hidden | `ViewStyle::isHorizontal() const` |
| `0x100459bb4` | 40 | method | hidden | `ViewStyle::isVertical() const` |
| `0x100459bdc` | 40 | method | hidden | `ViewStyle::isTiles() const` |
| `0x100459c04` | 40 | method | hidden | `ViewStyle::isOneOrTwoPage() const` |
| `0x100459c2c` | 16 | method | hidden | `ViewStyle::isPageBased() const` |
| `0x100459c3c` | 20 | method | hidden | `ViewStyle::isScrollBased() const` |
| `0x100459c50` | 16 | method | hidden | `ViewStyle::isScrollBased(ViewStyle::Style)` |
| `0x100459c60` | 28 | method | hidden | `ViewStyle::isPageBased(ViewStyle::Style)` |
| `0x100459c7c` | 36 | method | hidden | `ViewStyle::isLooseLeaf() const` |
| `0x100459ca0` | 52 | method | hidden | `ViewStyle::isContinuous() const` |
| `0x100459cd4` | 52 | method | hidden | `ViewStyle::isMultiPage() const` |
| `0x100459d08` | 24 | method | hidden | `ViewStyle::getStyle() const` |
| `0x100459d20` | 80 | constructor | hidden | `RawCharGlyphInfo::RawCharGlyphInfo(CodePointDetails const&, std::__1::weak_ptr<RealizedInstalledFont const> const&)` |
| `0x100459d70` | 8 | method | hidden | `RawCharGlyphInfo::getCodePoint() const` |
| `0x100459d78` | 8 | method | hidden | `RawCharGlyphInfo::isUnicode() const` |
| `0x100459d80` | 8 | method | hidden | `RawCharGlyphInfo::getLegacyASCIICodePoint() const` |
| `0x100459d88` | 144 | method | hidden | `RawCharGlyphInfo::getOwningEnigmaFont() const` |
| `0x100459e18` | 160 | method | hidden | `RawCharGlyphInfo::isOwningEnigmaFontHidden() const` |
| `0x100459eb8` | 8 | method | hidden | `RawCharGlyphInfo::getIdealBaselineAdjustment() const` |
| `0x100459ec0` | 8 | method | hidden | `RawCharGlyphInfo::getRawWidth() const` |
| `0x100459ec8` | 8 | method | hidden | `RawCharGlyphInfo::setIdealBaselineAdjustment(double)` |
| `0x100459ed0` | 8 | method | hidden | `RawCharGlyphInfo::setRawWidth(double)` |
| `0x100459ed8` | 56 | destructor | hidden | `RawCharGlyphInfo::~RawCharGlyphInfo()` |
| `0x100459f10` | 56 | destructor | hidden | `RawCharGlyphInfo::~RawCharGlyphInfo()` |
| `0x100459f48` | 480 | constructor | hidden | `GFHoldTags::GFHoldTags()` |
| `0x10045a128` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10045a1c4` | 80 | method | hidden | `GFHoldTags::GetInstance()` |
| `0x10045a214` | 200 | method | hidden | `ClefModeMarkup::CreateMarkupMap()` |
| `0x10045a2dc` | 40 | library | file-local | `std::__1::map<FinString, CLEFMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CLEFMODE>>>::~map()` |
| `0x10045a304` | 56 | method | hidden | `ClefModeMarkup::GetClefModeFromMarkupText(FinString const&)` |
| `0x10045a33c` | 328 | template instantiation | hidden | `CLEFMODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, CLEFMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CLEFMODE>>>, CLEFMODE, FinString>(std::__1::map<FinString, CLEFMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CLEFMODE>>> const&, CLEFMODE const&, FinString const&)` |
| `0x10045a484` | 76 | method | hidden | `ClefModeMarkup::GetMarkupTextFromClefMode(CLEFMODE, bool)` |
| `0x10045a4d0` | 68 | method | hidden | `GFHOLD::GetGFHoldSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10045a514` | 44 | method | hidden | `GFHOLD::SetClefID(GFHOLD&, MarkupElement const&)` |
| `0x10045a540` | 56 | method | hidden | `GFHOLD::SetClefListID(GFHOLD&, MarkupElement const&)` |
| `0x10045a578` | 48 | method | hidden | `GFHOLD::SetMirrorFrame(GFHOLD&, MarkupElement const&)` |
| `0x10045a5a8` | 120 | method | hidden | `GFHOLD::SetClefMode(GFHOLD&, MarkupElement const&)` |
| `0x10045a620` | 32 | method | hidden | `GFHOLD::SetClefAfterBarline(GFHOLD&, MarkupElement const&)` |
| `0x10045a640` | 44 | method | hidden | `GFHOLD::SetClefPercent(GFHOLD&, MarkupElement const&)` |
| `0x10045a66c` | 44 | method | hidden | `GFHOLD::SetFrame1(GFHOLD&, MarkupElement const&)` |
| `0x10045a698` | 44 | method | hidden | `GFHOLD::SetFrame2(GFHOLD&, MarkupElement const&)` |
| `0x10045a6c4` | 44 | method | hidden | `GFHOLD::SetFrame3(GFHOLD&, MarkupElement const&)` |
| `0x10045a6f0` | 44 | method | hidden | `GFHOLD::SetFrame4(GFHOLD&, MarkupElement const&)` |
| `0x10045a71c` | 948 | method | hidden | `GFHOLD::CreateMarkupMap()` |
| `0x10045aad0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(GFHOLD&, MarkupElement const&)>>>::~map()` |
| `0x10045aaf8` | 276 | method | hidden | `GFHOLD::CreateGFHOLD(MarkupElement const&, void*)` |
| `0x10045ac0c` | 76 | method | hidden | `GFHOLD::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10045ac58` | 808 | method | hidden | `GFHOLD::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x10045af80` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CLEFMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CLEFMODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10045b024` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CLEFMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CLEFMODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10045b3a0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CLEFMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CLEFMODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10045b40c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>>>>::~unique_ptr()` |
| `0x10045b450` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CLEFMODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, CLEFMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CLEFMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CLEFMODE>>>::find<FinString>(FinString const&) const` |
| `0x10045b7a8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10045b828` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10045b8cc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10045b938` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GFHOLD&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10045b984` | 456 | static initializer | file-local | `__GLOBAL__sub_I_GFHoldMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b109b8` | 36 | cold clone | file-local | `TENTRY::ToggleGraceNote() (.cold.1)`<br>part of `0x1004550d4` |
| `0x100b109dc` | 36 | cold clone | file-local | `TENTRY::CalcFirstFlagBoundingRect(double, bool, int) const (.cold.1)`<br>part of `0x100455dec` |
| `0x100b10a00` | 36 | cold clone | file-local | `TENTRY::CalcFirstFlagBoundingRect(double, bool, int) const (.cold.2)`<br>part of `0x100455dec` |
| `0x100b10a24` | 36 | cold clone | file-local | `TENTRY::CalcFirstFlagBoundingRect(double, bool, int) const (.cold.3)`<br>part of `0x100455dec` |
| `0x100b10a48` | 36 | cold clone | file-local | `TENTRY::CalcFlagHoistHeight(EDRECT, bool, int, double) (.cold.1)`<br>part of `0x10045612c` |
| `0x100b10a6c` | 36 | cold clone | file-local | `TENTRY::CalcFlagHoistHeight(EDRECT, bool, int, double) (.cold.2)`<br>part of `0x10045612c` |
| `0x100b10a90` | 44 | cold clone | file-local | `RawCharGlyphInfo::isOwningEnigmaFontHidden() const (.cold.1)`<br>part of `0x100459e18` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102865ab0` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RawCharGlyphInfo` | most functions of `RawCharGlyphInfo` are here |  | `16RawCharGlyphInfo` |
| `0x102865ac3` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`ClefModeMarkup::CreateMarkupMap`, `GFHOLD::CreateMarkupMap`) |  |
| `0x1028ea550` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>` | used by code in this file only | 3 functions (`NoteWidthCache::NoteWidthCache`, `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ea588` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028ea5a0` | 104 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RawCharGlyphInfo` | used by code in this file only | 3 functions (`RawCharGlyphInfo::RawCharGlyphInfo`, `RawCharGlyphInfo::~RawCharGlyphInfo`, …) | 1 group, 11 slots; see Classes |
| `0x1028ea608` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RawCharGlyphInfo` | most functions of `RawCharGlyphInfo` are here | 2 functions (`RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo`, `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo`) | single base: `IRawCharGlyphInfo` (public) |
| `0x102957df0` | ≤ 8 | `__DATA,__data` | static member | hidden | `ViewStyle::s_newViewDefaultPageSubstyle` | used by code in this file only | 5 functions (`ViewStyle::ViewStyle`, `ViewStyle::ViewStyle`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b73520` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pFTCDParams` | used only by code in this file | 3 functions (`compare_tcd`, `TENTRY::SortNotes`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b73528` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ClefModeTagNormal` | used only by code in this file | 3 functions (`ClefModeMarkup::CreateMarkupMap`, `ClefModeMarkup::GetMarkupTextFromClefMode`, …) | zero-filled |
| `0x102b73548` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ClefModeTagHidden` | used only by code in this file | 3 functions (`ClefModeMarkup::CreateMarkupMap`, `ClefModeMarkup::GetMarkupTextFromClefMode`, …) | zero-filled |
| `0x102b73568` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ClefModeTagForced` | used only by code in this file | 3 functions (`ClefModeMarkup::CreateMarkupMap`, `ClefModeMarkup::GetMarkupTextFromClefMode`, …) | zero-filled |
| `0x102bc0eb0` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `TENTRY::selEntNum` | most functions of `TENTRY` are here | 25 functions (`STGRAF::SimpleEntryWorker`, `TENTRY::DeleteTGFNote`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc0eb4` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `TENTRY::selNotes` | most functions of `TENTRY` are here | 27 functions (`STGRAF::SimpleEntryWorker`, `TENTRY::DeleteTGFNote`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc0eb8` | ≤ 8 | `__DATA,__common` | static member | hidden | `ViewStyle::s_newViewDefaultStyle` | used by code in this file only | 4 functions (`ViewStyle::ViewStyle`, `ViewStyle::ViewStyle`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc0ec0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `GFHoldTags::instance` | used by code in this file only | 1 function (`GFHoldTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0ec8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ClefModeMarkup::m_markupMap` | used by code in this file only | 3 functions (`ClefModeMarkup::GetClefModeFromMarkupText`, `GFHOLD::SetClefMode`, …) | zero-filled |
| `0x102bc0ee0` | ≤ 48 | `__DATA,__common` | static member | hidden | `ClefModeMarkup::m_markupEnumReader` | most functions of `ClefModeMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `ClefModeMarkup::GetClefModeFromMarkupText`, …) | zero-filled |
| `0x102bc0f10` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `GFHOLD::markupReader` | lies between data placed in this file (other evidence, “most functions of `GFHOLD` are here”, pointed to range 485) | 3 functions (`GFHOLD::CreateGFHOLD`, `__GLOBAL__sub_I_GFHoldMarkup.cpp`, …) | zero-filled |
| `0x102bc0f58` | ≤ 24 | `__DATA,__common` | static member | hidden | `GFHOLD::m_markupMap` | used by code in this file only | 2 functions (`GFHOLD::GetGFHoldSetterFromTag`, `__GLOBAL__sub_I_GFHoldMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>`

Vtable `0x1028ea550`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>::~__shared_ptr_emplace()` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<STEMCONNECT, std::__1::allocator<STEMCONNECT>>::~__shared_ptr_emplace()` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `RawCharGlyphInfo`

Vtable `0x1028ea5a0`, 104 bytes, 1 group(s), 11 slot(s). Typeinfo: single base: `IRawCharGlyphInfo` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `RawCharGlyphInfo::~RawCharGlyphInfo()` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 1 | function `RawCharGlyphInfo::~RawCharGlyphInfo()` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 2 | function `RawCharGlyphInfo::getCodePoint() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 3 | function `RawCharGlyphInfo::isUnicode() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 4 | function `RawCharGlyphInfo::getLegacyASCIICodePoint() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 5 | function `RawCharGlyphInfo::getRawWidth() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 6 | function `RawCharGlyphInfo::getIdealBaselineAdjustment() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 7 | function `RawCharGlyphInfo::getOwningEnigmaFont() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 8 | function `RawCharGlyphInfo::isOwningEnigmaFontHidden() const` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 9 | function `RawCharGlyphInfo::setIdealBaselineAdjustment(double)` | [259](259-GFHoldMarkup.cpp.md) |
| 0 (0) | 10 | function `RawCharGlyphInfo::setRawWidth(double)` | [259](259-GFHoldMarkup.cpp.md) |

</details>
