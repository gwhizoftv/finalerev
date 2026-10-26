# FINALEFILER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 34 of 635 · previous: [MMClefObject.mm](033-MMClefObject.mm.md) · next: [FCBaselineView.mm](035-FCBaselineView.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100093bec` |
| End (exclusive) | `0x100098580` |
| Bytes | 18,836 |
| Functions | 77 (77 names) |
| Static initializer | `__GLOBAL__sub_I_FINALEFILER.CPP` at `0x100097d68`, 2,072 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 8, operator 1, C++ function 33, C function 6, Objective-C method 11, block 1, template instantiation 2, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 82 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 47, file-local 30 |
| Main owners | (unqualified) 41, `SynchroScrollView` 11, `ACTIVEFONT` 5, `FinVector<ENIGMAFILE>` 5, `FinaleHelpFolderNotFoundTest` 4 |
| Cold parts at the end of the code | 5 (268 bytes) |
| Signatures | parameter types for 70, return types for 17; see [record layouts](record-layouts.md) |
| Objective-C classes | [`SynchroScrollView`](objective-c-classes.md#class-SynchroScrollView) |
| Data placed here | 69 objects: file-local static 59, function-local static 2, global 1, guard variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 176 exact, plus at most 1,352 more |
| Exception tables | 33 (1,288 bytes) |
| Objective-C metadata | `SynchroScrollView` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100093bec` | 220 | C++ function | hidden | `setfont(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093cc8` | 68 | C++ function | hidden | `setfont(FinUString const&, short, unsigned short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093d0c` | 72 | method | hidden | `ACTIVEFONT::RequestFont(REALFONT const&)` | — | 1. `REALFONT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093d54` | 200 | method | hidden | `ACTIVEFONT::CheckFontRealized() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093e1c` | 496 | method | hidden | `ACTIVEFONT::SetActiveFontStats(float, float, float, float, EDRECT const&)` | — | 1. `float`<br>2. `float`<br>3. `float`<br>4. `float`<br>5. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009400c` | 612 | method | hidden | `ACTIVEFONT::SetDeviceFont(egraf::EGraphicsContext&)` | — | 1. `egraf::EGraphicsContext&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094270` | 260 | method | hidden | `ACTIVEFONT::setscreenfont(REALFONT const&, FinUString const&)` | — | 1. `REALFONT const&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094374` | 8 | Objective-C method | file-local | `+[SynchroScrollView isCompatibleWithResponsiveScrolling]` | `bool` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009437c` | 52 | Objective-C method | file-local | `-[SynchroScrollView initWithCoder:]` | `id` | initWithCoder: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000943b0` | 52 | Objective-C method | file-local | `-[SynchroScrollView initWithFrame:]` | `id` | initWithFrame: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000943e4` | 116 | Objective-C method | file-local | `-[SynchroScrollView dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094458` | 148 | Objective-C method | file-local | `-[SynchroScrollView setSynchronizedScrollView:]` | `void` | setSynchronizedScrollView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000944ec` | 296 | Objective-C method | file-local | `-[SynchroScrollView synchronizedViewContentBoundsDidChange:]` | `void` | synchronizedViewContentBoundsDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094614` | 44 | block | file-local | `___60-[SynchroScrollView synchronizedViewContentBoundsDidChange:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094640` | 124 | Objective-C method | file-local | `-[SynchroScrollView stopSynchronizing]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000946bc` | 160 | Objective-C method | file-local | `-[SynchroScrollView setScrollersForFinView]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009475c` | 316 | Objective-C method | file-local | `-[SynchroScrollView reflectScrolledClipView:]` | `void` | reflectScrolledClipView: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094898` | 16 | Objective-C method | file-local | `-[SynchroScrollView wndController]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000948a8` | 16 | Objective-C method | file-local | `-[SynchroScrollView setWndController:]` | `void` | setWndController: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000948b8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100094954` | 12 | C++ function | hidden | `SetUseExtensionsInSaveAs(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094960` | 12 | C++ function | hidden | `GetUseExtensionsInSaveAs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009496c` | 12 | C++ function | hidden | `GetDidOpenOrSaveAs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094978` | 12 | C++ function | hidden | `SetDidOpenOrSaveAs(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094984` | 320 | C++ function | hidden | `NewFinaleFile(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094ac4` | 344 | C++ function | hidden | `LoadDefaultTemplate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094c1c` | 52 | C++ function | hidden | `new_others()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094c50` | 4 | C++ function | hidden | `ActivateFinaleFile(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094c54` | 456 | C++ function | hidden | `OpenFinaleFile(ENIGMAFILE&, short&, bool, bool, EFILE_TYPE*, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short&`<br>3. `bool`<br>4. `bool`<br>5. `EFILE_TYPE*`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094e1c` | 2,152 | C++ function | hidden | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `FolderSpec const*`<br>4. `bool`<br>5. `bool*`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095684` | 268 | method | hidden | `ENIGMAFILE::AddSuffixToFileName(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095790` | 116 | C++ function | hidden | `OSTypeFromEFILE_TYPE(EFILE_TYPE)` | — | 1. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095804` | 208 | C++ function | hidden | `PromoteTempFile(ENIGMAFILE&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000958d4` | 144 | C++ function | hidden | `GetDefaultFileName(HFSUniStr255&)` | — | 1. `HFSUniStr255&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095964` | 1,064 | C++ function | hidden | `GetFolder(FolderSpec&, EFOLDER, bool, bool, bool)` | — | 1. `FolderSpec&`<br>2. `EFOLDER`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095d8c` | 316 | C++ function | hidden | `GetDefaultFile(ENIGMAFILE&, HFSUniStr255 const*, EFOLDER)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `HFSUniStr255 const*` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255))<br>3. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100095ec8` | 352 | C++ function | hidden | `FinaleFileOpenDlg(EWND, ENIGMAFILE&, FileOpenType, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FileOpenType`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096028` | 868 | C++ function | file-local | `doFinaleFileOpenDlg(EWND, ENIGMAFILE&, FinVector<ENIGMAFILE>&, FileOpenType, bool, FolderSpec const*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FinVector<ENIGMAFILE>&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `FileOpenType`<br>5. `bool`<br>6. `FolderSpec const*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009638c` | 48 | destructor | hidden | `FinVector<ENIGMAFILE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000963bc` | 160 | C++ function | hidden | `FinaleFileOpenDlg(EWND, ENIGMAFILE&, FileOpenType, FolderSpec const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FileOpenType`<br>4. `FolderSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009645c` | 240 | C++ function | hidden | `FinaleMultiFileOpenDlg(EWND, ENIGMAFILE const&, FinVector<ENIGMAFILE>&, FileOpenType)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FinVector<ENIGMAFILE>&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `FileOpenType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009654c` | 788 | C++ function | hidden | `FinaleFileSaveDlg(EWND, ENIGMAFILE&, FileSaveType, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FileSaveType`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096860` | 472 | C++ function | file-local | `GetFolderFromDomainAndPath(FolderSpec&, FinUString const&, unsigned long, NSSearchPathDirectory, int, bool, bool)` | — | 1. `FolderSpec&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `unsigned long`<br>4. `NSSearchPathDirectory`<br>5. `int`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096a38` | 152 | C++ function | hidden | `GetFolderInFinaleApplicationSupport(FolderSpec&, int, bool, bool, bool)` | — | 1. `FolderSpec&`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096ad0` | 256 | C++ function | file-local | `GetFolderInFinaleApplicationSupport(FolderSpec&, FinUString const&, bool, bool, bool)` | — | 1. `FolderSpec&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096bd0` | 48 | destructor | hidden | `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096c00` | 408 | method | hidden | `FinaleHelpFolderNotFoundTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096d98` | 396 | C++ function | hidden | `InitUserLevelFolders()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096f24` | 192 | C++ function | hidden | `OpenDocument(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100096fe4` | 272 | C++ function | hidden | `OpenCocoaDocument(ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000970f4` | 48 | destructor | hidden | `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097124` | 76 | method | hidden | `ftool::FinaleTool::DoSaveFilePrepare()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097170` | 228 | C++ function | file-local | `SaveFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097254` | 296 | template instantiation | hidden | `FinVector<ENIGMAFILE>::AddItem(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009737c` | 260 | operator | hidden | `FinVector<ENIGMAFILE>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097480` | 144 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::__swap_out_circular_buffer(std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>&)` | — | 1. `std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097510` | 124 | library | hidden | `std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ENIGMAFILE>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ENIGMAFILE>&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10009758c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000975d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097600` | 84 | library | hidden | `std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097654` | 200 | C++ function | file-local | `GetCustomizableAppSupportFolder(FolderSpec&, bool, FolderSpec const&, int, bool, bool, bool, bool)` | — | 1. `FolderSpec&`<br>2. `bool`<br>3. `FolderSpec const&`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009771c` | 108 | constructor | hidden | `FinaleHelpFolderNotFoundTest::FinaleHelpFolderNotFoundTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097788` | 252 | C++ function | file-local | `InitFinaleFilesFolder(FolderSpec&, bool, int)` | — | 1. `FolderSpec&`<br>2. `bool`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097884` | 232 | C++ function | file-local | `CreateAliasInMusicFolder(int, FolderSpec&)` | — | 1. `int`<br>2. `FolderSpec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009796c` | 252 | C++ function | file-local | `MakeAliasToFolder(FolderSpec&, FolderSpec&, FileString&)` | — | 1. `FolderSpec&`<br>2. `FolderSpec&`<br>3. `FileString&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097a68` | 104 | library | hidden | `std::__1::__vector_base<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097ad0` | 48 | destructor | hidden | `FinVector<ENIGMAFILE>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097b00` | 12 | template instantiation | hidden | `FinVector<ENIGMAFILE>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097b0c` | 148 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097ba0` | 372 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100097d14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d24` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d54` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100097d68` | 2,072 | static initializer | file-local | `__GLOBAL__sub_I_FINALEFILER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:34` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b076f0` | 80 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.1)`<br>part of `0x100094e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100094e1c; range-inference:34` |
| `0x100b07740` | 36 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.2)`<br>part of `0x100094e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100094e1c; range-inference:34` |
| `0x100b07764` | 80 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.3)`<br>part of `0x100094e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100094e1c; range-inference:34` |
| `0x100b077b4` | 36 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.4)`<br>part of `0x100094e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100094e1c; range-inference:34` |
| `0x100b077d8` | 36 | cold clone | file-local | `SaveFile(ENIGMAFILE&) (.cold.1)`<br>part of `0x100097170` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100097170; range-inference:34` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c28224` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleHelpFolderNotFoundTest` | most functions of `FinaleHelpFolderNotFoundTest` are here |  | `28FinaleHelpFolderNotFoundTest` |
| `0x100c28243` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ENIGMAFILE>` | most functions of `FinVector<ENIGMAFILE>` are here |  | `9FinVectorI10ENIGMAFILEE` |
| `0x1028cfde8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleHelpFolderNotFoundTest` | used by code in this file only | 1 function (`FinaleHelpFolderNotFoundTest::FinaleHelpFolderNotFoundTest`) | 1 group, 3 slots; see Classes |
| `0x1028cfe10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleHelpFolderNotFoundTest` | most functions of `FinaleHelpFolderNotFoundTest` are here |  | single base: `Test` (public) |
| `0x1028cfe28` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ENIGMAFILE>` | virtual functions of `FinVector<ENIGMAFILE>` are in this file | 7 functions (`FinaleFileOpenDlg`, `FinVector<ENIGMAFILE>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028cfe50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ENIGMAFILE>` | most functions of `FinVector<ENIGMAFILE>` are here |  | no base |
| `0x102953d50` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `g_bUseExtensionsInSaveAs` | used only by code in this file | 2 functions (`SetUseExtensionsInSaveAs`, `GetUseExtensionsInSaveAs`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102953d58` | ≤ 104 | `__DATA,__data` | function-local static | hidden | `FinVector<ENIGMAFILE>::operator[](int)::dummy` | static in `FinVector<ENIGMAFILE>::operator[](int)` | 1 function (`FinVector<ENIGMAFILE>::operator[]`) |  |
| `0x102953dc0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ENIGMAFILE>::operator[](int)::dummy` | static in `FinVector<ENIGMAFILE>::operator[](int)` | 1 function (`FinVector<ENIGMAFILE>::operator[]`) |  |
| `0x10295fe18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fe30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fe48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fe60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fe78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fe90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fea8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fec0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fed8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fef0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ff98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ffb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ffc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295ffe0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x10295fff8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960010` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960028` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960040` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960058` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960070` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960088` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x1029600a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x1029600b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x1029600d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x1029600e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960100` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960118` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960130` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960148` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960160` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |
| `0x102960178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029601f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029602a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029602b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029602c8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `DidOpenOrSaveAs` | used only by code in this file | 3 functions (`GetDidOpenOrSaveAs`, `SetDidOpenOrSaveAs`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029602c9` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `GetDefaultFile(ENIGMAFILE&, HFSUniStr255 const*, EFOLDER)::checkedFolder` | static in `GetDefaultFile(ENIGMAFILE&, HFSUniStr255 const*, EFOLDER)` | 1 function (`GetDefaultFile`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbb798` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleHelpFolderNotFoundInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FINALEFILER.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleHelpFolderNotFoundTest`

Vtable `0x1028cfde8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` | [34](034-FINALEFILER.CPP.md) |
| 0 (0) | 1 | function `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` | [34](034-FINALEFILER.CPP.md) |
| 0 (0) | 2 | function `FinaleHelpFolderNotFoundTest::run(TestResult&)` | [34](034-FINALEFILER.CPP.md) |

</details>
### `FinVector<ENIGMAFILE>`

Vtable `0x1028cfe28`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ENIGMAFILE>::~FinVector()` | [34](034-FINALEFILER.CPP.md) |
| 0 (0) | 1 | function `FinVector<ENIGMAFILE>::~FinVector()` | [34](034-FINALEFILER.CPP.md) |
| 0 (0) | 2 | function `FinVector<ENIGMAFILE>::SetSize(int)` | [34](034-FINALEFILER.CPP.md) |

</details>
