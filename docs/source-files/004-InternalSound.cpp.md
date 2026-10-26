# InternalSound.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 4 of 635 · previous: [SSDRVROUT.CPP](003-SSDRVROUT.CPP.md) · next: [HPEN.CPP](005-HPEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100011e88` |
| End (exclusive) | `0x100013bd4` |
| Bytes | 7,500 |
| Functions | 86 (86 names) |
| Static initializer | `__GLOBAL__sub_I_InternalSound.cpp` at `0x10001395c`, 632 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 19, C++ function 15, C function 2, Objective-C method 37, block 2, thunk 2, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 86 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 42 |
| Main owners | `MMClefSelectionCollectionViewController` 22, (unqualified) 20, `INTERNALSOUND_SOFTSYNTH_OUT_DEV` 15, `FCPlaybackCursorShapeLayer` 11, `INTERNALSOUND_OUT_DEV` 9 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 83, return types for 45; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCPlaybackCursorShapeLayer`](objective-c-classes.md#class-FCPlaybackCursorShapeLayer), [`MMClefCollectionView`](objective-c-classes.md#class-MMClefCollectionView), [`MMClefSelectionCollectionViewController`](objective-c-classes.md#class-MMClefSelectionCollectionViewController) |
| Data placed here | 38 objects: block data 2, file-local static 28, typeinfo 3, typeinfo name 3, vtable 2 |
| Data bytes | 548 exact, plus at most 512 more |
| Exception tables | 4 (72 bytes) |
| Objective-C metadata | `MMClefSelectionCollectionViewController` 13, `FCPlaybackCursorShapeLayer` 7, `MMClefCollectionView` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100011e88` | 156 | C++ function | hidden | `PauseAutoBackup(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100011f24` | 4 | block | file-local | `invocation function for block in PauseAutoBackup(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100011f28` | 20 | C++ function | hidden | `IsAutoSavePaused()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100011f3c` | 136 | C++ function | hidden | `SetupAutoBackup(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100011fc4` | 60 | C++ function | hidden | `ClearAutoBackup(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012000` | 12 | C++ function | hidden | `GetAutoSaveInterval()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001200c` | 12 | C++ function | hidden | `GetDoAutoBackup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012018` | 372 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001218c` | 120 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012204` | 120 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer observeValueForKeyPath:ofObject:change:context:]` | `void` | observeValueForKeyPath: `id`<br>ofObject: `id`<br>change: `id`<br>context: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001227c` | 80 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setBounds:]` | `void` | setBounds: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000122cc` | 80 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setLineHeight:]` | `void` | setLineHeight: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001231c` | 136 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setHidden:]` | `void` | setHidden: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000123a4` | 112 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setPosition:]` | `void` | setPosition: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012414` | 676 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer drawMyShape]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000126b8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer lineHeight]` | `double` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000126c8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer viewThatThisClassIsRepresentingPlaybackFor]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000126d8` | 16 | Objective-C method | file-local | `-[FCPlaybackCursorShapeLayer setViewThatThisClassIsRepresentingPlaybackFor:]` | `void` | setViewThatThisClassIsRepresentingPlaybackFor: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000126e8` | 132 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController initWithClefSelectionData:]` | `id` | initWithClefSelectionData: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001276c` | 12 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController nibName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012778` | 256 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012878` | 512 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController observeValueForKeyPath:ofObject:change:context:]` | `void` | observeValueForKeyPath: `id`<br>ofObject: `id`<br>change: `id`<br>context: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012a78` | 76 | block | file-local | `___90-[MMClefSelectionCollectionViewController observeValueForKeyPath:ofObject:change:context:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012ac4` | 16 | C function | hidden | `___copy_helper_block_e8_32r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012ad4` | 12 | C function | hidden | `___destroy_helper_block_e8_32r` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012ae0` | 396 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController viewDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012c6c` | 128 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController viewDidAppear]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012cec` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController activeObject]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012cfc` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setActiveObject:]` | `void` | setActiveObject: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d0c` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefSelectionObjectArray]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d1c` | 12 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefSelectionObjectArray:]` | `void` | setClefSelectionObjectArray: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d28` | 20 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController enableReset]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d3c` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setEnableReset:]` | `void` | setEnableReset: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d4c` | 20 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController enableResetAll]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d60` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setEnableResetAll:]` | `void` | setEnableResetAll: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d70` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefSelectionArrayController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d80` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefSelectionArrayController:]` | `void` | setClefSelectionArrayController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012d90` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController clefCollectionView]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012da0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setClefCollectionView:]` | `void` | setClefCollectionView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012db0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController selectionData]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012dc0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setSelectionData:]` | `void` | setSelectionData: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012dd0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController activeFrameData]` | `struct ClefSelectionFrame *` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012de0` | 16 | Objective-C method | file-local | `-[MMClefSelectionCollectionViewController setActiveFrameData:]` | `void` | setActiveFrameData: `struct ClefSelectionFrame *` (layout: [ClefSelectionFrame](record-layouts.md#layout-ClefSelectionFrame)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012df0` | 8 | Objective-C method | file-local | `-[MMClefCollectionView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012df8` | 188 | Objective-C method | file-local | `-[MMClefCollectionView keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012eb4` | 20 | Objective-C method | file-local | `-[MMClefCollectionView doubleClickToSelectEnabled]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012ec8` | 16 | Objective-C method | file-local | `-[MMClefCollectionView setDoubleClickToSelectEnabled:]` | `void` | setDoubleClickToSelectEnabled: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012ed8` | 84 | library | hidden | `std::__1::map<short, ClefSelectionFrame, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, ClefSelectionFrame>>>::at(short const&)` | — | 1. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100012f2c` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100012f74` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100012fa0` | 12 | method | hidden | `MIDI_SYS::GetInternalSoundDevice() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012fac` | 40 | C++ function | hidden | `IsInternalSoundAllocated()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100012fd4` | 324 | C++ function | hidden | `AllocInternalSound(bool*)` | — | 1. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013118` | 28 | C++ function | hidden | `FreeInternalSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013134` | 28 | C++ function | hidden | `InitInternalSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013150` | 72 | C++ function | hidden | `ExitInternalSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013198` | 28 | C++ function | hidden | `ResetInternalSound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000131b4` | 36 | C++ function | hidden | `SetInternalSoundPatches(MIDICHANNELSTATE const*, bool const*)` | — | 1. `MIDICHANNELSTATE const*`<br>2. `bool const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000131d8` | 4 | destructor | hidden | `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000131dc` | 4 | destructor | hidden | `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000131e0` | 88 | method | hidden | `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013238` | 124 | method | hidden | `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000132b4` | 160 | method | hidden | `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013354` | 244 | method | hidden | `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013448` | 12 | C++ function | hidden | `GetShareQuickTimeNoteChannels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013454` | 12 | C++ function | hidden | `SetShareQuickTimeNoteChannels(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013460` | 120 | method | hidden | `INTERNALSOUND_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | — | 1. `MIDICHANNELSTATE const*`<br>2. `bool const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000134d8` | 112 | constructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013548` | 44 | destructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013574` | 40 | thunk | hidden | `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001359c` | 48 | destructor | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000135cc` | 44 | thunk | hidden | `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000135f8` | 48 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Alloc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013628` | 28 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Free()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013644` | 4 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013648` | 12 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Exit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013654` | 124 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000136d0` | 516 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | — | 1. `MIDICHANNELSTATE const*`<br>2. `bool const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000138d4` | 4 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatch(long, long, bool)` | — | 1. `long`<br>2. `long`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000138d8` | 60 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013914` | 40 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPlaybackZeroTimestamp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001393c` | 8 | method | hidden | `INTERNALSOUND_OUT_DEV::GetType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013944` | 8 | method | hidden | `MIDI_DEV::CheckConnection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001394c` | 8 | method | hidden | `INTERNALSOUND_OUT_DEV::IsSoftSynth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013954` | 8 | method | hidden | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::IsSoftSynth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001395c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_InternalSound.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26968` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for INTERNALSOUND_OUT_DEV` | most functions of `INTERNALSOUND_OUT_DEV` are here |  | `21INTERNALSOUND_OUT_DEV` |
| `0x100c26980` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VIRTUAL_OUT_DEV` | lies between data placed in this file (other evidence, “most functions of `VIRTUAL_OUT_DEV` are here”, pointed to range 69) |  | `15VIRTUAL_OUT_DEV` |
| `0x100c26992` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for INTERNALSOUND_SOFTSYNTH_OUT_DEV` | most functions of `INTERNALSOUND_SOFTSYNTH_OUT_DEV` are here |  | `31INTERNALSOUND_SOFTSYNTH_OUT_DEV` |
| `0x1028cd0c8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`PauseAutoBackup`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in PauseAutoBackup(bool)`; +0x18 block data `___block_descriptor_32_e17_v16?0"NSError"8l` |
| `0x1028cd0e8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32r_e29_v32?0"MMClefObject"8Q16^B24l` | used by code in this file only | 1 function (`-[MMClefSelectionCollectionViewController observeValueForKeyPath:ofObject:change:context:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32r`; +0x18 function `___destroy_helper_block_e8_32r`; +0x20 string `v32@?0@"MMClefObject"8Q16^B24` |
| `0x1028cd118` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for INTERNALSOUND_OUT_DEV` | used by code in this file only | 1 function (`INTERNALSOUND_SOFTSYNTH_OUT_DEV::INTERNALSOUND_SOFTSYNTH_OUT_DEV`) | 1 group, 19 slots; see Classes |
| `0x1028cd1c0` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for INTERNALSOUND_SOFTSYNTH_OUT_DEV` | used by code in this file only | 1 function (`INTERNALSOUND_SOFTSYNTH_OUT_DEV::INTERNALSOUND_SOFTSYNTH_OUT_DEV`) | 2 groups, 21 slots; see Classes |
| `0x1028cd288` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VIRTUAL_OUT_DEV` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 69) | 1 function (`VIRTUAL_OUT_DEV::TransmitPacket`) | single base: `MIDI_DEV` (public) |
| `0x1028cd2a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for INTERNALSOUND_OUT_DEV` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 69) | 1 function (`VIRTUAL_OUT_DEV::TransmitPacket`) | single base: `VIRTUAL_OUT_DEV` (public) |
| `0x1028cd2b8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for INTERNALSOUND_SOFTSYNTH_OUT_DEV` | most functions of `INTERNALSOUND_SOFTSYNTH_OUT_DEV` are here |  | multiple or virtual bases (2): `INTERNALSOUND_OUT_DEV` (public, offset 0), `SOFTSYNTH_DEV` (public, offset 16424) |
| `0x102953430` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `AutoSaveInterval` | used only by code in this file | 2 functions (`SetupAutoBackup`, `GetAutoSaveInterval`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029534f8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `gShareChannels` | used only by code in this file | 2 functions (`GetShareQuickTimeNoteChannels`, `SetShareQuickTimeNoteChannels`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295bbc0` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `PauseAutoSave` | used only by code in this file | 2 functions (`PauseAutoBackup`, `IsAutoSavePaused`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10295bbc4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `DoAutoSave` | used only by code in this file | 4 functions (`PauseAutoBackup`, `SetupAutoBackup`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295bbc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`) | zero-filled |
| `0x10295bbe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bbf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bc90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bcb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bcc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bcd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bcf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295bd30` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `allocatingNoteChannelsDlg` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InternalSound.cpp`): write 16 at +0x0; write 8 at +0x10; write 16 at +0x18 | zero-filled |
| `0x10295bd58` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gpInternalSound` | used only by code in this file | 8 functions (`MIDI_SYS::GetInternalSoundDevice`, `IsInternalSoundAllocated`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `INTERNALSOUND_OUT_DEV`

Vtable `0x1028cd118`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `VIRTUAL_OUT_DEV` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 1 | function `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `INTERNALSOUND_OUT_DEV::GetType()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | function `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 7 | function `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 8 | function `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 9 | function `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 10 | function `INTERNALSOUND_OUT_DEV::IsSoftSynth()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | external `___cxa_pure_virtual` |  |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | external `___cxa_pure_virtual` |  |
| 0 (0) | 16 | function `INTERNALSOUND_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 17 | external `___cxa_pure_virtual` |  |
| 0 (0) | 18 | external `___cxa_pure_virtual` |  |

</details>
### `INTERNALSOUND_SOFTSYNTH_OUT_DEV`

Vtable `0x1028cd1c0`, 200 bytes, 2 group(s), 21 slot(s). Typeinfo: multiple or virtual bases (2): `INTERNALSOUND_OUT_DEV` (public, offset 0), `SOFTSYNTH_DEV` (public, offset 16424).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 1 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `INTERNALSOUND_OUT_DEV::GetType()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 4 | function `MIDI_DEV::CheckConnection()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 5 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 6 | function `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 7 | function `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 8 | function `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 9 | function `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 10 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::IsSoftSynth()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 11 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Alloc()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 12 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Free()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 13 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Init()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 14 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Exit()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 15 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Reset()` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 16 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 17 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatch(long, long, bool)` | [4](004-InternalSound.cpp.md) |
| 0 (0) | 18 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPlaybackZeroTimestamp()` | [4](004-InternalSound.cpp.md) |
| 1 (16424) | 0 | function `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](004-InternalSound.cpp.md) |
| 1 (16424) | 1 | function `non-virtual thunk to INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](004-InternalSound.cpp.md) |

</details>
