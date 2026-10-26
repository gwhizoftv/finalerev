# FINALEFILER.CPP

[Index](../SOURCE-FILES.md) · range 34 of 635 · previous: [MMClefObject.mm](033-MMClefObject.mm.md) · next: [FCBaselineView.mm](035-FCBaselineView.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100093bec` |
| End (exclusive) | `0x100098580` |
| Bytes | 18,836 |
| Functions | 77 (77 names) |
| Static initializer | `__GLOBAL__sub_I_FINALEFILER.CPP` at `0x100097d68`, 2,072 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 8, operator 1, C++ function 33, C function 6, Objective-C method 11, block 1, template instantiation 2, library 9 |
| Linkage | hidden 47, file-local 30 |
| Main owners | (unqualified) 41, `SynchroScrollView` 11, `ACTIVEFONT` 5, `FinVector<ENIGMAFILE>` 5, `FinaleHelpFolderNotFoundTest` 4 |
| Cold parts at the end of the code | 5 (268 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100093bec` | 220 | C++ function | hidden | `setfont(unsigned short)` |
| `0x100093cc8` | 68 | C++ function | hidden | `setfont(FinUString const&, short, unsigned short)` |
| `0x100093d0c` | 72 | method | hidden | `ACTIVEFONT::RequestFont(REALFONT const&)` |
| `0x100093d54` | 200 | method | hidden | `ACTIVEFONT::CheckFontRealized() const` |
| `0x100093e1c` | 496 | method | hidden | `ACTIVEFONT::SetActiveFontStats(float, float, float, float, EDRECT const&)` |
| `0x10009400c` | 612 | method | hidden | `ACTIVEFONT::SetDeviceFont(egraf::EGraphicsContext&)` |
| `0x100094270` | 260 | method | hidden | `ACTIVEFONT::setscreenfont(REALFONT const&, FinUString const&)` |
| `0x100094374` | 8 | Objective-C method | file-local | `+[SynchroScrollView isCompatibleWithResponsiveScrolling]` |
| `0x10009437c` | 52 | Objective-C method | file-local | `-[SynchroScrollView initWithCoder:]` |
| `0x1000943b0` | 52 | Objective-C method | file-local | `-[SynchroScrollView initWithFrame:]` |
| `0x1000943e4` | 116 | Objective-C method | file-local | `-[SynchroScrollView dealloc]` |
| `0x100094458` | 148 | Objective-C method | file-local | `-[SynchroScrollView setSynchronizedScrollView:]` |
| `0x1000944ec` | 296 | Objective-C method | file-local | `-[SynchroScrollView synchronizedViewContentBoundsDidChange:]` |
| `0x100094614` | 44 | block | file-local | `___60-[SynchroScrollView synchronizedViewContentBoundsDidChange:]_block_invoke` |
| `0x100094640` | 124 | Objective-C method | file-local | `-[SynchroScrollView stopSynchronizing]` |
| `0x1000946bc` | 160 | Objective-C method | file-local | `-[SynchroScrollView setScrollersForFinView]` |
| `0x10009475c` | 316 | Objective-C method | file-local | `-[SynchroScrollView reflectScrolledClipView:]` |
| `0x100094898` | 16 | Objective-C method | file-local | `-[SynchroScrollView wndController]` |
| `0x1000948a8` | 16 | Objective-C method | file-local | `-[SynchroScrollView setWndController:]` |
| `0x1000948b8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100094954` | 12 | C++ function | hidden | `SetUseExtensionsInSaveAs(bool)` |
| `0x100094960` | 12 | C++ function | hidden | `GetUseExtensionsInSaveAs()` |
| `0x10009496c` | 12 | C++ function | hidden | `GetDidOpenOrSaveAs()` |
| `0x100094978` | 12 | C++ function | hidden | `SetDidOpenOrSaveAs(bool)` |
| `0x100094984` | 320 | C++ function | hidden | `NewFinaleFile(bool, bool)` |
| `0x100094ac4` | 344 | C++ function | hidden | `LoadDefaultTemplate()` |
| `0x100094c1c` | 52 | C++ function | hidden | `new_others()` |
| `0x100094c50` | 4 | C++ function | hidden | `ActivateFinaleFile(short)` |
| `0x100094c54` | 456 | C++ function | hidden | `OpenFinaleFile(ENIGMAFILE&, short&, bool, bool, EFILE_TYPE*, bool, bool)` |
| `0x100094e1c` | 2,152 | C++ function | hidden | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool)` |
| `0x100095684` | 268 | method | hidden | `ENIGMAFILE::AddSuffixToFileName(int)` |
| `0x100095790` | 116 | C++ function | hidden | `OSTypeFromEFILE_TYPE(EFILE_TYPE)` |
| `0x100095804` | 208 | C++ function | hidden | `PromoteTempFile(ENIGMAFILE&, ENIGMAFILE&)` |
| `0x1000958d4` | 144 | C++ function | hidden | `GetDefaultFileName(HFSUniStr255&)` |
| `0x100095964` | 1,064 | C++ function | hidden | `GetFolder(FolderSpec&, EFOLDER, bool, bool, bool)` |
| `0x100095d8c` | 316 | C++ function | hidden | `GetDefaultFile(ENIGMAFILE&, HFSUniStr255 const*, EFOLDER)` |
| `0x100095ec8` | 352 | C++ function | hidden | `FinaleFileOpenDlg(EWND, ENIGMAFILE&, FileOpenType, bool)` |
| `0x100096028` | 868 | C++ function | file-local | `doFinaleFileOpenDlg(EWND, ENIGMAFILE&, FinVector<ENIGMAFILE>&, FileOpenType, bool, FolderSpec const*, bool)` |
| `0x10009638c` | 48 | destructor | hidden | `FinVector<ENIGMAFILE>::~FinVector()` |
| `0x1000963bc` | 160 | C++ function | hidden | `FinaleFileOpenDlg(EWND, ENIGMAFILE&, FileOpenType, FolderSpec const&)` |
| `0x10009645c` | 240 | C++ function | hidden | `FinaleMultiFileOpenDlg(EWND, ENIGMAFILE const&, FinVector<ENIGMAFILE>&, FileOpenType)` |
| `0x10009654c` | 788 | C++ function | hidden | `FinaleFileSaveDlg(EWND, ENIGMAFILE&, FileSaveType, bool, bool)` |
| `0x100096860` | 472 | C++ function | file-local | `GetFolderFromDomainAndPath(FolderSpec&, FinUString const&, unsigned long, NSSearchPathDirectory, int, bool, bool)` |
| `0x100096a38` | 152 | C++ function | hidden | `GetFolderInFinaleApplicationSupport(FolderSpec&, int, bool, bool, bool)` |
| `0x100096ad0` | 256 | C++ function | file-local | `GetFolderInFinaleApplicationSupport(FolderSpec&, FinUString const&, bool, bool, bool)` |
| `0x100096bd0` | 48 | destructor | hidden | `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` |
| `0x100096c00` | 408 | method | hidden | `FinaleHelpFolderNotFoundTest::run(TestResult&)` |
| `0x100096d98` | 396 | C++ function | hidden | `InitUserLevelFolders()` |
| `0x100096f24` | 192 | C++ function | hidden | `OpenDocument(bool)` |
| `0x100096fe4` | 272 | C++ function | hidden | `OpenCocoaDocument(ENIGMAFILE&, bool)` |
| `0x1000970f4` | 48 | destructor | hidden | `FinaleHelpFolderNotFoundTest::~FinaleHelpFolderNotFoundTest()` |
| `0x100097124` | 76 | method | hidden | `ftool::FinaleTool::DoSaveFilePrepare()` |
| `0x100097170` | 228 | C++ function | file-local | `SaveFile(ENIGMAFILE&)` |
| `0x100097254` | 296 | template instantiation | hidden | `FinVector<ENIGMAFILE>::AddItem(ENIGMAFILE const&)` |
| `0x10009737c` | 260 | operator | hidden | `FinVector<ENIGMAFILE>::operator[](int)` |
| `0x100097480` | 144 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::__swap_out_circular_buffer(std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>&)` |
| `0x100097510` | 124 | library | hidden | `std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ENIGMAFILE>&)` |
| `0x10009758c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000975d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100097600` | 84 | library | hidden | `std::__1::__split_buffer<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>&>::~__split_buffer()` |
| `0x100097654` | 200 | C++ function | file-local | `GetCustomizableAppSupportFolder(FolderSpec&, bool, FolderSpec const&, int, bool, bool, bool, bool)` |
| `0x10009771c` | 108 | constructor | hidden | `FinaleHelpFolderNotFoundTest::FinaleHelpFolderNotFoundTest()` |
| `0x100097788` | 252 | C++ function | file-local | `InitFinaleFilesFolder(FolderSpec&, bool, int)` |
| `0x100097884` | 232 | C++ function | file-local | `CreateAliasInMusicFolder(int, FolderSpec&)` |
| `0x10009796c` | 252 | C++ function | file-local | `MakeAliasToFolder(FolderSpec&, FolderSpec&, FileString&)` |
| `0x100097a68` | 104 | library | hidden | `std::__1::__vector_base<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::~__vector_base()` |
| `0x100097ad0` | 48 | destructor | hidden | `FinVector<ENIGMAFILE>::~FinVector()` |
| `0x100097b00` | 12 | template instantiation | hidden | `FinVector<ENIGMAFILE>::SetSize(int)` |
| `0x100097b0c` | 148 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::resize(unsigned long)` |
| `0x100097ba0` | 372 | library | hidden | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::__append(unsigned long)` |
| `0x100097d14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100097d24` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100097d3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100097d4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100097d54` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100097d60` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100097d68` | 2,072 | static initializer | file-local | `__GLOBAL__sub_I_FINALEFILER.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b076f0` | 80 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.1)`<br>part of `0x100094e1c` |
| `0x100b07740` | 36 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.2)`<br>part of `0x100094e1c` |
| `0x100b07764` | 80 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.3)`<br>part of `0x100094e1c` |
| `0x100b077b4` | 36 | cold clone | file-local | `SaveFinaleFile(ENIGMAFILE&, bool, FolderSpec const*, bool, bool*, bool, bool) (.cold.4)`<br>part of `0x100094e1c` |
| `0x100b077d8` | 36 | cold clone | file-local | `SaveFile(ENIGMAFILE&) (.cold.1)`<br>part of `0x100097170` |
