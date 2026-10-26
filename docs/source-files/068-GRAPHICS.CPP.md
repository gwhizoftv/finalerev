# GRAPHICS.CPP

[Index](../SOURCE-FILES.md) · range 68 of 635 · previous: [midisetp.cpp](067-midisetp.cpp.md) · next: [MDOUTDEV.CPP](069-MDOUTDEV.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100122828` |
| End (exclusive) | `0x100125910` |
| Bytes | 12,520 |
| Functions | 91 (91 names) |
| Static initializer | `__GLOBAL__sub_I_GRAPHICS.CPP` at `0x100125700`, 528 bytes |
| Types | static initializer 1, constructor 7, destructor 4, method 15, namespace function 1, C++ function 11, Objective-C method 47, block 3, library 2 |
| Linkage | hidden 29, file-local 62 |
| Main owners | `FCFileDialogTypeInfoObject` 17, (unqualified) 15, `CM_PREF` 12, `NSOutlineView(FCExtensions)` 10, `MMENIGMAFontObject` 10 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100122828` | 420 | method | hidden | `ENIGMAFILE::CopyEnigmaFileFork(ENIGMAFILE&, ENIGMAFILE&, bool)` |
| `0x1001229cc` | 196 | method | hidden | `ENIGMAFILE::CreateEnigmaTempFile(char const*)` |
| `0x100122a90` | 100 | constructor | hidden | `TURL::TURL(__CFURL const*, CFOwnership)` |
| `0x100122af4` | 4 | constructor | hidden | `TURL::TURL(__CFURL const*, CFOwnership)` |
| `0x100122af8` | 108 | constructor | hidden | `TURL::TURL(FSRef const*)` |
| `0x100122b64` | 4 | constructor | hidden | `TURL::TURL(FSRef const*)` |
| `0x100122b68` | 4 | destructor | hidden | `TURL::~TURL()` |
| `0x100122b6c` | 20 | destructor | hidden | `TURL::~TURL()` |
| `0x100122b80` | 84 | Objective-C method | file-local | `-[FCFileDialogTypesCollection dialogTypeInfoObjectForID:]` |
| `0x100122bd4` | 244 | Objective-C method | file-local | `-[FCFileDialogTypesCollection initWithFileDialogTypeCollectionArray:]` |
| `0x100122cc8` | 104 | block | file-local | `___69-[FCFileDialogTypesCollection initWithFileDialogTypeCollectionArray:]_block_invoke` |
| `0x100122d30` | 68 | Objective-C method | file-local | `+[FCFileDialogTypesCollection standardCollectionDataFromBundle]` |
| `0x100122d74` | 64 | Objective-C method | file-local | `+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]` |
| `0x100122db4` | 236 | block | file-local | `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke` |
| `0x100122ea0` | 68 | block | file-local | `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke_2` |
| `0x100122ee4` | 12 | Objective-C method | file-local | `-[FCFileDialogTypesCollection fileDialogTypeObjectCollection]` |
| `0x100122ef0` | 8 | Objective-C method | file-local | `-[FCFileDialogTypesCollection setFileDialogTypeObjectCollection:]` |
| `0x100122ef8` | 328 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject fileDialogTypeInfoObjectWithDictionary:]` |
| `0x100123040` | 40 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject actionType]` |
| `0x100123068` | 104 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject localizedDialogString]` |
| `0x1001230d0` | 288 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject openableFiles]` |
| `0x1001231f0` | 248 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject fnfFileDialogType]` |
| `0x1001232e8` | 376 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dictionaryOfDialogInfoType]` |
| `0x100123460` | 288 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject debugDescription]` |
| `0x100123580` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject actionTypeIsSave]` |
| `0x10012358c` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setActionTypeIsSave:]` |
| `0x100123594` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject fileTypeID]` |
| `0x10012359c` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setFileTypeID:]` |
| `0x1001235a4` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject utiArray]` |
| `0x1001235b0` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setUtiArray:]` |
| `0x1001235b8` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dlgPromptLo]` |
| `0x1001235c4` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setDlgPromptLo:]` |
| `0x1001235cc` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dlgPromptHi]` |
| `0x1001235d8` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setDlgPromptHi:]` |
| `0x1001235e0` | 76 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectedItem]` |
| `0x10012362c` | 104 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectItem:byExtendingSelection:]` |
| `0x100123694` | 376 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectItems:byExtendingSelection:]` |
| `0x10012380c` | 304 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) indexPathForItem:]` |
| `0x10012393c` | 240 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) itemForIndexPath:]` |
| `0x100123a2c` | 72 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) scrollItemToVisible:]` |
| `0x100123a74` | 96 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) realItemForOpaqueItem:]` |
| `0x100123ad4` | 332 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) realItemsForOpaqueItems:]` |
| `0x100123c20` | 56 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) _treeController]` |
| `0x100123c58` | 388 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) _realItemForOpaqueItem:outlineRowIndex:items:]` |
| `0x100123ddc` | 92 | Objective-C method | file-local | `-[MMENIGMAFontObject initWithENIGMAFontRef:]` |
| `0x100123e38` | 96 | Objective-C method | file-local | `-[MMENIGMAFontObject initWithFontID:pointSize:flags:]` |
| `0x100123e98` | 224 | Objective-C method | file-local | `-[MMENIGMAFontObject isEqualTo:]` |
| `0x100123f78` | 88 | Objective-C method | file-local | `-[MMENIGMAFontObject getFontRefInfo:]` |
| `0x100123fd0` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject fontID]` |
| `0x100123fdc` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setFontID:]` |
| `0x100123fe4` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject pointSize]` |
| `0x100123ff0` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setPointSize:]` |
| `0x100123ff8` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject efxFlags]` |
| `0x100124004` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setEfxFlags:]` |
| `0x10012400c` | 32 | constructor | hidden | `CM_PREF::CM_PREF()` |
| `0x10012402c` | 88 | constructor | hidden | `CM_PREF::CM_PREF(CM_PREF const&)` |
| `0x100124084` | 4 | constructor | hidden | `CM_PREF::CM_PREF(CM_PREF const&)` |
| `0x100124088` | 4 | destructor | hidden | `CM_PREF::~CM_PREF()` |
| `0x10012408c` | 20 | destructor | hidden | `CM_PREF::~CM_PREF()` |
| `0x1001240a0` | 296 | method | hidden | `CM_PREF::MergeAvailableDevices()` |
| `0x1001241c8` | 472 | method | hidden | `CM_PREF::MergeAvailableDevice(CAMIDIEndpoints::EndpointInfo&, short)` |
| `0x1001243a0` | 188 | C++ function | file-local | `TransmitsClock(CAMIDIEndpoints::EndpointInfo&)` |
| `0x10012445c` | 188 | C++ function | file-local | `TransmitsMTC(CAMIDIEndpoints::EndpointInfo&)` |
| `0x100124518` | 188 | C++ function | file-local | `ReceivesClock(CAMIDIEndpoints::EndpointInfo&)` |
| `0x1001245d4` | 188 | C++ function | file-local | `ReceivesMTC(CAMIDIEndpoints::EndpointInfo&)` |
| `0x100124690` | 384 | method | hidden | `CM_PREF::AddDevicePrefFromEndpointInfo(CAMIDIEndpoints::EndpointInfo&, short)` |
| `0x100124810` | 96 | method | hidden | `CM_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` |
| `0x100124870` | 56 | method | hidden | `CM_PREF::UsePrefResource(MIDI_PREF_RES**)` |
| `0x1001248a8` | 44 | method | hidden | `CM_PREF::CopyPrefs(MIDI_PREF const&)` |
| `0x1001248d4` | 8 | method | hidden | `CM_PREF::GetMIDISystemID() const` |
| `0x1001248dc` | 276 | C++ function | file-local | `TransmitsClock(unsigned int, bool&)` |
| `0x1001249f0` | 276 | C++ function | file-local | `TransmitsMTC(unsigned int, bool&)` |
| `0x100124b04` | 276 | C++ function | file-local | `ReceivesClock(unsigned int, bool&)` |
| `0x100124c18` | 276 | C++ function | file-local | `ReceivesMTC(unsigned int, bool&)` |
| `0x100124d2c` | 64 | Objective-C method | file-local | `-[FinCocoaPrintInfo dealloc]` |
| `0x100124d6c` | 456 | Objective-C method | file-local | `-[FinCocoaPrintInfo calculatePrinterPaperDims]` |
| `0x100124f34` | 16 | Objective-C method | file-local | `-[FinCocoaPrintInfo dataObj]` |
| `0x100124f44` | 16 | Objective-C method | file-local | `-[FinCocoaPrintInfo setDataObj:]` |
| `0x100124f54` | 12 | C++ function | hidden | `ClearAutoDismiss()` |
| `0x100124f60` | 12 | C++ function | hidden | `AutoDismissInProgress()` |
| `0x100124f6c` | 16 | C++ function | hidden | `BeginAutoDismiss()` |
| `0x100124f7c` | 580 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(EDC, double)` |
| `0x1001251c0` | 272 | namespace function | file-local | `egraf::PushDC(EDC)` |
| `0x1001252d0` | 568 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(double)` |
| `0x100125508` | 308 | method | hidden | `egraf::EGraphicsContextHardCG::FinishEnigmaPaint()` |
| `0x10012563c` | 56 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(EDC, double, bool)` |
| `0x100125674` | 12 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(double, bool)` |
| `0x100125680` | 12 | method | hidden | `egraf::EGraphicsContextHardCG::FinishEnigmaPrint()` |
| `0x10012568c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001256d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100125700` | 528 | static initializer | file-local | `__GLOBAL__sub_I_GRAPHICS.CPP` |
