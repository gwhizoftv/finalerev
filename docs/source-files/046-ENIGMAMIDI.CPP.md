# ENIGMAMIDI.CPP

[Index](../SOURCE-FILES.md) · range 46 of 635 · previous: [Test_ScoreManagerInstrumentsController.cpp](045-Test_ScoreManagerInstrumentsController.cpp.md) · next: [FloatWindowHandler.cpp](047-FloatWindowHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000d01f4` |
| End (exclusive) | `0x1000d38f8` |
| Bytes | 14,084 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_ENIGMAMIDI.CPP` at `0x1000d337c`, 1,404 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 2, qualified function 14, C++ function 60, Objective-C method 12, library 2 |
| Linkage | hidden 83, file-local 14 |
| Main owners | (unqualified) 61, `ListUtility` 14, `TCFType` 6, `SimpleToolPaletteWindowController` 5, `SimpleToolRestPaletteWindowController` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000d01f4` | 16 | constructor | hidden | `TCFType::TCFType()` |
| `0x1000d0204` | 88 | method | hidden | `TCFType::SetCFRef(void const*, CFOwnership)` |
| `0x1000d025c` | 60 | destructor | hidden | `TCFType::~TCFType()` |
| `0x1000d0298` | 4 | destructor | hidden | `TCFType::~TCFType()` |
| `0x1000d029c` | 20 | destructor | hidden | `TCFType::~TCFType()` |
| `0x1000d02b0` | 8 | method | hidden | `TCFType::Retain()` |
| `0x1000d02b8` | 88 | C++ function | hidden | `GetExtensionPos(__CFString const*)` |
| `0x1000d0310` | 152 | C++ function | hidden | `CopyExtension(__CFString const*, __CFString const*&, bool)` |
| `0x1000d03a8` | 20 | C++ function | hidden | `Length(__CFString const*)` |
| `0x1000d03bc` | 168 | C++ function | hidden | `Insert(__CFString*, FinString const&, int)` |
| `0x1000d0464` | 12 | C++ function | hidden | `Delete(__CFString*, int, int)` |
| `0x1000d0470` | 80 | C++ function | hidden | `DeleteExtension(__CFString*)` |
| `0x1000d04c0` | 104 | C++ function | hidden | `AppendToFileName(__CFString*, __CFString const*, long)` |
| `0x1000d0528` | 96 | C++ function | hidden | `CFStringCreateFormatString(__CFString const*)` |
| `0x1000d0588` | 500 | C++ function | hidden | `GetUTF8CharString(__CFString const*, FinString&)` |
| `0x1000d077c` | 316 | C++ function | hidden | `EscapeEntities(__CFString*)` |
| `0x1000d08b8` | 316 | C++ function | hidden | `UnescapeEntities(__CFString*)` |
| `0x1000d09f4` | 100 | qualified function | hidden | `ListUtility::SetListBoxSingleSelect(ECNTL)` |
| `0x1000d0a58` | 60 | qualified function | hidden | `ListUtility::EmptyListBox(ECNTL)` |
| `0x1000d0a94` | 60 | qualified function | hidden | `ListUtility::DeselectAllRowsInListBox(ECNTL)` |
| `0x1000d0ad0` | 60 | qualified function | hidden | `ListUtility::GetListBoxSelectionCount(ECNTL)` |
| `0x1000d0b0c` | 60 | qualified function | hidden | `ListUtility::GetListBoxTopItem(ECNTL)` |
| `0x1000d0b48` | 60 | qualified function | hidden | `ListUtility::GetListBoxBottomItem(ECNTL)` |
| `0x1000d0b84` | 76 | qualified function | hidden | `ListUtility::SetListBoxTopItem(ECNTL, int)` |
| `0x1000d0bd0` | 68 | qualified function | hidden | `ListUtility::GetListBoxSelection(ECNTL)` |
| `0x1000d0c14` | 76 | qualified function | hidden | `ListUtility::SetListBoxSelection(ECNTL, int)` |
| `0x1000d0c60` | 60 | qualified function | hidden | `ListUtility::GetRowCount(ECNTL)` |
| `0x1000d0c9c` | 140 | qualified function | hidden | `ListUtility::AddNSImage(ECNTL, short)` |
| `0x1000d0d28` | 104 | qualified function | hidden | `ListUtility::GetListBoxItemData(ECNTL, short)` |
| `0x1000d0d90` | 96 | qualified function | hidden | `ListUtility::Update(ECNTL)` |
| `0x1000d0df0` | 76 | qualified function | hidden | `ListUtility::ForceVisibleRowCount(ECNTL, short)` |
| `0x1000d0e3c` | 52 | Objective-C method | file-local | `-[EDLGAutoLayoutCapableController initWithWindowNibName:]` |
| `0x1000d0e70` | 348 | C++ function | hidden | `GetTempVolumeSpace(unsigned long long*)` |
| `0x1000d0fcc` | 188 | C++ function | hidden | `CheckTempVolumeSpace(unsigned char)` |
| `0x1000d1088` | 20 | C++ function | hidden | `GetSimpleToolPaletteRect()` |
| `0x1000d109c` | 20 | C++ function | hidden | `SetSimpleToolPaletteRect(EHRECT&)` |
| `0x1000d10b0` | 60 | Objective-C method | file-local | `-[SimpleToolPaletteWindowController initWithWindow:]` |
| `0x1000d10ec` | 124 | Objective-C method | file-local | `-[SimpleToolPaletteWindowController windowDidLoad]` |
| `0x1000d1168` | 100 | Objective-C method | file-local | `-[SimpleToolPaletteWindowController dealloc]` |
| `0x1000d11cc` | 40 | Objective-C method | file-local | `-[SimpleToolPaletteWindowController setNeedsDisplay:]` |
| `0x1000d11f4` | 360 | Objective-C method | file-local | `-[SimpleToolPaletteWindowController toolChangedCallback:]` |
| `0x1000d135c` | 20 | C++ function | hidden | `GetSimpleRestToolPaletteRect()` |
| `0x1000d1370` | 20 | C++ function | hidden | `SetSimpleRestToolPaletteRect(EHRECT&)` |
| `0x1000d1384` | 60 | Objective-C method | file-local | `-[SimpleToolRestPaletteWindowController initWithWindow:]` |
| `0x1000d13c0` | 124 | Objective-C method | file-local | `-[SimpleToolRestPaletteWindowController windowDidLoad]` |
| `0x1000d143c` | 100 | Objective-C method | file-local | `-[SimpleToolRestPaletteWindowController dealloc]` |
| `0x1000d14a0` | 40 | Objective-C method | file-local | `-[SimpleToolRestPaletteWindowController setNeedsDisplay:]` |
| `0x1000d14c8` | 360 | Objective-C method | file-local | `-[SimpleToolRestPaletteWindowController toolChangedCallback:]` |
| `0x1000d1630` | 488 | Objective-C method | file-local | `-[SimpleToolPaletteToolMatrix drawRect:]` |
| `0x1000d1818` | 4 | destructor | hidden | `emidi::MIDIQUEUE::~MIDIQUEUE()` |
| `0x1000d181c` | 12 | C++ function | hidden | `GetMidiSystem()` |
| `0x1000d1828` | 344 | C++ function | hidden | `InitMIDI()` |
| `0x1000d1980` | 172 | C++ function | hidden | `allocMIDI(short, short)` |
| `0x1000d1a2c` | 44 | C++ function | hidden | `MIDISystemAvailable(short)` |
| `0x1000d1a58` | 380 | C++ function | hidden | `SetMIDISystem(short)` |
| `0x1000d1bd4` | 1,016 | C++ function | hidden | `QWERTYKeyboardReceive()` |
| `0x1000d1fcc` | 380 | C++ function | hidden | `ExitMIDI()` |
| `0x1000d2148` | 84 | C++ function | hidden | `MIDIEchoStop()` |
| `0x1000d219c` | 68 | C++ function | hidden | `freeMIDI(short)` |
| `0x1000d21e0` | 76 | C++ function | hidden | `MIDIEchoStart()` |
| `0x1000d222c` | 44 | C++ function | hidden | `CheckMIDIConnections(bool)` |
| `0x1000d2258` | 56 | C++ function | hidden | `zeroQueue(short)` |
| `0x1000d2290` | 24 | C++ function | hidden | `startMIDI(bool)` |
| `0x1000d22a8` | 36 | C++ function | hidden | `stopMIDI()` |
| `0x1000d22cc` | 220 | C++ function | hidden | `killMIDI(bool)` |
| `0x1000d23a8` | 228 | C++ function | hidden | `EnQM(short, emidi::MIDIPACKET const&, bool)` |
| `0x1000d248c` | 84 | C++ function | file-local | `WaitForMQSemaphore()` |
| `0x1000d24e0` | 176 | C++ function | hidden | `DeQM(short, emidi::MIDIPACKET&, bool)` |
| `0x1000d2590` | 16 | C++ function | hidden | `Rcv(emidi::MIDIPACKET&, bool)` |
| `0x1000d25a0` | 132 | C++ function | hidden | `Xmit(short, emidi::MIDIPACKET&)` |
| `0x1000d2624` | 592 | C++ function | hidden | `XmitEmpty(bool)` |
| `0x1000d2874` | 576 | C++ function | hidden | `DeQXmit(short)` |
| `0x1000d2ab4` | 316 | C++ function | hidden | `UseDelayCompensation()` |
| `0x1000d2bf0` | 28 | C++ function | hidden | `OKToSend()` |
| `0x1000d2c0c` | 104 | C++ function | hidden | `panic()` |
| `0x1000d2c74` | 56 | C++ function | hidden | `GetRealTimeMIDI(bool)` |
| `0x1000d2cac` | 84 | C++ function | hidden | `GetRealTimeMIDIWithLatency(bool)` |
| `0x1000d2d00` | 28 | C++ function | hidden | `GetMIDITimerBaseTime()` |
| `0x1000d2d1c` | 368 | C++ function | hidden | `GetEduTimeMIDI(short, short*, int*, int*, int*, short*)` |
| `0x1000d2e8c` | 332 | C++ function | hidden | `GetMusicLocationWithLatency(short)` |
| `0x1000d2fd8` | 124 | C++ function | hidden | `SetPlaybackLatency(float)` |
| `0x1000d3054` | 76 | C++ function | hidden | `ClearTempoCache()` |
| `0x1000d30a0` | 60 | C++ function | hidden | `reportMQ(short, unsigned short&, unsigned short&)` |
| `0x1000d30dc` | 24 | C++ function | hidden | `SetMIDITimer(int)` |
| `0x1000d30f4` | 20 | C++ function | hidden | `SetPlaySyncMode(PlaySyncModeEnum)` |
| `0x1000d3108` | 148 | C++ function | hidden | `GetCurrentMIDISystemID(bool)` |
| `0x1000d319c` | 96 | C++ function | hidden | `MIDIOutputDevicesChanged()` |
| `0x1000d31fc` | 40 | C++ function | hidden | `GetFirstDeviceIDForVirtChan(short, short*, int*, ComplexID*, short*)` |
| `0x1000d3224` | 28 | C++ function | hidden | `GetCountOfDevicesForVirtChannel(short)` |
| `0x1000d3240` | 32 | C++ function | hidden | `VirtChanMapsToDeviceID(short, int, short*)` |
| `0x1000d3260` | 36 | C++ function | hidden | `GetVirtualChannel(short*, short, int, short)` |
| `0x1000d3284` | 36 | C++ function | hidden | `GetMIDISystemUseVirtInstSetting()` |
| `0x1000d32a8` | 20 | C++ function | hidden | `SetMIDISystemUseVirtInstSetting(bool)` |
| `0x1000d32bc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MeasureStatus>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MeasureStatus>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, emidi::MeasureStatus>, void*>*)` |
| `0x1000d32fc` | 64 | library | hidden | `std::__1::__tree<std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::__map_value_compare<int, std::__1::__value_type<int, emidi::MIDIPACKET>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, emidi::MIDIPACKET>>>::destroy(std::__1::__tree_node<std::__1::__value_type<int, emidi::MIDIPACKET>, void*>*)` |
| `0x1000d333c` | 64 | destructor | hidden | `emidi::MIDIQUEUE::~MIDIQUEUE()` |
| `0x1000d337c` | 1,404 | static initializer | file-local | `__GLOBAL__sub_I_ENIGMAMIDI.CPP` |
