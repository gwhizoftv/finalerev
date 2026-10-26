# midi_rots.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 25 of 635 · previous: [MDSYS.CPP](024-MDSYS.CPP.md) · next: [MCPreferences.mm](026-MCPreferences.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10005b2d8` |
| End (exclusive) | `0x100066818` |
| Bytes | 46,400 |
| Functions | 104 (104 names) |
| Static initializer | `__GLOBAL__sub_I_midi_rots.cpp` at `0x1000660bc`, 1,884 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 16, operator 4, namespace function 1, C++ function 28, C function 6, Objective-C method 13, block 1, thunk 4, library 16 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 16, [Finale](../THIRD-PARTY.md#finale) 96 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 63, file-local 41 |
| Main owners | (unqualified) 35, `ftool::MIDITool` 12, `boost::wrapexcept<boost::bad_rational>` 10, `FCListenDlgController` 7, `FCOutlineView` 6 |
| Cold parts at the end of the code | 8 (320 bytes) |
| Signatures | parameter types for 98, return types for 36; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCListenDlgController`](objective-c-classes.md#class-FCListenDlgController), [`FCOutlineView`](objective-c-classes.md#class-FCOutlineView) |
| Data placed here | 63 objects: block data 1, file-local static 39, function-local static 1, typeinfo 8, typeinfo name 8, vtable 6 |
| Data bytes | 1,391 exact, plus at most 1,240 more |
| Exception tables | 30 (2,808 bytes) |
| Objective-C metadata | `FCListenDlgController` 7, `FCOutlineView` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10005b2d8` | 52 | Objective-C method | file-local | `-[FCListenDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b30c` | 52 | Objective-C method | file-local | `-[FCListenDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b340` | 272 | Objective-C method | file-local | `-[FCListenDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b450` | 16 | Objective-C method | file-local | `-[FCListenDlgController setListenData:]` | `void` | setListenData: `struct NOTE_LISTEN_DATA *` (layout: [NOTE_LISTEN_DATA](record-layouts.md#layout-NOTE_LISTEN_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b460` | 152 | Objective-C method | file-local | `-[FCListenDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b4f8` | 68 | Objective-C method | file-local | `-[FCListenDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b53c` | 184 | Objective-C method | file-local | `-[FCListenDlgController onCallbackTimer:]` | `void` | onCallbackTimer: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b5f4` | 8 | Objective-C method | file-local | `-[FCOutlineView wantsPeriodicDraggingUpdates]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b5fc` | 484 | Objective-C method | file-local | `-[FCOutlineView draggingEntered:]` | `unsigned long long` | draggingEntered: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b7e0` | 484 | Objective-C method | file-local | `-[FCOutlineView draggingUpdated:]` | `unsigned long long` | draggingUpdated: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005b9c4` | 196 | Objective-C method | file-local | `-[FCOutlineView dragImageForRowsWithIndexes:tableColumns:event:offset:]` | `id` | dragImageForRowsWithIndexes: `id`<br>tableColumns: `id`<br>event: `id`<br>offset: `struct CGPoint *` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005ba88` | 492 | Objective-C method | file-local | `-[FCOutlineView drawBackgroundInClipRect:]` | `void` | drawBackgroundInClipRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005bc74` | 184 | Objective-C method | file-local | `-[FCOutlineView reloadData]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005bd2c` | 8 | method | hidden | `ftool::ZoomTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005bd34` | 8 | method | hidden | `ftool::ZoomTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005bd3c` | 308 | method | hidden | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005be70` | 640 | method | hidden | `ftool::ZoomTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c0f0` | 4 | destructor | hidden | `ftool::ZoomTool::~ZoomTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c0f4` | 4 | destructor | hidden | `ftool::ZoomTool::~ZoomTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c0f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c108` | 12 | C++ function | hidden | `GetMidiToolAction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c114` | 20 | C++ function | hidden | `SetMidiToolAction(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c128` | 276 | method | hidden | `ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c23c` | 84 | block | file-local | `invocation function for block in ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | `invocation function for block in` | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c290` | 88 | method | hidden | `ftool::MIDITool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c2e8` | 568 | method | hidden | `ftool::MIDITool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c520` | 1,052 | namespace function | hidden | `ftool::CopyDraggedMIDIData(FINMUSICPOINT&)` | — | 1. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005c93c` | 360 | C++ function | file-local | `DisplayMidiMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005caa4` | 376 | method | hidden | `ftool::MIDITool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005cc1c` | 24 | method | hidden | `ftool::MIDITool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005cc34` | 88 | method | hidden | `ftool::MIDITool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005cc8c` | 5,040 | C++ function | file-local | `MIDICommand(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005e03c` | 76 | method | hidden | `ftool::MIDITool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005e088` | 1,320 | C++ function | file-local | `AdjustMIDIToolMenu(EMENU, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005e5b0` | 24 | method | hidden | `ftool::MIDITool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005e5c8` | 28 | method | hidden | `ftool::MIDITool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10005e5e4` | 15,072 | C++ function | hidden | `DrawUserPanes(bool, bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000620c4` | 68 | C++ function | file-local | `SetMidiHardDisps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062108` | 132 | C++ function | hidden | `MidiYAxisUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10006218c` | 132 | C++ function | hidden | `MidiXAxisUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062210` | 132 | C++ function | hidden | `MidiNotateUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062294` | 132 | C++ function | hidden | `MidiDisplayUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062318` | 528 | C++ function | hidden | `EditTempoStaff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062528` | 468 | C++ function | file-local | `MIDICommandEditType(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000626fc` | 812 | C++ function | file-local | `midi_window(FINMUSICPOINT const&, short, short, short)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062a28` | 4 | destructor | hidden | `ftool::MIDITool::~MIDITool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062a2c` | 4 | destructor | hidden | `ftool::MIDITool::~MIDITool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062a30` | 184 | constructor | hidden | `PROGRESSDATA::PROGRESSDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062ae8` | 84 | method | hidden | `PROGRESSDATA::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062b3c` | 64 | destructor | hidden | `PROGRESSDATA::~PROGRESSDATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062b7c` | 1,052 | C++ function | file-local | `InvalMidi(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100062f98` | 300 | library | hidden | `boost::rational<int>::normalize()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1000630c4` | 92 | library | hidden | `void boost::throw_exception<boost::bad_rational>(boost::bad_rational const&, boost::source_location const&)` | `void` | 1. `boost::bad_rational const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063120` | 4 | library | hidden | `boost::bad_rational::~bad_rational()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063124` | 128 | library | hidden | `int boost::integer::gcd<int>(int const&, int const&)` | `int` | 1. `int const&`<br>2. `int const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1000631a4` | 100 | library | hidden | `boost::wrapexcept<boost::bad_rational>::wrapexcept(boost::bad_rational const&, boost::source_location const&)` | — | 1. `boost::bad_rational const&`<br>2. `boost::source_location const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063208` | 64 | library | hidden | `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063248` | 244 | library | hidden | `boost::wrapexcept<boost::bad_rational>::clone() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10006333c` | 80 | library | hidden | `boost::wrapexcept<boost::bad_rational>::rethrow() const` | — | none<br>qualifier `const` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10006338c` | 64 | library | hidden | `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1000633cc` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063404` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063448` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x10006347c` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | `non-virtual thunk to` | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1000634c0` | 20 | library | hidden | `boost::bad_rational::~bad_rational()` | — | none | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1000634d4` | 188 | library | hidden | `boost::wrapexcept<boost::bad_rational>::wrapexcept(boost::wrapexcept<boost::bad_rational> const&)` | — | 1. `boost::wrapexcept<boost::bad_rational> const&` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063590` | 184 | library | hidden | `int boost::integer::gcd_detail::mixed_binary_gcd<int>(int, int)` | `int` | 1. `int`<br>2. `int` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100063648` | 120 | constructor | hidden | `STGRAF::STGRAF(short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000636c0` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000636d0` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000636f0` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000636f8` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000636fc` | 4 | destructor | hidden | `MEASURESELECTION::~MEASURESELECTION()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063700` | 4 | destructor | hidden | `MEASURESELECTION::~MEASURESELECTION()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063704` | 64 | method | hidden | `MEASURESELECTION::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063744` | 92 | operator | hidden | `MEASURESELECTION::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000637a0` | 28 | operator | hidden | `MEASURESELECTION::operator=(MEASURESELECTION const&)` | — | 1. `MEASURESELECTION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000637bc` | 4 | destructor | hidden | `NoteSelectStuff::~NoteSelectStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000637c0` | 176 | C++ function | file-local | `DrawBankData(EPAINTSTRUCT const*, EHRECT*)` | — | 1. `EPAINTSTRUCT const*`<br>2. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063870` | 4 | destructor | hidden | `NoteSelectStuff::~NoteSelectStuff()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063874` | 112 | method | hidden | `NoteSelectStuff::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000638e4` | 140 | operator | hidden | `NoteSelectStuff::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063970` | 76 | operator | hidden | `NoteSelectStuff::operator=(NoteSelectStuff const&)` | — | 1. `NoteSelectStuff const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000639bc` | 180 | constructor | hidden | `egraf::GrafGlobals::GrafGlobals()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063a70` | 4 | destructor | hidden | `egraf::EScaleSaver::~EScaleSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063a74` | 100 | destructor | hidden | `egraf::GrafGlobals::~GrafGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063ad8` | 784 | C++ function | file-local | `CheckMidiTool()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063de8` | 6,640 | C++ function | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000657d8` | 204 | C++ function | file-local | `SetDlgInstAndMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000658a4` | 416 | C++ function | file-local | `MEditToSels(int, MIDIEDITSLICE*)` | — | 1. `int`<br>2. `MIDIEDITSLICE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065a44` | 196 | C++ function | file-local | `ResetMidiInst(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065b08` | 160 | C++ function | file-local | `InvalInstMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065ba8` | 156 | C++ function | file-local | `MIDIWindowCanUndo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065c44` | 156 | C++ function | file-local | `MIDIWindowCanRedo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065ce0` | 420 | C++ function | file-local | `TrackExpressionDrag(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065e84` | 272 | C++ function | file-local | `HiliteDiffMidiEdit(int, int, MIDIEDITSLICE const&)` | — | 1. `int`<br>2. `int`<br>3. `MIDIEDITSLICE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100065f94` | 112 | C++ function | file-local | `DeleteMidiEdit(MIDIEDITSLICE*, short)` | — | 1. `MIDIEDITSLICE*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100066004` | 80 | C++ function | file-local | `IsInMidiEdit(MIDIEDITSLICE const*, short)` | — | 1. `MIDIEDITSLICE const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100066054` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100066064` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100066074` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x10006607c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100066084` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000660bc` | 1,884 | static initializer | file-local | `__GLOBAL__sub_I_midi_rots.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:25` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b07160` | 52 | cold clone | file-local | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&) (.cold.1)`<br>part of `0x10005bd3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10005bd3c; range-inference:25` |
| `0x100b07194` | 52 | cold clone | file-local | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&) (.cold.2)`<br>part of `0x10005bd3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10005bd3c; range-inference:25` |
| `0x100b071c8` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.1)`<br>part of `0x10005e5e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10005e5e4; range-inference:25` |
| `0x100b071ec` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.2)`<br>part of `0x10005e5e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10005e5e4; range-inference:25` |
| `0x100b07210` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.3)`<br>part of `0x10005e5e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10005e5e4; range-inference:25` |
| `0x100b07234` | 36 | cold clone | file-local | `EditTempoStaff() (.cold.1)`<br>part of `0x100062318` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100062318; range-inference:25` |
| `0x100b07258` | 36 | cold clone | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100063de8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100063de8; range-inference:25` |
| `0x100b0727c` | 36 | cold clone | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100063de8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100063de8; range-inference:25` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c27570` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::ZoomTool` | most functions of `ftool::ZoomTool` are here |  | `N5ftool8ZoomToolE` |
| `0x100c275ea` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::MIDITool` | most functions of `ftool::MIDITool` are here |  | `N5ftool8MIDIToolE` |
| `0x100c275fc` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::wrapexcept<boost::bad_rational>` | most functions of `boost::wrapexcept<boost::bad_rational>` are here |  | `N5boost10wrapexceptINS_12bad_rationalEEE` |
| `0x100c27626` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::bad_rational` | most functions of `boost::bad_rational` are here |  | `N5boost12bad_rationalE` |
| `0x100c2763e` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` | most functions of `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` are here |  | `NSt3__120__shared_ptr_emplaceI15MusicGlobalsRecNS_9allocator` |
| `0x100c27683` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MEASURESELECTION` | most functions of `MEASURESELECTION` are here |  | `16MEASURESELECTION` |
| `0x100c27696` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SelectionHandleAuxData` | lies between data placed in this file |  | `22SelectionHandleAuxData` |
| `0x100c276af` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteSelectStuff` | most functions of `NoteSelectStuff` are here |  | `15NoteSelectStuff` |
| `0x1028cedf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::ZoomTool` | most functions of `ftool::ZoomTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028cee10` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`ftool::MIDITool::DoToolInitHandler`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028cee30` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::MIDITool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028cf088` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::MIDITool` | most functions of `ftool::MIDITool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x1028cf0a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::bad_rational` | most functions of `boost::bad_rational` are here |  | single base: `std::domain_error` (external) (public) |
| `0x1028cf0b8` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<boost::bad_rational>` | used by code in this file only | 2 functions (`boost::throw_exception<boost::bad_rational>`, `boost::wrapexcept<boost::bad_rational>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::bad_rational` (public, offset 8), `boost::exception` (public, offset 24) |
| `0x1028cf100` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<boost::bad_rational>` | used by code in this file only | 3 functions (`boost::wrapexcept<boost::bad_rational>::wrapexcept`, `boost::wrapexcept<boost::bad_rational>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x1028cf178` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::bad_rational` | used by code in this file only | 3 functions (`boost::rational<int>::normalize`, `boost::wrapexcept<boost::bad_rational>::clone`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf1a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` | virtual functions of `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` are in this file | 5 functions (`DrawUserPanes`, `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028cf1d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` | most functions of `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028cf1f0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MEASURESELECTION` | virtual functions of `MEASURESELECTION` are in this file | 7 functions (`DrawUserPanes`, `MEASURESELECTION::Clone`, …) | 1 group, 5 slots; see Classes |
| `0x1028cf228` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SelectionHandleAuxData` | lies between data placed in this file | 36 functions (`MEASURESELECTION::operator=`, `NoteSelectStuff::operator=`, …) | no base |
| `0x1028cf238` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MEASURESELECTION` | used by code in this file only | 1 function (`MEASURESELECTION::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028cf250` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteSelectStuff` | virtual functions of `NoteSelectStuff` are in this file | 25 functions (`DrawUserPanes`, `NoteSelectStuff::Clone`, …) | 1 group, 5 slots; see Classes |
| `0x1028cf288` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteSelectStuff` | used by code in this file only | 1 function (`NoteSelectStuff::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x102953af0` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `MidiToolAction` | used only by code in this file | 5 functions (`GetMidiToolAction`, `SetMidiToolAction`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102953af4` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `CurTempoTop` | used only by code in this file | 3 functions (`DrawUserPanes`, `MIDICommandEditType`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102953af6` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `CurMidiKeyTop` | used only by code in this file | 2 functions (`DrawUserPanes`, `MidiWndBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295da18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295da98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295daa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295dae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295daf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db48` | ≤ 14 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295db56` | ≤ 690 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_midi_rots.cpp`) | zero-filled |
| `0x10295de08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295de18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midi_rots.cpp`) | zero-filled |
| `0x10295de30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `gMusicRect` | used only by code in this file | 5 functions (`DrawUserPanes`, `SetMidiHardDisps`, …): read 4 at +0x0; read 8 at +0x0; read 16 at +0x0; write 16 at +0x0; read 4 at +0x4; read 4 at +0x8; … | zero-filled |
| `0x10295de40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `gFrameRect` | used only by code in this file | 4 functions (`DrawUserPanes`, `MidiDisplayUserItemProc`, …): read 4 at +0x0; read 8 at +0x0; write 16 at +0x0; read 4 at +0x4; read 4 at +0x8; read 8 at +0x8; … | zero-filled |
| `0x10295de50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `gYAxisRect` | used only by code in this file | 4 functions (`DrawUserPanes`, `MidiYAxisUserItemProc`, …): read 4 at +0x0; read 8 at +0x0; write 16 at +0x0; read 4 at +0x8; read 4 at +0xc | zero-filled |
| `0x10295de60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `gXAxisRect` | used only by code in this file | 4 functions (`DrawUserPanes`, `MidiXAxisUserItemProc`, …): read 8 at +0x0; write 16 at +0x0; read 4 at +0x4; read 4 at +0xc | zero-filled |
| `0x10295de70` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `MidiSelTable` | used only by code in this file | 9 functions (`ftool::MIDITool::DoToolInitHandler`, `DisplayMidiMessage`, …) | zero-filled |
| `0x10295dea0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `AutoOpenApplyHumanPlaybackWindow` | used only by code in this file | 2 functions (`ftool::MIDITool::DoToolInitHandler`, `ftool::MIDITool::DoToolExitHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295dea8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `LastMloc` | used only by code in this file | 3 functions (`DrawUserPanes`, `MidiWndBoxProc`, …): read 4 at +0x0; read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295deb0` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `MidiInstNum` | used only by code in this file | 5 functions (`AdjustMIDIToolMenu`, `DrawUserPanes`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x10295deb2` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `MidiMeas` | used only by code in this file | 4 functions (`DrawUserPanes`, `MIDICommandEditType`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x10295deb4` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `MidiStaffSys` | used only by code in this file | 2 functions (`DrawUserPanes`, `midi_window`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x10295deb6` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `DoRebuildNoteSelection` | used only by code in this file | 5 functions (`DrawUserPanes`, `midi_window`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295deb8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `fr_swidth` | used only by code in this file | 2 functions (`DrawUserPanes`, `MidiWndBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10295debc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `MidiXAxis(short, EHRECT const*)::height` | used only by code in this file | 1 function (`DrawUserPanes`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x10295dec0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `g_TapTempoSaveMidiAction` | used only by code in this file | 2 functions (`midi_window`, `MidiWndBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::MIDITool`

Vtable `0x1028cee30`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::EditSelectTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::MIDITool::DoAdjustMenusHandler(EMENU const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 14 | function `ftool::MIDITool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 15 | function `ftool::MIDITool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::MIDITool::DoLayerChangeDoneHandler(short)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 21 | function `ftool::MIDITool::DoMenuHandler(TM_MENU_DATA const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::EditSelectTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::MIDITool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::EditSelectTool::DoRegionChangePrepareHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 37 | function `ftool::EditSelectTool::DoRegionChangeDoneHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::MIDITool::DoSelectAllHandler()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 41 | function `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::EditSelectTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::MIDITool::DoPostUpdateHandler()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `ftool::EditSelectTool::DoPostUpdateInactiveHandler()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::MIDITool::~MIDITool()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 69 | function `ftool::MIDITool::~MIDITool()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `boost::wrapexcept<boost::bad_rational>`

Vtable `0x1028cf100`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::bad_rational` (public, offset 8), `boost::exception` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<boost::bad_rational>::clone() const` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<boost::bad_rational>::rethrow() const` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt11logic_error4whatEv` |  |
| 2 (24) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |
| 2 (24) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` | [25](025-midi_rots.cpp.md) |

</details>
### `boost::bad_rational`

Vtable `0x1028cf178`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::domain_error` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::bad_rational::~bad_rational()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 1 | function `boost::bad_rational::~bad_rational()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 2 | external `__ZNKSt11logic_error4whatEv` |  |

</details>
### `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>`

Vtable `0x1028cf1a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared_weak()` | [25](025-midi_rots.cpp.md) |

</details>
### `MEASURESELECTION`

Vtable `0x1028cf1f0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MEASURESELECTION::~MEASURESELECTION()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 1 | function `MEASURESELECTION::~MEASURESELECTION()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 2 | function `MEASURESELECTION::Clone() const` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 3 | function `MEASURESELECTION::operator=(SelectionHandleAuxData const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 4 | function `MEASURESELECTION::operator=(MEASURESELECTION const&)` | [25](025-midi_rots.cpp.md) |

</details>
### `NoteSelectStuff`

Vtable `0x1028cf250`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NoteSelectStuff::~NoteSelectStuff()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 1 | function `NoteSelectStuff::~NoteSelectStuff()` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 2 | function `NoteSelectStuff::Clone() const` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 3 | function `NoteSelectStuff::operator=(SelectionHandleAuxData const&)` | [25](025-midi_rots.cpp.md) |
| 0 (0) | 4 | function `NoteSelectStuff::operator=(NoteSelectStuff const&)` | [25](025-midi_rots.cpp.md) |

</details>
