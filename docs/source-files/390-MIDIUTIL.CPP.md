# MIDIUTIL.CPP

[Index](../SOURCE-FILES.md) · range 390 of 635 · previous: [FDEBUG.CPP](389-FDEBUG.CPP.md) · next: [MergerMainDialog.cpp](391-MergerMainDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006a7860` |
| End (exclusive) | `0x1006a9588` |
| Bytes | 7,464 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIUTIL.CPP` at `0x1006a9540`, 72 bytes |
| Types | static initializer 1, destructor 1, method 5, C++ function 6 |
| Linkage | hidden 10, file-local 3 |
| Main owners | (unqualified) 7, `PacketToMIDIConverter` 4, `emidi::MIDISysExList` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006a7860` | 4 | method | hidden | `PacketToMIDIConverter::LogReset()` |
| `0x1006a7864` | 8 | method | hidden | `PacketToMIDIConverter::LogPlayPacket(eplay::PLAYPACKET&, bool)` |
| `0x1006a786c` | 4 | method | hidden | `PacketToMIDIConverter::LogComplete()` |
| `0x1006a7870` | 20 | destructor | hidden | `PacketToMIDIConverter::~PacketToMIDIConverter()` |
| `0x1006a7884` | 24 | C++ function | hidden | `GetGeneralMidiPatchName(unsigned char, FinUString&)` |
| `0x1006a789c` | 120 | C++ function | hidden | `GetGeneralMidiDrumKitName(unsigned char, FinUString&)` |
| `0x1006a7914` | 20 | method | hidden | `emidi::MIDISysExList::SetPacketTemplate(emidi::MIDIPACKET const&)` |
| `0x1006a7928` | 344 | method | hidden | `emidi::MIDISysExList::Xmit(short) const` |
| `0x1006a7a80` | 32 | C++ function | hidden | `IsSoftSynthBank(short)` |
| `0x1006a7aa0` | 6,212 | C++ function | hidden | `CreateSoftSynthMidnamNameDoc(void*, ENIGMAFILE&)` |
| `0x1006a92e4` | 96 | C++ function | file-local | `WriteEnigmaFileLine(ENIGMAFILE&, ahLibFConv::CharString const&)` |
| `0x1006a9344` | 508 | C++ function | file-local | `EscapeEntities(FinUString const&)` |
| `0x1006a9540` | 72 | static initializer | file-local | `__GLOBAL__sub_I_MIDIUTIL.CPP` |
