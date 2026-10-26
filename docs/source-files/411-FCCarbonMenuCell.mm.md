# FCCarbonMenuCell.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 411 of 635 · previous: [DRAWSTAV.CPP](410-DRAWSTAV.CPP.md) · next: [MusicSpacingOptions.cpp](412-MusicSpacingOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006eafc8` |
| End (exclusive) | `0x1006eca54` |
| Bytes | 6,796 |
| Functions | 33 (33 names) |
| Static initializer | `__GLOBAL__sub_I_FCCarbonMenuCell.mm` at `0x1006ec7a4`, 688 bytes |
| Types | static initializer 1, qualified function 8, C++ function 4, C function 2, Objective-C method 18 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 33 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 21 |
| Main owners | `FCCarbonMenuCell` 18, `SoundFontSelect` 8, (unqualified) 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 31, return types for 19; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCCarbonMenuCell`](objective-c-classes.md#class-FCCarbonMenuCell) |
| Data placed here | 35 objects: file-local static 24, function-local static 5, guard variable 3, qualified variable 3 |
| Data bytes | 0 exact, plus at most 45,080 more |
| Exception tables | 8 (300 bytes) |
| Objective-C metadata | `FCCarbonMenuCell` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006eafc8` | 216 | qualified function | hidden | `SoundFontSelect::SetToDefaultSoundFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb0a0` | 48 | qualified function | hidden | `SoundFontSelect::GetSoundFontFileRep()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb0d0` | 96 | qualified function | hidden | `SoundFontSelect::SetSoundFontFileRep(FSRef const&)` | — | 1. `FSRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb130` | 260 | qualified function | hidden | `SoundFontSelect::SetSoundFontFileRep()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb234` | 160 | qualified function | hidden | `SoundFontSelect::GetSoundFontFileName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb2d4` | 120 | qualified function | hidden | `SoundFontSelect::SelectedSoundFontExists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb34c` | 64 | qualified function | hidden | `SoundFontSelect::IsValidSoundFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb38c` | 180 | qualified function | hidden | `SoundFontSelect::CopySoundFontName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb440` | 676 | C++ function | hidden | `GetPatchPopupMenu(short, short, objc_object*, bool)` | — | 1. `short`<br>2. `short`<br>3. `objc_object*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb6e4` | 156 | C++ function | hidden | `GetPatchNameForStaff(short, objc_object*)` | — | 1. `short`<br>2. `objc_object*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eb780` | 652 | C++ function | hidden | `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>2. `short`<br>3. `short`<br>4. `objc_object*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eba0c` | 60 | C++ function | hidden | `ResetPatchPopups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006eba48` | 128 | Objective-C method | file-local | `-[FCCarbonMenuCell initTextCell:]` | `id` | initTextCell: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ebac8` | 52 | Objective-C method | file-local | `-[FCCarbonMenuCell dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ebafc` | 532 | Objective-C method | file-local | `-[FCCarbonMenuCell drawWithFrame:inView:]` | `void` | drawWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>inView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ebd10` | 96 | Objective-C method | file-local | `-[FCCarbonMenuCell hitTestForEvent:inRect:ofView:]` | `unsigned long long` | hitTestForEvent: `id`<br>inRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>ofView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ebd70` | 1,328 | Objective-C method | file-local | `-[FCCarbonMenuCell trackMouse:inRect:ofView:untilMouseUp:]` | `bool` | trackMouse: `id`<br>inRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>ofView: `id`<br>untilMouseUp: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec2a0` | 160 | Objective-C method | file-local | `-[FCCarbonMenuCell convertGlobalPointToCarbonPoint:]` | `struct EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | convertGlobalPointToCarbonPoint: `struct CGPoint` (layout: [CGPoint](record-layouts.md#layout-CGPoint)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec340` | 20 | Objective-C method | file-local | `-[FCCarbonMenuCell setFinPatch:]` | `void` | setFinPatch: `struct FIN_PATCH *` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec354` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell finPatch]` | `const struct FIN_PATCH *` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec364` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell setVirtualChannel:]` | `void` | setVirtualChannel: `long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec374` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell virtualChannel]` | `long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec384` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell setPlaybackRoute:]` | `void` | setPlaybackRoute: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec394` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell playbackRoute]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec3a4` | 12 | Objective-C method | file-local | `-[FCCarbonMenuCell setFinPatchText:]` | `void` | setFinPatchText: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec3b0` | 12 | Objective-C method | file-local | `-[FCCarbonMenuCell finPatchText]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec3bc` | 576 | Objective-C method | file-local | `-[FCCarbonMenuCell carbonMenuCell:carbonProcessCommand:]` | `void` | carbonMenuCell: `id`<br>carbonProcessCommand: `const struct EHICommand *` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec5fc` | 300 | Objective-C method | file-local | `-[FCCarbonMenuCell carbonMenuCell:carbonUpdateCommandStatus:]` | `int` | carbonMenuCell: `id`<br>carbonUpdateCommandStatus: `const struct EHICommand *` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec728` | 4 | Objective-C method | file-local | `-[FCCarbonMenuCell .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec72c` | 16 | Objective-C method | file-local | `-[FCCarbonMenuCell .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec73c` | 52 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec770` | 52 | C function | file-local | `___cxx_global_array_dtor.26` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |
| `0x1006ec7a4` | 688 | static initializer | file-local | `__GLOBAL__sub_I_FCCarbonMenuCell.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:411` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7faf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fb90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fbb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fbc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fbd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fbe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fbf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fc00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fc10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fc20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7fc30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FCCarbonMenuCell.mm`) | zero-filled |
| `0x102b7fc48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PatchPopupInitedSM` | used only by code in this file | 3 functions (`GetPatchPopupMenu`, `ResetPatchPopups`, …) | zero-filled |
| `0x102b7fc60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PatchNameInited` | used only by code in this file | 3 functions (`GetPatchNameFromPopup`, `ResetPatchPopups`, …) | zero-filled |
| `0x102b7fc78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PatchPopupInited` | used only by code in this file | 3 functions (`GetPatchPopupMenu`, `ResetPatchPopups`, …) | zero-filled |
| `0x102b7fc90` | ≤ 21,504 | `__DATA,__bss` | function-local static | file-local | `GetPatchPopupMenu(short, short, objc_object*, bool)::patchPopupMenu` | static in `GetPatchPopupMenu(short, short, objc_object*, bool)` | 2 functions (`GetPatchPopupMenu`, `___cxx_global_array_dtor`) | zero-filled |
| `0x102b85090` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetPatchPopupMenu(short, short, objc_object*, bool)::patchPopupMenu` | static in `GetPatchPopupMenu(short, short, objc_object*, bool)` | 1 function (`GetPatchPopupMenu`) | zero-filled |
| `0x102b85098` | ≤ 21,504 | `__DATA,__bss` | function-local static | file-local | `GetPatchPopupMenu(short, short, objc_object*, bool)::patchPopupMenuSM` | static in `GetPatchPopupMenu(short, short, objc_object*, bool)` | 2 functions (`GetPatchPopupMenu`, `___cxx_global_array_dtor.26`) | zero-filled |
| `0x102b8a498` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetPatchPopupMenu(short, short, objc_object*, bool)::patchPopupMenuSM` | static in `GetPatchPopupMenu(short, short, objc_object*, bool)` | 1 function (`GetPatchPopupMenu`) | zero-filled |
| `0x102b8a4a0` | ≤ 1,024 | `__DATA,__bss` | function-local static | file-local | `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)::patchName` | static in `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)` | 1 function (`GetPatchNameFromPopup`) | zero-filled |
| `0x102b8a8a0` | ≤ 512 | `__DATA,__bss` | function-local static | file-local | `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)::finPatch` | static in `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)` | 1 function (`GetPatchNameFromPopup`) | zero-filled |
| `0x102b8aaa0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)::finPatch` | static in `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)` | 1 function (`GetPatchNameFromPopup`) | zero-filled |
| `0x102b8aaa8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)::initedToNull` | static in `GetPatchNameFromPopup(FIN_PATCH const&, short, short, objc_object*)` | 1 function (`GetPatchNameFromPopup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3cf0` | ≤ 80 | `__DATA,__common` | qualified variable | hidden | `SoundFontSelect::soundFontFileRep` | used by code in this file only | 7 functions (`SoundFontSelect::SetToDefaultSoundFont`, `SoundFontSelect::GetSoundFontFileRep`, …): write 16 at +0x0; write 32 at +0x0; write 32 at +0x10; write 32 at +0x20; write 32 at +0x30; write 16 at +0x40 | zero-filled |
| `0x102bc3d40` | ≤ 1 | `__DATA,__common` | qualified variable | hidden | `SoundFontSelect::isSoundFontFileRepValid` | used by code in this file only | 5 functions (`SoundFontSelect::SetToDefaultSoundFont`, `SoundFontSelect::SetSoundFontFileRep`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3d41` | ≤ 7 | `__DATA,__common` | qualified variable | hidden | `SoundFontSelect::staticInitialized` | used by code in this file only | 6 functions (`SoundFontSelect::GetSoundFontFileRep`, `SoundFontSelect::SetSoundFontFileRep`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
