# MACFILE.CPP

[Index](../SOURCE-FILES.md) · range 40 of 635 · previous: [CURSORHANDLER.CPP](039-CURSORHANDLER.CPP.md) · next: [MissingFontAnnotationFileHandler.cpp](041-MissingFontAnnotationFileHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b7740` |
| End (exclusive) | `0x1000b981c` |
| Bytes | 8,412 |
| Functions | 38 (38 names) |
| Static initializer | `__GLOBAL__sub_I_MACFILE.CPP` at `0x1000b95f8`, 548 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 4, Objective-C method 29, library 1 |
| Linkage | hidden 7, file-local 31 |
| Main owners | `FCRuler` 27, `URecentFiles` 6, `FCRulerNotch` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `eplay::PLAYFILE` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000b7740` | 200 | Objective-C method | file-local | `-[FCRuler initWithFrame:]` |
| `0x1000b7808` | 148 | Objective-C method | file-local | `-[FCRuler awakeFromNib]` |
| `0x1000b789c` | 116 | Objective-C method | file-local | `-[FCRuler dealloc]` |
| `0x1000b7910` | 16 | Objective-C method | file-local | `-[FCRuler getPage]` |
| `0x1000b7920` | 20 | Objective-C method | file-local | `-[FCRuler getPageOffset]` |
| `0x1000b7934` | 16 | Objective-C method | file-local | `-[FCRuler viewPercent]` |
| `0x1000b7944` | 88 | Objective-C method | file-local | `-[FCRuler setViewPercent:redraw:]` |
| `0x1000b799c` | 16 | Objective-C method | file-local | `-[FCRuler units]` |
| `0x1000b79ac` | 88 | Objective-C method | file-local | `-[FCRuler setUnits:redraw:]` |
| `0x1000b7a04` | 264 | Objective-C method | file-local | `-[FCRuler drawAquaBackground:rulerHeight:]` |
| `0x1000b7b0c` | 68 | Objective-C method | file-local | `-[FCRuler drawDarkAquaBackground:]` |
| `0x1000b7b50` | 152 | Objective-C method | file-local | `-[FCRuler drawFrame:isInDocWindow:isAqua:]` |
| `0x1000b7be8` | 1,560 | Objective-C method | file-local | `-[FCRuler drawRuler:rulerHeight:isInDocWindow:dirtyRect:]` |
| `0x1000b8200` | 340 | Objective-C method | file-local | `-[FCRuler drawRect:]` |
| `0x1000b8354` | 1,020 | Objective-C method | file-local | `-[FCRuler drawSegment:xOrigin:yOrigin:segNumber:endLoc:labelDict:]` |
| `0x1000b8750` | 8 | Objective-C method | file-local | `-[FCRuler acceptsFirstMouse:]` |
| `0x1000b8758` | 444 | Objective-C method | file-local | `-[FCRuler mouseDown:]` |
| `0x1000b8914` | 260 | Objective-C method | file-local | `-[FCRuler rightMouseDown:]` |
| `0x1000b8a18` | 212 | Objective-C method | file-local | `-[FCRuler calcSegment]` |
| `0x1000b8aec` | 116 | Objective-C method | file-local | `-[FCRuler scaleSegment:viewPercent:]` |
| `0x1000b8b60` | 364 | Objective-C method | file-local | `-[FCRuler setTicks:]` |
| `0x1000b8ccc` | 88 | Objective-C method | file-local | `-[FCRuler scrollWheel:]` |
| `0x1000b8d24` | 116 | Objective-C method | file-local | `-[FCRuler scroll:pageInfo:]` |
| `0x1000b8d98` | 60 | Objective-C method | file-local | `-[FCRuler synchronizedViewContentBoundsDidChange:]` |
| `0x1000b8dd4` | 104 | Objective-C method | file-local | `-[FCRuler syncRulerWithDoc]` |
| `0x1000b8e3c` | 436 | Objective-C method | file-local | `-[FCRuler syncRulerWithDoc:]` |
| `0x1000b8ff0` | 132 | Objective-C method | file-local | `+[FCRuler defaultAnimationForKey:]` |
| `0x1000b9074` | 108 | Objective-C method | file-local | `-[FCRulerNotch drawRect:]` |
| `0x1000b90e0` | 88 | Objective-C method | file-local | `-[FCRulerNotch scrollWheel:]` |
| `0x1000b9138` | 8 | constructor | hidden | `URecentFiles::URecentFiles()` |
| `0x1000b9140` | 52 | destructor | hidden | `URecentFiles::~URecentFiles()` |
| `0x1000b9174` | 4 | destructor | hidden | `URecentFiles::~URecentFiles()` |
| `0x1000b9178` | 104 | method | hidden | `URecentFiles::LoadRecentFiles()` |
| `0x1000b91e0` | 464 | method | hidden | `URecentFiles::DoOpenRecentFile(short)` |
| `0x1000b93b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1000b944c` | 168 | method | hidden | `URecentFiles::FillRecentFilesPopup(UPopupMenu&)` |
| `0x1000b94f4` | 260 | method | hidden | `eplay::PLAYFILE::GetPlaybackFileName(eplay::PLAYMODE)` |
| `0x1000b95f8` | 548 | static initializer | file-local | `__GLOBAL__sub_I_MACFILE.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0791c` | 104 | cold clone | file-local | `URecentFiles::DoOpenRecentFile(short) (.cold.1)`<br>part of `0x1000b91e0` |
| `0x100b07984` | 64 | cold clone | file-local | `URecentFiles::DoOpenRecentFile(short) (.cold.2)`<br>part of `0x1000b91e0` |
