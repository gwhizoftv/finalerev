# MIDIUTIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 390 of 635 · previous: [FDEBUG.CPP](389-FDEBUG.CPP.md) · next: [MergerMainDialog.cpp](391-MergerMainDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006a7860` |
| End (exclusive) | `0x1006a9588` |
| Bytes | 7,464 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIUTIL.CPP` at `0x1006a9540`, 72 bytes |
| Types | static initializer 1, destructor 1, method 5, C++ function 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 13 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 3 |
| Main owners | (unqualified) 7, `PacketToMIDIConverter` 4, `emidi::MIDISysExList` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: file-local static 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 48 exact, plus at most 24 more |
| Exception tables | 2 (1,448 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006a7860` | 4 | method | hidden | `PacketToMIDIConverter::LogReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7864` | 8 | method | hidden | `PacketToMIDIConverter::LogPlayPacket(eplay::PLAYPACKET&, bool)` | — | 1. `eplay::PLAYPACKET&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a786c` | 4 | method | hidden | `PacketToMIDIConverter::LogComplete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7870` | 20 | destructor | hidden | `PacketToMIDIConverter::~PacketToMIDIConverter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7884` | 24 | C++ function | hidden | `GetGeneralMidiPatchName(unsigned char, FinUString&)` | — | 1. `unsigned char`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a789c` | 120 | C++ function | hidden | `GetGeneralMidiDrumKitName(unsigned char, FinUString&)` | — | 1. `unsigned char`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7914` | 20 | method | hidden | `emidi::MIDISysExList::SetPacketTemplate(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7928` | 344 | method | hidden | `emidi::MIDISysExList::Xmit(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7a80` | 32 | C++ function | hidden | `IsSoftSynthBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7aa0` | 6,212 | C++ function | hidden | `CreateSoftSynthMidnamNameDoc(void*, ENIGMAFILE&)` | — | 1. `void*`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a92e4` | 96 | C++ function | file-local | `WriteEnigmaFileLine(ENIGMAFILE&, ahLibFConv::CharString const&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a9344` | 508 | C++ function | file-local | `EscapeEntities(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a9540` | 72 | static initializer | file-local | `__GLOBAL__sub_I_MIDIUTIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:390` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286d580` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PacketToMIDIConverter` | most functions of `PacketToMIDIConverter` are here |  | `21PacketToMIDIConverter` |
| `0x1028f94c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PacketToMIDIConverter` | most functions of `PacketToMIDIConverter` are here |  | single base: `IPlayPacketSink` (public) |
| `0x102b7e650` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIUTIL.CPP`) | zero-filled |
