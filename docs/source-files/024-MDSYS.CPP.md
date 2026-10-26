# MDSYS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 24 of 635 · previous: [EXITAPP.CPP](023-EXITAPP.CPP.md) · next: [midi_rots.cpp](025-midi_rots.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100059750` |
| End (exclusive) | `0x10005b2d8` |
| Bytes | 7,048 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_MDSYS.CPP` at `0x10005b284`, 84 bytes |
| Types | static initializer 1, constructor 1, destructor 7, method 24, C++ function 7, Objective-C method 9, template instantiation 1, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 54 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 42, file-local 12 |
| Main owners | `MIDI_SYS` 27, (unqualified) 8, `MacCxxPopupMenuCommandableProxy` 5, `MacCxxProxy` 3, `MIDI_DEV_LIST` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 54, return types for 18; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FinMessageBoxWithSuppressionDelegate`](objective-c-classes.md#class-FinMessageBoxWithSuppressionDelegate), [`MacCxxPopupMenuCommandableProxy`](objective-c-classes.md#class-MacCxxPopupMenuCommandableProxy), [`MacCxxProxy`](objective-c-classes.md#class-MacCxxProxy) |
| Data placed here | 16 objects: file-local static 2, function-local static 2, qualified variable 1, typeinfo 4, typeinfo name 4, vtable 3 |
| Data bytes | 313 exact, plus at most 48 more |
| Exception tables | 2 (52 bytes) |
| Objective-C metadata | `MacCxxProxy` 5, `MacCxxPopupMenuCommandableProxy` 5, `FinMessageBoxWithSuppressionDelegate` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100059750` | 372 | C++ function | hidden | `LoadObjectFromNibNamed(NSString*, objc_class*)` | — | 1. `NSString*`<br>2. `objc_class*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000598c4` | 40 | C++ function | hidden | `CreateImage(NSString*)` | — | 1. `NSString*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000598ec` | 112 | C++ function | hidden | `CreateImage(NSString*, NSBundle*)` | — | 1. `NSString*`<br>2. `NSBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005995c` | 20 | C++ function | hidden | `CFRangeToNSRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059970` | 20 | C++ function | hidden | `NSRangeToCFRange(_NSRange&)` | — | 1. `_NSRange&` (layout: [_NSRange](record-layouts.md#layout-_NSRange)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059984` | 36 | C++ function | hidden | `EHRECTToNSRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000599a8` | 60 | Objective-C method | file-local | `-[MacCxxProxy init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000599e4` | 8 | Objective-C method | file-local | `-[MacCxxProxy target]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000599ec` | 8 | Objective-C method | file-local | `-[MacCxxProxy setTarget:]` | `void` | setTarget: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x1000599f4` | 68 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059a38` | 80 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059a88` | 296 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy onMenuCommand:]` | `void` | onMenuCommand: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059bb0` | 16 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy menuContainer]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059bc0` | 12 | Objective-C method | file-local | `-[MacCxxPopupMenuCommandableProxy setMenuContainer:]` | `void` | setMenuContainer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059bcc` | 40 | Objective-C method | file-local | `-[FinMessageBoxWithSuppressionDelegate alertShowHelp:]` | `bool` | alertShowHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059bf4` | 12 | C++ function | hidden | `SetNextMidiMillisecondInterval(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059c00` | 152 | constructor | hidden | `MIDI_SYS::MIDI_SYS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059c98` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059cd8` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059d18` | 64 | destructor | hidden | `MIDI_SYS::~MIDI_SYS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059d58` | 104 | method | hidden | `MIDI_SYS::Dispose()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059dc0` | 220 | method | hidden | `MIDI_SYS::Deactivate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059e9c` | 148 | method | hidden | `MIDI_SYS::IMIDI_SYS()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059f30` | 8 | method | hidden | `MIDI_SYS::AddUnknownDeviceFromPref(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059f38` | 1,696 | method | hidden | `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)` | — | 1. `emidi::MIDIPACKET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a5d8` | 324 | method | hidden | `MIDI_SYS::GetMIDITime()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a71c` | 184 | method | hidden | `MIDI_SYS::TransmitPacketNow(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a7d4` | 196 | method | hidden | `MIDI_SYS::AllNotesOff(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a898` | 192 | method | hidden | `MIDI_SYS::DoBackgroundTasks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a958` | 160 | method | hidden | `MIDI_SYS::SetMIDITimer(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a9f8` | 180 | method | hidden | `MIDI_SYS::StartMIDI(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aaac` | 280 | method | hidden | `MIDI_SYS::Activate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005abc4` | 136 | method | hidden | `MIDI_SYS::StopMIDI()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005ac4c` | 88 | method | hidden | `MIDI_SYS::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aca4` | 372 | method | hidden | `MIDI_SYS::GetFirstDeviceIDForVirtChan(short, short*, int*, ComplexID*, short*)` | — | 1. `short`<br>2. `short*`<br>3. `int*`<br>4. `ComplexID*` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005ae18` | 180 | method | hidden | `MIDI_SYS::GetCountOfDevicesForVirtChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aecc` | 172 | method | hidden | `MIDI_SYS::VirtChanMapsToDeviceID(short, int, short*)` | — | 1. `short`<br>2. `int`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005af78` | 236 | method | hidden | `MIDI_SYS::GetVirtualChannel(short*, short, int, short)` | — | 1. `short*`<br>2. `short`<br>3. `int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b064` | 4 | method | hidden | `MIDI_SYS::ResetOutputState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b068` | 8 | method | hidden | `MIDI_SYS::Engage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b070` | 4 | method | hidden | `MIDI_SYS::Disengage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b074` | 8 | method | hidden | `MIDI_SYS::OKToSend()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b07c` | 4 | method | hidden | `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | — | 1. `CHECKDEVICE_ALERT_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b080` | 4 | destructor | hidden | `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b084` | 20 | destructor | hidden | `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b098` | 12 | template instantiation | hidden | `FinVector<FINOBJECT*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b0a4` | 24 | method | hidden | `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | — | 1. `FINOBJECT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b0bc` | 4 | destructor | hidden | `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b0c0` | 20 | destructor | hidden | `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b0d4` | 44 | library | hidden | `std::__1::vector<FINOBJECT*, std::__1::allocator<FINOBJECT*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10005b100` | 272 | library | hidden | `std::__1::vector<FINOBJECT*, std::__1::allocator<FINOBJECT*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10005b210` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10005b258` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10005b284` | 84 | static initializer | file-local | `__GLOBAL__sub_I_MDSYS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:24` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c27526` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_SYS` | most functions of `MIDI_SYS` are here |  | `8MIDI_SYS` |
| `0x100c27530` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINOBJECT` | lies between data placed in this file |  | `9FINOBJECT` |
| `0x100c2753b` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_OUT_DEV_LIST` | most functions of `MIDI_OUT_DEV_LIST` are here |  | `17MIDI_OUT_DEV_LIST` |
| `0x100c2754f` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_DEV_LIST` | most functions of `MIDI_DEV_LIST` are here |  | `13MIDI_DEV_LIST` |
| `0x1028ceaa0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_SYS` | used by code in this file only | 4 functions (`MIDI_SYS::MIDI_SYS`, `MIDI_SYS::~MIDI_SYS`, …) | 1 group, 7 slots; see Classes |
| `0x1028ceae8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINOBJECT` | lies between data placed in this file |  | no base |
| `0x1028ceaf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_SYS` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 70) | 1 function (`COREMIDI_IN_DEV::GetPacketParts`) | single base: `FINOBJECT` (public) |
| `0x1028ceb10` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_OUT_DEV_LIST` | used by code in this file only | 1 function (`MIDI_SYS::IMIDI_SYS`) | 1 group, 4 slots; see Classes |
| `0x1028ceb40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_DEV_LIST` | most functions of `MIDI_DEV_LIST` are here |  | single base: `OBJLIST` (public) |
| `0x1028ceb58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_OUT_DEV_LIST` | most functions of `MIDI_OUT_DEV_LIST` are here |  | single base: `MIDI_DEV_LIST` (public) |
| `0x1028ceb70` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_DEV_LIST` | used by code in this file only | 1 function (`MIDI_SYS::IMIDI_SYS`) | 1 group, 4 slots; see Classes |
| `0x10295d9e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MDSYS.CPP`) | zero-filled |
| `0x10295da00` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MDSYS.CPP`) | zero-filled |
| `0x10295da04` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `nextMidiInterval` | used only by code in this file | 2 functions (`SetNextMidiMillisecondInterval`, `MIDI_SYS::DoBackgroundTasks`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10295da08` | ≤ 12 | `__DATA,__bss` | function-local static | file-local | `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)::message` | static in `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)` | 1 function (`MIDI_SYS::ReceivePacket`): read 1 at +0x1; read 1 at +0x3; read 1 at +0x4; read 1 at +0x5; read 1 at +0x6; read 1 at +0x7; … | zero-filled |
| `0x10295da14` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)::messageIndex` | static in `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)` | 1 function (`MIDI_SYS::ReceivePacket`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MIDI_SYS`

Vtable `0x1028ceaa0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `FINOBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_SYS::~MIDI_SYS()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 1 | function `MIDI_SYS::~MIDI_SYS()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 2 | function `MIDI_SYS::ResetOutputState()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `MIDI_SYS::Engage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 4 | function `MIDI_SYS::Disengage()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 5 | function `MIDI_SYS::OKToSend()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 6 | function `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [24](024-MDSYS.CPP.md) |

</details>
### `MIDI_OUT_DEV_LIST`

Vtable `0x1028ceb10`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `MIDI_DEV_LIST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 1 | function `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | [24](024-MDSYS.CPP.md) |

</details>
### `MIDI_DEV_LIST`

Vtable `0x1028ceb70`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OBJLIST` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 1 | function `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](024-MDSYS.CPP.md) |
| 0 (0) | 3 | function `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | [24](024-MDSYS.CPP.md) |

</details>
