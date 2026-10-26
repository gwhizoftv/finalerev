# FINDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 28 of 635 · previous: [MusView.mm](027-MusView.mm.md) · next: [HANDGRABBERTOOLHANDLER.CPP](029-HANDGRABBERTOOLHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10007dac0` |
| End (exclusive) | `0x100087074` |
| Bytes | 38,324 |
| Functions | 148 (148 names) |
| Static initializer | `__GLOBAL__sub_I_FINDLG.CPP` at `0x100086de4`, 656 bytes |
| Types | static initializer 1, constructor 3, destructor 19, method 20, namespace function 34, C++ function 9, C function 3, Objective-C method 28, template instantiation 4, library 27 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 152 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 107, file-local 41 |
| Main owners | `edlg` 34, `FCSelectRegionDlgController` 21, (unqualified) 13, `edlg::FINDLGSTUFF` 9, `FCMeasNumBar` 7 |
| Cold parts at the end of the code | 4 (264 bytes) |
| Signatures | parameter types for 145, return types for 53; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCMeasNumBar`](objective-c-classes.md#class-FCMeasNumBar), [`FCSelectRegionDlgController`](objective-c-classes.md#class-FCSelectRegionDlgController) |
| Data placed here | 51 objects: file-local static 21, qualified variable 4, typeinfo 10, typeinfo name 9, vtable 7 |
| Data bytes | 802 exact, plus at most 457 more |
| Exception tables | 21 (668 bytes) |
| Objective-C metadata | `FCSelectRegionDlgController` 17, `FCMeasNumBar` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10007dac0` | 52 | Objective-C method | file-local | `-[FCSelectRegionDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007daf4` | 52 | Objective-C method | file-local | `-[FCSelectRegionDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007db28` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController setSelectionData:]` | `void` | setSelectionData: `struct SETSEL_DATA *` (layout: [SETSEL_DATA](record-layouts.md#layout-SETSEL_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007db38` | 452 | Objective-C method | file-local | `-[FCSelectRegionDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007dcfc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007dd98` | 244 | Objective-C method | file-local | `-[FCSelectRegionDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007de8c` | 1,260 | Objective-C method | file-local | `-[FCSelectRegionDlgController initialize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e378` | 468 | Objective-C method | file-local | `-[FCSelectRegionDlgController putStaffNames:itemList:trackType:slot:]` | `void` | putStaffNames: `id`<br>itemList: `unsigned short`<br>trackType: `int`<br>slot: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e54c` | 64 | Objective-C method | file-local | `-[FCSelectRegionDlgController getStaffNumber:itemList:]` | `short` | getStaffNumber: `id`<br>itemList: `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e58c` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e59c` | 940 | Objective-C method | file-local | `-[FCSelectRegionDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e948` | 168 | Objective-C method | file-local | `-[FCSelectRegionDlgController onStaffPopupValueChanged:]` | `void` | onStaffPopupValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007e9f0` | 568 | Objective-C method | file-local | `-[FCSelectRegionDlgController onEDUCheckValueChanged:]` | `void` | onEDUCheckValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007ec28` | 620 | Objective-C method | file-local | `-[FCSelectRegionDlgController onEDUUnitValueChanged:]` | `void` | onEDUUnitValueChanged: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007ee94` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007eea0` | 508 | Objective-C method | file-local | `-[FCSelectRegionDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f09c` | 220 | Objective-C method | file-local | `-[FCSelectRegionDlgController controlTextDidEndEditing:]` | `void` | controlTextDidEndEditing: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f178` | 92 | Objective-C method | file-local | `-[FCSelectRegionDlgController control:didFailToFormatString:errorDescription:]` | `bool` | control: `id`<br>didFailToFormatString: `id`<br>errorDescription: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f1d4` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController lastValidStartEDU]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f1e4` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController setLastValidStartEDU:]` | `void` | setLastValidStartEDU: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f1f0` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController lastValidEndEDU]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f200` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController setLastValidEndEDU:]` | `void` | setLastValidEndEDU: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f20c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f21c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f234` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f240` | 148 | Objective-C method | file-local | `-[FCMeasNumBar awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f2d4` | 116 | Objective-C method | file-local | `-[FCMeasNumBar dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007f348` | 2,032 | Objective-C method | file-local | `-[FCMeasNumBar drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fb38` | 88 | Objective-C method | file-local | `-[FCMeasNumBar scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fb90` | 80 | Objective-C method | file-local | `-[FCMeasNumBar scroll:]` | `void` | scroll: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fbe0` | 16 | Objective-C method | file-local | `-[FCMeasNumBar synchronizedViewContentBoundsDidChange:]` | `void` | synchronizedViewContentBoundsDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fbf0` | 16 | Objective-C method | file-local | `-[FCMeasNumBar syncMeasNumBarWithDoc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fc00` | 268 | constructor | hidden | `FCPSFontStream::FCPSFontStream(__CFString const*)` | none (constructor) | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd0c` | 4 | constructor | hidden | `FCPSFontStream::FCPSFontStream(__CFString const*)` | none (constructor) | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd10` | 84 | destructor | hidden | `FCPSFontStream::~FCPSFontStream()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd64` | 4 | destructor | hidden | `FCPSFontStream::~FCPSFontStream()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fd68` | 128 | method | hidden | `FCPSFontStream::GetGlyphIndices(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&`<br>2. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10007fde8` | 140 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::vector(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&)` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007fe74` | 64 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007feb4` | 84 | library | hidden | `std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007ff08` | 144 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::vector(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&)` | — | 1. `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10007ff98` | 268 | C++ function | hidden | `IsEDLG(NSWindow*, EDLG*)` | — | 1. `NSWindow*`<br>2. `EDLG*` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000800a4` | 44 | C++ function | hidden | `MakeEDLG(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000800d0` | 4 | library | hidden | `std::__1::stack<EDLG, std::__1::deque<EDLG, std::__1::allocator<EDLG>>>::~stack()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000800d4` | 52 | destructor | hidden | `NibNameMap::~NibNameMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080108` | 96 | method | hidden | `edlg::FINDLGSTUFF::GetEDLGItemPtr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080168` | 16 | namespace function | hidden | `edlg::AddToModalDialogStack(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080178` | 12 | namespace function | hidden | `edlg::RemoveFromModalDialogStack(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080184` | 516 | namespace function | hidden | `edlg::HandleAutoDismiss(EDLG, unsigned int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080388` | 216 | namespace function | hidden | `edlg::FindFinDlgStuff(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080460` | 160 | namespace function | hidden | `edlg::FindFinDlgStuff(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080500` | 48 | namespace function | hidden | `edlg::FinaleModalDialogBool(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `long (*)(EDLG, unsigned int, long, long, void*)` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>4. `void*`<br>5. `int`<br>6. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080530` | 80 | namespace function | hidden | `edlg::FinaleModalDialogInt(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `long (*)(EDLG, unsigned int, long, long, void*)` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>4. `void*`<br>5. `int`<br>6. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080580` | 1,592 | namespace function | hidden | `edlg::FinaleModelessDialog(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, short, bool, int*, __CFBundle*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `long (*)(EDLG, unsigned int, long, long, void*)` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>4. `void*`<br>5. `int`<br>6. `short`<br>7. `bool`<br>8. `int*`<br>9. `__CFBundle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080bb8` | 60 | namespace function | hidden | `edlg::FinaleEndDialogBool(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080bf4` | 328 | namespace function | hidden | `edlg::FinaleEndDialogInt(EDLG, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080d3c` | 356 | namespace function | file-local | `edlg::DisposeFinaleModelessDialog(edlg::FINDLGSTUFF*, bool)` | — | 1. `edlg::FINDLGSTUFF*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080ea0` | 84 | namespace function | hidden | `edlg::IsDialogExiting(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080ef4` | 8 | namespace function | hidden | `edlg::SetEDLGTimer(ECNTL, short, unsigned int)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080efc` | 92 | namespace function | hidden | `edlg::SetEDLGTimer(EWND, short, unsigned int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f58` | 24 | namespace function | hidden | `edlg::SetEDLGTimer(EDLG, short, unsigned int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f70` | 8 | namespace function | hidden | `edlg::KillEDLGTimer(ECNTL, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f78` | 8 | namespace function | hidden | `edlg::KillEDLGTimer(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f80` | 20 | namespace function | hidden | `edlg::KillEDLGTimer(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f94` | 40 | C++ function | hidden | `PostWndMessage(EWND, unsigned int, long, long)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080fbc` | 88 | C++ function | hidden | `SendWndMessage(EWND, unsigned int, long, long)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081014` | 60 | C++ function | hidden | `PostDlgMessage(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081050` | 124 | C++ function | hidden | `SendDlgMessage(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000810cc` | 92 | namespace function | hidden | `edlg::IsFinaleMovableModalDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081128` | 468 | C++ function | hidden | `CallDlgProc(edlg::FINDLGSTUFF*, unsigned int, long, long)` | — | 1. `edlg::FINDLGSTUFF*`<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000812fc` | 120 | namespace function | hidden | `edlg::SendFocusMessage(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081374` | 48 | namespace function | hidden | `edlg::IsFinaleDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000813a4` | 1,060 | namespace function | hidden | `edlg::CheckEncoding(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000817c8` | 1,980 | namespace function | file-local | `edlg::DefDlgProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081f84` | 236 | namespace function | file-local | `edlg::GenericCallBack(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082070` | 168 | method | hidden | `NibNameMap::GetNibNameFromID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082118` | 144 | namespace function | file-local | `edlg::RemoveFromDlgStuffChain(edlg::FINDLGSTUFF*)` | — | 1. `edlg::FINDLGSTUFF*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000821a8` | 400 | C++ function | hidden | `ProcessDlgSelect(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082338` | 68 | namespace function | hidden | `edlg::GetDialogData(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10008237c` | 116 | namespace function | hidden | `edlg::EndFinaleModelessDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000823f0` | 80 | C++ function | hidden | `SetEDLGFocusItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082440` | 180 | method | hidden | `edlg::FINDLGSTUFF::AppendEDLGItemList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000824f4` | 600 | method | hidden | `edlg::FINDLGSTUFF::InitEDLGItem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10008274c` | 68 | method | hidden | `edlg::FINDLGSTUFF::ShortenEDLGItemList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082790` | 172 | template instantiation | hidden | `PTRLIST<edlg::EDLGItem>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10008283c` | 368 | method | hidden | `edlg::FINDLGSTUFF::SetRadioButton(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000829ac` | 312 | method | hidden | `edlg::FINDLGSTUFF::WhichRadioIsChecked(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082ae4` | 200 | method | hidden | `edlg::FINDLGSTUFF::GetHelpItemID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082bac` | 212 | method | hidden | `edlg::FINDLGSTUFF::GetAutoGeneratedRadioGroupNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082c80` | 124 | namespace function | hidden | `edlg::SetEDLGItemTextLimit(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082cfc` | 124 | namespace function | hidden | `edlg::SetEDLGItemRadioGroupNum(EDLG, short, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082d78` | 120 | namespace function | hidden | `edlg::GetEDLGItemRadioGroupNum(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082df0` | 160 | namespace function | hidden | `edlg::SetEDLGItemAutoCheck(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082e90` | 140 | namespace function | hidden | `edlg::GetDlgItemWantsFocus(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082f1c` | 500 | namespace function | hidden | `edlg::FindFocusableItemNext(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083110` | 124 | method | hidden | `edlg::EDLGItem::GetWantsFocus(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10008318c` | 40 | method | hidden | `edlg::DlgCBItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | — | 1. `edlg::FINDLGSTUFF&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000831b4` | 76 | method | hidden | `edlg::DlgRadioItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | — | 1. `edlg::FINDLGSTUFF&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083200` | 4 | destructor | hidden | `edlg::EDLGItem::~EDLGItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083204` | 4 | destructor | hidden | `edlg::EDLGItem::~EDLGItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083208` | 8 | method | hidden | `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | — | 1. `edlg::FINDLGSTUFF&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083210` | 8 | method | hidden | `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083218` | 56 | method | hidden | `edlg::EDLGItem::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083250` | 4 | destructor | hidden | `edlg::DlgRadioItem::~DlgRadioItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083254` | 4 | destructor | hidden | `edlg::DlgRadioItem::~DlgRadioItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083258` | 64 | method | hidden | `edlg::DlgRadioItem::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083298` | 72 | library | hidden | `std::__1::__deque_base<EDLG, std::__1::allocator<EDLG>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000832e0` | 256 | library | hidden | `std::__1::__deque_base<EDLG, std::__1::allocator<EDLG>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000833e0` | 76 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008342c` | 9,332 | constructor | hidden | `NibNameMap::NibNameMap()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000858a0` | 132 | method | hidden | `NibNameMap::AddNibNameToMap(short, char const*)` | — | 1. `short`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085924` | 52 | destructor | hidden | `NibNameMap::~NibNameMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085958` | 216 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short const, FinUString>, std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short const, FinUString>, std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085a30` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<short const&>&&`<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085a9c` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085af0` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085b34` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085b7c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085ba8` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085bf0` | 4 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085bf4` | 20 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085c08` | 132 | template instantiation | hidden | `PTRLIST<edlg::EDLGItem>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085c8c` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085cc8` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085d04` | 12 | template instantiation | hidden | `FinVector<edlg::EDLGItem*>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085d10` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085d4c` | 44 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085d78` | 272 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100085e88` | 100 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085eec` | 76 | destructor | hidden | `edlg::FINDLGSTUFF::~FINDLGSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f38` | 88 | namespace function | file-local | `edlg::GetDialogCallbackItem(short, edlg::FINDLGSTUFF&)` | — | 1. `short`<br>2. `edlg::FINDLGSTUFF&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f90` | 4 | destructor | hidden | `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f94` | 4 | destructor | hidden | `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f98` | 64 | method | hidden | `edlg::DlgCheckBoxDialogItem::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085fd8` | 4 | destructor | hidden | `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085fdc` | 4 | destructor | hidden | `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085fe0` | 72 | method | hidden | `edlg::DlgEditTextDialogItem::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100086028` | 184 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::push_back(EDLG const&)` | — | 1. `EDLG const&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000860e0` | 808 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086408` | 292 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::push_back(EDLG*&&)` | — | 1. `EDLG*&&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10008652c` | 296 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::push_front(EDLG*&&)` | — | 1. `EDLG*&&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086654` | 292 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>&>::push_back(EDLG*&&)` | — | 1. `EDLG*&&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086778` | 296 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>&>::push_front(EDLG* const&)` | — | 1. `EDLG* const&` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000868a0` | 104 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::pop_back()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086908` | 476 | template instantiation | hidden | `FinVector<edlg::EDLGItem*>::InsertItem(int, edlg::EDLGItem* const&)` | — | 1. `int`<br>2. `edlg::EDLGItem* const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100086ae4` | 588 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::insert(std::__1::__wrap_iter<edlg::EDLGItem* const*>, edlg::EDLGItem* const&)` | — | 1. `std::__1::__wrap_iter<edlg::EDLGItem* const*>`<br>2. `edlg::EDLGItem* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086d30` | 180 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::__swap_out_circular_buffer(std::__1::__split_buffer<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>&>&, edlg::EDLGItem**)` | — | 1. `std::__1::__split_buffer<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>&>&`<br>2. `edlg::EDLGItem**` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100086de4` | 656 | static initializer | file-local | `__GLOBAL__sub_I_FINDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:28` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b07454` | 80 | cold clone | file-local | `-[FCSelectRegionDlgController windowDidLoad].cold.1`<br>part of `0x10007db38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10007db38; range-inference:28` |
| `0x100b074a4` | 52 | cold clone | file-local | `-[FCSelectRegionDlgController windowDidLoad].cold.2`<br>part of `0x10007db38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10007db38; range-inference:28` |
| `0x100b074d8` | 80 | cold clone | file-local | `-[FCSelectRegionDlgController onOK:].cold.1`<br>part of `0x10007e59c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10007e59c; range-inference:28` |
| `0x100b07528` | 52 | cold clone | file-local | `-[FCSelectRegionDlgController onOK:].cold.2`<br>part of `0x10007e59c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10007e59c; range-inference:28` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2787f` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::EDLGItem` | most functions of `edlg::EDLGItem` are here |  | `N4edlg8EDLGItemE` |
| `0x100c27890` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgEditItem` | lies between data placed in this file |  | `N4edlg11DlgEditItemE` |
| `0x100c278a5` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgRadioItem` | used by code in this file only | 1 function (`edlg::FINDLGSTUFF::InitEDLGItem`) | `N4edlg12DlgRadioItemE` |
| `0x100c278bb` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgCBItem` | most functions of `edlg::DlgCBItem` are here |  | `N4edlg9DlgCBItemE` |
| `0x100c278cd` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgHelpItem` | lies between data placed in this file |  | `N4edlg11DlgHelpItemE` |
| `0x100c278e2` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`NibNameMap::GetNibNameFromID`, `NibNameMap::AddNibNameToMap`) |  |
| `0x100c278e3` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PTRLIST<edlg::EDLGItem>` | most functions of `PTRLIST<edlg::EDLGItem>` are here |  | `7PTRLISTIN4edlg8EDLGItemEE` |
| `0x100c278fe` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edlg::EDLGItem*>` | most functions of `FinVector<edlg::EDLGItem*>` are here |  | `9FinVectorIPN4edlg8EDLGItemEE` |
| `0x100c2791c` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgCheckBoxDialogItem` | most functions of `edlg::DlgCheckBoxDialogItem` are here |  | `N4edlg21DlgCheckBoxDialogItemE` |
| `0x100c2793b` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::DlgEditTextDialogItem` | most functions of `edlg::DlgEditTextDialogItem` are here |  | `N4edlg21DlgEditTextDialogItemE` |
| `0x1028cf760` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::EDLGItem` | most functions of `edlg::EDLGItem` are here | 10 functions (`edlg::FINDLGSTUFF::SetRadioButton`, `edlg::FINDLGSTUFF::WhichRadioIsChecked`, …) | no base |
| `0x1028cf770` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgEditItem` | lies between data placed in this file | 2 functions (`edlg::SetEDLGItemTextLimit`, `edlg::IsEDLGItemEditText`) | single base: `edlg::EDLGItem` (public) |
| `0x1028cf788` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::EDLGItem` | used by code in this file only | 2 functions (`edlg::FINDLGSTUFF::InitEDLGItem`, `edlg::EDLGItem::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028cf7c8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::DlgRadioItem` | used by code in this file only | 2 functions (`edlg::FINDLGSTUFF::InitEDLGItem`, `edlg::DlgRadioItem::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028cf808` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgRadioItem` | used by code in this file only | 6 functions (`edlg::FINDLGSTUFF::SetRadioButton`, `edlg::FINDLGSTUFF::WhichRadioIsChecked`, …) | single base: `edlg::EDLGItem` (public) |
| `0x1028cf820` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgCBItem` | used by code in this file only | 2 functions (`edlg::SetEDLGItemAutoCheck`, `edlg::GetDialogCallbackItem`) | single base: `edlg::EDLGItem` (public) |
| `0x1028cf838` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgHelpItem` | used by code in this file only | 1 function (`edlg::FINDLGSTUFF::GetHelpItemID`) | single base: `edlg::EDLGItem` (public) |
| `0x1028cf850` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NibNameMap` | virtual functions of `NibNameMap` are in this file | 8 functions (`NibNameMap::~NibNameMap`, `NibNameMap::NibNameMap`, …) | 1 group, 2 slots; see Classes |
| `0x1028cf870` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NibNameMap` | most functions of `NibNameMap` are here |  | no base |
| `0x1028cf880` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PTRLIST<edlg::EDLGItem>` | used by code in this file only | 2 functions (`edlg::FinaleModelessDialog`, `PTRLIST<edlg::EDLGItem>::~PTRLIST`) | 1 group, 3 slots; see Classes |
| `0x1028cf8a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edlg::EDLGItem*>` | most functions of `FinVector<edlg::EDLGItem*>` are here |  | no base |
| `0x1028cf8b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PTRLIST<edlg::EDLGItem>` | most functions of `PTRLIST<edlg::EDLGItem>` are here |  | single base: `FinVector<edlg::EDLGItem*>` (public) |
| `0x1028cf8d0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edlg::EDLGItem*>` | used by code in this file only | 4 functions (`FinVector<edlg::EDLGItem*>::~FinVector`, `FinVector<edlg::EDLGItem*>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028cf8f8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::DlgCheckBoxDialogItem` | used by code in this file only | 2 functions (`edlg::FINDLGSTUFF::InitEDLGItem`, `edlg::DlgCheckBoxDialogItem::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028cf938` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgCheckBoxDialogItem` | most functions of `edlg::DlgCheckBoxDialogItem` are here |  | single base: `edlg::DlgCBItem` (public) |
| `0x1028cf950` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::DlgEditTextDialogItem` | used by code in this file only | 2 functions (`edlg::FINDLGSTUFF::InitEDLGItem`, `edlg::DlgEditTextDialogItem::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028cf990` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::DlgEditTextDialogItem` | most functions of `edlg::DlgEditTextDialogItem` are here |  | single base: `edlg::DlgEditItem` (public) |
| `0x10295e1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295e318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295e328` | ≤ 48 | `__DATA,__bss` | qualified variable | file-local | `edlg::gModalDialogStack` | used only by code in this file | 6 functions (`edlg::AddToModalDialogStack`, `edlg::RemoveFromModalDialogStack`, …): write 16 at +0x0; read 8 at +0x8; write 32 at +0x10; read 8 at +0x20; read 8 at +0x28 | zero-filled |
| `0x10295e358` | ≤ 40 | `__DATA,__bss` | qualified variable | file-local | `edlg::lastDlg` | used only by code in this file | 2 functions (`edlg::FinaleModelessDialog`, `__GLOBAL__sub_I_FINDLG.CPP`): write 16 at +0x0; write 32 at +0x0; write 8 at +0x10; write 16 at +0x18; write 8 at +0x20 | zero-filled |
| `0x10295e380` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `edlg::NibNames` | used only by code in this file | 2 functions (`edlg::FinaleModelessDialog`, `__GLOBAL__sub_I_FINDLG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edlg::EDLGItem`

Vtable `0x1028cf788`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::EDLGItem::~EDLGItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `edlg::EDLGItem::~EDLGItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 3 | function `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 5 | function `edlg::EDLGItem::Clone() const` | [28](028-FINDLG.CPP.md) |

</details>
### `edlg::DlgRadioItem`

Vtable `0x1028cf7c8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edlg::EDLGItem` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::DlgRadioItem::~DlgRadioItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `edlg::DlgRadioItem::~DlgRadioItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 3 | function `edlg::DlgRadioItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 5 | function `edlg::DlgRadioItem::Clone() const` | [28](028-FINDLG.CPP.md) |

</details>
### `NibNameMap`

Vtable `0x1028cf850`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NibNameMap::~NibNameMap()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `NibNameMap::~NibNameMap()` | [28](028-FINDLG.CPP.md) |

</details>
### `PTRLIST<edlg::EDLGItem>`

Vtable `0x1028cf880`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<edlg::EDLGItem*>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PTRLIST<edlg::EDLGItem>::~PTRLIST()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `PTRLIST<edlg::EDLGItem>::~PTRLIST()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `PTRLIST<edlg::EDLGItem>::SetSize(int)` | [28](028-FINDLG.CPP.md) |

</details>
### `FinVector<edlg::EDLGItem*>`

Vtable `0x1028cf8d0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edlg::EDLGItem*>::~FinVector()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `FinVector<edlg::EDLGItem*>::~FinVector()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `FinVector<edlg::EDLGItem*>::SetSize(int)` | [28](028-FINDLG.CPP.md) |

</details>
### `edlg::DlgCheckBoxDialogItem`

Vtable `0x1028cf8f8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edlg::DlgCBItem` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 3 | function `edlg::DlgCBItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 5 | function `edlg::DlgCheckBoxDialogItem::Clone() const` | [28](028-FINDLG.CPP.md) |

</details>
### `edlg::DlgEditTextDialogItem`

Vtable `0x1028cf950`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edlg::DlgEditItem` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 1 | function `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 3 | function `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](028-FINDLG.CPP.md) |
| 0 (0) | 5 | function `edlg::DlgEditTextDialogItem::Clone() const` | [28](028-FINDLG.CPP.md) |

</details>
