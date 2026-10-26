# MusicDocument.mm

[Index](../SOURCE-FILES.md) · range 63 of 635 · previous: [INITAPP.CPP](062-INITAPP.CPP.md) · next: [CAMusicViewLayer.mm](064-CAMusicViewLayer.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100104ee8` |
| End (exclusive) | `0x10010db64` |
| Bytes | 35,964 |
| Functions | 208 (208 names) |
| Static initializer | `__GLOBAL__sub_I_MusicDocument.mm` at `0x10010d90c`, 600 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 9, operator 1, C++ function 21, C function 6, Objective-C method 134, block 1, template instantiation 1, library 23 |
| Linkage | hidden 60, file-local 148 |
| Main owners | `MusicDocument` 82, (unqualified) 29, `FCExplodeMusicDlgController` 26, `FCMenuItemNumPadView` 21, `CAMIDIEndpoints` 10 |
| Cold parts at the end of the code | 6 (304 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100104ee8` | 52 | Objective-C method | file-local | `-[FCExplodeMusicDlgController initWithWindow:]` |
| `0x100104f1c` | 52 | Objective-C method | file-local | `-[FCExplodeMusicDlgController initWithWindowNibName:]` |
| `0x100104f50` | 516 | Objective-C method | file-local | `-[FCExplodeMusicDlgController windowDidLoad]` |
| `0x100105154` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001051f0` | 260 | Objective-C method | file-local | `-[FCExplodeMusicDlgController dealloc]` |
| `0x1001052f4` | 1,216 | Objective-C method | file-local | `-[FCExplodeMusicDlgController populateValues]` |
| `0x1001057b4` | 704 | Objective-C method | file-local | `-[FCExplodeMusicDlgController populatePopupMenu:allowAudioTracks:]` |
| `0x100105a74` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onCancel:]` |
| `0x100105a84` | 1,132 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onOK:]` |
| `0x100105ef0` | 80 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onClefCheckSelect:]` |
| `0x100105f40` | 80 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onExtraNotesValueChanged:]` |
| `0x100105f90` | 72 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onPlaceMusicValueChanged:]` |
| `0x100105fd8` | 88 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setEnabledStavePopup:]` |
| `0x100106030` | 612 | Objective-C method | file-local | `-[FCExplodeMusicDlgController controlTextDidChange:]` |
| `0x100106294` | 224 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onStepperValueChanged:]` |
| `0x100106374` | 104 | Objective-C method | file-local | `-[FCExplodeMusicDlgController onPopUpMenuValueChanged:]` |
| `0x1001063dc` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController helpButtonClicked:]` |
| `0x1001063e8` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController wantsWhere]` |
| `0x1001063f8` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setWantsWhere:]` |
| `0x100106408` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController instrumentPopupValues]` |
| `0x100106418` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setInstrumentPopupValues:]` |
| `0x100106424` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidNumberOfSplitsField]` |
| `0x100106434` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidNumberOfSplitsField:]` |
| `0x100106440` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidClefsTextField]` |
| `0x100106450` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidClefsTextField:]` |
| `0x10010645c` | 16 | Objective-C method | file-local | `-[FCExplodeMusicDlgController lastValidDistributeField]` |
| `0x10010646c` | 12 | Objective-C method | file-local | `-[FCExplodeMusicDlgController setLastValidDistributeField:]` |
| `0x100106478` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100106488` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100106498` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001064b0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001064b8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1001064c0` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x1001064cc` | 80 | Objective-C method | file-local | `-[FCMenuItemNumPadView initWithFrame:]` |
| `0x10010651c` | 52 | Objective-C method | file-local | `-[FCMenuItemNumPadView dealloc]` |
| `0x100106550` | 116 | Objective-C method | file-local | `-[FCMenuItemNumPadView awakeFromNib]` |
| `0x1001065c4` | 1,356 | Objective-C method | file-local | `-[FCMenuItemNumPadView installIntoMenuItem:]` |
| `0x100106b10` | 56 | Objective-C method | file-local | `-[FCMenuItemNumPadView viewDidMoveToWindow]` |
| `0x100106b48` | 8 | Objective-C method | file-local | `-[FCMenuItemNumPadView acceptsFirstResponder]` |
| `0x100106b50` | 476 | Objective-C method | file-local | `-[FCMenuItemNumPadView drawRect:]` |
| `0x100106d2c` | 4 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseDragged:]` |
| `0x100106d30` | 136 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseEntered:]` |
| `0x100106db8` | 132 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseExited:]` |
| `0x100106e3c` | 12 | Objective-C method | file-local | `-[FCMenuItemNumPadView mouseUp:]` |
| `0x100106e48` | 208 | Objective-C method | file-local | `-[FCMenuItemNumPadView keyDown:]` |
| `0x100106f18` | 68 | Objective-C method | file-local | `-[FCMenuItemNumPadView doCommandBySelector:]` |
| `0x100106f5c` | 12 | Objective-C method | file-local | `-[FCMenuItemNumPadView insertNewline:]` |
| `0x100106f68` | 84 | Objective-C method | file-local | `-[FCMenuItemNumPadView insertText:]` |
| `0x100106fbc` | 188 | Objective-C method | file-local | `-[FCMenuItemNumPadView chooseMe]` |
| `0x100107078` | 140 | Objective-C method | file-local | `-[FCMenuItemNumPadView flashOff:]` |
| `0x100107104` | 136 | Objective-C method | file-local | `-[FCMenuItemNumPadView flashOn:]` |
| `0x10010718c` | 252 | Objective-C method | file-local | `-[FCMenuItemNumPadView cancelMenu:]` |
| `0x100107288` | 172 | Objective-C method | file-local | `-[FCMenuItemNumPadView menuDidEndTracking:]` |
| `0x100107334` | 120 | Objective-C method | file-local | `-[FCMenuItemNumPadView delayedSendAction:]` |
| `0x1001073ac` | 108 | C++ function | hidden | `CFStringHasPrefix(__CFString const*, __CFString const*, unsigned long)` |
| `0x100107418` | 168 | constructor | hidden | `CAMIDIEndpoints::Endpoint::Endpoint(unsigned int, __CFString const*, unsigned int)` |
| `0x1001074c0` | 48 | destructor | hidden | `CAMIDIEndpoints::Endpoint::~Endpoint()` |
| `0x1001074f0` | 236 | method | hidden | `CAMIDIEndpoints::Endpoint::GetEndpointInfo(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&)` |
| `0x1001075dc` | 140 | constructor | hidden | `CAMIDIEndpoints::CAMIDIEndpoints(bool)` |
| `0x100107668` | 296 | method | hidden | `CAMIDIEndpoints::UpdateFromCurrentState()` |
| `0x100107790` | 132 | method | hidden | `CAMIDIEndpoints::Clear()` |
| `0x100107814` | 4 | constructor | hidden | `CAMIDIEndpoints::CAMIDIEndpoints(bool)` |
| `0x100107818` | 80 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` |
| `0x100107868` | 4 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` |
| `0x10010786c` | 20 | destructor | hidden | `CAMIDIEndpoints::~CAMIDIEndpoints()` |
| `0x100107880` | 168 | library | hidden | `std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>::reserve(unsigned long)` |
| `0x100107928` | 728 | method | hidden | `CAMIDIEndpoints::AddEndpoints(unsigned int, std::__1::vector<CAMIDIEndpoints::Endpoint*, std::__1::allocator<CAMIDIEndpoints::Endpoint*>>&)` |
| `0x100107c00` | 368 | C++ function | file-local | `CopyEndpointName(unsigned int, bool)` |
| `0x100107d70` | 836 | method | hidden | `CAMIDIEndpoints::GetEndpoints(CAMIDIEndpoints::EMode, unsigned int)` |
| `0x1001080b4` | 120 | method | hidden | `CAMIDIEndpoints::FindEndpoint(CAMIDIEndpoints::EMode, CAMIDIEndpoints::EndpointInfo&, unsigned int)` |
| `0x10010812c` | 92 | operator | hidden | `CAMIDIEndpoints::EndpointInfo::operator=(CAMIDIEndpoints::EndpointInfo const&)` |
| `0x100108188` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001081d0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001081fc` | 1,368 | library | hidden | `void std::__1::__sort<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x100108754` | 364 | library | hidden | `unsigned int std::__1::__sort3<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x1001088c0` | 304 | library | hidden | `unsigned int std::__1::__sort4<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x1001089f0` | 384 | library | hidden | `unsigned int std::__1::__sort5<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x100108b70` | 264 | library | hidden | `void std::__1::__insertion_sort_3<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x100108c78` | 528 | library | hidden | `bool std::__1::__insertion_sort_incomplete<CompareEndpointsByName&, CAMIDIEndpoints::EndpointInfo**>(CAMIDIEndpoints::EndpointInfo**, CAMIDIEndpoints::EndpointInfo**, CompareEndpointsByName&)` |
| `0x100108e88` | 76 | C++ function | hidden | `DoSelectAll()` |
| `0x100108ed4` | 76 | method | hidden | `ftool::FinaleTool::DoSelectAll()` |
| `0x100108f20` | 24 | C++ function | hidden | `CopyAppStringResource(int)` |
| `0x100108f38` | 364 | C++ function | hidden | `CopyAppStringResource(short, short, bool, __CFBundle*)` |
| `0x1001090a4` | 72 | C++ function | hidden | `ExistStringResource(int)` |
| `0x1001090ec` | 64 | C++ function | hidden | `CopyResourceURL(__CFString const*, __CFString const*)` |
| `0x10010912c` | 20 | C++ function | hidden | `SetUpSpinCursor()` |
| `0x100109140` | 4 | C++ function | hidden | `ExitSpinCursor()` |
| `0x100109144` | 8 | C++ function | hidden | `EnableSpinCursor()` |
| `0x10010914c` | 4 | C++ function | hidden | `DisableSpinCursor()` |
| `0x100109150` | 4 | C++ function | hidden | `RestSpinCursor(long)` |
| `0x100109154` | 4 | C++ function | hidden | `EnableDialogSpinCursor(EDLG, unsigned char)` |
| `0x100109158` | 252 | Objective-C method | file-local | `-[MusicDocument init]` |
| `0x100109254` | 248 | Objective-C method | file-local | `-[MusicDocument initWithType:error:]` |
| `0x10010934c` | 432 | Objective-C method | file-local | `-[MusicDocument initWithContentsOfURL:ofType:error:]` |
| `0x1001094fc` | 288 | Objective-C method | file-local | `-[MusicDocument initForURL:withContentsOfURL:ofType:error:]` |
| `0x10010961c` | 332 | Objective-C method | file-local | `-[MusicDocument dealloc]` |
| `0x100109768` | 592 | Objective-C method | file-local | `-[MusicDocument close]` |
| `0x1001099b8` | 176 | Objective-C method | file-local | `-[MusicDocument canCloseDocumentWithDelegate:shouldCloseSelector:contextInfo:]` |
| `0x100109a68` | 24 | Objective-C method | file-local | `-[MusicDocument document:shouldClose:contextInfo:]` |
| `0x100109a80` | 288 | Objective-C method | file-local | `-[MusicDocument printOperationWithSettings:error:]` |
| `0x100109ba0` | 120 | Objective-C method | file-local | `-[MusicDocument printDocument]` |
| `0x100109c18` | 16 | Objective-C method | file-local | `-[MusicDocument bookmarks]` |
| `0x100109c28` | 104 | Objective-C method | file-local | `-[MusicDocument windowControllerDidLoadNib:]` |
| `0x100109c90` | 80 | Objective-C method | file-local | `-[MusicDocument dataOfType:error:]` |
| `0x100109ce0` | 144 | Objective-C method | file-local | `-[MusicDocument encodeRestorableStateWithCoder:]` |
| `0x100109d70` | 104 | Objective-C method | file-local | `-[MusicDocument makeWritableForReadType:]` |
| `0x100109dd8` | 108 | Objective-C method | file-local | `+[MusicDocument isAllowedWritableType:]` |
| `0x100109e44` | 48 | Objective-C method | file-local | `+[MusicDocument isMusX:]` |
| `0x100109e74` | 48 | Objective-C method | file-local | `+[MusicDocument isFNF:]` |
| `0x100109ea4` | 20 | Objective-C method | file-local | `+[MusicDocument shouldAllowWriteAsFNF]` |
| `0x100109eb8` | 2,084 | Objective-C method | file-local | `-[MusicDocument readFromURL:ofType:error:]` |
| `0x10010a6dc` | 384 | Objective-C method | file-local | `-[MusicDocument revertToContentsOfURL:ofType:error:]` |
| `0x10010a85c` | 32 | C++ function | hidden | `ResetEachMusicWindowProperties(void*, void*)` |
| `0x10010a87c` | 644 | Objective-C method | file-local | `-[MusicDocument prepareSavePanel:]` |
| `0x10010ab00` | 924 | Objective-C method | file-local | `-[MusicDocument saveToURL:ofType:forSaveOperation:completionHandler:]` |
| `0x10010ae9c` | 884 | Objective-C method | file-local | `-[MusicDocument writeSafelyToURL:ofType:forSaveOperation:error:]` |
| `0x10010b210` | 160 | Objective-C method | file-local | `-[MusicDocument getBackupFolder:]` |
| `0x10010b2b0` | 224 | Objective-C method | file-local | `-[MusicDocument getBackupFileName:]` |
| `0x10010b390` | 284 | Objective-C method | file-local | `-[MusicDocument writeToURL:ofType:error:]` |
| `0x10010b4ac` | 52 | Objective-C method | file-local | `-[MusicDocument setWindowName:]` |
| `0x10010b4e0` | 8 | Objective-C method | file-local | `+[MusicDocument preservesVersions]` |
| `0x10010b4e8` | 8 | Objective-C method | file-local | `+[MusicDocument autosavesDrafts]` |
| `0x10010b4f0` | 8 | Objective-C method | file-local | `+[MusicDocument autosavesInPlace]` |
| `0x10010b4f8` | 80 | Objective-C method | file-local | `-[MusicDocument hasUnautosavedChanges]` |
| `0x10010b548` | 104 | Objective-C method | file-local | `-[MusicDocument autosaveDocumentWithDelegate:didAutosaveSelector:contextInfo:]` |
| `0x10010b5b0` | 4 | Objective-C method | file-local | `-[MusicDocument document:didAutosave:contextInfo:]` |
| `0x10010b5b4` | 64 | Objective-C method | file-local | `-[MusicDocument keepBackupFile]` |
| `0x10010b5f4` | 80 | Objective-C method | file-local | `-[MusicDocument makeWindowControllers]` |
| `0x10010b644` | 368 | Objective-C method | file-local | `-[MusicDocument newWindow:]` |
| `0x10010b7b4` | 80 | Objective-C method | file-local | `-[MusicDocument undoManagerForWindow:]` |
| `0x10010b804` | 16 | Objective-C method | file-local | `-[MusicDocument getFontMenu]` |
| `0x10010b814` | 68 | Objective-C method | file-local | `-[MusicDocument updateFontMenu]` |
| `0x10010b858` | 44 | Objective-C method | file-local | `-[MusicDocument resyncFontMenuPtr]` |
| `0x10010b884` | 1,148 | Objective-C method | file-local | `-[MusicDocument validateUserInterfaceItem:]` |
| `0x10010bd00` | 84 | method | hidden | `ftool::FinaleTool::DoMenuGetState(TM_MENU_GET_STATE_DATA&)` |
| `0x10010bd54` | 644 | C++ function | hidden | `GetCurrentMusicWindowController()` |
| `0x10010bfd8` | 4 | destructor | hidden | `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` |
| `0x10010bfdc` | 268 | Objective-C method | file-local | `-[MusicDocument synchronizeWindowTitlesWithDocumentName]` |
| `0x10010c0e8` | 32 | Objective-C method | file-local | `-[MusicDocument genericEMENUIDaction:]` |
| `0x10010c108` | 352 | Objective-C method | file-local | `-[MusicDocument genericFCToolMenuAction:]` |
| `0x10010c268` | 284 | block | file-local | `___41-[MusicDocument genericFCToolMenuAction:]_block_invoke` |
| `0x10010c384` | 32 | Objective-C method | file-local | `-[MusicDocument genericToolEMENUIDaction:]` |
| `0x10010c3a4` | 64 | Objective-C method | file-local | `-[MusicDocument pluginEMENUIDaction:]` |
| `0x10010c3e4` | 12 | Objective-C method | file-local | `-[MusicDocument cut:]` |
| `0x10010c3f0` | 12 | Objective-C method | file-local | `-[MusicDocument copy:]` |
| `0x10010c3fc` | 12 | Objective-C method | file-local | `-[MusicDocument paste:]` |
| `0x10010c408` | 12 | Objective-C method | file-local | `-[MusicDocument selectAll:]` |
| `0x10010c414` | 104 | Objective-C method | file-local | `-[MusicDocument editPartMenuAction:]` |
| `0x10010c47c` | 32 | Objective-C method | file-local | `-[MusicDocument bookmarkAction:]` |
| `0x10010c49c` | 36 | Objective-C method | file-local | `-[MusicDocument onFontMenuItemSelected:]` |
| `0x10010c4c0` | 268 | Objective-C method | file-local | `+[MusicDocument showPageLayout]` |
| `0x10010c5cc` | 108 | Objective-C method | file-local | `-[MusicDocument setPrintInfo:]` |
| `0x10010c638` | 148 | Objective-C method | file-local | `-[MusicDocument loseFocus]` |
| `0x10010c6cc` | 236 | Objective-C method | file-local | `-[MusicDocument gainFocus]` |
| `0x10010c7b8` | 36 | Objective-C method | file-local | `-[MusicDocument installMenus]` |
| `0x10010c7dc` | 352 | Objective-C method | file-local | `-[MusicDocument isVisible]` |
| `0x10010c93c` | 60 | Objective-C method | file-local | `-[MusicDocument bridgeDocument]` |
| `0x10010c978` | 16 | Objective-C method | file-local | `-[MusicDocument iconImage]` |
| `0x10010c988` | 12 | Objective-C method | file-local | `-[MusicDocument setIconImage:]` |
| `0x10010c994` | 20 | Objective-C method | file-local | `-[MusicDocument documentID]` |
| `0x10010c9a8` | 16 | Objective-C method | file-local | `-[MusicDocument setDocumentID:]` |
| `0x10010c9b8` | 16 | Objective-C method | file-local | `-[MusicDocument setBridgeDocument:]` |
| `0x10010c9c8` | 16 | Objective-C method | file-local | `-[MusicDocument fontMenu]` |
| `0x10010c9d8` | 16 | Objective-C method | file-local | `-[MusicDocument setFontMenu:]` |
| `0x10010c9e8` | 16 | Objective-C method | file-local | `-[MusicDocument m_nTracks]` |
| `0x10010c9f8` | 16 | Objective-C method | file-local | `-[MusicDocument setM_nTracks:]` |
| `0x10010ca08` | 20 | Objective-C method | file-local | `-[MusicDocument m_bIdealSize]` |
| `0x10010ca1c` | 16 | Objective-C method | file-local | `-[MusicDocument setM_bIdealSize:]` |
| `0x10010ca2c` | 60 | Objective-C method | file-local | `-[MusicDocument m_origin]` |
| `0x10010ca68` | 60 | Objective-C method | file-local | `-[MusicDocument setM_origin:]` |
| `0x10010caa4` | 16 | Objective-C method | file-local | `-[MusicDocument m_finUndoManager]` |
| `0x10010cab4` | 16 | Objective-C method | file-local | `-[MusicDocument setM_finUndoManager:]` |
| `0x10010cac4` | 16 | Objective-C method | file-local | `-[MusicDocument m_undoManager]` |
| `0x10010cad4` | 16 | Objective-C method | file-local | `-[MusicDocument setM_undoManager:]` |
| `0x10010cae4` | 20 | Objective-C method | file-local | `-[MusicDocument printRecordValid]` |
| `0x10010caf8` | 16 | Objective-C method | file-local | `-[MusicDocument setPrintRecordValid:]` |
| `0x10010cb08` | 16 | Objective-C method | file-local | `-[MusicDocument .cxx_destruct]` |
| `0x10010cb18` | 48 | Objective-C method | file-local | `-[MusicDocument .cxx_construct]` |
| `0x10010cb48` | 60 | Objective-C method | file-local | `-[FCCocoaFileSaver init]` |
| `0x10010cb84` | 252 | Objective-C method | file-local | `-[FCCocoaFileSaver saveMusicDocument:]` |
| `0x10010cc80` | 16 | Objective-C method | file-local | `-[FCCocoaFileSaver document:didSave:contextInfo:]` |
| `0x10010cc90` | 12 | Objective-C method | file-local | `-[FCCocoaFileSaver err]` |
| `0x10010cc9c` | 8 | Objective-C method | file-local | `-[FCCocoaFileSaver setErr:]` |
| `0x10010cca4` | 320 | C++ function | hidden | `GetMusicDocument(short)` |
| `0x10010cde4` | 236 | C++ function | hidden | `AllDocumentsDo(bool (*)(void*, void*), void*)` |
| `0x10010ced0` | 364 | C++ function | hidden | `GetCurrentMusicDocument()` |
| `0x10010d03c` | 552 | C++ function | hidden | `CountMusicWindowControllers(bool)` |
| `0x10010d264` | 384 | C++ function | hidden | `GetCurrentMusicViewProperties()` |
| `0x10010d3e4` | 40 | C++ function | hidden | `GetActiveDocumentID()` |
| `0x10010d40c` | 4 | destructor | hidden | `TM_MENU_GET_STATE_DATA::~TM_MENU_GET_STATE_DATA()` |
| `0x10010d410` | 64 | method | hidden | `TM_MENU_GET_STATE_DATA::Clone() const` |
| `0x10010d450` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10010d498` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10010d4c4` | 16 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` |
| `0x10010d4d4` | 32 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::~__shared_ptr_emplace()` |
| `0x10010d4f4` | 12 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared()` |
| `0x10010d500` | 4 | library | hidden | `std::__1::__shared_ptr_emplace<AudioFileSchema, std::__1::allocator<AudioFileSchema>>::__on_zero_shared_weak()` |
| `0x10010d504` | 48 | destructor | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` |
| `0x10010d534` | 48 | destructor | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::~FinVector()` |
| `0x10010d564` | 12 | template instantiation | hidden | `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>::SetSize(int)` |
| `0x10010d570` | 156 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::vector(std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>> const&)` |
| `0x10010d60c` | 68 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::__vallocate(unsigned long)` |
| `0x10010d650` | 88 | library | hidden | `std::__1::__vector_base<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::~__vector_base()` |
| `0x10010d6a8` | 80 | library | hidden | `std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::~shared_ptr()` |
| `0x10010d6f8` | 108 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::resize(unsigned long)` |
| `0x10010d764` | 348 | library | hidden | `std::__1::vector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>>::__append(unsigned long)` |
| `0x10010d8c0` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>, std::__1::allocator<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>&>::~__split_buffer()` |
| `0x10010d90c` | 600 | static initializer | file-local | `__GLOBAL__sub_I_MusicDocument.mm` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b08e88` | 80 | cold clone | file-local | `-[FCExplodeMusicDlgController windowDidLoad].cold.1`<br>part of `0x100104f50` |
| `0x100b08ed8` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController windowDidLoad].cold.2`<br>part of `0x100104f50` |
| `0x100b08efc` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController populateValues].cold.1`<br>part of `0x1001052f4` |
| `0x100b08f20` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController populateValues].cold.2`<br>part of `0x1001052f4` |
| `0x100b08f44` | 80 | cold clone | file-local | `-[FCExplodeMusicDlgController onOK:].cold.1`<br>part of `0x100105a84` |
| `0x100b08f94` | 36 | cold clone | file-local | `-[FCExplodeMusicDlgController onOK:].cold.2`<br>part of `0x100105a84` |
