# PLAYBACK.CPP

[Index](../SOURCE-FILES.md) · range 154 of 635 · previous: [DRAWDYNA.CPP](153-DRAWDYNA.CPP.md) · next: [ShapeExpr.cpp](155-ShapeExpr.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002ce40c` |
| End (exclusive) | `0x1002db3a8` |
| Bytes | 53,148 |
| Functions | 159 (165 names) |
| Static initializer | `__GLOBAL__sub_I_PLAYBACK.CPP` at `0x1002dabb8`, 2,032 bytes |
| Types | static initializer 1, constructor 1, destructor 15, method 34, operator 4, namespace function 29, qualified function 7, C++ function 5, C function 5, template instantiation 13, library 45 |
| Linkage | hidden 140, file-local 19 |
| Main owners | `eplay` 29, `eplay::FinalePlayback` 25, (unqualified) 11, `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` 8, `std::__1` 8 |
| Cold parts at the end of the code | 11 (560 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002ce40c` | 12 | C++ function | hidden | `SetReadingConvertedFile(bool)` |
| `0x1002ce418` | 616 | qualified function | hidden | `FC_2012Converter::Load2012FileConverter()` |
| `0x1002ce680` | 80 | qualified function | hidden | `FC_2012Converter::HasValidProcs()` |
| `0x1002ce6d0` | 60 | qualified function | hidden | `FC_2012Converter::Free2012FileConverter()` |
| `0x1002ce70c` | 8 | qualified function | hidden | `FC_2012Converter::ConverterDlgHelpButtonCallback(int)` |
| `0x1002ce714` | 8 | qualified function | hidden | `FC_2012Converter::ConverterFinAssertCallback(int, char const*, char const*, unsigned int, char const*, char const*)` |
| `0x1002ce71c` | 16 | qualified function | hidden | `FC_2012Converter::RestoreHiddenAsserts()` |
| `0x1002ce72c` | 16 | qualified function | hidden | `FC_2012Converter::ClearConverterMacSymbolFontCache()` |
| `0x1002ce73c` | 720 | method | hidden | `FC_2012ConversionFileHandler::ConvertFileToFinale2012Markup(ENIGMAFILE&, bool, bool, bool)` |
| `0x1002cea0c` | 36 | method | hidden | `FC_2012ConversionFileHandler::IsConverterFileType(EFILE_TYPE)` |
| `0x1002cea30` | 348 | method | hidden | `FC_2012ConversionFileHandler::CleanUp(ENIGMAFILE&, bool)` |
| `0x1002ceb8c` | 900 | method | hidden | `FC_2012ConversionFileHandler::ExportCurrentDocumentToFinale2012()` |
| `0x1002cef10` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002cefac` | 256 | C++ function | hidden | `IsTest2012FileConverterEnabled()` |
| `0x1002cf0ac` | 444 | C++ function | hidden | `Get2012ConverterTestMusFileFolder()` |
| `0x1002cf268` | 628 | C++ function | hidden | `ProcessLegacyMusFileTestFolder()` |
| `0x1002cf4dc` | 240 | C++ function | hidden | `ConvertFileForTest(ENIGMAFILE&)` |
| `0x1002cf5cc` | 264 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__append(unsigned long)`<br>also `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::__append(unsigned long)` |
| `0x1002cf6d4` | 12 | namespace function | hidden | `eplay::GetPlaybackON()` |
| `0x1002cf6e0` | 628 | method | hidden | `eplay::FinalePlayback::Playback(MeasPoint const&, int, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool, int, std::__1::shared_ptr<IPlayPacketSink>)` |
| `0x1002cf954` | 2,624 | method | hidden | `eplay::FinalePlayback::SetupPlayback(MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool)` |
| `0x1002d0394` | 588 | method | hidden | `eplay::FinalePlayback::DoPlayback(MeasPoint&, int&, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, eplay::PlaybackState&, bool, bool, short, int, int)` |
| `0x1002d05e0` | 516 | method | hidden | `eplay::FinalePlayback::FinishPlayback(bool, eplay::ExpressionState, eplay::PLAYMODE, eplay::PLAYFILE*, eplay::PlaybackState const&, bool)` |
| `0x1002d07e4` | 240 | namespace function | hidden | `eplay::AdjustForPickup(MeasPoint&, int)` |
| `0x1002d08d4` | 472 | method | hidden | `eplay::FinalePlayback::ChaseEDUandRTURatios(MeasPoint const&, int&, int&)` |
| `0x1002d0aac` | 740 | namespace function | hidden | `eplay::ChaseRTU(MeasPoint const&, int, int&, bool, bool)` |
| `0x1002d0d90` | 340 | namespace function | hidden | `eplay::ChaseEDU(int, MeasPoint&, short&, bool)` |
| `0x1002d0ee4` | 504 | method | hidden | `eplay::FinalePlayback::init_PLAYvars(MeasPoint const&, int, bool, bool, eplay::PLAYMODE, bool, bool, eplay::EALLOC_PLAY_MEM_TYPE, bool, int, short, bool, int, int)` |
| `0x1002d10dc` | 48 | namespace function | hidden | `eplay::AllocPlaybackMidiQueues()` |
| `0x1002d110c` | 696 | method | hidden | `eplay::FinalePlayback::Chase(MeasPoint const&, int, unsigned short, bool, unsigned short, bool, bool, eplay::PLAYMODE, eplay::ExpressionState, eplay::PLAYFILE*, eplay::PlaybackState&)` |
| `0x1002d13c4` | 36 | namespace function | hidden | `eplay::FreePlaybackMidiQueues()` |
| `0x1002d13e8` | 540 | namespace function | hidden | `eplay::Playback_PlayBeatCallBack(int, int, short)` |
| `0x1002d1604` | 340 | namespace function | hidden | `eplay::TimeChanged(bool, bool)` |
| `0x1002d1758` | 2,120 | method | hidden | `eplay::FinalePlayback::PlayMeasure(MeasPoint&, MeasPoint&, int&, MeasPoint const&, int, bool, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, int, bool, eplay::PlaybackState&, bool, short*, bool)` |
| `0x1002d1fa0` | 200 | method | hidden | `eplay::FinalePlayback::AddPlaybackMeasureMark(MeasPoint const&, int, int, eplay::PLAYMODE, bool, int)` |
| `0x1002d2068` | 392 | method | hidden | `eplay::FinalePlayback::AddPlaybackBeatMarks(int, int, int, eplay::PLAYMODE, bool, MeasRange const&)` |
| `0x1002d21f0` | 480 | method | hidden | `eplay::FinalePlayback::PlayMeasTempo(MeasRange const&, int, eplay::PLAYMODE, bool, int)` |
| `0x1002d23d0` | 3,028 | method | hidden | `eplay::FinalePlayback::PlayMeasExpressions(MeasRange const&, unsigned short, MSPEC const&, int, int, eplay::PLAYMODE, bool, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>*, FinVector<eplay::PercMapChange>*)` |
| `0x1002d2fa4` | 124 | template instantiation | hidden | `FinVector<eplay::PercMapChange>::Sort(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), int, int)` |
| `0x1002d3020` | 24 | namespace function | file-local | `eplay::PercMapChangeCmpProc(eplay::PercMapChange const*, eplay::PercMapChange const*)` |
| `0x1002d3038` | 3,356 | method | hidden | `eplay::FinalePlayback::PlayMeasEntries(MeasRange const&, unsigned short, int, int, bool, unsigned short, eplay::PLAYMODE, bool, MSPEC const&, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&, FinVector<eplay::PercMapChange>&)` |
| `0x1002d3d54` | 1,020 | method | hidden | `eplay::FinalePlayback::PlayMeasChords(unsigned short, int, int, eplay::PLAYMODE, bool, MeasRange const&, MSPEC const&)` |
| `0x1002d4150` | 160 | operator | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)` |
| `0x1002d41f0` | 168 | operator | hidden | `FinVector<eplay::PercMapChange>::operator[](int)` |
| `0x1002d4298` | 64 | destructor | hidden | `FinVector<eplay::PercMapChange>::~FinVector()` |
| `0x1002d42d8` | 64 | destructor | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` |
| `0x1002d4318` | 440 | method | hidden | `eplay::FinalePlayback::telerikLogAttemptedKeystrokes(unsigned int)` |
| `0x1002d44d0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1002d456c` | 2,260 | method | hidden | `eplay::FinalePlayback::telerikLogSettings()` |
| `0x1002d4e40` | 184 | method | hidden | `eplay::FinalePlayback::playq_full(eplay::PLAYMODE, bool, int)` |
| `0x1002d4ef8` | 356 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::AddItem(eplay::OUTPUTROUTE_MEAS_STATE const&)`<br>also `FinVector<eplay::PercMapChange>::AddItem(eplay::PercMapChange const&)` |
| `0x1002d505c` | 468 | method | hidden | `eplay::FinalePlayback::PlayMeasEntryMidiExprs(short, short, MeasRange const&, int, int, FC_PlaySpec const&, eplay::PLAYMODE, bool)` |
| `0x1002d5230` | 156 | operator | hidden | `FinVector<eplay::PLAYDELTA>::operator[](int)` |
| `0x1002d52cc` | 12 | template instantiation | hidden | `FinVector<eplay::PLAYDELTA>::SetSize(int)` |
| `0x1002d52d8` | 252 | method | hidden | `eplay::FinalePlayback::PlayMeasEntryArticulations(TENTRY const*, short, short, eplay::PLAYDELTA*)` |
| `0x1002d53d4` | 124 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::Sort(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), int, int)` |
| `0x1002d5450` | 64 | namespace function | file-local | `eplay::OutputRouteMeasStateCmpProc(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)` |
| `0x1002d5490` | 224 | method | hidden | `eplay::FinalePlayback::PlayMeasEntrySmartShapes(short, MeasRange const&, MSPEC const&, TENTRY const*, short, eplay::PLAYDELTA*)` |
| `0x1002d5570` | 64 | destructor | hidden | `FinVector<eplay::PLAYDELTA>::~FinVector()` |
| `0x1002d55b0` | 552 | method | hidden | `eplay::ArticDefPlay::PlayArticulation(TENTRY const*, short, short, eplay::PLAYDELTA*) const` |
| `0x1002d57d8` | 400 | method | hidden | `eplay::FinalePlayback::MeasSmartShapeProc(short, MeasRange const&, TENTRY const*, short, eplay::PLAYDELTA*, SmartShape const&)` |
| `0x1002d5968` | 200 | operator | hidden | `FinVector<ChordAssign>::operator[](int)` |
| `0x1002d5a30` | 64 | destructor | hidden | `FinVector<ChordAssign>::~FinVector()` |
| `0x1002d5a70` | 52 | destructor | hidden | `FinVector<edraw::ENTREPORT>::~FinVector()` |
| `0x1002d5aa4` | 324 | template instantiation | hidden | `FinVector<eplay::FC_DynamicPlayData>::AddItem(eplay::FC_DynamicPlayData const&)` |
| `0x1002d5be8` | 64 | destructor | hidden | `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` |
| `0x1002d5c28` | 264 | method | hidden | `eplay::FinalePlayback::MidiExprsProc(short, short, int, MidiExprs const&, short, eplay::PLAYMODE, MeasRange const&)` |
| `0x1002d5d30` | 64 | destructor | hidden | `FinVector<MidiExprs>::~FinVector()` |
| `0x1002d5d70` | 40 | library | file-local | `std::__1::map<int, int, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, int>>>::~map()` |
| `0x1002d5d98` | 40 | library | file-local | `std::__1::map<MeasPointAndPass, int, std::__1::less<MeasPointAndPass>, std::__1::allocator<std::__1::pair<MeasPointAndPass const, int>>>::~map()` |
| `0x1002d5dc0` | 40 | library | file-local | `std::__1::map<int, MeasPointAndPass, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, MeasPointAndPass>>>::~map()` |
| `0x1002d5de8` | 472 | method | hidden | `eplay::TempoMap::CalcRTU(MeasPoint const&, short, int&)` |
| `0x1002d5fc0` | 488 | method | hidden | `eplay::TempoMap::CalcEDU(int, MeasPoint&, short&)` |
| `0x1002d61a8` | 424 | method | hidden | `eplay::TempoMap::AppendTempoMapItem(MeasPoint const&, short, int, int, eplay::TempoMapItemType)` |
| `0x1002d6350` | 48 | destructor | hidden | `eplay::TempoMap::~TempoMap()` |
| `0x1002d6380` | 36 | namespace function | hidden | `eplay::AppendToTempoMap(MeasPoint const&, int, int, int, eplay::TempoMapItemType)` |
| `0x1002d63a4` | 12 | namespace function | hidden | `eplay::GetMusicViewNeedsUpdateForTimeChanged()` |
| `0x1002d63b0` | 12 | namespace function | hidden | `eplay::PlaybackTimeChanged()` |
| `0x1002d63bc` | 96 | namespace function | hidden | `eplay::UpdateForTimeChange(bool)` |
| `0x1002d641c` | 304 | namespace function | file-local | `eplay::FindInChaseRTUCache(MeasPoint const&, int, int&, eplay::CHASE_RTU_CACHE_TYPE)` |
| `0x1002d654c` | 844 | method | hidden | `eplay::FinalePlayback::ElapsedTime(MeasPoint const&, int, MeasPoint const&, int, int&, int&, bool)` |
| `0x1002d6898` | 276 | namespace function | file-local | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int, eplay::CHASE_RTU_CACHE_TYPE)` |
| `0x1002d69ac` | 156 | namespace function | hidden | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int)` |
| `0x1002d6a48` | 80 | namespace function | hidden | `eplay::ElapsedTime(short, short, int&, int&, bool)` |
| `0x1002d6a98` | 104 | namespace function | hidden | `eplay::ScoreDuration()` |
| `0x1002d6b00` | 12 | namespace function | hidden | `eplay::GetCurrentRewireMidiPacketQueue()` |
| `0x1002d6b0c` | 96 | namespace function | hidden | `eplay::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&)` |
| `0x1002d6b6c` | 1,132 | method | hidden | `eplay::FinalePlayback::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&, MeasPoint const&, int, MeasPoint const&, int)` |
| `0x1002d6fd8` | 520 | method | hidden | `eplay::FinalePlayback::ChaseEDU(int, MeasPoint&, short&)` |
| `0x1002d71e0` | 72 | namespace function | file-local | `eplay::ChaseEDU_PlayCallBack()` |
| `0x1002d7228` | 344 | namespace function | hidden | `eplay::InitTimingData(eplay::PLAYMODE, bool, bool, int, int)` |
| `0x1002d7380` | 12 | namespace function | hidden | `eplay::GetCurrentProcessMeasure()` |
| `0x1002d738c` | 12 | namespace function | hidden | `eplay::IsProcessingPlayback()` |
| `0x1002d7398` | 12 | namespace function | hidden | `eplay::GetCountoffTimeEDU()` |
| `0x1002d73a4` | 12 | namespace function | hidden | `eplay::GetCountoffTimeRTU()` |
| `0x1002d73b0` | 312 | namespace function | hidden | `eplay::AdjustForPickup(MeasPoint&)` |
| `0x1002d74e8` | 2,424 | method | hidden | `FinaleChaseRTUTestTest::run(TestResult&)` |
| `0x1002d7e60` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1002d7ea8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1002d7ed4` | 112 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::find<MeasPointAndPass>(MeasPointAndPass const&)` |
| `0x1002d7f44` | 76 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__lower_bound<MeasPointAndPass>(MeasPointAndPass const&, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*)` |
| `0x1002d7f90` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__erase_unique<int>(int const&)` |
| `0x1002d7ff0` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__emplace_unique_key_args<int, std::__1::pair<int, int>>(int const&, std::__1::pair<int, int>&&)` |
| `0x1002d80b8` | 68 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__erase_unique<MeasPointAndPass>(MeasPointAndPass const&)` |
| `0x1002d80fc` | 168 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__emplace_unique_key_args<MeasPointAndPass, std::__1::pair<MeasPointAndPass, int>>(MeasPointAndPass const&, std::__1::pair<MeasPointAndPass, int>&&)` |
| `0x1002d81a4` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__find_equal<MeasPointAndPass>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, MeasPointAndPass const&)` |
| `0x1002d8248` | 324 | namespace function | file-local | `eplay::GetBeatType(int, short&, short&, TIMESIG const&)` |
| `0x1002d838c` | 132 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::LTESearch(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE*, bool&) const` |
| `0x1002d8410` | 376 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::GTESearch(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE*, bool&) const` |
| `0x1002d8588` | 108 | constructor | hidden | `FinaleChaseRTUTestTest::FinaleChaseRTUTestTest()` |
| `0x1002d85f4` | 64 | destructor | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` |
| `0x1002d8634` | 12 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SetSize(int)` |
| `0x1002d8640` | 60 | library | hidden | `std::__1::vector<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>>::resize(unsigned long)` |
| `0x1002d867c` | 404 | library | hidden | `std::__1::vector<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>>::__append(unsigned long)` |
| `0x1002d8810` | 120 | library | hidden | `std::__1::__split_buffer<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>&)`<br>also `std::__1::__split_buffer<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::PercMapChange>&)` |
| `0x1002d8888` | 64 | destructor | hidden | `FinVector<eplay::PercMapChange>::~FinVector()` |
| `0x1002d88c8` | 12 | template instantiation | hidden | `FinVector<eplay::PercMapChange>::SetSize(int)` |
| `0x1002d88d4` | 60 | library | hidden | `std::__1::vector<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>>::resize(unsigned long)` |
| `0x1002d8910` | 412 | library | hidden | `std::__1::vector<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>>::__append(unsigned long)` |
| `0x1002d8aac` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d8fb8` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d9144` | 244 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d9238` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d9440` | 64 | destructor | hidden | `FinVector<eplay::PLAYDELTA>::~FinVector()` |
| `0x1002d9480` | 44 | library | hidden | `std::__1::vector<eplay::PLAYDELTA, std::__1::allocator<eplay::PLAYDELTA>>::resize(unsigned long)` |
| `0x1002d94ac` | 328 | library | hidden | `std::__1::vector<eplay::PLAYDELTA, std::__1::allocator<eplay::PLAYDELTA>>::__append(unsigned long)` |
| `0x1002d95f4` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9b00` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9c8c` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9e94` | 64 | destructor | hidden | `FinVector<ChordAssign>::~FinVector()` |
| `0x1002d9ed4` | 12 | template instantiation | hidden | `FinVector<ChordAssign>::SetSize(int)` |
| `0x1002d9ee0` | 60 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::resize(unsigned long)` |
| `0x1002d9f1c` | 448 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::__append(unsigned long)` |
| `0x1002da0dc` | 144 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::__swap_out_circular_buffer(std::__1::__split_buffer<ChordAssign, std::__1::allocator<ChordAssign>&>&)` |
| `0x1002da16c` | 120 | library | hidden | `std::__1::__split_buffer<ChordAssign, std::__1::allocator<ChordAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ChordAssign>&)` |
| `0x1002da1e4` | 64 | destructor | hidden | `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` |
| `0x1002da224` | 12 | template instantiation | hidden | `FinVector<eplay::FC_DynamicPlayData>::SetSize(int)` |
| `0x1002da230` | 44 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::resize(unsigned long)` |
| `0x1002da25c` | 344 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::__append(unsigned long)` |
| `0x1002da3b4` | 92 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::__swap_out_circular_buffer(std::__1::__split_buffer<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>&>&)` |
| `0x1002da410` | 52 | destructor | hidden | `FinVector<edraw::ENTREPORT>::~FinVector()` |
| `0x1002da444` | 12 | template instantiation | hidden | `FinVector<edraw::ENTREPORT>::SetSize(int)` |
| `0x1002da450` | 152 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::resize(unsigned long)` |
| `0x1002da4e8` | 372 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::__append(unsigned long)` |
| `0x1002da65c` | 108 | library | hidden | `std::__1::__vector_base<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::~__vector_base()` |
| `0x1002da6c8` | 64 | destructor | hidden | `FinVector<MidiExprs>::~FinVector()` |
| `0x1002da708` | 12 | template instantiation | hidden | `FinVector<MidiExprs>::SetSize(int)` |
| `0x1002da714` | 60 | library | hidden | `std::__1::vector<MidiExprs, std::__1::allocator<MidiExprs>>::resize(unsigned long)` |
| `0x1002da750` | 448 | library | hidden | `std::__1::vector<MidiExprs, std::__1::allocator<MidiExprs>>::__append(unsigned long)` |
| `0x1002da910` | 120 | library | hidden | `std::__1::__split_buffer<MidiExprs, std::__1::allocator<MidiExprs>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MidiExprs>&)` |
| `0x1002da988` | 120 | library | hidden | `std::__1::__split_buffer<eplay::TempoMapItem, std::__1::allocator<eplay::TempoMapItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::TempoMapItem>&)` |
| `0x1002daa00` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__map_value_compare<int, std::__1::__value_type<int, MeasPointAndPass>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, MeasPointAndPass>>>::__erase_unique<int>(int const&)` |
| `0x1002daa60` | 240 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__tree_node<std::__1::__value_type<int, MeasPointAndPass>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__map_value_compare<int, std::__1::__value_type<int, MeasPointAndPass>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, MeasPointAndPass>>>::__emplace_unique_key_args<int, std::__1::pair<int, MeasPointAndPass>>(int const&, std::__1::pair<int, MeasPointAndPass>&&)` |
| `0x1002dab50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1002dab60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1002dab70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1002dab78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1002dab80` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1002dabb8` | 2,032 | static initializer | file-local | `__GLOBAL__sub_I_PLAYBACK.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0c5b4` | 104 | cold clone | file-local | `FC_2012ConversionFileHandler::ExportCurrentDocumentToFinale2012() (.cold.1)`<br>part of `0x1002ceb8c` |
| `0x100b0c61c` | 64 | cold clone | file-local | `FC_2012ConversionFileHandler::ExportCurrentDocumentToFinale2012() (.cold.2)`<br>part of `0x1002ceb8c` |
| `0x100b0c65c` | 36 | cold clone | file-local | `eplay::AdjustForPickup(MeasPoint&, int) (.cold.1)`<br>part of `0x1002d07e4` |
| `0x100b0c680` | 36 | cold clone | file-local | `eplay::FinalePlayback::init_PLAYvars(MeasPoint const&, int, bool, bool, eplay::PLAYMODE, bool, bool, eplay::EALLOC_PLAY_MEM_TYPE, bool, int, short, bool, int, int) (.cold.1)`<br>part of `0x1002d0ee4` |
| `0x100b0c6a4` | 36 | cold clone | file-local | `eplay::FinalePlayback::PlayMeasure(MeasPoint&, MeasPoint&, int&, MeasPoint const&, int, bool, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, int, bool, eplay::PlaybackState&, bool, short*, bool) (.cold.1)`<br>part of `0x1002d1758` |
| `0x100b0c6c8` | 36 | cold clone | file-local | `eplay::FinalePlayback::PlayMeasEntries(MeasRange const&, unsigned short, int, int, bool, unsigned short, eplay::PLAYMODE, bool, MSPEC const&, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&, FinVector<eplay::PercMapChange>&) (.cold.1)`<br>part of `0x1002d3038` |
| `0x100b0c6ec` | 104 | cold clone | file-local | `eplay::FinalePlayback::telerikLogAttemptedKeystrokes(unsigned int) (.cold.1)`<br>part of `0x1002d4318` |
| `0x100b0c754` | 36 | cold clone | file-local | `eplay::FinalePlayback::telerikLogAttemptedKeystrokes(unsigned int) (.cold.2)`<br>part of `0x1002d4318` |
| `0x100b0c778` | 36 | cold clone | file-local | `eplay::InitTimingData(eplay::PLAYMODE, bool, bool, int, int) (.cold.1)`<br>part of `0x1002d7228` |
| `0x100b0c79c` | 36 | cold clone | file-local | `eplay::AdjustForPickup(MeasPoint&) (.cold.1)`<br>part of `0x1002d73b0` |
| `0x100b0c7c0` | 36 | cold clone | file-local | `FinaleChaseRTUTestTest::run(TestResult&) (.cold.1)`<br>part of `0x1002d74e8` |
