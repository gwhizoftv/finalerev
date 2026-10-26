# BeamAltMarkup.cpp

[Index](../SOURCE-FILES.md) · range 182 of 635 · previous: [RealizedInstalledFontSMuFL.cpp](181-RealizedInstalledFontSMuFL.cpp.md) · next: [PlayDumpMarkup.cpp](183-PlayDumpMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100330f94` |
| End (exclusive) | `0x10033639c` |
| Bytes | 21,512 |
| Functions | 105 (105 names) |
| Static initializer | `__GLOBAL__sub_I_BeamAltMarkup.cpp` at `0x100335ef8`, 1,188 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 81, operator 1, C++ function 4, library 8 |
| Linkage | hidden 98, file-local 7 |
| Main owners | `XFile` 56, `BeamAlt` 13, `XSubFile` 7, (unqualified) 5, `MAC_URLBOOKMARK_RECORD` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100330f94` | 256 | C++ function | hidden | `FinaleStaff(EDC, int, int, int, int)` |
| `0x100331094` | 12 | C++ function | hidden | `GetEmbedGraphicByDefault()` |
| `0x1003310a0` | 12 | C++ function | hidden | `SetEmbedGraphicByDefault(bool)` |
| `0x1003310ac` | 344 | constructor | hidden | `XFile::XFile(short, bool, unsigned short, EFILE_MODE, FileOpenType, FileSaveType, ENIGMAFILE const*, ENIGMAFILE const*, OthersTagSet)` |
| `0x100331204` | 148 | method | hidden | `FILEDESC::GetTags(OthersTagSet, short&, short&, short&, short&, short&)` |
| `0x100331298` | 124 | method | hidden | `XFile::CreateXFileFromGraphic(unsigned short, ENIGMAFILE&)` |
| `0x100331314` | 160 | method | hidden | `XFile::CreateXFileFromEfile(EFILE_MODE, ENIGMAFILE*, ENIGMAFILE const*, OthersTagSet, short, unsigned short)` |
| `0x1003313b4` | 244 | method | hidden | `XFile::SaveRecord(bool, bool)` |
| `0x1003314a8` | 312 | method | hidden | `FILEDESC::Delete(OthersTagSet, short)` |
| `0x1003315e0` | 388 | method | hidden | `FILEDESC::Duplicate(OthersTagSet, unsigned short)` |
| `0x100331764` | 192 | constructor | hidden | `XFile::XFile(XFile const&, bool)` |
| `0x100331824` | 256 | method | hidden | `XFile::Copy(XFile const&, bool, bool)` |
| `0x100331924` | 4 | constructor | hidden | `XFile::XFile(XFile const&, bool)` |
| `0x100331928` | 56 | operator | hidden | `XFile::operator=(XFile const&)` |
| `0x100331960` | 64 | destructor | hidden | `XFile::~XFile()` |
| `0x1003319a0` | 64 | destructor | hidden | `XFile::~XFile()` |
| `0x1003319e0` | 216 | method | hidden | `XFile::CreateXFileFromDescriptor(short, ENIGMAFILE const*, unsigned short, OthersTagSet)` |
| `0x100331ab8` | 180 | method | hidden | `XFile::LoadRecord(bool, bool, bool*)` |
| `0x100331b6c` | 132 | method | hidden | `XFile::CreateAudioXFileFromEfile(ENIGMAFILE*, bool)` |
| `0x100331bf0` | 124 | method | hidden | `XFile::CreateMidiDeviceXFileFromDescriptor(short)` |
| `0x100331c6c` | 200 | method | hidden | `XFile::CreateMidiDeviceXFileFromEfile(ENIGMAFILE*, short)` |
| `0x100331d34` | 304 | method | hidden | `XFile::CreateXFileFromOpenDialog(EWND, FileOpenType, bool, bool, OthersTagSet)` |
| `0x100331e64` | 188 | method | hidden | `XFile::GetRecord(EWND, bool, bool, bool)` |
| `0x100331f20` | 184 | method | hidden | `XFile::CreateXFileFromSaveDialog(EWND, FileSaveType, OthersTagSet)` |
| `0x100331fd8` | 116 | method | hidden | `XFile::CreateXSubFile(XFile const&, long, long)` |
| `0x10033204c` | 140 | method | hidden | `XFile::LoadPath(FILEDESC const&, bool*)` |
| `0x1003320d8` | 492 | method | hidden | `XFile::FindFile()` |
| `0x1003322c4` | 36 | method | hidden | `XFile::DeleteRecord()` |
| `0x1003322e8` | 896 | method | hidden | `XFile::SavePath(FILEDESC&) const` |
| `0x100332668` | 212 | method | hidden | `XFile::GetName() const` |
| `0x10033273c` | 8 | method | hidden | `XFile::CopyCFName() const` |
| `0x100332744` | 544 | method | hidden | `XFile::CopyCFPartialPath() const` |
| `0x100332964` | 412 | method | hidden | `XFile::CopyCFFullPath() const` |
| `0x100332b00` | 120 | method | hidden | `XFile::IsRelativePath() const` |
| `0x100332b78` | 132 | method | hidden | `XFile::GetMidiDeviceFileFullPath(FinUString&)` |
| `0x100332bfc` | 476 | method | hidden | `XFile::GetFullPath(bool, bool) const` |
| `0x100332dd8` | 8 | method | hidden | `XFile::SetFullPath(FinUString const&)` |
| `0x100332de0` | 368 | method | hidden | `XFile::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` |
| `0x100332f50` | 380 | method | hidden | `MAC_ALIAS_RECORD::Save(short, unsigned short)` |
| `0x1003330cc` | 608 | method | hidden | `MAC_ALIAS_RECORD::Load(short, unsigned short)` |
| `0x10033332c` | 60 | method | hidden | `MAC_URLBOOKMARK_RECORD::SetURLBookmarkData(__CFData const*)` |
| `0x100333368` | 236 | method | hidden | `MAC_URLBOOKMARK_RECORD::Save(short, unsigned short)` |
| `0x100333454` | 336 | method | hidden | `MAC_URLBOOKMARK_RECORD::Load(short, unsigned short)` |
| `0x1003335a4` | 448 | method | hidden | `MAC_URLBOOKMARK_RECORD::SetFromURLBookmark(ENIGMAFILE&)` |
| `0x100333764` | 400 | method | hidden | `XFile::LoadPathFromPathDosPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` |
| `0x1003338f4` | 220 | method | hidden | `XFile::LoadPathFromPathMacFSSpecOrPathMacAlias(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` |
| `0x1003339d0` | 112 | method | hidden | `XFile::LoadPathFromPathMacURLBookmark(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` |
| `0x100333a40` | 724 | method | hidden | `XFile::LoadPathFromPathMacPosixPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` |
| `0x100333d14` | 156 | method | hidden | `XFile::ChooseFile(EWND, bool)` |
| `0x100333db0` | 388 | method | hidden | `FILEDESC::IsRelativePath(short) const` |
| `0x100333f34` | 260 | method | hidden | `XFile::GetFileType()` |
| `0x100334038` | 64 | method | hidden | `XFile::IsNativeGraphicType() const` |
| `0x100334078` | 192 | method | hidden | `XFile::CopyFilePath(ENIGMAFILE const&)` |
| `0x100334138` | 56 | method | hidden | `XFile::IsMissing()` |
| `0x100334170` | 472 | method | hidden | `XFile::SetEmbedded(EWND, bool, ENIGMAFILE const*)` |
| `0x100334348` | 128 | method | hidden | `XFile::Open()` |
| `0x1003343c8` | 28 | method | hidden | `XFile::SetPos(int)` |
| `0x1003343e4` | 56 | method | hidden | `XFile::Close()` |
| `0x10033441c` | 28 | method | hidden | `XFile::Read(int, void*)` |
| `0x100334438` | 8 | method | hidden | `XFile::GetEOF() const` |
| `0x100334440` | 28 | method | hidden | `XFile::GetPos()` |
| `0x10033445c` | 508 | method | hidden | `XFile::ScanFile(char const*, char*, short)` |
| `0x100334658` | 80 | method | hidden | `XFile::OpenFile()` |
| `0x1003346a8` | 8 | method | hidden | `XFile::CloseFile()` |
| `0x1003346b0` | 152 | method | hidden | `XFile::ReadFile(int, void*)` |
| `0x100334748` | 124 | method | hidden | `XFile::WriteFile(int, void const*)` |
| `0x1003347c4` | 60 | method | hidden | `XFile::SetFilePos(int)` |
| `0x100334800` | 52 | method | hidden | `XFile::GetFilePos()` |
| `0x100334834` | 32 | method | hidden | `XFile::DeleteFile()` |
| `0x100334854` | 68 | method | hidden | `XSubFile::SetFilePos(int)` |
| `0x100334898` | 72 | method | hidden | `XSubFile::GetFilePos()` |
| `0x1003348e0` | 8 | method | hidden | `XSubFile::GetEOF() const` |
| `0x1003348e8` | 8 | method | hidden | `XSubFile::DeleteFile()` |
| `0x1003348f0` | 8 | method | hidden | `XSubFile::WriteFile(int, void const*)` |
| `0x1003348f8` | 696 | C++ function | hidden | `ConvertFileAliasToFileURLBookmark()` |
| `0x100334bb0` | 64 | destructor | hidden | `XSubFile::~XSubFile()` |
| `0x100334bf0` | 64 | destructor | hidden | `XSubFile::~XSubFile()` |
| `0x100334c30` | 52 | destructor | hidden | `MAC_URLBOOKMARK_RECORD::~MAC_URLBOOKMARK_RECORD()` |
| `0x100334c64` | 256 | destructor | hidden | `MAC_ALIAS_RECORD::~MAC_ALIAS_RECORD()` |
| `0x100334d64` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100334d98` | 484 | constructor | hidden | `BeamAltTags::BeamAltTags()` |
| `0x100334f7c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100335018` | 80 | method | hidden | `BeamAltTags::GetInstance()` |
| `0x100335068` | 248 | method | hidden | `BeamAltTagMarkup::CreateMarkupMap()` |
| `0x100335160` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` |
| `0x100335188` | 100 | method | hidden | `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag(short)` |
| `0x1003351ec` | 204 | method | hidden | `BeamAlt::LoadMask(BeamAlt&, short, int, short, short)` |
| `0x1003352b8` | 108 | method | hidden | `BeamAlt::GetBeamAltSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100335324` | 68 | method | hidden | `BeamAlt::SetXAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x100335368` | 68 | method | hidden | `BeamAlt::SetYAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x1003353ac` | 68 | method | hidden | `BeamAlt::SetSxAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x1003353f0` | 68 | method | hidden | `BeamAlt::SetSyAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x100335434` | 52 | method | hidden | `BeamAlt::SetDura(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x100335468` | 88 | method | hidden | `BeamAlt::SetStyle(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x1003354c0` | 52 | method | hidden | `BeamAlt::SetBeamWidth(BeamAlt&, BeamAlt&, MarkupElement const&)` |
| `0x1003354f4` | 696 | method | hidden | `BeamAlt::CreateMarkupMap()` |
| `0x1003357ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::~map()` |
| `0x1003357d4` | 396 | method | hidden | `BeamAlt::CreateBeamAlt(MarkupElement const&, void*)` |
| `0x100335960` | 172 | method | hidden | `BeamAlt::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100335a0c` | 784 | method | hidden | `BeamAlt::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` |
| `0x100335d1c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100335d9c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100335e40` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100335eac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100335ef8` | 1,188 | static initializer | file-local | `__GLOBAL__sub_I_BeamAltMarkup.cpp` |
