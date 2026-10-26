# BeamAltMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 182 of 635 · previous: [RealizedInstalledFontSMuFL.cpp](181-RealizedInstalledFontSMuFL.cpp.md) · next: [PlayDumpMarkup.cpp](183-PlayDumpMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100330f94` |
| End (exclusive) | `0x10033639c` |
| Bytes | 21,512 |
| Functions | 105 (105 names) |
| Static initializer | `__GLOBAL__sub_I_BeamAltMarkup.cpp` at `0x100335ef8`, 1,188 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 81, operator 1, C++ function 4, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 105 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 98, file-local 7 |
| Main owners | `XFile` 56, `BeamAlt` 13, `XSubFile` 7, (unqualified) 5, `MAC_URLBOOKMARK_RECORD` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 101, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 39 objects: file-local static 22, function-local static 4, qualified variable 7, static member 2, typeinfo name 2, vtable 2 |
| Data bytes | 209 exact, plus at most 793 more |
| Exception tables | 42 (1,644 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100330f94` | 256 | C++ function | hidden | `FinaleStaff(EDC, int, int, int, int)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331094` | 12 | C++ function | hidden | `GetEmbedGraphicByDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003310a0` | 12 | C++ function | hidden | `SetEmbedGraphicByDefault(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003310ac` | 344 | constructor | hidden | `XFile::XFile(short, bool, unsigned short, EFILE_MODE, FileOpenType, FileSaveType, ENIGMAFILE const*, ENIGMAFILE const*, OthersTagSet)` | none (constructor) | 1. `short`<br>2. `bool`<br>3. `unsigned short`<br>4. `EFILE_MODE`<br>5. `FileOpenType`<br>6. `FileSaveType`<br>7. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>8. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>9. `OthersTagSet` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331204` | 148 | method | hidden | `FILEDESC::GetTags(OthersTagSet, short&, short&, short&, short&, short&)` | — | 1. `OthersTagSet`<br>2. `short&`<br>3. `short&`<br>4. `short&`<br>5. `short&`<br>6. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331298` | 124 | method | hidden | `XFile::CreateXFileFromGraphic(unsigned short, ENIGMAFILE&)` | — | 1. `unsigned short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331314` | 160 | method | hidden | `XFile::CreateXFileFromEfile(EFILE_MODE, ENIGMAFILE*, ENIGMAFILE const*, OthersTagSet, short, unsigned short)` | — | 1. `EFILE_MODE`<br>2. `ENIGMAFILE*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `OthersTagSet`<br>5. `short`<br>6. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003313b4` | 244 | method | hidden | `XFile::SaveRecord(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003314a8` | 312 | method | hidden | `FILEDESC::Delete(OthersTagSet, short)` | — | 1. `OthersTagSet`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003315e0` | 388 | method | hidden | `FILEDESC::Duplicate(OthersTagSet, unsigned short)` | — | 1. `OthersTagSet`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331764` | 192 | constructor | hidden | `XFile::XFile(XFile const&, bool)` | none (constructor) | 1. `XFile const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331824` | 256 | method | hidden | `XFile::Copy(XFile const&, bool, bool)` | — | 1. `XFile const&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331924` | 4 | constructor | hidden | `XFile::XFile(XFile const&, bool)` | none (constructor) | 1. `XFile const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331928` | 56 | operator | hidden | `XFile::operator=(XFile const&)` | — | 1. `XFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331960` | 64 | destructor | hidden | `XFile::~XFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003319a0` | 64 | destructor | hidden | `XFile::~XFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003319e0` | 216 | method | hidden | `XFile::CreateXFileFromDescriptor(short, ENIGMAFILE const*, unsigned short, OthersTagSet)` | — | 1. `short`<br>2. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `unsigned short`<br>4. `OthersTagSet` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331ab8` | 180 | method | hidden | `XFile::LoadRecord(bool, bool, bool*)` | — | 1. `bool`<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331b6c` | 132 | method | hidden | `XFile::CreateAudioXFileFromEfile(ENIGMAFILE*, bool)` | — | 1. `ENIGMAFILE*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331bf0` | 124 | method | hidden | `XFile::CreateMidiDeviceXFileFromDescriptor(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331c6c` | 200 | method | hidden | `XFile::CreateMidiDeviceXFileFromEfile(ENIGMAFILE*, short)` | — | 1. `ENIGMAFILE*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331d34` | 304 | method | hidden | `XFile::CreateXFileFromOpenDialog(EWND, FileOpenType, bool, bool, OthersTagSet)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FileOpenType`<br>3. `bool`<br>4. `bool`<br>5. `OthersTagSet` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331e64` | 188 | method | hidden | `XFile::GetRecord(EWND, bool, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331f20` | 184 | method | hidden | `XFile::CreateXFileFromSaveDialog(EWND, FileSaveType, OthersTagSet)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FileSaveType`<br>3. `OthersTagSet` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331fd8` | 116 | method | hidden | `XFile::CreateXSubFile(XFile const&, long, long)` | — | 1. `XFile const&`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033204c` | 140 | method | hidden | `XFile::LoadPath(FILEDESC const&, bool*)` | — | 1. `FILEDESC const&`<br>2. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003320d8` | 492 | method | hidden | `XFile::FindFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003322c4` | 36 | method | hidden | `XFile::DeleteRecord()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003322e8` | 896 | method | hidden | `XFile::SavePath(FILEDESC&) const` | — | 1. `FILEDESC&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332668` | 212 | method | hidden | `XFile::GetName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033273c` | 8 | method | hidden | `XFile::CopyCFName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332744` | 544 | method | hidden | `XFile::CopyCFPartialPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332964` | 412 | method | hidden | `XFile::CopyCFFullPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332b00` | 120 | method | hidden | `XFile::IsRelativePath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332b78` | 132 | method | hidden | `XFile::GetMidiDeviceFileFullPath(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332bfc` | 476 | method | hidden | `XFile::GetFullPath(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332dd8` | 8 | method | hidden | `XFile::SetFullPath(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332de0` | 368 | method | hidden | `XFile::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332f50` | 380 | method | hidden | `MAC_ALIAS_RECORD::Save(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003330cc` | 608 | method | hidden | `MAC_ALIAS_RECORD::Load(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033332c` | 60 | method | hidden | `MAC_URLBOOKMARK_RECORD::SetURLBookmarkData(__CFData const*)` | — | 1. `__CFData const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333368` | 236 | method | hidden | `MAC_URLBOOKMARK_RECORD::Save(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333454` | 336 | method | hidden | `MAC_URLBOOKMARK_RECORD::Load(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003335a4` | 448 | method | hidden | `MAC_URLBOOKMARK_RECORD::SetFromURLBookmark(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333764` | 400 | method | hidden | `XFile::LoadPathFromPathDosPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | — | 1. `short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003338f4` | 220 | method | hidden | `XFile::LoadPathFromPathMacFSSpecOrPathMacAlias(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | — | 1. `short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003339d0` | 112 | method | hidden | `XFile::LoadPathFromPathMacURLBookmark(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | — | 1. `short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333a40` | 724 | method | hidden | `XFile::LoadPathFromPathMacPosixPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | — | 1. `short`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `bool*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333d14` | 156 | method | hidden | `XFile::ChooseFile(EWND, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333db0` | 388 | method | hidden | `FILEDESC::IsRelativePath(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333f34` | 260 | method | hidden | `XFile::GetFileType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334038` | 64 | method | hidden | `XFile::IsNativeGraphicType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334078` | 192 | method | hidden | `XFile::CopyFilePath(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334138` | 56 | method | hidden | `XFile::IsMissing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334170` | 472 | method | hidden | `XFile::SetEmbedded(EWND, bool, ENIGMAFILE const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334348` | 128 | method | hidden | `XFile::Open()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003343c8` | 28 | method | hidden | `XFile::SetPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003343e4` | 56 | method | hidden | `XFile::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033441c` | 28 | method | hidden | `XFile::Read(int, void*)` | — | 1. `int`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334438` | 8 | method | hidden | `XFile::GetEOF() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334440` | 28 | method | hidden | `XFile::GetPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033445c` | 508 | method | hidden | `XFile::ScanFile(char const*, char*, short)` | — | 1. `char const*`<br>2. `char*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334658` | 80 | method | hidden | `XFile::OpenFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003346a8` | 8 | method | hidden | `XFile::CloseFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003346b0` | 152 | method | hidden | `XFile::ReadFile(int, void*)` | — | 1. `int`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334748` | 124 | method | hidden | `XFile::WriteFile(int, void const*)` | — | 1. `int`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003347c4` | 60 | method | hidden | `XFile::SetFilePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334800` | 52 | method | hidden | `XFile::GetFilePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334834` | 32 | method | hidden | `XFile::DeleteFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334854` | 68 | method | hidden | `XSubFile::SetFilePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334898` | 72 | method | hidden | `XSubFile::GetFilePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348e0` | 8 | method | hidden | `XSubFile::GetEOF() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348e8` | 8 | method | hidden | `XSubFile::DeleteFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348f0` | 8 | method | hidden | `XSubFile::WriteFile(int, void const*)` | — | 1. `int`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003348f8` | 696 | C++ function | hidden | `ConvertFileAliasToFileURLBookmark()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334bb0` | 64 | destructor | hidden | `XSubFile::~XSubFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334bf0` | 64 | destructor | hidden | `XSubFile::~XSubFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334c30` | 52 | destructor | hidden | `MAC_URLBOOKMARK_RECORD::~MAC_URLBOOKMARK_RECORD()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334c64` | 256 | destructor | hidden | `MAC_ALIAS_RECORD::~MAC_ALIAS_RECORD()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334d64` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100334d98` | 484 | constructor | hidden | `BeamAltTags::BeamAltTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334f7c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335018` | 80 | method | hidden | `BeamAltTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335068` | 248 | method | hidden | `BeamAltTagMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335160` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335188` | 100 | method | hidden | `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003351ec` | 204 | method | hidden | `BeamAlt::LoadMask(BeamAlt&, short, int, short, short)` | — | 1. `BeamAlt&`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003352b8` | 108 | method | hidden | `BeamAlt::GetBeamAltSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335324` | 68 | method | hidden | `BeamAlt::SetXAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335368` | 68 | method | hidden | `BeamAlt::SetYAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003353ac` | 68 | method | hidden | `BeamAlt::SetSxAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003353f0` | 68 | method | hidden | `BeamAlt::SetSyAdd(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335434` | 52 | method | hidden | `BeamAlt::SetDura(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335468` | 88 | method | hidden | `BeamAlt::SetStyle(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003354c0` | 52 | method | hidden | `BeamAlt::SetBeamWidth(BeamAlt&, BeamAlt&, MarkupElement const&)` | — | 1. `BeamAlt&`<br>2. `BeamAlt&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003354f4` | 696 | method | hidden | `BeamAlt::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003357ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003357d4` | 396 | method | hidden | `BeamAlt::CreateBeamAlt(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335960` | 172 | method | hidden | `BeamAlt::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335a0c` | 784 | method | hidden | `BeamAlt::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100335d1c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335d9c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335e40` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335eac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamAlt&, BeamAlt&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100335ef8` | 1,188 | static initializer | file-local | `__GLOBAL__sub_I_BeamAltMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:182` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028610eb` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for XSubFile` | most functions of `XSubFile` are here |  | `8XSubFile` |
| `0x1028610f5` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for XFile` | most functions of `XFile` are here |  | `5XFile` |
| `0x102861114` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`BeamAltTagMarkup::CreateMarkupMap`, `BeamAlt::CreateMarkupMap`) |  |
| `0x1028e2698` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for XFile` | used by code in this file only | 8 functions (`XFile::XFile`, `XFile::XFile`, …) | 1 group, 10 slots; see Classes |
| `0x1028e26f8` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for XSubFile` | used by code in this file only | 1 function (`XFile::CreateXSubFile`) | 1 group, 10 slots; see Classes |
| `0x102956990` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `EmbedGraphicByDefault` | used only by code in this file | 2 functions (`GetEmbedGraphicByDefault`, `SetEmbedGraphicByDefault`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956998` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `BeamAlt::loadMask` | used by code in this file only | 2 functions (`BeamAlt::CreateBeamAlt`, `BeamAlt::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `BeamAlt::LoadMask(BeamAlt&, short, int, short, short)` |
| `0x1029edf38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029edf48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edf98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edfa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edfb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edfc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edfd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edfe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamAltMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee088` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamAltPrimDown` | used only by code in this file | 3 functions (`BeamAltTagMarkup::CreateMarkupMap`, `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag`, …) | zero-filled |
| `0x1029ee0a0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamAltPrimUp` | used only by code in this file | 3 functions (`BeamAltTagMarkup::CreateMarkupMap`, `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag`, …) | zero-filled |
| `0x1029ee0b8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamAltSecDown` | used only by code in this file | 3 functions (`BeamAltTagMarkup::CreateMarkupMap`, `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag`, …) | zero-filled |
| `0x1029ee0d0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamAltSecUp` | used only by code in this file | 3 functions (`BeamAltTagMarkup::CreateMarkupMap`, `BeamAltTagMarkup::GetMarkupTextFromBeamAltTag`, …) | zero-filled |
| `0x102bbf298` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BeamAltTags::instance` | used by code in this file only | 1 function (`BeamAltTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf2a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `BeamAltTagMarkup::m_markupMap` | used by code in this file only | 2 functions (`BeamAlt::CreateBeamAlt`, `__GLOBAL__sub_I_BeamAltMarkup.cpp`) | zero-filled |
| `0x102bbf2b8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::markupReaderPrimDown` | lies between data placed in this file (other evidence, “most functions of `BeamAlt` are here”, pointed to range 309) | 2 functions (`__GLOBAL__sub_I_BeamAltMarkup.cpp`, `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`) | zero-filled |
| `0x102bbf300` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::markupReaderPrimUp` | lies between data placed in this file (other evidence, “most functions of `BeamAlt` are here”, pointed to range 309) | 2 functions (`__GLOBAL__sub_I_BeamAltMarkup.cpp`, `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`) | zero-filled |
| `0x102bbf348` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::markupReaderSecDown` | lies between data placed in this file (other evidence, “most functions of `BeamAlt` are here”, pointed to range 309) | 2 functions (`__GLOBAL__sub_I_BeamAltMarkup.cpp`, `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`) | zero-filled |
| `0x102bbf390` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BeamAlt::markupReaderSecUp` | lies between data placed in this file (other evidence, “most functions of `BeamAlt` are here”, pointed to range 309) | 2 functions (`__GLOBAL__sub_I_BeamAltMarkup.cpp`, `MarkupReaderForTagBase::PopulateMoveMapsForAllTags`) | zero-filled |
| `0x102bbf3d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `BeamAlt::m_markupMap` | used by code in this file only | 2 functions (`BeamAlt::GetBeamAltSetterFromTag`, `__GLOBAL__sub_I_BeamAltMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `XFile`

Vtable `0x1028e2698`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `XFile::OpenFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 1 | function `XFile::CloseFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 2 | function `XFile::ReadFile(int, void*)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 3 | function `XFile::WriteFile(int, void const*)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 4 | function `XFile::DeleteFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 5 | function `XFile::SetFilePos(int)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 6 | function `XFile::GetFilePos()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 7 | function `XFile::~XFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 8 | function `XFile::~XFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 9 | function `XFile::GetEOF() const` | [182](182-BeamAltMarkup.cpp.md) |

</details>
### `XSubFile`

Vtable `0x1028e26f8`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `XFile` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `XFile::OpenFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 1 | function `XFile::CloseFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 2 | function `XFile::ReadFile(int, void*)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 3 | function `XSubFile::WriteFile(int, void const*)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 4 | function `XSubFile::DeleteFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 5 | function `XSubFile::SetFilePos(int)` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 6 | function `XSubFile::GetFilePos()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 7 | function `XSubFile::~XSubFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 8 | function `XSubFile::~XSubFile()` | [182](182-BeamAltMarkup.cpp.md) |
| 0 (0) | 9 | function `XSubFile::GetEOF() const` | [182](182-BeamAltMarkup.cpp.md) |

</details>
