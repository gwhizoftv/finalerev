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
