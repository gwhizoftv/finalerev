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
| Signatures | parameter types for 154, return types for 33; see [record layouts](record-layouts.md) |
| Data placed here | 82 objects: file-local static 24, function-local static 4, global 1, guard variable 4, qualified variable 24, typeinfo 9, typeinfo name 7, vtable 9 |
| Data bytes | 753 exact, plus at most 1,408 more |
| Exception tables | 29 (2,136 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1002ce40c` | 12 | C++ function | hidden | `SetReadingConvertedFile(bool)` | — | 1. `bool` |
| `0x1002ce418` | 616 | qualified function | hidden | `FC_2012Converter::Load2012FileConverter()` | — | none |
| `0x1002ce680` | 80 | qualified function | hidden | `FC_2012Converter::HasValidProcs()` | — | none |
| `0x1002ce6d0` | 60 | qualified function | hidden | `FC_2012Converter::Free2012FileConverter()` | — | none |
| `0x1002ce70c` | 8 | qualified function | hidden | `FC_2012Converter::ConverterDlgHelpButtonCallback(int)` | — | 1. `int` |
| `0x1002ce714` | 8 | qualified function | hidden | `FC_2012Converter::ConverterFinAssertCallback(int, char const*, char const*, unsigned int, char const*, char const*)` | — | 1. `int`<br>2. `char const*`<br>3. `char const*`<br>4. `unsigned int`<br>5. `char const*`<br>6. `char const*` |
| `0x1002ce71c` | 16 | qualified function | hidden | `FC_2012Converter::RestoreHiddenAsserts()` | — | none |
| `0x1002ce72c` | 16 | qualified function | hidden | `FC_2012Converter::ClearConverterMacSymbolFontCache()` | — | none |
| `0x1002ce73c` | 720 | method | hidden | `FC_2012ConversionFileHandler::ConvertFileToFinale2012Markup(ENIGMAFILE&, bool, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `bool`<br>4. `bool` |
| `0x1002cea0c` | 36 | method | hidden | `FC_2012ConversionFileHandler::IsConverterFileType(EFILE_TYPE)` | — | 1. `EFILE_TYPE` |
| `0x1002cea30` | 348 | method | hidden | `FC_2012ConversionFileHandler::CleanUp(ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool` |
| `0x1002ceb8c` | 900 | method | hidden | `FC_2012ConversionFileHandler::ExportCurrentDocumentToFinale2012()` | — | none |
| `0x1002cef10` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1002cefac` | 256 | C++ function | hidden | `IsTest2012FileConverterEnabled()` | — | none |
| `0x1002cf0ac` | 444 | C++ function | hidden | `Get2012ConverterTestMusFileFolder()` | — | none |
| `0x1002cf268` | 628 | C++ function | hidden | `ProcessLegacyMusFileTestFolder()` | — | none |
| `0x1002cf4dc` | 240 | C++ function | hidden | `ConvertFileForTest(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) |
| `0x1002cf5cc` | 264 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__append(unsigned long)`<br>also `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002cf6d4` | 12 | namespace function | hidden | `eplay::GetPlaybackON()` | — | none |
| `0x1002cf6e0` | 628 | method | hidden | `eplay::FinalePlayback::Playback(MeasPoint const&, int, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool, int, std::__1::shared_ptr<IPlayPacketSink>)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `MeasPoint const&`<br>4. `int`<br>5. `unsigned short`<br>6. `bool`<br>7. `unsigned short`<br>8. `eplay::PLAYMODE`<br>9. `eplay::ExpressionState`<br>10. `bool`<br>11. `bool`<br>12. `bool`<br>13. `bool`<br>14. `eplay::PLAYFILE*`<br>15. `eplay::PLAYBACK_DATA const*`<br>16. `bool`<br>17. `bool`<br>18. `int`<br>19. `std::__1::shared_ptr<IPlayPacketSink>` |
| `0x1002cf954` | 2,624 | method | hidden | `eplay::FinalePlayback::SetupPlayback(MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::ExpressionState, bool, bool, bool, eplay::PLAYFILE*, eplay::PLAYBACK_DATA const*, bool, bool)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `unsigned short`<br>4. `bool`<br>5. `unsigned short`<br>6. `eplay::PLAYMODE`<br>7. `eplay::ExpressionState`<br>8. `bool`<br>9. `bool`<br>10. `bool`<br>11. `eplay::PLAYFILE*`<br>12. `eplay::PLAYBACK_DATA const*`<br>13. `bool`<br>14. `bool` |
| `0x1002d0394` | 588 | method | hidden | `eplay::FinalePlayback::DoPlayback(MeasPoint&, int&, MeasPoint const&, int, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, eplay::PlaybackState&, bool, bool, short, int, int)` | — | 1. `MeasPoint&`<br>2. `int&`<br>3. `MeasPoint const&`<br>4. `int`<br>5. `unsigned short`<br>6. `bool`<br>7. `unsigned short`<br>8. `eplay::PLAYMODE`<br>9. `eplay::PlayTargetData const*`<br>10. `eplay::PlaybackState&`<br>11. `bool`<br>12. `bool`<br>13. `short`<br>14. `int`<br>15. `int` |
| `0x1002d05e0` | 516 | method | hidden | `eplay::FinalePlayback::FinishPlayback(bool, eplay::ExpressionState, eplay::PLAYMODE, eplay::PLAYFILE*, eplay::PlaybackState const&, bool)` | — | 1. `bool`<br>2. `eplay::ExpressionState`<br>3. `eplay::PLAYMODE`<br>4. `eplay::PLAYFILE*`<br>5. `eplay::PlaybackState const&`<br>6. `bool` |
| `0x1002d07e4` | 240 | namespace function | hidden | `eplay::AdjustForPickup(MeasPoint&, int)` | — | 1. `MeasPoint&`<br>2. `int` |
| `0x1002d08d4` | 472 | method | hidden | `eplay::FinalePlayback::ChaseEDUandRTURatios(MeasPoint const&, int&, int&)` | — | 1. `MeasPoint const&`<br>2. `int&`<br>3. `int&` |
| `0x1002d0aac` | 740 | namespace function | hidden | `eplay::ChaseRTU(MeasPoint const&, int, int&, bool, bool)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int&`<br>4. `bool`<br>5. `bool` |
| `0x1002d0d90` | 340 | namespace function | hidden | `eplay::ChaseEDU(int, MeasPoint&, short&, bool)` | — | 1. `int`<br>2. `MeasPoint&`<br>3. `short&`<br>4. `bool` |
| `0x1002d0ee4` | 504 | method | hidden | `eplay::FinalePlayback::init_PLAYvars(MeasPoint const&, int, bool, bool, eplay::PLAYMODE, bool, bool, eplay::EALLOC_PLAY_MEM_TYPE, bool, int, short, bool, int, int)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>5. `eplay::PLAYMODE`<br>6. `bool`<br>7. `bool`<br>8. `eplay::EALLOC_PLAY_MEM_TYPE`<br>9. `bool`<br>10. `int`<br>11. `short`<br>12. `bool`<br>13. `int`<br>14. `int` |
| `0x1002d10dc` | 48 | namespace function | hidden | `eplay::AllocPlaybackMidiQueues()` | — | none |
| `0x1002d110c` | 696 | method | hidden | `eplay::FinalePlayback::Chase(MeasPoint const&, int, unsigned short, bool, unsigned short, bool, bool, eplay::PLAYMODE, eplay::ExpressionState, eplay::PLAYFILE*, eplay::PlaybackState&)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `unsigned short`<br>4. `bool`<br>5. `unsigned short`<br>6. `bool`<br>7. `bool`<br>8. `eplay::PLAYMODE`<br>9. `eplay::ExpressionState`<br>10. `eplay::PLAYFILE*`<br>11. `eplay::PlaybackState&` |
| `0x1002d13c4` | 36 | namespace function | hidden | `eplay::FreePlaybackMidiQueues()` | — | none |
| `0x1002d13e8` | 540 | namespace function | hidden | `eplay::Playback_PlayBeatCallBack(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` |
| `0x1002d1604` | 340 | namespace function | hidden | `eplay::TimeChanged(bool, bool)` | — | 1. `bool`<br>2. `bool` |
| `0x1002d1758` | 2,120 | method | hidden | `eplay::FinalePlayback::PlayMeasure(MeasPoint&, MeasPoint&, int&, MeasPoint const&, int, bool, unsigned short, bool, unsigned short, eplay::PLAYMODE, eplay::PlayTargetData const*, int, bool, eplay::PlaybackState&, bool, short*, bool)` | — | 1. `MeasPoint&`<br>2. `MeasPoint&`<br>3. `int&`<br>4. `MeasPoint const&`<br>5. `int`<br>6. `bool`<br>7. `unsigned short`<br>8. `bool`<br>9. `unsigned short`<br>10. `eplay::PLAYMODE`<br>11. `eplay::PlayTargetData const*`<br>12. `int`<br>13. `bool`<br>14. `eplay::PlaybackState&`<br>15. `bool`<br>16. `short*`<br>17. `bool` |
| `0x1002d1fa0` | 200 | method | hidden | `eplay::FinalePlayback::AddPlaybackMeasureMark(MeasPoint const&, int, int, eplay::PLAYMODE, bool, int)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int`<br>4. `eplay::PLAYMODE`<br>5. `bool`<br>6. `int` |
| `0x1002d2068` | 392 | method | hidden | `eplay::FinalePlayback::AddPlaybackBeatMarks(int, int, int, eplay::PLAYMODE, bool, MeasRange const&)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `eplay::PLAYMODE`<br>5. `bool`<br>6. `MeasRange const&` |
| `0x1002d21f0` | 480 | method | hidden | `eplay::FinalePlayback::PlayMeasTempo(MeasRange const&, int, eplay::PLAYMODE, bool, int)` | — | 1. `MeasRange const&`<br>2. `int`<br>3. `eplay::PLAYMODE`<br>4. `bool`<br>5. `int` |
| `0x1002d23d0` | 3,028 | method | hidden | `eplay::FinalePlayback::PlayMeasExpressions(MeasRange const&, unsigned short, MSPEC const&, int, int, eplay::PLAYMODE, bool, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>*, FinVector<eplay::PercMapChange>*)` | — | 1. `MeasRange const&`<br>2. `unsigned short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `int`<br>5. `int`<br>6. `eplay::PLAYMODE`<br>7. `bool`<br>8. `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>*`<br>9. `FinVector<eplay::PercMapChange>*` |
| `0x1002d2fa4` | 124 | template instantiation | hidden | `FinVector<eplay::PercMapChange>::Sort(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), int, int)` | — | 1. `int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*)`<br>2. `int`<br>3. `int` |
| `0x1002d3020` | 24 | namespace function | file-local | `eplay::PercMapChangeCmpProc(eplay::PercMapChange const*, eplay::PercMapChange const*)` | — | 1. `eplay::PercMapChange const*`<br>2. `eplay::PercMapChange const*` |
| `0x1002d3038` | 3,356 | method | hidden | `eplay::FinalePlayback::PlayMeasEntries(MeasRange const&, unsigned short, int, int, bool, unsigned short, eplay::PLAYMODE, bool, MSPEC const&, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&, FinVector<eplay::PercMapChange>&)` | — | 1. `MeasRange const&`<br>2. `unsigned short`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `unsigned short`<br>7. `eplay::PLAYMODE`<br>8. `bool`<br>9. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>10. `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>&`<br>11. `FinVector<eplay::PercMapChange>&` |
| `0x1002d3d54` | 1,020 | method | hidden | `eplay::FinalePlayback::PlayMeasChords(unsigned short, int, int, eplay::PLAYMODE, bool, MeasRange const&, MSPEC const&)` | — | 1. `unsigned short`<br>2. `int`<br>3. `int`<br>4. `eplay::PLAYMODE`<br>5. `bool`<br>6. `MeasRange const&`<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) |
| `0x1002d4150` | 160 | operator | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)` | — | 1. `int` |
| `0x1002d41f0` | 168 | operator | hidden | `FinVector<eplay::PercMapChange>::operator[](int)` | — | 1. `int` |
| `0x1002d4298` | 64 | destructor | hidden | `FinVector<eplay::PercMapChange>::~FinVector()` | none (destructor) | none |
| `0x1002d42d8` | 64 | destructor | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` | none (destructor) | none |
| `0x1002d4318` | 440 | method | hidden | `eplay::FinalePlayback::telerikLogAttemptedKeystrokes(unsigned int)` | — | 1. `unsigned int` |
| `0x1002d44d0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1002d456c` | 2,260 | method | hidden | `eplay::FinalePlayback::telerikLogSettings()` | — | none |
| `0x1002d4e40` | 184 | method | hidden | `eplay::FinalePlayback::playq_full(eplay::PLAYMODE, bool, int)` | — | 1. `eplay::PLAYMODE`<br>2. `bool`<br>3. `int` |
| `0x1002d4ef8` | 356 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::AddItem(eplay::OUTPUTROUTE_MEAS_STATE const&)`<br>also `FinVector<eplay::PercMapChange>::AddItem(eplay::PercMapChange const&)` | — | 1. `eplay::OUTPUTROUTE_MEAS_STATE const&` |
| `0x1002d505c` | 468 | method | hidden | `eplay::FinalePlayback::PlayMeasEntryMidiExprs(short, short, MeasRange const&, int, int, FC_PlaySpec const&, eplay::PLAYMODE, bool)` | — | 1. `short`<br>2. `short`<br>3. `MeasRange const&`<br>4. `int`<br>5. `int`<br>6. `FC_PlaySpec const&`<br>7. `eplay::PLAYMODE`<br>8. `bool` |
| `0x1002d5230` | 156 | operator | hidden | `FinVector<eplay::PLAYDELTA>::operator[](int)` | — | 1. `int` |
| `0x1002d52cc` | 12 | template instantiation | hidden | `FinVector<eplay::PLAYDELTA>::SetSize(int)` | — | 1. `int` |
| `0x1002d52d8` | 252 | method | hidden | `eplay::FinalePlayback::PlayMeasEntryArticulations(TENTRY const*, short, short, eplay::PLAYDELTA*)` | — | 1. `TENTRY const*`<br>2. `short`<br>3. `short`<br>4. `eplay::PLAYDELTA*` |
| `0x1002d53d4` | 124 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::Sort(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), int, int)` | — | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `int`<br>3. `int` |
| `0x1002d5450` | 64 | namespace function | file-local | `eplay::OutputRouteMeasStateCmpProc(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)` | — | 1. `eplay::OUTPUTROUTE_MEAS_STATE const*`<br>2. `eplay::OUTPUTROUTE_MEAS_STATE const*` |
| `0x1002d5490` | 224 | method | hidden | `eplay::FinalePlayback::PlayMeasEntrySmartShapes(short, MeasRange const&, MSPEC const&, TENTRY const*, short, eplay::PLAYDELTA*)` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `TENTRY const*`<br>5. `short`<br>6. `eplay::PLAYDELTA*` |
| `0x1002d5570` | 64 | destructor | hidden | `FinVector<eplay::PLAYDELTA>::~FinVector()` | none (destructor) | none |
| `0x1002d55b0` | 552 | method | hidden | `eplay::ArticDefPlay::PlayArticulation(TENTRY const*, short, short, eplay::PLAYDELTA*) const` | — | 1. `TENTRY const*`<br>2. `short`<br>3. `short`<br>4. `eplay::PLAYDELTA*`<br>qualifier `const` |
| `0x1002d57d8` | 400 | method | hidden | `eplay::FinalePlayback::MeasSmartShapeProc(short, MeasRange const&, TENTRY const*, short, eplay::PLAYDELTA*, SmartShape const&)` | — | 1. `short`<br>2. `MeasRange const&`<br>3. `TENTRY const*`<br>4. `short`<br>5. `eplay::PLAYDELTA*`<br>6. `SmartShape const&` |
| `0x1002d5968` | 200 | operator | hidden | `FinVector<ChordAssign>::operator[](int)` | — | 1. `int` |
| `0x1002d5a30` | 64 | destructor | hidden | `FinVector<ChordAssign>::~FinVector()` | none (destructor) | none |
| `0x1002d5a70` | 52 | destructor | hidden | `FinVector<edraw::ENTREPORT>::~FinVector()` | none (destructor) | none |
| `0x1002d5aa4` | 324 | template instantiation | hidden | `FinVector<eplay::FC_DynamicPlayData>::AddItem(eplay::FC_DynamicPlayData const&)` | — | 1. `eplay::FC_DynamicPlayData const&` |
| `0x1002d5be8` | 64 | destructor | hidden | `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` | none (destructor) | none |
| `0x1002d5c28` | 264 | method | hidden | `eplay::FinalePlayback::MidiExprsProc(short, short, int, MidiExprs const&, short, eplay::PLAYMODE, MeasRange const&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `MidiExprs const&`<br>5. `short`<br>6. `eplay::PLAYMODE`<br>7. `MeasRange const&` |
| `0x1002d5d30` | 64 | destructor | hidden | `FinVector<MidiExprs>::~FinVector()` | none (destructor) | none |
| `0x1002d5d70` | 40 | library | file-local | `std::__1::map<int, int, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, int>>>::~map()` | — | none |
| `0x1002d5d98` | 40 | library | file-local | `std::__1::map<MeasPointAndPass, int, std::__1::less<MeasPointAndPass>, std::__1::allocator<std::__1::pair<MeasPointAndPass const, int>>>::~map()` | — | none |
| `0x1002d5dc0` | 40 | library | file-local | `std::__1::map<int, MeasPointAndPass, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, MeasPointAndPass>>>::~map()` | — | none |
| `0x1002d5de8` | 472 | method | hidden | `eplay::TempoMap::CalcRTU(MeasPoint const&, short, int&)` | — | 1. `MeasPoint const&`<br>2. `short`<br>3. `int&` |
| `0x1002d5fc0` | 488 | method | hidden | `eplay::TempoMap::CalcEDU(int, MeasPoint&, short&)` | — | 1. `int`<br>2. `MeasPoint&`<br>3. `short&` |
| `0x1002d61a8` | 424 | method | hidden | `eplay::TempoMap::AppendTempoMapItem(MeasPoint const&, short, int, int, eplay::TempoMapItemType)` | — | 1. `MeasPoint const&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `eplay::TempoMapItemType` |
| `0x1002d6350` | 48 | destructor | hidden | `eplay::TempoMap::~TempoMap()` | none (destructor) | none |
| `0x1002d6380` | 36 | namespace function | hidden | `eplay::AppendToTempoMap(MeasPoint const&, int, int, int, eplay::TempoMapItemType)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `eplay::TempoMapItemType` |
| `0x1002d63a4` | 12 | namespace function | hidden | `eplay::GetMusicViewNeedsUpdateForTimeChanged()` | — | none |
| `0x1002d63b0` | 12 | namespace function | hidden | `eplay::PlaybackTimeChanged()` | — | none |
| `0x1002d63bc` | 96 | namespace function | hidden | `eplay::UpdateForTimeChange(bool)` | — | 1. `bool` |
| `0x1002d641c` | 304 | namespace function | file-local | `eplay::FindInChaseRTUCache(MeasPoint const&, int, int&, eplay::CHASE_RTU_CACHE_TYPE)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int&`<br>4. `eplay::CHASE_RTU_CACHE_TYPE` |
| `0x1002d654c` | 844 | method | hidden | `eplay::FinalePlayback::ElapsedTime(MeasPoint const&, int, MeasPoint const&, int, int&, int&, bool)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `MeasPoint const&`<br>4. `int`<br>5. `int&`<br>6. `int&`<br>7. `bool` |
| `0x1002d6898` | 276 | namespace function | file-local | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int, eplay::CHASE_RTU_CACHE_TYPE)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int`<br>4. `eplay::CHASE_RTU_CACHE_TYPE` |
| `0x1002d69ac` | 156 | namespace function | hidden | `eplay::AddToChaseRTUCache(MeasPoint const&, int, int)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `int` |
| `0x1002d6a48` | 80 | namespace function | hidden | `eplay::ElapsedTime(short, short, int&, int&, bool)` | — | 1. `short`<br>2. `short`<br>3. `int&`<br>4. `int&`<br>5. `bool` |
| `0x1002d6a98` | 104 | namespace function | hidden | `eplay::ScoreDuration()` | — | none |
| `0x1002d6b00` | 12 | namespace function | hidden | `eplay::GetCurrentRewireMidiPacketQueue()` | — | none |
| `0x1002d6b0c` | 96 | namespace function | hidden | `eplay::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&)` | — | 1. `std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&` |
| `0x1002d6b6c` | 1,132 | method | hidden | `eplay::FinalePlayback::GenerateRewireMidiPackets(std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&, MeasPoint const&, int, MeasPoint const&, int)` | — | 1. `std::__1::queue<emidi::MIDIPACKET, std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>>&`<br>2. `MeasPoint const&`<br>3. `int`<br>4. `MeasPoint const&`<br>5. `int` |
| `0x1002d6fd8` | 520 | method | hidden | `eplay::FinalePlayback::ChaseEDU(int, MeasPoint&, short&)` | — | 1. `int`<br>2. `MeasPoint&`<br>3. `short&` |
| `0x1002d71e0` | 72 | namespace function | file-local | `eplay::ChaseEDU_PlayCallBack()` | — | none |
| `0x1002d7228` | 344 | namespace function | hidden | `eplay::InitTimingData(eplay::PLAYMODE, bool, bool, int, int)` | — | 1. `eplay::PLAYMODE`<br>2. `bool`<br>3. `bool`<br>4. `int`<br>5. `int` |
| `0x1002d7380` | 12 | namespace function | hidden | `eplay::GetCurrentProcessMeasure()` | — | none |
| `0x1002d738c` | 12 | namespace function | hidden | `eplay::IsProcessingPlayback()` | — | none |
| `0x1002d7398` | 12 | namespace function | hidden | `eplay::GetCountoffTimeEDU()` | — | none |
| `0x1002d73a4` | 12 | namespace function | hidden | `eplay::GetCountoffTimeRTU()` | — | none |
| `0x1002d73b0` | 312 | namespace function | hidden | `eplay::AdjustForPickup(MeasPoint&)` | — | 1. `MeasPoint&` |
| `0x1002d74e8` | 2,424 | method | hidden | `FinaleChaseRTUTestTest::run(TestResult&)` | — | 1. `TestResult&` |
| `0x1002d7e60` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1002d7ea8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1002d7ed4` | 112 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::find<MeasPointAndPass>(MeasPointAndPass const&)` | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>` | 1. `MeasPointAndPass const&` |
| `0x1002d7f44` | 76 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__lower_bound<MeasPointAndPass>(MeasPointAndPass const&, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*)` | `std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>` | 1. `MeasPointAndPass const&`<br>2. `std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*`<br>3. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*` |
| `0x1002d7f90` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__erase_unique<int>(int const&)` | `unsigned long` | 1. `int const&` |
| `0x1002d7ff0` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, int>, std::__1::__map_value_compare<int, std::__1::__value_type<int, int>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, int>>>::__emplace_unique_key_args<int, std::__1::pair<int, int>>(int const&, std::__1::pair<int, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, int>, std::__1::__tree_node<std::__1::__value_type<int, int>, void*>*, long>, bool>` | 1. `int const&`<br>2. `std::__1::pair<int, int>&&` |
| `0x1002d80b8` | 68 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__erase_unique<MeasPointAndPass>(MeasPointAndPass const&)` | `unsigned long` | 1. `MeasPointAndPass const&` |
| `0x1002d80fc` | 168 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__emplace_unique_key_args<MeasPointAndPass, std::__1::pair<MeasPointAndPass, int>>(MeasPointAndPass const&, std::__1::pair<MeasPointAndPass, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__tree_node<std::__1::__value_type<MeasPointAndPass, int>, void*>*, long>, bool>` | 1. `MeasPointAndPass const&`<br>2. `std::__1::pair<MeasPointAndPass, int>&&` |
| `0x1002d81a4` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<MeasPointAndPass, int>, std::__1::__map_value_compare<MeasPointAndPass, std::__1::__value_type<MeasPointAndPass, int>, std::__1::less<MeasPointAndPass>, true>, std::__1::allocator<std::__1::__value_type<MeasPointAndPass, int>>>::__find_equal<MeasPointAndPass>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, MeasPointAndPass const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `MeasPointAndPass const&` |
| `0x1002d8248` | 324 | namespace function | file-local | `eplay::GetBeatType(int, short&, short&, TIMESIG const&)` | — | 1. `int`<br>2. `short&`<br>3. `short&`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x1002d838c` | 132 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::LTESearch(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE*, bool&) const` | — | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `eplay::OUTPUTROUTE_MEAS_STATE const&`<br>3. `eplay::OUTPUTROUTE_MEAS_STATE*`<br>4. `bool&`<br>qualifier `const` |
| `0x1002d8410` | 376 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::GTESearch(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE*, bool&) const` | — | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `eplay::OUTPUTROUTE_MEAS_STATE const&`<br>3. `eplay::OUTPUTROUTE_MEAS_STATE*`<br>4. `bool&`<br>qualifier `const` |
| `0x1002d8588` | 108 | constructor | hidden | `FinaleChaseRTUTestTest::FinaleChaseRTUTestTest()` | none (constructor) | none |
| `0x1002d85f4` | 64 | destructor | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` | none (destructor) | none |
| `0x1002d8634` | 12 | template instantiation | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SetSize(int)` | — | 1. `int` |
| `0x1002d8640` | 60 | library | hidden | `std::__1::vector<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d867c` | 404 | library | hidden | `std::__1::vector<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d8810` | 120 | library | hidden | `std::__1::__split_buffer<eplay::OUTPUTROUTE_MEAS_STATE, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>&)`<br>also `std::__1::__split_buffer<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::PercMapChange>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<eplay::OUTPUTROUTE_MEAS_STATE>&` |
| `0x1002d8888` | 64 | destructor | hidden | `FinVector<eplay::PercMapChange>::~FinVector()` | none (destructor) | none |
| `0x1002d88c8` | 12 | template instantiation | hidden | `FinVector<eplay::PercMapChange>::SetSize(int)` | — | 1. `int` |
| `0x1002d88d4` | 60 | library | hidden | `std::__1::vector<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d8910` | 412 | library | hidden | `std::__1::vector<eplay::PercMapChange, std::__1::allocator<eplay::PercMapChange>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d8aac` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` | `void` | 1. `int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*)`<br>2. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>3. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>qualifier `::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d8fb8` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` | `unsigned int` | 1. `int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*)`<br>2. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>3. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>qualifier `::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d9144` | 244 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)`<br>also `void std::__1::__insertion_sort_3<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` | `void` | 1. `int (*)(CLEFENUM const*, CLEFENUM const*)`<br>2. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>3. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>qualifier `::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x1002d9238` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` | `bool` | 1. `int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*)`<br>2. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>3. `std::__1::__wrap_iter<eplay::PercMapChange*> const&`<br>qualifier `::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)` |
| `0x1002d9440` | 64 | destructor | hidden | `FinVector<eplay::PLAYDELTA>::~FinVector()` | none (destructor) | none |
| `0x1002d9480` | 44 | library | hidden | `std::__1::vector<eplay::PLAYDELTA, std::__1::allocator<eplay::PLAYDELTA>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d94ac` | 328 | library | hidden | `std::__1::vector<eplay::PLAYDELTA, std::__1::allocator<eplay::PLAYDELTA>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d95f4` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` | `void` | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>3. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>qualifier `::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9b00` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` | `unsigned int` | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>3. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>qualifier `::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9c8c` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` | `bool` | 1. `int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*)`<br>2. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>3. `std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&`<br>qualifier `::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)` |
| `0x1002d9e94` | 64 | destructor | hidden | `FinVector<ChordAssign>::~FinVector()` | none (destructor) | none |
| `0x1002d9ed4` | 12 | template instantiation | hidden | `FinVector<ChordAssign>::SetSize(int)` | — | 1. `int` |
| `0x1002d9ee0` | 60 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002d9f1c` | 448 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da0dc` | 144 | library | hidden | `std::__1::vector<ChordAssign, std::__1::allocator<ChordAssign>>::__swap_out_circular_buffer(std::__1::__split_buffer<ChordAssign, std::__1::allocator<ChordAssign>&>&)` | — | 1. `std::__1::__split_buffer<ChordAssign, std::__1::allocator<ChordAssign>&>&` |
| `0x1002da16c` | 120 | library | hidden | `std::__1::__split_buffer<ChordAssign, std::__1::allocator<ChordAssign>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ChordAssign>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ChordAssign>&` |
| `0x1002da1e4` | 64 | destructor | hidden | `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` | none (destructor) | none |
| `0x1002da224` | 12 | template instantiation | hidden | `FinVector<eplay::FC_DynamicPlayData>::SetSize(int)` | — | 1. `int` |
| `0x1002da230` | 44 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da25c` | 344 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da3b4` | 92 | library | hidden | `std::__1::vector<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>>::__swap_out_circular_buffer(std::__1::__split_buffer<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>&>&)` | — | 1. `std::__1::__split_buffer<eplay::FC_DynamicPlayData, std::__1::allocator<eplay::FC_DynamicPlayData>&>&` |
| `0x1002da410` | 52 | destructor | hidden | `FinVector<edraw::ENTREPORT>::~FinVector()` | none (destructor) | none |
| `0x1002da444` | 12 | template instantiation | hidden | `FinVector<edraw::ENTREPORT>::SetSize(int)` | — | 1. `int` |
| `0x1002da450` | 152 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da4e8` | 372 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da65c` | 108 | library | hidden | `std::__1::__vector_base<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::~__vector_base()` | — | none |
| `0x1002da6c8` | 64 | destructor | hidden | `FinVector<MidiExprs>::~FinVector()` | none (destructor) | none |
| `0x1002da708` | 12 | template instantiation | hidden | `FinVector<MidiExprs>::SetSize(int)` | — | 1. `int` |
| `0x1002da714` | 60 | library | hidden | `std::__1::vector<MidiExprs, std::__1::allocator<MidiExprs>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da750` | 448 | library | hidden | `std::__1::vector<MidiExprs, std::__1::allocator<MidiExprs>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1002da910` | 120 | library | hidden | `std::__1::__split_buffer<MidiExprs, std::__1::allocator<MidiExprs>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MidiExprs>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MidiExprs>&` |
| `0x1002da988` | 120 | library | hidden | `std::__1::__split_buffer<eplay::TempoMapItem, std::__1::allocator<eplay::TempoMapItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<eplay::TempoMapItem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<eplay::TempoMapItem>&` |
| `0x1002daa00` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__map_value_compare<int, std::__1::__value_type<int, MeasPointAndPass>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, MeasPointAndPass>>>::__erase_unique<int>(int const&)` | `unsigned long` | 1. `int const&` |
| `0x1002daa60` | 240 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__tree_node<std::__1::__value_type<int, MeasPointAndPass>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__map_value_compare<int, std::__1::__value_type<int, MeasPointAndPass>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, MeasPointAndPass>>>::__emplace_unique_key_args<int, std::__1::pair<int, MeasPointAndPass>>(int const&, std::__1::pair<int, MeasPointAndPass>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, MeasPointAndPass>, std::__1::__tree_node<std::__1::__value_type<int, MeasPointAndPass>, void*>*, long>, bool>` | 1. `int const&`<br>2. `std::__1::pair<int, MeasPointAndPass>&&` |
| `0x1002dab50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1002dab60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1002dab70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1002dab78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1002dab80` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — |
| `0x1002dabb8` | 2,032 | static initializer | file-local | `__GLOBAL__sub_I_PLAYBACK.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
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

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e1ba` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` | most functions of `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` are here |  | `9FinVectorIN5eplay22OUTPUTROUTE_MEAS_STATEEE` |
| `0x10285e1e7` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::PercMapChange>` | most functions of `FinVector<eplay::PercMapChange>` are here |  | `9FinVectorIN5eplay13PercMapChangeEE` |
| `0x10285e20b` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::PLAYDELTA>` | most functions of `FinVector<eplay::PLAYDELTA>` are here |  | `9FinVectorIN5eplay9PLAYDELTAEE` |
| `0x10285e22a` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ChordAssign>` | most functions of `FinVector<ChordAssign>` are here |  | `9FinVectorI11ChordAssignE` |
| `0x10285e244` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::FC_DynamicPlayData>` | most functions of `FinVector<eplay::FC_DynamicPlayData>` are here |  | `9FinVectorIN5eplay18FC_DynamicPlayDataEE` |
| `0x10285e26d` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::ENTREPORT>` | most functions of `FinVector<edraw::ENTREPORT>` are here |  | `9FinVectorIN5edraw9ENTREPORTEE` |
| `0x10285e28e` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MidiExprs>` | most functions of `FinVector<MidiExprs>` are here |  | `9FinVectorI9MidiExprsE` |
| `0x1028dfd08` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::ArticDefPlay` | used by code in this file only | 1 function (`eplay::FinalePlayback::PlayMeasEntryArticulations`) | 1 group, 3 slots; see Classes |
| `0x1028dfd30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eplay::ArticDefPlay` | lies between data placed in this file (other evidence, “most functions of `eplay::ArticDefPlay` are here”, pointed to range 72) |  | single base: `ArticDefBase` (public) |
| `0x1028dfd48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleChaseRTUTestTest` | used by code in this file only | 1 function (`FinaleChaseRTUTestTest::FinaleChaseRTUTestTest`) | 1 group, 3 slots; see Classes |
| `0x1028dfd70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleChaseRTUTestTest` | lies between data placed in this file (other evidence, “most functions of `FinaleChaseRTUTestTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028dfd88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasure`, `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfdb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` | most functions of `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>` are here |  | no base |
| `0x1028dfdc0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::PercMapChange>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasure`, `FinVector<eplay::PercMapChange>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfde8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::PercMapChange>` | most functions of `FinVector<eplay::PercMapChange>` are here |  | no base |
| `0x1028dfdf8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::PLAYDELTA>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasEntries`, `FinVector<eplay::PLAYDELTA>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfe20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::PLAYDELTA>` | most functions of `FinVector<eplay::PLAYDELTA>` are here |  | no base |
| `0x1028dfe30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ChordAssign>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasChords`, `FinVector<ChordAssign>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfe58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ChordAssign>` | most functions of `FinVector<ChordAssign>` are here |  | no base |
| `0x1028dfe68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::FC_DynamicPlayData>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasExpressions`, `FinVector<eplay::FC_DynamicPlayData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfe90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::FC_DynamicPlayData>` | most functions of `FinVector<eplay::FC_DynamicPlayData>` are here |  | no base |
| `0x1028dfea0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::ENTREPORT>` | virtual functions of `FinVector<edraw::ENTREPORT>` are in this file | 19 functions (`FinaleCalcXPosFromLeftEdgeTest::run`, `FinaleCalcXPosFromStartOfTimeSigTest::run`, …) | 1 group, 3 slots; see Classes |
| `0x1028dfec8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::ENTREPORT>` | most functions of `FinVector<edraw::ENTREPORT>` are here |  | no base |
| `0x1028dfed8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MidiExprs>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::PlayMeasEntryMidiExprs`, `FinVector<MidiExprs>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dff00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MidiExprs>` | most functions of `FinVector<MidiExprs>` are here |  | no base |
| `0x102955108` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)::dummy` | static in `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)` | 1 function (`FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[]`): write 2 at +0x0; write 8 at +0x4 |  |
| `0x102955118` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)::dummy` | static in `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[](int)` | 1 function (`FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::operator[]`) |  |
| `0x102955120` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<eplay::PercMapChange>::operator[](int)::dummy` | static in `FinVector<eplay::PercMapChange>::operator[](int)` | 1 function (`FinVector<eplay::PercMapChange>::operator[]`): write 8 at +0x0; write 4 at +0x8 |  |
| `0x102955130` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<eplay::PercMapChange>::operator[](int)::dummy` | static in `FinVector<eplay::PercMapChange>::operator[](int)` | 1 function (`FinVector<eplay::PercMapChange>::operator[]`) |  |
| `0x102955138` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<eplay::PLAYDELTA>::operator[](int)::dummy` | static in `FinVector<eplay::PLAYDELTA>::operator[](int)` | 1 function (`FinVector<eplay::PLAYDELTA>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 2 at +0xc |  |
| `0x102955148` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<eplay::PLAYDELTA>::operator[](int)::dummy` | static in `FinVector<eplay::PLAYDELTA>::operator[](int)` | 1 function (`FinVector<eplay::PLAYDELTA>::operator[]`) |  |
| `0x102955150` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<ChordAssign>::operator[](int)::dummy` | static in `FinVector<ChordAssign>::operator[](int)` | 1 function (`FinVector<ChordAssign>::operator[]`) |  |
| `0x102955170` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ChordAssign>::operator[](int)::dummy` | static in `FinVector<ChordAssign>::operator[](int)` | 1 function (`FinVector<ChordAssign>::operator[]`) |  |
| `0x1029eb960` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `bReadingConvertedFile` | used only by code in this file | 1 function (`SetReadingConvertedFile`): write 1 at +0x0 | zero-filled |
| `0x1029eb968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029eb978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eba98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebaa8` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebab4` | ≤ 684 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_PLAYBACK.CPP`) | zero-filled |
| `0x1029ebd60` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`) | zero-filled |
| `0x1029ebd7a` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`) | zero-filled |
| `0x1029ebd7b` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::g_bPlaybackON` | used only by code in this file | 5 functions (`eplay::GetPlaybackON`, `eplay::FinalePlayback::SetupPlayback`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd7c` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `eplay::PlaybackCountoffBeatCount` | used only by code in this file | 2 functions (`eplay::FinalePlayback::init_PLAYvars`, `eplay::Playback_PlayBeatCallBack`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ebd7e` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `eplay::PlayMetronomeAfterCountoff` | used only by code in this file | 2 functions (`eplay::FinalePlayback::init_PLAYvars`, `eplay::Playback_PlayBeatCallBack`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd80` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `eplay::gCountoffTimeEDU` | used only by code in this file | 2 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::GetCountoffTimeEDU`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ebd84` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `eplay::gCountoffTimeRTU` | used only by code in this file | 2 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::GetCountoffTimeRTU`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ebd88` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `eplay::remmeas` | used only by code in this file | 3 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::FinalePlayback::init_PLAYvars`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ebd8a` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `eplay::gCurrentProcessMeasure` | used only by code in this file | 3 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::FinalePlayback::DoPlayback`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ebd8c` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::ProcessingPlayback` | used only by code in this file | 4 functions (`eplay::FinalePlayback::FinishPlayback`, `eplay::FinalePlayback::init_PLAYvars`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd8d` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::DelayedTimeChanged` | used only by code in this file | 2 functions (`eplay::FinalePlayback::FinishPlayback`, `eplay::TimeChanged`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd8e` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::DelayedPlaybackRouteChanged` | used only by code in this file | 2 functions (`eplay::FinalePlayback::FinishPlayback`, `eplay::TimeChanged`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd8f` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::DoingChaseRTU` | used only by code in this file | 3 functions (`eplay::ChaseRTU`, `eplay::FinalePlayback::PlayMeasure`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebd90` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `eplay::gPlaceholder` | used only by code in this file | 3 functions (`eplay::FinalePlayback::PlayMeasExpressions`, `eplay::FinalePlayback::PlayMeasEntries`, …): write 2 at +0x0 | zero-filled |
| `0x1029ebdb0` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `eplay::measPointToRTUMap` | used only by code in this file | 5 functions (`eplay::ChaseRTU`, `eplay::TimeChanged`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x1029ebdc8` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `eplay::endMeasPointToRTUMap` | used only by code in this file | 5 functions (`eplay::ChaseRTU`, `eplay::TimeChanged`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x1029ebde0` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `eplay::anyMeasPointToRTUMap` | used only by code in this file | 4 functions (`eplay::TimeChanged`, `eplay::FindInChaseRTUCache`, …): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029ebdf8` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `eplay::rtuToMeasPointMap` | used only by code in this file | 3 functions (`eplay::ChaseEDU`, `eplay::TimeChanged`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x1029ebe10` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `eplay::gTempoMap` | used only by code in this file | 6 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::ChaseRTU`, …): read 8 at +0x0; read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; write 16 at +0x8; write 2 at +0x18; … | zero-filled |
| `0x1029ebe30` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::MusicViewNeedsUpdateForTimeChanged` | used only by code in this file | 3 functions (`eplay::TimeChanged`, `eplay::GetMusicViewNeedsUpdateForTimeChanged`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebe31` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `eplay::PlaybackControlsNeedsUpdateForTimeChanged` | used only by code in this file | 2 functions (`eplay::TimeChanged`, `eplay::UpdateForTimeChange`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebe32` | ≤ 6 | `__DATA,__bss` | qualified variable | file-local | `eplay::RTUMapsFull` | used only by code in this file | 3 functions (`eplay::FinalePlayback::SetupPlayback`, `eplay::ChaseRTU`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ebe38` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `eplay::CurrentRewireMidiPacketQueue` | used only by code in this file | 2 functions (`eplay::GetCurrentRewireMidiPacketQueue`, `eplay::FinalePlayback::GenerateRewireMidiPackets`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029ebe40` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `eplay::SavePlayCallBack` | used only by code in this file | 2 functions (`eplay::FinalePlayback::ChaseEDU`, `eplay::ChaseEDU_PlayCallBack`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029ebe48` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `eplay::gPlayTargetData` | used only by code in this file | 2 functions (`eplay::FinalePlayback::playq_full`, `eplay::FinalePlayback::ChaseEDU`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bbe658` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleChaseRTUTestInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_PLAYBACK.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `eplay::ArticDefPlay`

Vtable `0x1028dfd08`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `ArticDefBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `eplay::ArticDefPlay::PlayArticulation(TENTRY const*, short, short, eplay::PLAYDELTA*) const` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinaleChaseRTUTestTest`

Vtable `0x1028dfd48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleChaseRTUTestTest::run(TestResult&)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>`

Vtable `0x1028dfd88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<eplay::PercMapChange>`

Vtable `0x1028dfdc0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PercMapChange>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::PercMapChange>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::PercMapChange>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<eplay::PLAYDELTA>`

Vtable `0x1028dfdf8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PLAYDELTA>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::PLAYDELTA>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::PLAYDELTA>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<ChordAssign>`

Vtable `0x1028dfe30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ChordAssign>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<ChordAssign>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<ChordAssign>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<eplay::FC_DynamicPlayData>`

Vtable `0x1028dfe68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::FC_DynamicPlayData>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::FC_DynamicPlayData>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<edraw::ENTREPORT>`

Vtable `0x1028dfea0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::ENTREPORT>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::ENTREPORT>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::ENTREPORT>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
### `FinVector<MidiExprs>`

Vtable `0x1028dfed8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MidiExprs>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 1 | function `FinVector<MidiExprs>::~FinVector()` | [154](154-PLAYBACK.CPP.md) |
| 0 (0) | 2 | function `FinVector<MidiExprs>::SetSize(int)` | [154](154-PLAYBACK.CPP.md) |

</details>
