# GRAPHICS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 68 of 635 · previous: [midisetp.cpp](067-midisetp.cpp.md) · next: [MDOUTDEV.CPP](069-MDOUTDEV.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100122828` |
| End (exclusive) | `0x100125910` |
| Bytes | 12,520 |
| Functions | 91 (91 names) |
| Static initializer | `__GLOBAL__sub_I_GRAPHICS.CPP` at `0x100125700`, 528 bytes |
| Types | static initializer 1, constructor 7, destructor 4, method 15, namespace function 1, C++ function 11, Objective-C method 47, block 3, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 91 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 29, file-local 62 |
| Main owners | `FCFileDialogTypeInfoObject` 17, (unqualified) 15, `CM_PREF` 12, `NSOutlineView(FCExtensions)` 10, `MMENIGMAFontObject` 10 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 88, return types for 59; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCFileDialogTypeInfoObject`](objective-c-classes.md#class-FCFileDialogTypeInfoObject), [`FCFileDialogTypesCollection`](objective-c-classes.md#class-FCFileDialogTypesCollection), [`FinCocoaPrintInfo`](objective-c-classes.md#class-FinCocoaPrintInfo), [`MMENIGMAFontObject`](objective-c-classes.md#class-MMENIGMAFontObject), [`NSOutlineView`](objective-c-classes.md#class-NSOutlineView) |
| Data placed here | 34 objects: block data 2, file-local static 23, qualified variable 3, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 223 exact, plus at most 824 more |
| Exception tables | 7 (152 bytes) |
| Objective-C metadata | `FCFileDialogTypeInfoObject` 9, `MMENIGMAFontObject` 7, `FinCocoaPrintInfo` 6, `FCFileDialogTypesCollection` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100122828` | 420 | method | hidden | `ENIGMAFILE::CopyEnigmaFileFork(ENIGMAFILE&, ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001229cc` | 196 | method | hidden | `ENIGMAFILE::CreateEnigmaTempFile(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122a90` | 100 | constructor | hidden | `TURL::TURL(__CFURL const*, CFOwnership)` | none (constructor) | 1. `__CFURL const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122af4` | 4 | constructor | hidden | `TURL::TURL(__CFURL const*, CFOwnership)` | none (constructor) | 1. `__CFURL const*`<br>2. `CFOwnership` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122af8` | 108 | constructor | hidden | `TURL::TURL(FSRef const*)` | none (constructor) | 1. `FSRef const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122b64` | 4 | constructor | hidden | `TURL::TURL(FSRef const*)` | none (constructor) | 1. `FSRef const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122b68` | 4 | destructor | hidden | `TURL::~TURL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122b6c` | 20 | destructor | hidden | `TURL::~TURL()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122b80` | 84 | Objective-C method | file-local | `-[FCFileDialogTypesCollection dialogTypeInfoObjectForID:]` | `id` | dialogTypeInfoObjectForID: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122bd4` | 244 | Objective-C method | file-local | `-[FCFileDialogTypesCollection initWithFileDialogTypeCollectionArray:]` | `id` | initWithFileDialogTypeCollectionArray: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122cc8` | 104 | block | file-local | `___69-[FCFileDialogTypesCollection initWithFileDialogTypeCollectionArray:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122d30` | 68 | Objective-C method | file-local | `+[FCFileDialogTypesCollection standardCollectionDataFromBundle]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122d74` | 64 | Objective-C method | file-local | `+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122db4` | 236 | block | file-local | `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122ea0` | 68 | block | file-local | `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122ee4` | 12 | Objective-C method | file-local | `-[FCFileDialogTypesCollection fileDialogTypeObjectCollection]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122ef0` | 8 | Objective-C method | file-local | `-[FCFileDialogTypesCollection setFileDialogTypeObjectCollection:]` | `void` | setFileDialogTypeObjectCollection: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122ef8` | 328 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject fileDialogTypeInfoObjectWithDictionary:]` | `id` | fileDialogTypeInfoObjectWithDictionary: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123040` | 40 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject actionType]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123068` | 104 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject localizedDialogString]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001230d0` | 288 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject openableFiles]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001231f0` | 248 | Objective-C method | file-local | `+[FCFileDialogTypeInfoObject fnfFileDialogType]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001232e8` | 376 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dictionaryOfDialogInfoType]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123460` | 288 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject debugDescription]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123580` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject actionTypeIsSave]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012358c` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setActionTypeIsSave:]` | `void` | setActionTypeIsSave: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123594` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject fileTypeID]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012359c` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setFileTypeID:]` | `void` | setFileTypeID: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235a4` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject utiArray]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235b0` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setUtiArray:]` | `void` | setUtiArray: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235b8` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dlgPromptLo]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235c4` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setDlgPromptLo:]` | `void` | setDlgPromptLo: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235cc` | 12 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject dlgPromptHi]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235d8` | 8 | Objective-C method | file-local | `-[FCFileDialogTypeInfoObject setDlgPromptHi:]` | `void` | setDlgPromptHi: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001235e0` | 76 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectedItem]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012362c` | 104 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectItem:byExtendingSelection:]` | `void` | selectItem: `id`<br>byExtendingSelection: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123694` | 376 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) selectItems:byExtendingSelection:]` | `void` | selectItems: `id`<br>byExtendingSelection: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012380c` | 304 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) indexPathForItem:]` | `id` | indexPathForItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012393c` | 240 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) itemForIndexPath:]` | `id` | itemForIndexPath: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123a2c` | 72 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) scrollItemToVisible:]` | `void` | scrollItemToVisible: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123a74` | 96 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) realItemForOpaqueItem:]` | `id` | realItemForOpaqueItem: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123ad4` | 332 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) realItemsForOpaqueItems:]` | `id` | realItemsForOpaqueItems: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123c20` | 56 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) _treeController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123c58` | 388 | Objective-C method | file-local | `-[NSOutlineView(FCExtensions) _realItemForOpaqueItem:outlineRowIndex:items:]` | `id` | _realItemForOpaqueItem: `id`<br>outlineRowIndex: `int *`<br>items: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123ddc` | 92 | Objective-C method | file-local | `-[MMENIGMAFontObject initWithENIGMAFontRef:]` | `id` | initWithENIGMAFontRef: `struct OpaqueEnigmaFont *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123e38` | 96 | Objective-C method | file-local | `-[MMENIGMAFontObject initWithFontID:pointSize:flags:]` | `id` | initWithFontID: `short`<br>pointSize: `short`<br>flags: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123e98` | 224 | Objective-C method | file-local | `-[MMENIGMAFontObject isEqualTo:]` | `bool` | isEqualTo: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123f78` | 88 | Objective-C method | file-local | `-[MMENIGMAFontObject getFontRefInfo:]` | `void` | getFontRefInfo: `struct OpaqueEnigmaFont *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123fd0` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject fontID]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123fdc` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setFontID:]` | `void` | setFontID: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123fe4` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject pointSize]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123ff0` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setPointSize:]` | `void` | setPointSize: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100123ff8` | 12 | Objective-C method | file-local | `-[MMENIGMAFontObject efxFlags]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124004` | 8 | Objective-C method | file-local | `-[MMENIGMAFontObject setEfxFlags:]` | `void` | setEfxFlags: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012400c` | 32 | constructor | hidden | `CM_PREF::CM_PREF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012402c` | 88 | constructor | hidden | `CM_PREF::CM_PREF(CM_PREF const&)` | none (constructor) | 1. `CM_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124084` | 4 | constructor | hidden | `CM_PREF::CM_PREF(CM_PREF const&)` | none (constructor) | 1. `CM_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124088` | 4 | destructor | hidden | `CM_PREF::~CM_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012408c` | 20 | destructor | hidden | `CM_PREF::~CM_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001240a0` | 296 | method | hidden | `CM_PREF::MergeAvailableDevices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001241c8` | 472 | method | hidden | `CM_PREF::MergeAvailableDevice(CAMIDIEndpoints::EndpointInfo&, short)` | — | 1. `CAMIDIEndpoints::EndpointInfo&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001243a0` | 188 | C++ function | file-local | `TransmitsClock(CAMIDIEndpoints::EndpointInfo&)` | — | 1. `CAMIDIEndpoints::EndpointInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012445c` | 188 | C++ function | file-local | `TransmitsMTC(CAMIDIEndpoints::EndpointInfo&)` | — | 1. `CAMIDIEndpoints::EndpointInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124518` | 188 | C++ function | file-local | `ReceivesClock(CAMIDIEndpoints::EndpointInfo&)` | — | 1. `CAMIDIEndpoints::EndpointInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001245d4` | 188 | C++ function | file-local | `ReceivesMTC(CAMIDIEndpoints::EndpointInfo&)` | — | 1. `CAMIDIEndpoints::EndpointInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124690` | 384 | method | hidden | `CM_PREF::AddDevicePrefFromEndpointInfo(CAMIDIEndpoints::EndpointInfo&, short)` | — | 1. `CAMIDIEndpoints::EndpointInfo&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124810` | 96 | method | hidden | `CM_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124870` | 56 | method | hidden | `CM_PREF::UsePrefResource(MIDI_PREF_RES**)` | — | 1. `MIDI_PREF_RES**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001248a8` | 44 | method | hidden | `CM_PREF::CopyPrefs(MIDI_PREF const&)` | — | 1. `MIDI_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001248d4` | 8 | method | hidden | `CM_PREF::GetMIDISystemID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001248dc` | 276 | C++ function | file-local | `TransmitsClock(unsigned int, bool&)` | — | 1. `unsigned int`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001249f0` | 276 | C++ function | file-local | `TransmitsMTC(unsigned int, bool&)` | — | 1. `unsigned int`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124b04` | 276 | C++ function | file-local | `ReceivesClock(unsigned int, bool&)` | — | 1. `unsigned int`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124c18` | 276 | C++ function | file-local | `ReceivesMTC(unsigned int, bool&)` | — | 1. `unsigned int`<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124d2c` | 64 | Objective-C method | file-local | `-[FinCocoaPrintInfo dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124d6c` | 456 | Objective-C method | file-local | `-[FinCocoaPrintInfo calculatePrinterPaperDims]` | `void *` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f34` | 16 | Objective-C method | file-local | `-[FinCocoaPrintInfo dataObj]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f44` | 16 | Objective-C method | file-local | `-[FinCocoaPrintInfo setDataObj:]` | `void` | setDataObj: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f54` | 12 | C++ function | hidden | `ClearAutoDismiss()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f60` | 12 | C++ function | hidden | `AutoDismissInProgress()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f6c` | 16 | C++ function | hidden | `BeginAutoDismiss()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124f7c` | 580 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(EDC, double)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001251c0` | 272 | namespace function | file-local | `egraf::PushDC(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001252d0` | 568 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPaint(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125508` | 308 | method | hidden | `egraf::EGraphicsContextHardCG::FinishEnigmaPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012563c` | 56 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(EDC, double, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `double`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125674` | 12 | method | hidden | `egraf::EGraphicsContextHardCG::SetupEnigmaPrint(double, bool)` | — | 1. `double`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100125680` | 12 | method | hidden | `egraf::EGraphicsContextHardCG::FinishEnigmaPrint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012568c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001256d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100125700` | 528 | static initializer | file-local | `__GLOBAL__sub_I_GRAPHICS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:68` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2a5bb` | 6 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TURL` | most functions of `TURL` are here |  | `4TURL` |
| `0x100c2a5c1` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CM_PREF` | most functions of `CM_PREF` are here |  | `7CM_PREF` |
| `0x1028d29a0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TURL` | used by code in this file only | 2 functions (`TURL::TURL`, `TURL::TURL`) | 1 group, 6 slots; see Classes |
| `0x1028d29e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TURL` | most functions of `TURL` are here |  | single base: `TCFType` (public) |
| `0x1028d29f8` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e8_32o_e43_v32?0"FCFileDialogTypeInfoObject"8Q16^B24l` | used by code in this file only | 1 function (`-[FCFileDialogTypesCollection initWithFileDialogTypeCollectionArray:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"FCFileDialogTypeInfoObject"8Q16^B24` |
| `0x1028d2a28` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x1028d2a48` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CM_PREF` | used by code in this file only | 2 functions (`CM_PREF::CM_PREF`, `CM_PREF::CM_PREF`) | 1 group, 10 slots; see Classes |
| `0x1028d2aa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CM_PREF` | most functions of `CM_PREF` are here |  | single base: `MIDI_PREF` (public) |
| `0x102963180` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]E31sharedFileDialogTypesCollection` | used only by code in this file | 2 functions (`+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]`, `___61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]_block_invoke`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102963188` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ61+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]E9onceToken` | used only by code in this file | 1 function (`+[FCFileDialogTypesCollection sharedFileDialogTypeCollection]`): read 8 at +0x0 | zero-filled |
| `0x102963190` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gAutoDismissing` | used only by code in this file | 3 functions (`ClearAutoDismiss`, `AutoDismissInProgress`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102963198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029631f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029632a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029632b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029632c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GRAPHICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029632d8` | ≤ 384 | `__DATA,__bss` | qualified variable | file-local | `egraf::SaveStack` | used only by code in this file | 4 functions (`egraf::PushDC`, `egraf::EGraphicsContextHardCG::SetupEnigmaPaint`, …) | zero-filled |
| `0x102963458` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `egraf::hDCSP` | used only by code in this file | 3 functions (`egraf::PushDC`, `egraf::EGraphicsContextHardCG::SetupEnigmaPaint`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102963460` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `egraf::BitmapContext` | used only by code in this file | 1 function (`egraf::PushDC`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TURL`

Vtable `0x1028d29a0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `TCFType` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TCFType::CopyDescription() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 1 | function `TCFType::GetRetainCount() const` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 2 | function `TCFType::Release()` | [9](009-FINFOCUS.CPP.md) |
| 0 (0) | 3 | function `TCFType::Retain()` | [46](046-ENIGMAMIDI.CPP.md) |
| 0 (0) | 4 | function `TURL::~TURL()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 5 | function `TURL::~TURL()` | [68](068-GRAPHICS.CPP.md) |

</details>
### `CM_PREF`

Vtable `0x1028d2a48`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `MIDI_PREF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CM_PREF::~CM_PREF()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 1 | function `CM_PREF::~CM_PREF()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 3 | function `MIDI_PREF::SetDefaultPref()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 4 | function `CM_PREF::UsePrefResource(MIDI_PREF_RES**)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 5 | function `CM_PREF::GetMIDISystemID() const` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 7 | function `CM_PREF::CopyPrefs(MIDI_PREF const&)` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 8 | function `CM_PREF::MergeAvailableDevices()` | [68](068-GRAPHICS.CPP.md) |
| 0 (0) | 9 | function `CM_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [68](068-GRAPHICS.CPP.md) |

</details>
