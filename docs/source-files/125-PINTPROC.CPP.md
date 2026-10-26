# PINTPROC.CPP

[Index](../SOURCE-FILES.md) · range 125 of 635 · previous: [HPProgressBar.cpp](124-HPProgressBar.cpp.md) · next: [LYROTS.CPP](126-LYROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100225208` |
| End (exclusive) | `0x100227fc4` |
| Bytes | 11,708 |
| Functions | 30 (32 names) |
| Static initializer | `__GLOBAL__sub_I_PINTPROC.CPP` at `0x100227d68`, 604 bytes |
| Types | static initializer 1, method 12, namespace function 9, C++ function 2, library 6 |
| Linkage | hidden 24, file-local 6 |
| Main owners | `eplay` 9, `TENTRY` 5, `eplay::PLAYBACK_STUFF` 5, (unqualified) 3, `std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 30 objects: file-local static 22, function-local static 5, guard variable 2, qualified variable 1 |
| Data bytes | 0 exact, plus at most 408 more |
| Exception tables | 3 (228 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100225208` | 176 | method | hidden | `TENTRY::FindNote(short, EKeySig const&, short*)` |
| `0x1002252b8` | 188 | method | hidden | `TENTRY::FindNote(short, EKeySig const&, short*) const` |
| `0x100225374` | 188 | method | hidden | `TENTRY::FindTabNote(short, short*)` |
| `0x100225430` | 176 | method | hidden | `TENTRY::FindPercussionNote(short, EKeySig const&, short*)` |
| `0x1002254e0` | 184 | method | hidden | `TENTRY::FindPercussionNote(unsigned short, short*)` |
| `0x100225598` | 8 | method | hidden | `eplay::PLAYBACK_STUFF::GetNextRTU() const` |
| `0x1002255a0` | 16 | method | hidden | `eplay::PLAYBACK_STUFF::SetLastRTU(int, double)` |
| `0x1002255b0` | 8 | method | hidden | `eplay::PLAYBACK_STUFF::GetLastRTU() const` |
| `0x1002255b8` | 8 | method | hidden | `eplay::PLAYBACK_STUFF::SetRTUOffsetFromBaseTime(int)` |
| `0x1002255c0` | 8 | method | hidden | `eplay::PLAYBACK_STUFF::GetRTUOffsetFromBaseTime() const` |
| `0x1002255c8` | 1,008 | method | hidden | `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)` |
| `0x1002259b8` | 20 | namespace function | hidden | `eplay::cvRTtoETdouble(double, double)` |
| `0x1002259cc` | 4,164 | namespace function | file-local | `eplay::XmitPlayPacket(bool, int, int, eplay::PLAYPACKET const&, eplay::PlaybackState&, bool)` |
| `0x100226a10` | 1,488 | C++ function | hidden | `FMCB_PlacePacketsOnMIDIQueue()` |
| `0x100226fe0` | 64 | namespace function | hidden | `eplay::cvETtoRT(int)` |
| `0x100227020` | 52 | namespace function | hidden | `eplay::cvETtoRT(int, int)` |
| `0x100227054` | 24 | namespace function | hidden | `eplay::cvETtoRTdouble(double, int)` |
| `0x10022706c` | 124 | C++ function | hidden | `PreXmit(short, emidi::MIDIPACKET const&)` |
| `0x1002270e8` | 624 | method | hidden | `eplay::PlaybackState::GetPlaybackVolumeLevel(int, short, short)` |
| `0x100227358` | 64 | namespace function | hidden | `eplay::CalcEDUtoRTU(int)` |
| `0x100227398` | 64 | namespace function | hidden | `eplay::CalcRTUtoEDU(short, int, double*)` |
| `0x1002273d8` | 356 | namespace function | file-local | `eplay::PlayXmit(emidi::MIDIPACKET&, short, FinVector<OUTPUTROUTESTATE>&)` |
| `0x10022753c` | 404 | namespace function | file-local | `eplay::PlayXmitFinPatch(emidi::MIDIPACKET const&, short, FIN_PATCH const&, FinVector<OUTPUTROUTESTATE>&)` |
| `0x1002276d0` | 176 | library | hidden | `std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::push_back(emidi::MIDIPACKET const&)` |
| `0x100227780` | 808 | library | hidden | `std::__1::deque<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::__add_back_capacity()` |
| `0x100227aa8` | 292 | library | hidden | `std::__1::__split_buffer<emidi::MIDIPACKET*, std::__1::allocator<emidi::MIDIPACKET*>&>::push_back(emidi::MIDIPACKET*&&)`<br>also `std::__1::__split_buffer<emidi::MIDIPACKET*, std::__1::allocator<emidi::MIDIPACKET*>>::push_back(emidi::MIDIPACKET*&&)` |
| `0x100227bcc` | 296 | library | hidden | `std::__1::__split_buffer<emidi::MIDIPACKET*, std::__1::allocator<emidi::MIDIPACKET*>&>::push_front(emidi::MIDIPACKET* const&)`<br>also `std::__1::__split_buffer<emidi::MIDIPACKET*, std::__1::allocator<emidi::MIDIPACKET*>>::push_front(emidi::MIDIPACKET*&&)` |
| `0x100227cf4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100227d3c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100227d68` | 604 | static initializer | file-local | `__GLOBAL__sub_I_PINTPROC.CPP` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e9598` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`) | zero-filled |
| `0x1029e95b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e95c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e95d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e95e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e95f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e96f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e9700` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PINTPROC.CPP`) | zero-filled |
| `0x1029e9702` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)::lastMeasPoint` | static in `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)` | 1 function (`eplay::FinalePlayback::plintproc`): write 2 at +0x0; write 4 at +0x2 | zero-filled |
| `0x1029e9708` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)::lastMeasPoint` | static in `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)` | 1 function (`eplay::FinalePlayback::plintproc`) | zero-filled |
| `0x1029e9710` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)::lastPass` | static in `eplay::FinalePlayback::plintproc(eplay::PlayTargetData const&, eplay::PlaybackState&, eplay::PLAYBACK_STUFF&)` | 1 function (`eplay::FinalePlayback::plintproc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e9714` | ≤ 12 | `__DATA,__bss` | function-local static | file-local | `GenerateMTCPackets(int)::mtcFrame` | used only by code in this file | 1 function (`FMCB_PlacePacketsOnMIDIQueue`): read 1 at +0x0; write 4 at +0x0; read 1 at +0x1; read 1 at +0x2; read 1 at +0x3; write 1 at +0x4; … | zero-filled |
| `0x1029e9720` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GenerateMTCPackets(int)::mtcFrame` | used only by code in this file | 1 function (`FMCB_PlacePacketsOnMIDIQueue`) | zero-filled |
| `0x1029e9728` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `GenerateMTCPackets(int)::hitsHere` | used only by code in this file | 1 function (`FMCB_PlacePacketsOnMIDIQueue`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e972c` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `eplay::XmitPlayPacket(bool, int, int, eplay::PLAYPACKET const&, eplay::PlaybackState&, bool)::bad` | static in `eplay::XmitPlayPacket(bool, int, int, eplay::PLAYPACKET const&, eplay::PlaybackState&, bool)` | 1 function (`eplay::XmitPlayPacket`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
