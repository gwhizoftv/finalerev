# MDSYS.CPP

[Index](../SOURCE-FILES.md) · range 24 of 635 · previous: [EXITAPP.CPP](023-EXITAPP.CPP.md) · next: [midi_rots.cpp](025-midi_rots.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100059750` |
| End (exclusive) | `0x10005b2d8` |
| Bytes | 7,048 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_MDSYS.CPP` at `0x10005b284`, 84 bytes |
| Types | static initializer 1, constructor 1, destructor 7, method 24, C++ function 7, Objective-C method 9, template instantiation 1, library 4 |
| Linkage | hidden 42, file-local 12 |
| Main owners | `MIDI_SYS` 27, (unqualified) 8, `MacCxxPopupMenuCommandableProxy` 5, `MacCxxProxy` 3, `MIDI_DEV_LIST` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100059750` | 372 | C++ function | hidden | `LoadObjectFromNibNamed(NSString*, objc_class*)` |
| `0x1000598c4` | 40 | C++ function | hidden | `CreateImage(NSString*)` |
| `0x1000598ec` | 112 | C++ function | hidden | `CreateImage(NSString*, NSBundle*)` |
| `0x10005995c` | 20 | C++ function | hidden | `CFRangeToNSRange(CFRange&)` |
| `0x100059970` | 20 | C++ function | hidden | `NSRangeToCFRange(_NSRange&)` |
| `0x100059984` | 36 | C++ function | hidden | `EHRECTToNSRect(EHRECT const&)` |
| `0x1000599a8` | 60 | Objective-C method | file-local | `-[MacCxxProxy init]` |
| `0x1000599e4` | 8 | Objective-C method | file-local | `-[MacCxxProxy target]` |
| `0x1000599ec` | 8 | Objective-C method | file-local | `-[MacCxxProxy setTarget:]` |
| `0x1000599f4` | 68 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy init]` |
| `0x100059a38` | 80 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy dealloc]` |
| `0x100059a88` | 296 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy onMenuCommand:]` |
| `0x100059bb0` | 16 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy menuContainer]` |
| `0x100059bc0` | 12 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy setMenuContainer:]` |
| `0x100059bcc` | 40 | Objective-C method | file-local | `-[FinMessageBoxWithSuppressionDelegate alertShowHelp:]` |
| `0x100059bf4` | 12 | C++ function | hidden | `SetNextMidiMillisecondInterval(int)` |
| `0x100059c00` | 152 | constructor | hidden | `MIDI_SYS::MIDI_SYS()` |
| `0x100059c98` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` |
| `0x100059cd8` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` |
| `0x100059d18` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` |
| `0x100059d58` | 104 | method | hidden | `MIDI_SYS::Dispose()` |
| `0x100059dc0` | 220 | method | hidden | `MIDI_SYS::Deactivate()` |
| `0x100059e9c` | 148 | method | hidden | `MIDI_SYS::IMIDI_SYS()` |
| `0x100059f30` | 8 | method | hidden | `MIDI_SYS::AddUnknownDeviceFromPref(MIDI_PREF_DEV_INFO*)` |
| `0x100059f38` | 1,696 | method | hidden | `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)` |
| `0x10005a5d8` | 324 | method | hidden | `MIDI_SYS::GetMIDITime()` |
| `0x10005a71c` | 184 | method | hidden | `MIDI_SYS::TransmitPacketNow(emidi::MIDIPACKET const&)` |
| `0x10005a7d4` | 196 | method | hidden | `MIDI_SYS::AllNotesOff(bool, bool)` |
| `0x10005a898` | 192 | method | hidden | `MIDI_SYS::DoBackgroundTasks()` |
| `0x10005a958` | 160 | method | hidden | `MIDI_SYS::SetMIDITimer(int)` |
| `0x10005a9f8` | 180 | method | hidden | `MIDI_SYS::StartMIDI(bool)` |
| `0x10005aaac` | 280 | method | hidden | `MIDI_SYS::Activate()` |
| `0x10005abc4` | 136 | method | hidden | `MIDI_SYS::StopMIDI()` |
| `0x10005ac4c` | 88 | method | hidden | `MIDI_SYS::Reset()` |
| `0x10005aca4` | 372 | method | hidden | `MIDI_SYS::GetFirstDeviceIDForVirtChan(short, short*, int*, ComplexID*, short*)` |
| `0x10005ae18` | 180 | method | hidden | `MIDI_SYS::GetCountOfDevicesForVirtChannel(short)` |
| `0x10005aecc` | 172 | method | hidden | `MIDI_SYS::VirtChanMapsToDeviceID(short, int, short*)` |
| `0x10005af78` | 236 | method | hidden | `MIDI_SYS::GetVirtualChannel(short*, short, int, short)` |
| `0x10005b064` | 4 | method | hidden | `MIDI_SYS::ResetOutputState()` |
| `0x10005b068` | 8 | method | hidden | `MIDI_SYS::Engage()` |
| `0x10005b070` | 4 | method | hidden | `MIDI_SYS::Disengage()` |
| `0x10005b074` | 8 | method | hidden | `MIDI_SYS::OKToSend()` |
| `0x10005b07c` | 4 | method | hidden | `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` |
| `0x10005b080` | 4 | destructor | hidden | `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` |
| `0x10005b084` | 20 | destructor | hidden | `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` |
| `0x10005b098` | 12 | template instantiation | hidden | `FinVector<FINOBJECT*>::SetSize(int)` |
| `0x10005b0a4` | 24 | method | hidden | `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` |
| `0x10005b0bc` | 4 | destructor | hidden | `MIDI_DEV_LIST::~MIDI_DEV_LIST()` |
| `0x10005b0c0` | 20 | destructor | hidden | `MIDI_DEV_LIST::~MIDI_DEV_LIST()` |
| `0x10005b0d4` | 44 | library | hidden | `std::__1::vector<FINOBJECT*, std::__1::allocator<FINOBJECT*>>::resize(unsigned long)` |
| `0x10005b100` | 272 | library | hidden | `std::__1::vector<FINOBJECT*, std::__1::allocator<FINOBJECT*>>::__append(unsigned long)` |
| `0x10005b210` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10005b258` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10005b284` | 84 | static initializer | file-local | `__GLOBAL__sub_I_MDSYS.CPP` |
