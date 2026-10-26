# CAMusicViewLayer.mm

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 64 of 635 · previous: [MusicDocument.mm](063-MusicDocument.mm.md) · next: [TIPDLG.CPP](065-TIPDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10010db64` |
| End (exclusive) | `0x1001121e4` |
| Bytes | 18,048 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_CAMusicViewLayer.mm` at `0x100111f98`, 588 bytes |
| Types | static initializer 1, constructor 1, C++ function 2, C function 4, Objective-C method 85, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 106 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 91 |
| Main owners | `FCPageFormatDlgController` 70, `CAMusicViewLayer` 9, (unqualified) 7, `FCPageFormatForScore` 3, `FCPageFormatForParts` 3 |
| Cold parts at the end of the code | 9 (420 bytes) |
| Signatures | parameter types for 93, return types for 87; see [record layouts](record-layouts.md) |
| Objective-C classes | [`CAMusicViewLayer`](objective-c-classes.md#class-CAMusicViewLayer), [`FCPageFormatDlgController`](objective-c-classes.md#class-FCPageFormatDlgController), [`FCPageFormatForParts`](objective-c-classes.md#class-FCPageFormatForParts), [`FCPageFormatForScore`](objective-c-classes.md#class-FCPageFormatForScore) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 8 (376 bytes) |
| Objective-C metadata | `FCPageFormatDlgController` 61, `CAMusicViewLayer` 7, `FCPageFormatForScore` 4, `FCPageFormatForParts` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10010db64` | 200 | Objective-C method | file-local | `-[FCPageFormatDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010dc2c` | 200 | Objective-C method | file-local | `-[FCPageFormatDlgController initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010dcf4` | 112 | Objective-C method | file-local | `-[FCPageFormatDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010dd64` | 1,120 | Objective-C method | file-local | `-[FCPageFormatDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010e1c4` | 732 | Objective-C method | file-local | `-[FCPageFormatDlgController onInitDialog]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010e4a0` | 1,256 | Objective-C method | file-local | `-[FCPageFormatDlgController initPopup]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010e988` | 652 | Objective-C method | file-local | `-[FCPageFormatDlgController gatherDlgUserItems:]` | `void` | gatherDlgUserItems: `struct PAGEFORMAT *` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010ec14` | 1,472 | Objective-C method | file-local | `-[FCPageFormatDlgController setDlgUserItems:]` | `void` | setDlgUserItems: `const struct PAGEFORMAT *` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f1d4` | 184 | Objective-C method | file-local | `-[FCPageFormatDlgController findPageSizeForHeight:width:]` | `long long` | findPageSizeForHeight: `int`<br>width: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f28c` | 216 | Objective-C method | file-local | `-[FCPageFormatDlgController onChangePageSizeEdit]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f364` | 336 | Objective-C method | file-local | `-[FCPageFormatDlgController setResultingStaffSize]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f4b4` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f4c4` | 1,088 | Objective-C method | file-local | `-[FCPageFormatDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f904` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10010f9a0` | 4 | Objective-C method | file-local | `-[FCPageFormatDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010f9a4` | 168 | Objective-C method | file-local | `-[FCPageFormatDlgController onFacingPages:]` | `void` | onFacingPages: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fa4c` | 80 | Objective-C method | file-local | `-[FCPageFormatDlgController onFirstPage:]` | `void` | onFirstPage: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fa9c` | 144 | Objective-C method | file-local | `-[FCPageFormatDlgController onFirstSys:]` | `void` | onFirstSys: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fb2c` | 188 | Objective-C method | file-local | `-[FCPageFormatDlgController onSelChangeUnitsPopup:]` | `void` | onSelChangeUnitsPopup: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fbe8` | 252 | Objective-C method | file-local | `-[FCPageFormatDlgController onSelChangeSizePopup:]` | `void` | onSelChangeSizePopup: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fce4` | 224 | Objective-C method | file-local | `-[FCPageFormatDlgController onChangeOrientation:]` | `void` | onChangeOrientation: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x10010fdc4` | 2,272 | Objective-C method | file-local | `-[FCPageFormatDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x1001106a4` | 352 | Objective-C method | file-local | `-[FCPageFormatDlgController isValidDimension:]` | `bool` | isValidDimension: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110804` | 288 | Objective-C method | file-local | `-[FCPageFormatDlgController isValidScale:]` | `bool` | isValidScale: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110924` | 472 | Objective-C method | file-local | `-[FCPageFormatDlgController isValidMargin:]` | `bool` | isValidMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110afc` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidPageWidth]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b0c` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidPageWidth:]` | `void` | setLastValidPageWidth: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b18` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidPageHeight]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b28` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidPageHeight:]` | `void` | setLastValidPageHeight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b34` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidStaffHeight]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b44` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidStaffHeight:]` | `void` | setLastValidStaffHeight: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b50` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidPageScale]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b60` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidPageScale:]` | `void` | setLastValidPageScale: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b6c` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemScale]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b7c` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemScale:]` | `void` | setLastValidSystemScale: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b88` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemTopMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110b98` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemTopMargin:]` | `void` | setLastValidSystemTopMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110ba4` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemLeftMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bb4` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemLeftMargin:]` | `void` | setLastValidSystemLeftMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bc0` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemRightMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bd0` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemRightMargin:]` | `void` | setLastValidSystemRightMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bdc` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemBottomMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bec` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemBottomMargin:]` | `void` | setLastValidSystemBottomMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110bf8` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidSystemDistance]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c08` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidSystemDistance:]` | `void` | setLastValidSystemDistance: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c14` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidFirstStaffTopMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c24` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidFirstStaffTopMargin:]` | `void` | setLastValidFirstStaffTopMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c30` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c40` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidFirstStaffLeftMargin:]` | `void` | setLastValidFirstStaffLeftMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c4c` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidFirstStaffTopDistance]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c5c` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidFirstStaffTopDistance:]` | `void` | setLastValidFirstStaffTopDistance: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c68` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidLeftPageTopMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c78` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidLeftPageTopMargin:]` | `void` | setLastValidLeftPageTopMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c84` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110c94` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidLeftPageLeftMargin:]` | `void` | setLastValidLeftPageLeftMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110ca0` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidLeftPageRightMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110cb0` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidLeftPageRightMargin:]` | `void` | setLastValidLeftPageRightMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110cbc` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidLeftPageBottomMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110ccc` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidLeftPageBottomMargin:]` | `void` | setLastValidLeftPageBottomMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110cd8` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidRightPageTopMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110ce8` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidRightPageTopMargin:]` | `void` | setLastValidRightPageTopMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110cf4` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidRightPageLeftMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d04` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidRightPageLeftMargin:]` | `void` | setLastValidRightPageLeftMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d10` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidRightPageRightMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d20` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidRightPageRightMargin:]` | `void` | setLastValidRightPageRightMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d2c` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidRightPageBottomMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d3c` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidRightPageBottomMargin:]` | `void` | setLastValidRightPageBottomMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d48` | 16 | Objective-C method | file-local | `-[FCPageFormatDlgController lastValidFirstPageTopMargin]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d58` | 12 | Objective-C method | file-local | `-[FCPageFormatDlgController setLastValidFirstPageTopMargin:]` | `void` | setLastValidFirstPageTopMargin: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d64` | 4 | Objective-C method | file-local | `-[FCPageFormatDlgController .cxx_destruct]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d68` | 48 | Objective-C method | file-local | `-[FCPageFormatDlgController .cxx_construct]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110d98` | 288 | Objective-C method | file-local | `-[FCPageFormatForScore initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110eb8` | 288 | Objective-C method | file-local | `-[FCPageFormatForScore initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110fd8` | 12 | Objective-C method | file-local | `-[FCPageFormatForScore onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100110fe4` | 288 | Objective-C method | file-local | `-[FCPageFormatForParts initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111104` | 288 | Objective-C method | file-local | `-[FCPageFormatForParts initWithWindowNibName:]` | `id` | initWithWindowNibName: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111224` | 12 | Objective-C method | file-local | `-[FCPageFormatForParts onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111230` | 68 | constructor | hidden | `PAGEFORMAT::PAGEFORMAT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111274` | 72 | library | hidden | `std::__1::__deque_base<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001112bc` | 288 | library | hidden | `std::__1::__deque_base<std::__1::pair<FinUString, FinUString>, std::__1::allocator<std::__1::pair<FinUString, FinUString>>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001113dc` | 76 | library | hidden | `std::__1::__split_buffer<std::__1::pair<FinUString, FinUString>*, std::__1::allocator<std::__1::pair<FinUString, FinUString>*>>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100111428` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111438` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111448` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111450` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111458` | 800 | C++ function | hidden | `TileDocumentWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111778` | 740 | C++ function | hidden | `CascadeDocumentWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111a5c` | 52 | Objective-C method | file-local | `-[CAMusicViewLayer setContentsScale:]` | `void` | setContentsScale: `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111a90` | 572 | Objective-C method | file-local | `-[CAMusicViewLayer drawInContext:]` | `void` | drawInContext: `struct CGContext *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111ccc` | 620 | Objective-C method | file-local | `-[CAMusicViewLayer drawOnePageOfMusicWithScale:whichPage:pageLeft:pageTop:pageHeight:]` | `void` | drawOnePageOfMusicWithScale: `short`<br>whichPage: `unsigned long long`<br>pageLeft: `int`<br>pageTop: `int`<br>pageHeight: `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f38` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer controller]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f48` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer setController:]` | `void` | setController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f58` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer musicDocument]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f68` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer setMusicDocument:]` | `void` | setMusicDocument: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f78` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer pageThisLayerWillDisplay]` | `unsigned long long` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f88` | 16 | Objective-C method | file-local | `-[CAMusicViewLayer setPageThisLayerWillDisplay:]` | `void` | setPageThisLayerWillDisplay: `unsigned long long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x100111f98` | 588 | static initializer | file-local | `__GLOBAL__sub_I_CAMusicViewLayer.mm` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:64` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b08fb8` | 104 | cold clone | file-local | `-[FCPageFormatDlgController onOK:].cold.1`<br>part of `0x10010f4c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010f4c4; range-inference:64` |
| `0x100b09020` | 36 | cold clone | file-local | `-[FCPageFormatDlgController onOK:].cold.2`<br>part of `0x10010f4c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010f4c4; range-inference:64` |
| `0x100b09044` | 36 | cold clone | file-local | `-[FCPageFormatDlgController onOK:].cold.3`<br>part of `0x10010f4c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010f4c4; range-inference:64` |
| `0x100b09068` | 36 | cold clone | file-local | `-[FCPageFormatDlgController onOK:].cold.4`<br>part of `0x10010f4c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10010f4c4; range-inference:64` |
| `0x100b0908c` | 36 | cold clone | file-local | `-[FCPageFormatForScore initWithWindow:].cold.1`<br>part of `0x100110d98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100110d98; range-inference:64` |
| `0x100b090b0` | 36 | cold clone | file-local | `-[FCPageFormatForScore initWithWindowNibName:].cold.1`<br>part of `0x100110eb8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100110eb8; range-inference:64` |
| `0x100b090d4` | 36 | cold clone | file-local | `-[FCPageFormatForParts initWithWindow:].cold.1`<br>part of `0x100110fe4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100110fe4; range-inference:64` |
| `0x100b090f8` | 36 | cold clone | file-local | `-[FCPageFormatForParts initWithWindowNibName:].cold.1`<br>part of `0x100111104` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100111104; range-inference:64` |
| `0x100b0911c` | 64 | cold clone | file-local | `-[CAMusicViewLayer drawInContext:].cold.1`<br>part of `0x100111a90` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100111a90; range-inference:64` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102962918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102962928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029629f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962a68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CAMusicViewLayer.mm`) | zero-filled |
