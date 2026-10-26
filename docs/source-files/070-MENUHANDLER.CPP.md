# MENUHANDLER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 70 of 635 · previous: [MDOUTDEV.CPP](069-MDOUTDEV.CPP.md) · next: [UFloatingWindow.cpp](071-UFloatingWindow.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001262ac` |
| End (exclusive) | `0x100126c5c` |
| Bytes | 2,480 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_MENUHANDLER.CPP` at `0x100126a0c`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 5, C++ function 6, Objective-C method 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 4 |
| Main owners | `COREMIDI_IN_DEV` 9, (unqualified) 7, `NSWindow(FCExtensions)` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 8; see [record layouts](record-layouts.md) |
| Objective-C classes | [`NSWindow`](objective-c-classes.md#class-NSWindow) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 106 exact, plus at most 360 more |
| Exception tables | 2 (80 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001262ac` | 36 | constructor | hidden | `COREMIDI_IN_DEV::COREMIDI_IN_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x1001262d0` | 68 | destructor | hidden | `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126314` | 4 | destructor | hidden | `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126318` | 20 | destructor | hidden | `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012632c` | 100 | method | hidden | `COREMIDI_IN_DEV::ICOREMIDI_IN_DEV(COREMIDI_IN_INIT_INFO*)` | — | 1. `COREMIDI_IN_INIT_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126390` | 172 | method | hidden | `COREMIDI_IN_DEV::Connect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012643c` | 72 | method | hidden | `COREMIDI_IN_DEV::Disconnect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126484` | 160 | method | hidden | `COREMIDI_IN_DEV::CheckConnection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126524` | 204 | method | hidden | `COREMIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | — | 1. `void*`<br>2. `char`<br>3. `unsigned char*`<br>4. `char*`<br>5. `unsigned char*`<br>6. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x1001265f0` | 12 | Objective-C method | file-local | `-[NSWindow(FCExtensions) convertPointToScreenFCE:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | convertPointToScreenFCE: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x1001265fc` | 12 | Objective-C method | file-local | `-[NSWindow(FCExtensions) convertPointFromScreenFCE:]` | `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | convertPointFromScreenFCE: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126608` | 36 | Objective-C method | file-local | `-[NSWindow(FCExtensions) showHideWindow:]` | `void` | showHideWindow: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012662c` | 292 | C++ function | hidden | `AdjustUndoMenuItem(EMENU, bool, bool, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126750` | 24 | C++ function | hidden | `ScrollViewStyleEnabled()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126768` | 4 | C++ function | hidden | `SetCutCopyPasteMenuEnabled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012676c` | 168 | C++ function | hidden | `AdjustItemsForMoveableModalDialog(EMENU, bool, unsigned int, EDLG*)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `bool`<br>3. `unsigned int`<br>4. `EDLG*` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126814` | 88 | C++ function | hidden | `ShowToolsMenu(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012686c` | 416 | C++ function | hidden | `AdjustEditPartMenu(EMENU)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126a0c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MENUHANDLER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:70` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2a5d9` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for COREMIDI_IN_DEV` | most functions of `COREMIDI_IN_DEV` are here |  | `15COREMIDI_IN_DEV` |
| `0x1028d2b38` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for COREMIDI_IN_DEV` | used by code in this file only | 2 functions (`COREMIDI_IN_DEV::COREMIDI_IN_DEV`, `COREMIDI_IN_DEV::~COREMIDI_IN_DEV`) | 1 group, 6 slots; see Classes |
| `0x1028d2b78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for COREMIDI_IN_DEV` | most functions of `COREMIDI_IN_DEV` are here |  | single base: `MIDI_IN_DEV` (public) |
| `0x102963478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029634f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029635a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029635b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`) | zero-filled |
| `0x1029635d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MENUHANDLER.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `COREMIDI_IN_DEV`

Vtable `0x1028d2b38`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `MIDI_IN_DEV` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | [70](070-MENUHANDLER.CPP.md) |
| 0 (0) | 1 | function `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | [70](070-MENUHANDLER.CPP.md) |
| 0 (0) | 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](060-GlobalDocState.cpp.md) |
| 0 (0) | 3 | function `MIDI_IN_DEV::GetType()` | [42](042-Utilities.cpp.md) |
| 0 (0) | 4 | function `COREMIDI_IN_DEV::CheckConnection()` | [70](070-MENUHANDLER.CPP.md) |
| 0 (0) | 5 | function `COREMIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | [70](070-MENUHANDLER.CPP.md) |

</details>
