# MACFILE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 40 of 635 · previous: [CURSORHANDLER.CPP](039-CURSORHANDLER.CPP.md) · next: [MissingFontAnnotationFileHandler.cpp](041-MissingFontAnnotationFileHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b7740` |
| End (exclusive) | `0x1000b981c` |
| Bytes | 8,412 |
| Functions | 38 (38 names) |
| Static initializer | `__GLOBAL__sub_I_MACFILE.CPP` at `0x1000b95f8`, 548 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 4, Objective-C method 29, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 7, file-local 31 |
| Main owners | `FCRuler` 27, `URecentFiles` 6, `FCRulerNotch` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `eplay::PLAYFILE` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |
| Signatures | parameter types for 38, return types for 33; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCRuler`](objective-c-classes.md#class-FCRuler), [`FCRulerNotch`](objective-c-classes.md#class-FCRulerNotch) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 552 more |
| Exception tables | 8 (312 bytes) |
| Objective-C metadata | `FCRuler` 12, `FCRulerNotch` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b7740` | 200 | Objective-C method | file-local | `-[FCRuler initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7808` | 148 | Objective-C method | file-local | `-[FCRuler awakeFromNib]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b789c` | 116 | Objective-C method | file-local | `-[FCRuler dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7910` | 16 | Objective-C method | file-local | `-[FCRuler getPage]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7920` | 20 | Objective-C method | file-local | `-[FCRuler getPageOffset]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7934` | 16 | Objective-C method | file-local | `-[FCRuler viewPercent]` | `short` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7944` | 88 | Objective-C method | file-local | `-[FCRuler setViewPercent:redraw:]` | `void` | setViewPercent: `short`<br>redraw: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b799c` | 16 | Objective-C method | file-local | `-[FCRuler units]` | `int` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b79ac` | 88 | Objective-C method | file-local | `-[FCRuler setUnits:redraw:]` | `void` | setUnits: `int`<br>redraw: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7a04` | 264 | Objective-C method | file-local | `-[FCRuler drawAquaBackground:rulerHeight:]` | `void` | drawAquaBackground: `const struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>rulerHeight: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7b0c` | 68 | Objective-C method | file-local | `-[FCRuler drawDarkAquaBackground:]` | `void` | drawDarkAquaBackground: `const struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7b50` | 152 | Objective-C method | file-local | `-[FCRuler drawFrame:isInDocWindow:isAqua:]` | `void` | drawFrame: `const struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>isInDocWindow: `bool`<br>isAqua: `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b7be8` | 1,560 | Objective-C method | file-local | `-[FCRuler drawRuler:rulerHeight:isInDocWindow:dirtyRect:]` | `void` | drawRuler: `const struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect))<br>rulerHeight: `double`<br>isInDocWindow: `bool`<br>dirtyRect: `struct CGRect *` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8200` | 340 | Objective-C method | file-local | `-[FCRuler drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8354` | 1,020 | Objective-C method | file-local | `-[FCRuler drawSegment:xOrigin:yOrigin:segNumber:endLoc:labelDict:]` | `void` | drawSegment: `struct CGContext *`<br>xOrigin: `double`<br>yOrigin: `double`<br>segNumber: `long long`<br>endLoc: `double`<br>labelDict: `struct __CFDictionary *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8750` | 8 | Objective-C method | file-local | `-[FCRuler acceptsFirstMouse:]` | `bool` | acceptsFirstMouse: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8758` | 444 | Objective-C method | file-local | `-[FCRuler mouseDown:]` | `void` | mouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8914` | 260 | Objective-C method | file-local | `-[FCRuler rightMouseDown:]` | `void` | rightMouseDown: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8a18` | 212 | Objective-C method | file-local | `-[FCRuler calcSegment]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8aec` | 116 | Objective-C method | file-local | `-[FCRuler scaleSegment:viewPercent:]` | `short` | scaleSegment: `anonymous struct *`<br>viewPercent: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8b60` | 364 | Objective-C method | file-local | `-[FCRuler setTicks:]` | `void` | setTicks: `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8ccc` | 88 | Objective-C method | file-local | `-[FCRuler scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8d24` | 116 | Objective-C method | file-local | `-[FCRuler scroll:pageInfo:]` | `void` | scroll: `short`<br>pageInfo: `const struct RulerPageInfo *` (layout: [RulerPageInfo](record-layouts.md#layout-RulerPageInfo)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8d98` | 60 | Objective-C method | file-local | `-[FCRuler synchronizedViewContentBoundsDidChange:]` | `void` | synchronizedViewContentBoundsDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8dd4` | 104 | Objective-C method | file-local | `-[FCRuler syncRulerWithDoc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8e3c` | 436 | Objective-C method | file-local | `-[FCRuler syncRulerWithDoc:]` | `void` | syncRulerWithDoc: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b8ff0` | 132 | Objective-C method | file-local | `+[FCRuler defaultAnimationForKey:]` | `id` | defaultAnimationForKey: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9074` | 108 | Objective-C method | file-local | `-[FCRulerNotch drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b90e0` | 88 | Objective-C method | file-local | `-[FCRulerNotch scrollWheel:]` | `void` | scrollWheel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9138` | 8 | constructor | hidden | `URecentFiles::URecentFiles()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9140` | 52 | destructor | hidden | `URecentFiles::~URecentFiles()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9174` | 4 | destructor | hidden | `URecentFiles::~URecentFiles()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b9178` | 104 | method | hidden | `URecentFiles::LoadRecentFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b91e0` | 464 | method | hidden | `URecentFiles::DoOpenRecentFile(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b93b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000b944c` | 168 | method | hidden | `URecentFiles::FillRecentFilesPopup(UPopupMenu&)` | — | 1. `UPopupMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b94f4` | 260 | method | hidden | `eplay::PLAYFILE::GetPlaybackFileName(eplay::PLAYMODE)` | — | 1. `eplay::PLAYMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |
| `0x1000b95f8` | 548 | static initializer | file-local | `__GLOBAL__sub_I_MACFILE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:40` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0791c` | 104 | cold clone | file-local | `URecentFiles::DoOpenRecentFile(short) (.cold.1)`<br>part of `0x1000b91e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000b91e0; range-inference:40` |
| `0x100b07984` | 64 | cold clone | file-local | `URecentFiles::DoOpenRecentFile(short) (.cold.2)`<br>part of `0x1000b91e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1000b91e0; range-inference:40` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28d60` | ≤ 168 | `__TEXT,__const` | file-local static | file-local | `segmentSpecs` | used only by code in this file | 1 function (`-[FCRuler calcSegment]`) |  |
| `0x100c28e08` | ≤ 40 | `__TEXT,__const` | file-local static | file-local | `segmentScalingStyles` | used only by code in this file | 2 functions (`-[FCRuler scaleSegment:viewPercent:]`, `-[FCRuler setTicks:]`) |  |
| `0x102960910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029609f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960a50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MACFILE.CPP`) | zero-filled |
