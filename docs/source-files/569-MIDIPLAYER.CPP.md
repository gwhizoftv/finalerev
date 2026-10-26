# MIDIPLAYER.CPP

[Index](../SOURCE-FILES.md) · range 569 of 635 · previous: [RETRANS.CPP](568-RETRANS.CPP.md) · next: [TimeUpperMarkup.cpp](570-TimeUpperMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100982550` |
| End (exclusive) | `0x100984584` |
| Bytes | 8,244 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIPLAYER.CPP` at `0x100984338`, 588 bytes |
| Types | static initializer 1, constructor 2, destructor 4, method 19, namespace function 1, C++ function 1, template instantiation 2, library 5 |
| Linkage | hidden 31, file-local 4 |
| Main owners | `UEnigmaMidiPlayer` 13, `REMOVE_STUFF` 8, `FinVector<edb::eOtherKey>` 4, `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>` 2, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100982550` | 64 | method | hidden | `REMOVE_STUFF::FileMaintenanceStatsDlg(EWND)` |
| `0x100982590` | 80 | namespace function | file-local | `edlg::RemStatsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1009825e0` | 1,164 | method | hidden | `REMOVE_STUFF::RemStatsBoxProc(EDLG, unsigned int, long, long)` |
| `0x100982a6c` | 360 | method | hidden | `REMOVE_STUFF::DeleteUnusedStaves()` |
| `0x100982bd4` | 332 | method | hidden | `REMOVE_STUFF::DeleteUnusedGFHOLD()` |
| `0x100982d20` | 908 | method | hidden | `REMOVE_STUFF::DeleteUnusedFrames()` |
| `0x1009830ac` | 356 | template instantiation | hidden | `FinVector<edb::eOtherKey>::AddItem(edb::eOtherKey const&)` |
| `0x100983210` | 64 | destructor | hidden | `FinVector<edb::eOtherKey>::~FinVector()` |
| `0x100983250` | 516 | method | hidden | `REMOVE_STUFF::DeleteUnusedEntries()` |
| `0x100983454` | 112 | method | hidden | `REMOVE_STUFF::DeleteUnusedSmartShapes()` |
| `0x1009834c4` | 112 | method | hidden | `REMOVE_STUFF::NoDeletedItems() const` |
| `0x100983534` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10098357c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009835a8` | 64 | destructor | hidden | `FinVector<edb::eOtherKey>::~FinVector()` |
| `0x1009835e8` | 12 | template instantiation | hidden | `FinVector<edb::eOtherKey>::SetSize(int)` |
| `0x1009835f4` | 60 | library | hidden | `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>::resize(unsigned long)` |
| `0x100983630` | 528 | library | hidden | `std::__1::vector<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>>::__append(unsigned long)` |
| `0x100983840` | 120 | library | hidden | `std::__1::__split_buffer<edb::eOtherKey, std::__1::allocator<edb::eOtherKey>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::eOtherKey>&)` |
| `0x1009838b8` | 20 | C++ function | hidden | `EnigmaMidiPlayerIsInitialized()` |
| `0x1009838cc` | 12 | constructor | hidden | `UEnigmaMidiPlayer::UEnigmaMidiPlayer()` |
| `0x1009838d8` | 76 | destructor | hidden | `UEnigmaMidiPlayer::~UEnigmaMidiPlayer()` |
| `0x100983924` | 44 | method | hidden | `UEnigmaMidiPlayer::StopMidi()` |
| `0x100983950` | 4 | destructor | hidden | `UEnigmaMidiPlayer::~UEnigmaMidiPlayer()` |
| `0x100983954` | 64 | method | hidden | `UEnigmaMidiPlayer::GetInstance()` |
| `0x100983994` | 528 | method | hidden | `UEnigmaMidiPlayer::Init()` |
| `0x100983ba4` | 56 | method | hidden | `UEnigmaMidiPlayer::ReinitInstance()` |
| `0x100983bdc` | 48 | method | hidden | `UEnigmaMidiPlayer::DestroyInstance()` |
| `0x100983c0c` | 48 | method | hidden | `UEnigmaMidiPlayer::StartMidi()` |
| `0x100983c3c` | 264 | method | hidden | `UEnigmaMidiPlayer::SendPatches() const` |
| `0x100983d44` | 728 | method | hidden | `FinaleEnigmaMidiPlayerInstanceControlsTest::run(TestResult&)` |
| `0x10098401c` | 188 | method | hidden | `UEnigmaMidiPlayer::PlayMidiNote(short, short, short) const` |
| `0x1009840d8` | 276 | method | hidden | `UEnigmaMidiPlayer::PlayMidiNotes(short, short, MIDI_NOTE const*) const` |
| `0x1009841ec` | 224 | method | hidden | `UEnigmaMidiPlayer::ArpegMidiNotes(short, short, MIDI_NOTE const*) const` |
| `0x1009842cc` | 108 | constructor | hidden | `FinaleEnigmaMidiPlayerInstanceControlsTest::FinaleEnigmaMidiPlayerInstanceControlsTest()` |
| `0x100984338` | 588 | static initializer | file-local | `__GLOBAL__sub_I_MIDIPLAYER.CPP` |
