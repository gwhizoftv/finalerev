# midi_rots.cpp

[Index](../SOURCE-FILES.md) · range 25 of 635 · previous: [MDSYS.CPP](024-MDSYS.CPP.md) · next: [MCPreferences.mm](026-MCPreferences.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10005b2d8` |
| End (exclusive) | `0x100066818` |
| Bytes | 46,400 |
| Functions | 104 (104 names) |
| Static initializer | `__GLOBAL__sub_I_midi_rots.cpp` at `0x1000660bc`, 1,884 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 16, operator 4, namespace function 1, C++ function 28, C function 6, Objective-C method 13, block 1, thunk 4, library 16 |
| Linkage | hidden 63, file-local 41 |
| Main owners | (unqualified) 35, `ftool::MIDITool` 12, `boost::wrapexcept<boost::bad_rational>` 10, `FCListenDlgController` 7, `FCOutlineView` 6 |
| Cold parts at the end of the code | 8 (320 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10005b2d8` | 52 | Objective-C method | file-local | `-[FCListenDlgController initWithWindow:]` |
| `0x10005b30c` | 52 | Objective-C method | file-local | `-[FCListenDlgController initWithWindowNibName:]` |
| `0x10005b340` | 272 | Objective-C method | file-local | `-[FCListenDlgController windowDidLoad]` |
| `0x10005b450` | 16 | Objective-C method | file-local | `-[FCListenDlgController setListenData:]` |
| `0x10005b460` | 152 | Objective-C method | file-local | `-[FCListenDlgController dealloc]` |
| `0x10005b4f8` | 68 | Objective-C method | file-local | `-[FCListenDlgController onCancel:]` |
| `0x10005b53c` | 184 | Objective-C method | file-local | `-[FCListenDlgController onCallbackTimer:]` |
| `0x10005b5f4` | 8 | Objective-C method | file-local | `-[FCOutlineView wantsPeriodicDraggingUpdates]` |
| `0x10005b5fc` | 484 | Objective-C method | file-local | `-[FCOutlineView draggingEntered:]` |
| `0x10005b7e0` | 484 | Objective-C method | file-local | `-[FCOutlineView draggingUpdated:]` |
| `0x10005b9c4` | 196 | Objective-C method | file-local | `-[FCOutlineView dragImageForRowsWithIndexes:tableColumns:event:offset:]` |
| `0x10005ba88` | 492 | Objective-C method | file-local | `-[FCOutlineView drawBackgroundInClipRect:]` |
| `0x10005bc74` | 184 | Objective-C method | file-local | `-[FCOutlineView reloadData]` |
| `0x10005bd2c` | 8 | method | hidden | `ftool::ZoomTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10005bd34` | 8 | method | hidden | `ftool::ZoomTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10005bd3c` | 308 | method | hidden | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x10005be70` | 640 | method | hidden | `ftool::ZoomTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10005c0f0` | 4 | destructor | hidden | `ftool::ZoomTool::~ZoomTool()` |
| `0x10005c0f4` | 4 | destructor | hidden | `ftool::ZoomTool::~ZoomTool()` |
| `0x10005c0f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10005c108` | 12 | C++ function | hidden | `GetMidiToolAction()` |
| `0x10005c114` | 20 | C++ function | hidden | `SetMidiToolAction(int)` |
| `0x10005c128` | 276 | method | hidden | `ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10005c23c` | 84 | block | file-local | `invocation function for block in ftool::MIDITool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10005c290` | 88 | method | hidden | `ftool::MIDITool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10005c2e8` | 568 | method | hidden | `ftool::MIDITool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10005c520` | 1,052 | namespace function | hidden | `ftool::CopyDraggedMIDIData(FINMUSICPOINT&)` |
| `0x10005c93c` | 360 | C++ function | file-local | `DisplayMidiMessage()` |
| `0x10005caa4` | 376 | method | hidden | `ftool::MIDITool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10005cc1c` | 24 | method | hidden | `ftool::MIDITool::DoSelectAllHandler()` |
| `0x10005cc34` | 88 | method | hidden | `ftool::MIDITool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10005cc8c` | 5,040 | C++ function | file-local | `MIDICommand(TM_MENU_DATA const&)` |
| `0x10005e03c` | 76 | method | hidden | `ftool::MIDITool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10005e088` | 1,320 | C++ function | file-local | `AdjustMIDIToolMenu(EMENU, bool)` |
| `0x10005e5b0` | 24 | method | hidden | `ftool::MIDITool::DoPostUpdateHandler()` |
| `0x10005e5c8` | 28 | method | hidden | `ftool::MIDITool::DoLayerChangeDoneHandler(short)` |
| `0x10005e5e4` | 15,072 | C++ function | hidden | `DrawUserPanes(bool, bool, bool, bool)` |
| `0x1000620c4` | 68 | C++ function | file-local | `SetMidiHardDisps()` |
| `0x100062108` | 132 | C++ function | hidden | `MidiYAxisUserItemProc(EDLG, short, EHRECT)` |
| `0x10006218c` | 132 | C++ function | hidden | `MidiXAxisUserItemProc(EDLG, short, EHRECT)` |
| `0x100062210` | 132 | C++ function | hidden | `MidiNotateUserItemProc(EDLG, short, EHRECT)` |
| `0x100062294` | 132 | C++ function | hidden | `MidiDisplayUserItemProc(EDLG, short, EHRECT)` |
| `0x100062318` | 528 | C++ function | hidden | `EditTempoStaff()` |
| `0x100062528` | 468 | C++ function | file-local | `MIDICommandEditType(int, bool)` |
| `0x1000626fc` | 812 | C++ function | file-local | `midi_window(FINMUSICPOINT const&, short, short, short)` |
| `0x100062a28` | 4 | destructor | hidden | `ftool::MIDITool::~MIDITool()` |
| `0x100062a2c` | 4 | destructor | hidden | `ftool::MIDITool::~MIDITool()` |
| `0x100062a30` | 184 | constructor | hidden | `PROGRESSDATA::PROGRESSDATA()` |
| `0x100062ae8` | 84 | method | hidden | `PROGRESSDATA::Clear()` |
| `0x100062b3c` | 64 | destructor | hidden | `PROGRESSDATA::~PROGRESSDATA()` |
| `0x100062b7c` | 1,052 | C++ function | file-local | `InvalMidi(int, int)` |
| `0x100062f98` | 300 | library | hidden | `boost::rational<int>::normalize()` |
| `0x1000630c4` | 92 | library | hidden | `void boost::throw_exception<boost::bad_rational>(boost::bad_rational const&, boost::source_location const&)` |
| `0x100063120` | 4 | library | hidden | `boost::bad_rational::~bad_rational()` |
| `0x100063124` | 128 | library | hidden | `int boost::integer::gcd<int>(int const&, int const&)` |
| `0x1000631a4` | 100 | library | hidden | `boost::wrapexcept<boost::bad_rational>::wrapexcept(boost::bad_rational const&, boost::source_location const&)` |
| `0x100063208` | 64 | library | hidden | `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x100063248` | 244 | library | hidden | `boost::wrapexcept<boost::bad_rational>::clone() const` |
| `0x10006333c` | 80 | library | hidden | `boost::wrapexcept<boost::bad_rational>::rethrow() const` |
| `0x10006338c` | 64 | library | hidden | `boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x1000633cc` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x100063404` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x100063448` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x10006347c` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_rational>::~wrapexcept()` |
| `0x1000634c0` | 20 | library | hidden | `boost::bad_rational::~bad_rational()` |
| `0x1000634d4` | 188 | library | hidden | `boost::wrapexcept<boost::bad_rational>::wrapexcept(boost::wrapexcept<boost::bad_rational> const&)` |
| `0x100063590` | 184 | library | hidden | `int boost::integer::gcd_detail::mixed_binary_gcd<int>(int, int)` |
| `0x100063648` | 120 | constructor | hidden | `STGRAF::STGRAF(short, short, short)` |
| `0x1000636c0` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` |
| `0x1000636d0` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::~__shared_ptr_emplace()` |
| `0x1000636f0` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared()` |
| `0x1000636f8` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<MusicGlobalsRec, std::__1::allocator<MusicGlobalsRec>>::__on_zero_shared_weak()` |
| `0x1000636fc` | 4 | destructor | hidden | `MEASURESELECTION::~MEASURESELECTION()` |
| `0x100063700` | 4 | destructor | hidden | `MEASURESELECTION::~MEASURESELECTION()` |
| `0x100063704` | 64 | method | hidden | `MEASURESELECTION::Clone() const` |
| `0x100063744` | 92 | operator | hidden | `MEASURESELECTION::operator=(SelectionHandleAuxData const&)` |
| `0x1000637a0` | 28 | operator | hidden | `MEASURESELECTION::operator=(MEASURESELECTION const&)` |
| `0x1000637bc` | 4 | destructor | hidden | `NoteSelectStuff::~NoteSelectStuff()` |
| `0x1000637c0` | 176 | C++ function | file-local | `DrawBankData(EPAINTSTRUCT const*, EHRECT*)` |
| `0x100063870` | 4 | destructor | hidden | `NoteSelectStuff::~NoteSelectStuff()` |
| `0x100063874` | 112 | method | hidden | `NoteSelectStuff::Clone() const` |
| `0x1000638e4` | 140 | operator | hidden | `NoteSelectStuff::operator=(SelectionHandleAuxData const&)` |
| `0x100063970` | 76 | operator | hidden | `NoteSelectStuff::operator=(NoteSelectStuff const&)` |
| `0x1000639bc` | 180 | constructor | hidden | `egraf::GrafGlobals::GrafGlobals()` |
| `0x100063a70` | 4 | destructor | hidden | `egraf::EScaleSaver::~EScaleSaver()` |
| `0x100063a74` | 100 | destructor | hidden | `egraf::GrafGlobals::~GrafGlobals()` |
| `0x100063ad8` | 784 | C++ function | file-local | `CheckMidiTool()` |
| `0x100063de8` | 6,640 | C++ function | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1000657d8` | 204 | C++ function | file-local | `SetDlgInstAndMeas(short, short)` |
| `0x1000658a4` | 416 | C++ function | file-local | `MEditToSels(int, MIDIEDITSLICE*)` |
| `0x100065a44` | 196 | C++ function | file-local | `ResetMidiInst(short, short)` |
| `0x100065b08` | 160 | C++ function | file-local | `InvalInstMeas(short, short)` |
| `0x100065ba8` | 156 | C++ function | file-local | `MIDIWindowCanUndo()` |
| `0x100065c44` | 156 | C++ function | file-local | `MIDIWindowCanRedo()` |
| `0x100065ce0` | 420 | C++ function | file-local | `TrackExpressionDrag(EWND, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100065e84` | 272 | C++ function | file-local | `HiliteDiffMidiEdit(int, int, MIDIEDITSLICE const&)` |
| `0x100065f94` | 112 | C++ function | file-local | `DeleteMidiEdit(MIDIEDITSLICE*, short)` |
| `0x100066004` | 80 | C++ function | file-local | `IsInMidiEdit(MIDIEDITSLICE const*, short)` |
| `0x100066054` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100066064` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100066074` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10006607c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100066084` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1000660bc` | 1,884 | static initializer | file-local | `__GLOBAL__sub_I_midi_rots.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b07160` | 52 | cold clone | file-local | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&) (.cold.1)`<br>part of `0x10005bd3c` |
| `0x100b07194` | 52 | cold clone | file-local | `ftool::ZoomTool::DoSetCursorHandler(EHPOINT const&) (.cold.2)`<br>part of `0x10005bd3c` |
| `0x100b071c8` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.1)`<br>part of `0x10005e5e4` |
| `0x100b071ec` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.2)`<br>part of `0x10005e5e4` |
| `0x100b07210` | 36 | cold clone | file-local | `DrawUserPanes(bool, bool, bool, bool) (.cold.3)`<br>part of `0x10005e5e4` |
| `0x100b07234` | 36 | cold clone | file-local | `EditTempoStaff() (.cold.1)`<br>part of `0x100062318` |
| `0x100b07258` | 36 | cold clone | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100063de8` |
| `0x100b0727c` | 36 | cold clone | file-local | `MidiWndBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100063de8` |
