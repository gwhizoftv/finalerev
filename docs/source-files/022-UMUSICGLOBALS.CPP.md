# UMUSICGLOBALS.CPP

[Index](../SOURCE-FILES.md) · range 22 of 635 · previous: [AudioUnitSetup.cpp](021-AudioUnitSetup.cpp.md) · next: [EXITAPP.CPP](023-EXITAPP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100057d14` |
| End (exclusive) | `0x100058bac` |
| Bytes | 3,736 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_UMUSICGLOBALS.CPP` at `0x100058b90`, 28 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 3, C function 1, Objective-C method 5, library 2 |
| Linkage | hidden 14, file-local 6 |
| Main owners | `MusicGlobalsRec` 7, `NSAlert(MCAlertExtensions)` 5, (unqualified) 2, `TestRunOptions` 2, `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 2 |
| Cold parts at the end of the code | 1 (72 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100057d14` | 1,288 | C function | hidden | `_main` |
| `0x10005821c` | 48 | destructor | hidden | `TestRunOptions::~TestRunOptions()` |
| `0x10005824c` | 4 | destructor | hidden | `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` |
| `0x100058250` | 48 | destructor | hidden | `TestRunOptions::~TestRunOptions()` |
| `0x100058280` | 4 | destructor | hidden | `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionParser()` |
| `0x100058284` | 304 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayDestructiveOKCancelAlertWithMessage:andInformativeText:]` |
| `0x1000583b4` | 312 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayOKCancelAlertWithMessage:andInformativeText:]` |
| `0x1000584ec` | 136 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayDestructiveOKCancelAlertWithMessageStringID:andInformativeText:]` |
| `0x100058574` | 136 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) displayOKCancelAlertWithMessageStringID:andInformativeText:]` |
| `0x1000585fc` | 536 | Objective-C method | file-local | `+[NSAlert(MCAlertExtensions) overwritingPDFAlertUsingURL:]` |
| `0x100058814` | 4 | library | hidden | `std::__1::shared_ptr<MusicGlobalsRec>::~shared_ptr()` |
| `0x100058818` | 136 | constructor | hidden | `MusicGlobalsRec::MusicGlobalsRec(EHRECT const&)` |
| `0x1000588a0` | 4 | constructor | hidden | `MusicGlobalsRec::MusicGlobalsRec(EHRECT const&)` |
| `0x1000588a4` | 64 | destructor | hidden | `MusicGlobalsRec::~MusicGlobalsRec()` |
| `0x1000588e4` | 4 | destructor | hidden | `MusicGlobalsRec::~MusicGlobalsRec()` |
| `0x1000588e8` | 116 | method | hidden | `MusicGlobalsRec::MusicGlobals_Archive(std::__1::shared_ptr<MusicGlobalsRec>)` |
| `0x10005895c` | 112 | method | hidden | `MusicGlobalsRec::SyncValuesWithActualGlobals()` |
| `0x1000589cc` | 372 | method | hidden | `MusicGlobalsRec::MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec>)` |
| `0x100058b40` | 80 | library | hidden | `std::__1::shared_ptr<MusicGlobalsRec>::~shared_ptr()` |
| `0x100058b90` | 28 | static initializer | file-local | `__GLOBAL__sub_I_UMUSICGLOBALS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b070b0` | 72 | cold clone | file-local | `MusicGlobalsRec::MusicGlobals_Install(std::__1::shared_ptr<MusicGlobalsRec>) (.cold.1)`<br>part of `0x1000589cc` |
