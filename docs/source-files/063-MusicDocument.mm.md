# MusicDocument.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 63 of 635 · previous: [INITAPP.CPP](062-INITAPP.CPP.md) · next: [CAMusicViewLayer.mm](064-CAMusicViewLayer.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100104ee8` |
| End (exclusive) | `0x10010db64` |
| Bytes | 35,964 |
| Functions | 208 (208 names) |
| Static initializer | `__GLOBAL__sub_I_MusicDocument.mm` at `0x10010d90c`, 600 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 9, operator 1, C++ function 21, C function 6, Objective-C method 134, block 1, template instantiation 1, library 23 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 214 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 60, file-local 148 |
| Main owners | `MusicDocument` 82, (unqualified) 29, `FCExplodeMusicDlgController` 26, `FCMenuItemNumPadView` 21, `CAMIDIEndpoints` 10 |
| Cold parts at the end of the code | 6 (304 bytes) |
| Signatures | parameter types for 201, return types for 152; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCCocoaFileSaver`](objective-c-classes.md#class-FCCocoaFileSaver), [`FCExplodeMusicDlgController`](objective-c-classes.md#class-FCExplodeMusicDlgController), [`FCMenuItemNumPadView`](objective-c-classes.md#class-FCMenuItemNumPadView), [`MusicDocument`](objective-c-classes.md#class-MusicDocument) |
| Data placed here | 39 objects: block data 1, file-local static 23, function-local static 1, guard variable 1, qualified variable 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 429 exact, plus at most 608 more |
| Exception tables | 22 (932 bytes) |
| Objective-C metadata | `FCExplodeMusicDlgController` 21, `MusicDocument` 17, `FCMenuItemNumPadView` 6, `FCCocoaFileSaver` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100104ee8` | 52 | Objective-C method | file-local | `-[FCExplodeMusicDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100104f1c` | 52 | Objective-C method | file-local | `-[FCExplodeMusicDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100104f50` | 516 | Objective-C method | file-local | `-[FCExplodeMusicDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105154` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001051f0` | 260 | Objective-C method | file-local | `-[FCExplodeMusicDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001052f4` | 1,216 | Objective-C method | file-local | `-[FCExplodeMusicDlgController populateValues]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001057b4` | 704 | Objective-C method | file-local | `-[FCExplodeMusicDlgController populatePopupMenu:allowAudioTracks:]` | `void` | populatePopupMenu: `unsigned short`<br>allowAudioTracks: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105a74` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105a84` | 1,132 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105ef0` | 80 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onClefCheckSelect:]` | `void` | onClefCheckSelect: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105f40` | 80 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onExtraNotesValueChanged:]` | `void` | onExtraNotesValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105f90` | 72 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onPlaceMusicValueChanged:]` | `void` | onPlaceMusicValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100105fd8` | 88 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setEnabledStavePopup:]` | `void` | setEnabledStavePopup: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106030` | 612 | Objective-C method | file-local | `-[FCExplodeMusicDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106294` | 224 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onStepperValueChanged:]` | `void` | onStepperValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106374` | 104 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onPopUpMenuValueChanged:]` | `void` | onPopUpMenuValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001063dc` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController helpButtonClicked:]` | `void` | helpButtonClicked: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001063e8` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController wantsWhere]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001063f8` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setWantsWhere:]` | `void` | setWantsWhere: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106408` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController instrumentPopupValues]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106418` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setInstrumentPopupValues:]` | `void` | setInstrumentPopupValues: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106424` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidNumberOfSplitsField]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106434` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidNumberOfSplitsField:]` | `void` | setLastValidNumberOfSplitsField: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106440` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidClefsTextField]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106450` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidClefsTextField:]` | `void` | setLastValidClefsTextField: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010645c` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidDistributeField]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010646c` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidDistributeField:]` | `void` | setLastValidDistributeField: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106478` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106488` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106498` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001064b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001064b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001064c0` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001064cc` | 80 | Objective-C method | file-local | `-[FCMenuItemNumPadView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010651c` | 52 | Objective-C method | file-local | `-[FCMenuItemNumPadView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106550` | 116 | Objective-C method | file-local | `-[FCMenuItemNumPadView awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001065c4` | 1,356 | Objective-C method | file-local | `-[FCMenuItemNumPadView installIntoMenuItem:]` | `void` | installIntoMenuItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106b10` | 56 | Objective-C method | file-local | `-[FCMenuItemNumPadView viewDidMoveToWindow]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106b48` | 8 | Objective-C method | file-local | `-[FCMenuItemNumPadView acceptsFirstResponder]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106b50` | 476 | Objective-C method | file-local | `-[FCMenuItemNumPadView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106d2c` | 4 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseDragged:]` | `void` | mouseDragged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106d30` | 136 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseEntered:]` | `void` | mouseEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106db8` | 132 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseExited:]` | `void` | mouseExited: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106e3c` | 12 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseUp:]` | `void` | mouseUp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106e48` | 208 | Objective-C method | file-local | `-[FCMenuItemNumPadView keyDown:]` | `void` | keyDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106f18` | 68 | Objective-C method | file-local | `-[FCMenuItemNumPadView doCommandBySelector:]` | `void` | doCommandBySelector: `SEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106f5c` | 12 | Objective-C method | file-local | `-[FCMenuItemNumPadView insertNewline:]` | `void` | insertNewline: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106f68` | 84 | Objective-C method | file-local | `-[FCMenuItemNumPadView insertText:]` | `void` | insertText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100106fbc` | 188 | Objective-C method | file-local | `-[FCMenuItemNumPadView chooseMe]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107078` | 140 | Objective-C method | file-local | `-[FCMenuItemNumPadView flashOff:]` | `void` | flashOff: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107104` | 136 | Objective-C method | file-local | `-[FCMenuItemNumPadView flashOn:]` | `void` | flashOn: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010718c` | 252 | Objective-C method | file-local | `-[FCMenuItemNumPadView cancelMenu:]` | `void` | cancelMenu: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107288` | 172 | Objective-C method | file-local | `-[FCMenuItemNumPadView menuDidEndTracking:]` | `void` | menuDidEndTracking: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107334` | 120 | Objective-C method | file-local | `-[FCMenuItemNumPadView delayedSendAction:]` | `void` | delayedSendAction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001073ac` | 108 | C++ function | hidden | `CFStringHasPrefix(__CFString const*, __CFString const*, unsigned long)` | — | 1. `__CFString const*`<br>2. `__CFString const*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107418` | 168 | constructor | hidden | `CAMIDIEndpoints::Endpoint::Endpoint(unsigned int, __CFString const*, unsigned int)` | none (constructor) | 1. `unsigned int`<br>2. `__CFString const*`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001074c0` | 48 | destructor | hidden | `CAMIDIEndpoints::Endpoint::~Endpoint()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001074f0` | 236 | method | hidden | `CAMIDIEndpoints::Endpoint::GetEndpointInfo(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&)` | — | 1. `CAMIDIEndpoints::EMode`<br>2. `CAMIDIEndpoints::EndpointInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001075dc` | 140 | constructor | hidden | `CAMIDIEndpoints::CAMIDIEndpoints(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107668` | 296 | method | hidden | `CAMIDIEndpoints::UpdateFromCurrentState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107790` | 132 | method | hidden | `CAMIDIEndpoints::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107814` | 4 | constructor | hidden | `CAMIDIEndpoints::CAMIDIEndpoints(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107818` | 80 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107868` | 4 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010786c` | 20 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107880` | 168 | library | hidden | `std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>::reserve(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100107928` | 728 | method | hidden | `CAMIDIEndpoints::AddEndpoints(unsigned int, std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>&)` | — | 1. `unsigned int`<br>2. `std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107c00` | 368 | C++ function | file-local | `CopyEndpointName(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100107d70` | 836 | method | hidden | `CAMIDIEndpoints::GetEndpoints(CAMIDIEndpoints::EMode, unsigned int)` | — | 1. `CAMIDIEndpoints::EMode`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001080b4` | 120 | method | hidden | `CAMIDIEndpoints::FindEndpoint(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&, unsigned int)` | — | 1. `CAMIDIEndpoints::EMode`<br>2. `CAMIDIEndpoints::EndpointInfo&`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010812c` | 92 | operator | hidden | `CAMIDIEndpoints::EndpointInfo::operator=(CAMIDIEndpoints::EndpointInfo const&)` | — | 1. `CAMIDIEndpoints::EndpointInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100108188` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001081d0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001081fc` | 1,368 | library | hidden | `void std::__1::__sort<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `void` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100108754` | 364 | library | hidden | `unsigned int std::__1::__sort3<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `unsigned int` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CAMIDIEndpoints::EndpointInfo**`<br>4. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001088c0` | 304 | library | hidden | `unsigned int std::__1::__sort4<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `unsigned int` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CAMIDIEndpoints::EndpointInfo**`<br>4. `CAMIDIEndpoints::EndpointInfo**`<br>5. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001089f0` | 384 | library | hidden | `unsigned int std::__1::__sort5<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `unsigned int` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CAMIDIEndpoints::EndpointInfo**`<br>4. `CAMIDIEndpoints::EndpointInfo**`<br>5. `CAMIDIEndpoints::EndpointInfo**`<br>6. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100108b70` | 264 | library | hidden | `void std::__1::__insertion_sort_3<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `void` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100108c78` | 528 | library | hidden | `bool std::__1::__insertion_sort_incomplete<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` | `bool` | 1. `CAMIDIEndpoints::EndpointInfo**`<br>2. `CAMIDIEndpoints::EndpointInfo**`<br>3. `CompareEndpointsByName&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100108e88` | 76 | C++ function | hidden | `DoSelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100108ed4` | 76 | method | hidden | `ftool::FinaleTool::DoSelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100108f20` | 24 | C++ function | hidden | `CopyAppStringResource(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100108f38` | 364 | C++ function | hidden | `CopyAppStringResource(short, short, bool, __CFBundle*)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001090a4` | 72 | C++ function | hidden | `ExistStringResource(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001090ec` | 64 | C++ function | hidden | `CopyResourceURL(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010912c` | 20 | C++ function | hidden | `SetUpSpinCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109140` | 4 | C++ function | hidden | `ExitSpinCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109144` | 8 | C++ function | hidden | `EnableSpinCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010914c` | 4 | C++ function | hidden | `DisableSpinCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109150` | 4 | C++ function | hidden | `RestSpinCursor(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109154` | 4 | C++ function | hidden | `EnableDialogSpinCursor(EDLG, unsigned char)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109158` | 252 | Objective-C method | file-local | `-[MusicDocument init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109254` | 248 | Objective-C method | file-local | `-[MusicDocument initWithType:error:]` | `id` | initWithType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010934c` | 432 | Objective-C method | file-local | `-[MusicDocument initWithContentsOfURL:ofType:error:]` | `id` | initWithContentsOfURL: `id`<br>ofType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001094fc` | 288 | Objective-C method | file-local | `-[MusicDocument initForURL:withContentsOfURL:ofType:error:]` | `id` | initForURL: `id`<br>withContentsOfURL: `id`<br>ofType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010961c` | 332 | Objective-C method | file-local | `-[MusicDocument dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109768` | 592 | Objective-C method | file-local | `-[MusicDocument close]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x1001099b8` | 176 | Objective-C method | file-local | `-[MusicDocument canCloseDocumentWithDelegate:shouldCloseSelector:contextInfo:]` | `void` | canCloseDocumentWithDelegate: `id`<br>shouldCloseSelector: `SEL`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109a68` | 24 | Objective-C method | file-local | `-[MusicDocument document:shouldClose:contextInfo:]` | `void` | document: `id`<br>shouldClose: `bool`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109a80` | 288 | Objective-C method | file-local | `-[MusicDocument printOperationWithSettings:error:]` | `id` | printOperationWithSettings: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109ba0` | 120 | Objective-C method | file-local | `-[MusicDocument printDocument]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109c18` | 16 | Objective-C method | file-local | `-[MusicDocument bookmarks]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109c28` | 104 | Objective-C method | file-local | `-[MusicDocument windowControllerDidLoadNib:]` | `void` | windowControllerDidLoadNib: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109c90` | 80 | Objective-C method | file-local | `-[MusicDocument dataOfType:error:]` | `id` | dataOfType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109ce0` | 144 | Objective-C method | file-local | `-[MusicDocument encodeRestorableStateWithCoder:]` | `void` | encodeRestorableStateWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109d70` | 104 | Objective-C method | file-local | `-[MusicDocument makeWritableForReadType:]` | `void` | makeWritableForReadType: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109dd8` | 108 | Objective-C method | file-local | `+[MusicDocument isAllowedWritableType:]` | `bool` | isAllowedWritableType: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109e44` | 48 | Objective-C method | file-local | `+[MusicDocument isMusX:]` | `bool` | isMusX: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109e74` | 48 | Objective-C method | file-local | `+[MusicDocument isFNF:]` | `bool` | isFNF: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109ea4` | 20 | Objective-C method | file-local | `+[MusicDocument shouldAllowWriteAsFNF]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100109eb8` | 2,084 | Objective-C method | file-local | `-[MusicDocument readFromURL:ofType:error:]` | `bool` | readFromURL: `id`<br>ofType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010a6dc` | 384 | Objective-C method | file-local | `-[MusicDocument revertToContentsOfURL:ofType:error:]` | `bool` | revertToContentsOfURL: `id`<br>ofType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010a85c` | 32 | C++ function | hidden | `ResetEachMusicWindowProperties(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010a87c` | 644 | Objective-C method | file-local | `-[MusicDocument prepareSavePanel:]` | `bool` | prepareSavePanel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ab00` | 924 | Objective-C method | file-local | `-[MusicDocument saveToURL:ofType:forSaveOperation:completionHandler:]` | `void` | saveToURL: `id`<br>ofType: `id`<br>forSaveOperation: `unsigned long long`<br>completionHandler: `block` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ae9c` | 884 | Objective-C method | file-local | `-[MusicDocument writeSafelyToURL:ofType:forSaveOperation:error:]` | `bool` | writeSafelyToURL: `id`<br>ofType: `id`<br>forSaveOperation: `unsigned long long`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b210` | 160 | Objective-C method | file-local | `-[MusicDocument getBackupFolder:]` | `id` | getBackupFolder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b2b0` | 224 | Objective-C method | file-local | `-[MusicDocument getBackupFileName:]` | `id` | getBackupFileName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b390` | 284 | Objective-C method | file-local | `-[MusicDocument writeToURL:ofType:error:]` | `bool` | writeToURL: `id`<br>ofType: `id`<br>error: `id *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b4ac` | 52 | Objective-C method | file-local | `-[MusicDocument setWindowName:]` | `void` | setWindowName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b4e0` | 8 | Objective-C method | file-local | `+[MusicDocument preservesVersions]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b4e8` | 8 | Objective-C method | file-local | `+[MusicDocument autosavesDrafts]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b4f0` | 8 | Objective-C method | file-local | `+[MusicDocument autosavesInPlace]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b4f8` | 80 | Objective-C method | file-local | `-[MusicDocument hasUnautosavedChanges]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b548` | 104 | Objective-C method | file-local | `-[MusicDocument autosaveDocumentWithDelegate:didAutosaveSelector:contextInfo:]` | `void` | autosaveDocumentWithDelegate: `id`<br>didAutosaveSelector: `SEL`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b5b0` | 4 | Objective-C method | file-local | `-[MusicDocument document:didAutosave:contextInfo:]` | `void` | document: `id`<br>didAutosave: `bool`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b5b4` | 64 | Objective-C method | file-local | `-[MusicDocument keepBackupFile]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b5f4` | 80 | Objective-C method | file-local | `-[MusicDocument makeWindowControllers]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b644` | 368 | Objective-C method | file-local | `-[MusicDocument newWindow:]` | `void` | newWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b7b4` | 80 | Objective-C method | file-local | `-[MusicDocument undoManagerForWindow:]` | `id` | undoManagerForWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b804` | 16 | Objective-C method | file-local | `-[MusicDocument getFontMenu]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b814` | 68 | Objective-C method | file-local | `-[MusicDocument updateFontMenu]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b858` | 44 | Objective-C method | file-local | `-[MusicDocument resyncFontMenuPtr]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010b884` | 1,148 | Objective-C method | file-local | `-[MusicDocument validateUserInterfaceItem:]` | `bool` | validateUserInterfaceItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010bd00` | 84 | method | hidden | `ftool::FinaleTool::DoMenuGetState(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010bd54` | 644 | C++ function | hidden | `GetCurrentMusicWindowController()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010bfd8` | 4 | destructor | hidden | `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010bfdc` | 268 | Objective-C method | file-local | `-[MusicDocument synchronizeWindowTitlesWithDocumentName]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c0e8` | 32 | Objective-C method | file-local | `-[MusicDocument genericEMENUIDaction:]` | `void` | genericEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c108` | 352 | Objective-C method | file-local | `-[MusicDocument genericFCToolMenuAction:]` | `void` | genericFCToolMenuAction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c268` | 284 | block | file-local | `___41-[MusicDocument genericFCToolMenuAction:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c384` | 32 | Objective-C method | file-local | `-[MusicDocument genericToolEMENUIDaction:]` | `void` | genericToolEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c3a4` | 64 | Objective-C method | file-local | `-[MusicDocument pluginEMENUIDaction:]` | `void` | pluginEMENUIDaction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c3e4` | 12 | Objective-C method | file-local | `-[MusicDocument cut:]` | `void` | cut: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c3f0` | 12 | Objective-C method | file-local | `-[MusicDocument copy:]` | `void` | copy: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c3fc` | 12 | Objective-C method | file-local | `-[MusicDocument paste:]` | `void` | paste: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c408` | 12 | Objective-C method | file-local | `-[MusicDocument selectAll:]` | `void` | selectAll: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c414` | 104 | Objective-C method | file-local | `-[MusicDocument editPartMenuAction:]` | `void` | editPartMenuAction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c47c` | 32 | Objective-C method | file-local | `-[MusicDocument bookmarkAction:]` | `void` | bookmarkAction: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c49c` | 36 | Objective-C method | file-local | `-[MusicDocument onFontMenuItemSelected:]` | `void` | onFontMenuItemSelected: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c4c0` | 268 | Objective-C method | file-local | `+[MusicDocument showPageLayout]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c5cc` | 108 | Objective-C method | file-local | `-[MusicDocument setPrintInfo:]` | `void` | setPrintInfo: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c638` | 148 | Objective-C method | file-local | `-[MusicDocument loseFocus]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c6cc` | 236 | Objective-C method | file-local | `-[MusicDocument gainFocus]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c7b8` | 36 | Objective-C method | file-local | `-[MusicDocument installMenus]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c7dc` | 352 | Objective-C method | file-local | `-[MusicDocument isVisible]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c93c` | 60 | Objective-C method | file-local | `-[MusicDocument bridgeDocument]` | `struct Document *` (layout: [Document](record-layouts.md#layout-Document)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c978` | 16 | Objective-C method | file-local | `-[MusicDocument iconImage]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c988` | 12 | Objective-C method | file-local | `-[MusicDocument setIconImage:]` | `void` | setIconImage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c994` | 20 | Objective-C method | file-local | `-[MusicDocument documentID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9a8` | 16 | Objective-C method | file-local | `-[MusicDocument setDocumentID:]` | `void` | setDocumentID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9b8` | 16 | Objective-C method | file-local | `-[MusicDocument setBridgeDocument:]` | `void` | setBridgeDocument: `struct Document *` (layout: [Document](record-layouts.md#layout-Document)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9c8` | 16 | Objective-C method | file-local | `-[MusicDocument fontMenu]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9d8` | 16 | Objective-C method | file-local | `-[MusicDocument setFontMenu:]` | `void` | setFontMenu: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9e8` | 16 | Objective-C method | file-local | `-[MusicDocument m_nTracks]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010c9f8` | 16 | Objective-C method | file-local | `-[MusicDocument setM_nTracks:]` | `void` | setM_nTracks: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ca08` | 20 | Objective-C method | file-local | `-[MusicDocument m_bIdealSize]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ca1c` | 16 | Objective-C method | file-local | `-[MusicDocument setM_bIdealSize:]` | `void` | setM_bIdealSize: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ca2c` | 60 | Objective-C method | file-local | `-[MusicDocument m_origin]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ca68` | 60 | Objective-C method | file-local | `-[MusicDocument setM_origin:]` | `void` | setM_origin: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010caa4` | 16 | Objective-C method | file-local | `-[MusicDocument m_finUndoManager]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cab4` | 16 | Objective-C method | file-local | `-[MusicDocument setM_finUndoManager:]` | `void` | setM_finUndoManager: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cac4` | 16 | Objective-C method | file-local | `-[MusicDocument m_undoManager]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cad4` | 16 | Objective-C method | file-local | `-[MusicDocument setM_undoManager:]` | `void` | setM_undoManager: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cae4` | 20 | Objective-C method | file-local | `-[MusicDocument printRecordValid]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010caf8` | 16 | Objective-C method | file-local | `-[MusicDocument setPrintRecordValid:]` | `void` | setPrintRecordValid: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cb08` | 16 | Objective-C method | file-local | `-[MusicDocument .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cb18` | 48 | Objective-C method | file-local | `-[MusicDocument .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cb48` | 60 | Objective-C method | file-local | `-[FCCocoaFileSaver init]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cb84` | 252 | Objective-C method | file-local | `-[FCCocoaFileSaver saveMusicDocument:]` | `short` | saveMusicDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cc80` | 16 | Objective-C method | file-local | `-[FCCocoaFileSaver document:didSave:contextInfo:]` | `void` | document: `id`<br>didSave: `bool`<br>contextInfo: `void *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cc90` | 12 | Objective-C method | file-local | `-[FCCocoaFileSaver err]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cc9c` | 8 | Objective-C method | file-local | `-[FCCocoaFileSaver setErr:]` | `void` | setErr: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cca4` | 320 | C++ function | hidden | `GetMusicDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010cde4` | 236 | C++ function | hidden | `AllDocumentsDo(bool (*)(void*, void*), void*)` | — | 1. `bool (*)(void*, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010ced0` | 364 | C++ function | hidden | `GetCurrentMusicDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d03c` | 552 | C++ function | hidden | `CountMusicWindowControllers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d264` | 384 | C++ function | hidden | `GetCurrentMusicViewProperties()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d3e4` | 40 | C++ function | hidden | `GetActiveDocumentID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d40c` | 4 | destructor | hidden | `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d410` | 64 | method | hidden | `TM_MENU_GET_STATE_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d498` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d4c4` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d4d4` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d4f4` | 12 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d500` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d504` | 48 | destructor | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d534` | 48 | destructor | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d564` | 12 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010d570` | 156 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::vector(std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>> const&)` | — | 1. `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d60c` | 68 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d650` | 88 | library | hidden | `std::__1::__vector_base<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d6a8` | 80 | library | hidden | `std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d6f8` | 108 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d764` | 348 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d8c0` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010d90c` | 600 | static initializer | file-local | `__GLOBAL__sub_I_MusicDocument.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:63` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08e88` | 80 | cold clone | file-local | `-[FCExplodeMusicDlgController windowDidLoad].cold.1`<br>part of `0x100104f50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100104f50; range-inference:63` |
| `0x100b08ed8` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController windowDidLoad].cold.2`<br>part of `0x100104f50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100104f50; range-inference:63` |
| `0x100b08efc` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController populateValues].cold.1`<br>part of `0x1001052f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001052f4; range-inference:63` |
| `0x100b08f20` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController populateValues].cold.2`<br>part of `0x1001052f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001052f4; range-inference:63` |
| `0x100b08f44` | 80 | cold clone | file-local | `-[FCExplodeMusicDlgController onOK:].cold.1`<br>part of `0x100105a84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100105a84; range-inference:63` |
| `0x100b08f94` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController onOK:].cold.2`<br>part of `0x100105a84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100105a84; range-inference:63` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c29e0c` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CAMIDIEndpoints` | most functions of `CAMIDIEndpoints` are here |  | `15CAMIDIEndpoints` |
| `0x100c29e24` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_MENU_GET_STATE_DATA` | most functions of `TM_MENU_GET_STATE_DATA` are here |  | `22TM_MENU_GET_STATE_DATA` |
| `0x100c29e3d` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>` | most functions of `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>` are here |  | `NSt3__120__shared_ptr_emplaceI15AudioFileSchemaNS_9allocator` |
| `0x100c29e82` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` | most functions of `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` are here |  | `9FinVectorINSt3__110shared_ptrIN15AudioFileSchema13AudioFile` |
| `0x1028d22f8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CAMIDIEndpoints` | used by code in this file only | 2 functions (`CAMIDIEndpoints::CAMIDIEndpoints`, `CAMIDIEndpoints::~CAMIDIEndpoints`) | 1 group, 2 slots; see Classes |
| `0x1028d2318` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CAMIDIEndpoints` | most functions of `CAMIDIEndpoints` are here |  | no base |
| `0x1028d2328` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_44_e8_32o_e24_v24?0"NSMenuItem"8^B16l` | used by code in this file only | 1 function (`-[MusicDocument genericFCToolMenuAction:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v24@?0@"NSMenuItem"8^B16` |
| `0x1028d2358` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_MENU_GET_STATE_DATA` | used by code in this file only | 2 functions (`-[MusicDocument validateUserInterfaceItem:]`, `TM_MENU_GET_STATE_DATA::Clone`) | 1 group, 3 slots; see Classes |
| `0x1028d2380` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_MENU_GET_STATE_DATA` | most functions of `TM_MENU_GET_STATE_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x1028d2398` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>` | used by code in this file only | 3 functions (`-[MusicDocument readFromURL:ofType:error:]`, `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028d23d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>` | most functions of `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028d23e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` | virtual functions of `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` are in this file | 8 functions (`-[MusicDocument readFromURL:ofType:error:]`, `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d2410` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` | most functions of `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` are here |  | no base |
| `0x1029626e8` | ≤ 104 | `__DATA,__bss` | file-local static | file-local | `spinCursorVars` | used only by code in this file | 1 function (`SetUpSpinCursor`): write 1 at +0x0; write 1 at +0x50 | zero-filled |
| `0x102962750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029627f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962890` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`) | zero-filled |
| `0x1029628a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029628b8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MusicDocument.mm`) | zero-filled |
| `0x1029628c0` | ≤ 80 | `__DATA,__bss` | function-local static | file-local | `GetCurrentMusicViewProperties()::musicViewProperties` | static in `GetCurrentMusicViewProperties()` | 1 function (`GetCurrentMusicViewProperties`): write 32 at +0x0; write 8 at +0x28; write 8 at +0x2d; write 16 at +0x38; read 8 at +0x40; write 4 at +0x48 | zero-filled |
| `0x102962910` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetCurrentMusicViewProperties()::musicViewProperties` | static in `GetCurrentMusicViewProperties()` | 1 function (`GetCurrentMusicViewProperties`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CAMIDIEndpoints`

Vtable `0x1028d22f8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CAMIDIEndpoints::~CAMIDIEndpoints()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 1 | function `CAMIDIEndpoints::~CAMIDIEndpoints()` | [63](063-MusicDocument.mm.md) |

</details>
### `TM_MENU_GET_STATE_DATA`

Vtable `0x1028d2358`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 1 | function `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 2 | function `TM_MENU_GET_STATE_DATA::Clone() const` | [63](063-MusicDocument.mm.md) |

</details>
### `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>`

Vtable `0x1028d2398`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared_weak()` | [63](063-MusicDocument.mm.md) |

</details>
### `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>`

Vtable `0x1028d23e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 1 | function `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` | [63](063-MusicDocument.mm.md) |
| 0 (0) | 2 | function `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::SetSize(int)` | [63](063-MusicDocument.mm.md) |

</details>
