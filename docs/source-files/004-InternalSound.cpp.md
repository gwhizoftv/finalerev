# InternalSound.cpp

[Index](../SOURCE-FILES.md) · range 4 of 635 · previous: [SSDRVROUT.CPP](003-SSDRVROUT.CPP.md) · next: [HPEN.CPP](005-HPEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100011e88` |
| End (exclusive) | `0x100013bd4` |
| Bytes | 7,500 |
| Functions | 86 (86 names) |
| Static initializer | `__GLOBAL__sub_I_InternalSound.cpp` at `0x10001395c`, 632 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 19, C++ function 15, C function 2, Objective-C method 37, block 2, thunk 2, library 3 |
| Linkage | hidden 44, file-local 42 |
| Main owners | `MMClefSelectionCollectionViewController` 22, (unqualified) 20, `INTERNALSOUND_SOFTSYNTH_OUT_DEV` 15, `FCPlaybackCursorShapeLayer` 11, `INTERNALSOUND_OUT_DEV` 9 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100011e88` | 156 | C++ function | hidden | `PauseAutoBackup(bool)` |
| `0x100011f24` | 4 | block | file-local | `invocation function for block in PauseAutoBackup(bool)` |
| `0x100011f28` | 20 | C++ function | hidden | `IsAutoSavePaused()` |
| `0x100011f3c` | 136 | C++ function | hidden | `SetupAutoBackup(int, bool)` |
| `0x100011fc4` | 60 | C++ function | hidden | `ClearAutoBackup(bool)` |
| `0x100012000` | 12 | C++ function | hidden | `GetAutoSaveInterval()` |
| `0x10001200c` | 12 | C++ function | hidden | `GetDoAutoBackup()` |
| `0x100012018` | 372 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer init]` |
| `0x10001218c` | 120 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer dealloc]` |
| `0x100012204` | 120 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer observeValueForKeyPath:ofObject:change:context:]` |
| `0x10001227c` | 80 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setBounds:]` |
| `0x1000122cc` | 80 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setLineHeight:]` |
| `0x10001231c` | 136 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setHidden:]` |
| `0x1000123a4` | 112 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setPosition:]` |
| `0x100012414` | 676 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer drawMyShape]` |
| `0x1000126b8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer lineHeight]` |
| `0x1000126c8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer viewThatThisClassIsRepresentingPlaybackFor]` |
| `0x1000126d8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setViewThatThisClassIsRepresentingPlaybackFor:]` |
| `0x1000126e8` | 132 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController initWithClefSelectionData:]` |
| `0x10001276c` | 12 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController nibName]` |
| `0x100012778` | 256 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController dealloc]` |
| `0x100012878` | 512 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController observeValueForKeyPath:ofObject:change:context:]` |
| `0x100012a78` | 76 | block | file-local | `___90-[MMClefSelectionCollectionViewController observeValueForKeyPath:ofObject:change:context:]_block_invoke` |
| `0x100012ac4` | 16 | C function | hidden | `___copy_helper_block_e8_32r` |
| `0x100012ad4` | 12 | C function | hidden | `___destroy_helper_block_e8_32r` |
| `0x100012ae0` | 396 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController viewDidLoad]` |
| `0x100012c6c` | 128 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController viewDidAppear]` |
| `0x100012cec` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController activeObject]` |
| `0x100012cfc` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setActiveObject:]` |
| `0x100012d0c` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefSelectionObjectArray]` |
| `0x100012d1c` | 12 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefSelectionObjectArray:]` |
| `0x100012d28` | 20 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController enableReset]` |
| `0x100012d3c` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setEnableReset:]` |
| `0x100012d4c` | 20 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController enableResetAll]` |
| `0x100012d60` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setEnableResetAll:]` |
| `0x100012d70` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefSelectionArrayController]` |
| `0x100012d80` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefSelectionArrayController:]` |
| `0x100012d90` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefCollectionView]` |
| `0x100012da0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefCollectionView:]` |
| `0x100012db0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController selectionData]` |
| `0x100012dc0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setSelectionData:]` |
| `0x100012dd0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController activeFrameData]` |
| `0x100012de0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setActiveFrameData:]` |
| `0x100012df0` | 8 | Objective-C method | file-local | `-[MMClefCollectionView acceptsFirstResponder]` |
| `0x100012df8` | 188 | Objective-C method | file-local | `-[MMClefCollectionView keyDown:]` |
| `0x100012eb4` | 20 | Objective-C method | file-local | `-[MMClefCollectionView doubleClickToSelectEnabled]` |
| `0x100012ec8` | 16 | Objective-C method | file-local | `-[MMClefCollectionView setDoubleClickToSelectEnabled:]` |
| `0x100012ed8` | 84 | library | hidden | `std::__1::map<short, ClefSelectionFrame, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, ClefSelectionFrame>>>::at(short const&)` |
| `0x100012f2c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x100012f74` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x100012fa0` | 12 | method | hidden | `MIDI_SYS::GetInternalSoundDevice() const` |
| `0x100012fac` | 40 | C++ function | hidden | `IsInternalSoundAllocated()` |
| `0x100012fd4` | 324 | C++ function | hidden | `AllocInternalSound(bool*)` |
| `0x100013118` | 28 | C++ function | hidden | `FreeInternalSound()` |
| `0x100013134` | 28 | C++ function | hidden | `InitInternalSound()` |
| `0x100013150` | 72 | C++ function | hidden | `ExitInternalSound()` |
| `0x100013198` | 28 | C++ function | hidden | `ResetInternalSound()` |
| `0x1000131b4` | 36 | C++ function | hidden | `SetInternalSoundPatches(MIDICHANNELSTATE const*, bool const*)` |
| `0x1000131d8` | 4 | destructor | hidden | `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` |
| `0x1000131dc` | 4 | destructor | hidden | `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` |
| `0x1000131e0` | 88 | method | hidden | `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` |
| `0x100013238` | 124 | method | hidden | `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` |
| `0x1000132b4` | 160 | method | hidden | `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` |
| `0x100013354` | 244 | method | hidden | `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` |
| `0x100013448` | 12 | C++ function | hidden | `GetShareQuickTimeNoteChannels()` |
| `0x100013454` | 12 | C++ function | hidden | `SetShareQuickTimeNoteChannels(bool)` |
| `0x100013460` | 120 | method | hidden | `INTERNALSOUND_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` |
| `0x1000134d8` | 112 | constructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::INTERNALSOUND_SOFTSYNTH_OUT_DEV()` |
| `0x100013548` | 44 | destructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` |
| `0x100013574` | 40 | thunk | hidden | `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` |
| `0x10001359c` | 48 | destructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` |
| `0x1000135cc` | 44 | thunk | hidden | `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` |
| `0x1000135f8` | 48 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Alloc()` |
| `0x100013628` | 28 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Free()` |
| `0x100013644` | 4 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Init()` |
| `0x100013648` | 12 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Exit()` |
| `0x100013654` | 124 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Reset()` |
| `0x1000136d0` | 516 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` |
| `0x1000138d4` | 4 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatch(long, long, bool)` |
| `0x1000138d8` | 60 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` |
| `0x100013914` | 40 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPlaybackZeroTimestamp()` |
| `0x10001393c` | 8 | method | hidden | `INTERNALSOUND_OUT_DEV::GetType()` |
| `0x100013944` | 8 | method | hidden | `MIDI_DEV::CheckConnection()` |
| `0x10001394c` | 8 | method | hidden | `INTERNALSOUND_OUT_DEV::IsSoftSynth()` |
| `0x100013954` | 8 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::IsSoftSynth()` |
| `0x10001395c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_InternalSound.cpp` |
