# BeamOptions.cpp

[Index](../SOURCE-FILES.md) · range 479 of 635 · previous: [PlaySpec.cpp](478-PlaySpec.cpp.md) · next: [SHDESBOX.CPP](480-SHDESBOX.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007e281c` |
| End (exclusive) | `0x1007e9db4` |
| Bytes | 30,104 |
| Functions | 198 (202 names) |
| Static initializer | `__GLOBAL__sub_I_BeamOptions.cpp` at `0x1007e9998`, 1,052 bytes |
| Types | static initializer 1, constructor 12, destructor 9, method 139, operator 2, qualified function 15, C function 4, template instantiation 3, library 13 |
| Linkage | hidden 183, file-local 15 |
| Main owners | `ahLibFConv::ahFile` 55, `BeamOptions` 30, `ahLibFConv::ahFileImpl_stdDisk` 28, `ahLibFConv::ahFileImpl_Mem` 25, `ahLibFConv` 15 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007e281c` | 96 | qualified function | hidden | `ahLibFConv::GetAppParentURLRef()` |
| `0x1007e287c` | 764 | qualified function | hidden | `ahLibFConv::GetSystemDirectory(ahLibFConv::ahFile&, ahLibFConv::ahFileDirectoryType)` |
| `0x1007e2b78` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(char const*, ahLibFConv::ahFile::ahFileStorageType, bool)` |
| `0x1007e2b7c` | 180 | operator | hidden | `ahLibFConv::ahFile::operator=(ahLibFConv::ahFile const&)` |
| `0x1007e2c30` | 4 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` |
| `0x1007e2c34` | 88 | qualified function | hidden | `ahLibFConv::ahFileFromCFURL(__CFURL const*)` |
| `0x1007e2c8c` | 128 | qualified function | hidden | `ahLibFConv::ahFileFromFSRef(FSRef const&)` |
| `0x1007e2d0c` | 188 | qualified function | hidden | `ahLibFConv::ahFileFromFSRefUniStr(FSRef const&, HFSUniStr255 const*)` |
| `0x1007e2dc8` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, char const*)` |
| `0x1007e2dcc` | 188 | qualified function | hidden | `ahLibFConv::ahFileFromCFURLUniStr(__CFURL const*, HFSUniStr255 const*)` |
| `0x1007e2e88` | 536 | qualified function | hidden | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFile const&, __CFURL const*&, bool*, bool*)` |
| `0x1007e30a0` | 24 | method | hidden | `ahLibFConv::ahFile::IsSpecified() const` |
| `0x1007e30b8` | 88 | method | hidden | `ahLibFConv::ahFile::GetFullPath() const` |
| `0x1007e3110` | 80 | method | hidden | `ahLibFConv::ahFile::IsDirectory() const` |
| `0x1007e3160` | 200 | qualified function | hidden | `ahLibFConv::ahFileGetFSRef(ahLibFConv::ahFile const&, FSRef*, bool*, bool*)` |
| `0x1007e3228` | 76 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::FileExists(bool) const` |
| `0x1007e3274` | 76 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::DirExists(bool) const` |
| `0x1007e32c0` | 60 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsDirectory() const` |
| `0x1007e32fc` | 168 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsHidden() const` |
| `0x1007e33a4` | 168 | qualified function | file-local | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFileImpl const&, __CFURL const*&, bool*, bool*)` |
| `0x1007e344c` | 196 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsReadOnly() const` |
| `0x1007e3510` | 136 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::OpenForRead(int)` |
| `0x1007e3598` | 216 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::OpenForAppend(int)` |
| `0x1007e3670` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Close()` |
| `0x1007e36b4` | 136 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Create(int)` |
| `0x1007e373c` | 40 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::CreateDir()` |
| `0x1007e3764` | 104 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Delete()` |
| `0x1007e37cc` | 256 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Rename(ahLibFConv::CharString const&)` |
| `0x1007e38cc` | 80 | qualified function | hidden | `ahLibFConv::ExtractDirectory(ahLibFConv::CharString const&)` |
| `0x1007e391c` | 188 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Move(ahLibFConv::ahFileImpl&)` |
| `0x1007e39d8` | 172 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Hide(bool)` |
| `0x1007e3a84` | 268 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::ReadOnly(bool)` |
| `0x1007e3b90` | 40 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::MakeWriteAll()` |
| `0x1007e3bb8` | 60 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Flush()` |
| `0x1007e3bf4` | 52 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GetPos()` |
| `0x1007e3c28` | 104 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::MovePos(int)` |
| `0x1007e3c90` | 72 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::SetPos(int)` |
| `0x1007e3cd8` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GoToEndPos()` |
| `0x1007e3d1c` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsEOF()` |
| `0x1007e3d60` | 132 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GetEndOfFile()` |
| `0x1007e3de4` | 100 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::SetEndOfFile(int)` |
| `0x1007e3e48` | 80 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Read(unsigned char*, int)` |
| `0x1007e3e98` | 80 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Write(unsigned char const*, int)` |
| `0x1007e3ee8` | 1,532 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` |
| `0x1007e44e4` | 120 | qualified function | hidden | `ahLibFConv::ExtractFilePart(ahLibFConv::CharString const&)` |
| `0x1007e455c` | 124 | qualified function | hidden | `ahLibFConv::ExtractFileExtension(ahLibFConv::CharString const&)` |
| `0x1007e45d8` | 80 | method | hidden | `ahLibFConv::ahFile::IsHidden() const` |
| `0x1007e4628` | 88 | method | hidden | `ahLibFConv::ahFile::GetFileName() const` |
| `0x1007e4680` | 88 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&)` |
| `0x1007e46d8` | 436 | method | hidden | `ahLibFConv::ahFileImpl::NewFileImpl(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` |
| `0x1007e488c` | 472 | method | hidden | `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` |
| `0x1007e4a64` | 100 | method | hidden | `ahLibFConv::memfileimpl_data::FreeAllBuffers()` |
| `0x1007e4ac8` | 264 | method | hidden | `ahLibFConv::memfileimpl_data::AddBuffer()` |
| `0x1007e4bd0` | 92 | method | hidden | `ahLibFConv::memfileimpl_data::SetFileSize(int)` |
| `0x1007e4c2c` | 184 | method | hidden | `ahLibFConv::memfileimpl_data::ReadData(int, unsigned char*, int)` |
| `0x1007e4ce4` | 168 | method | hidden | `ahLibFConv::memfileimpl_data::WriteData(int, unsigned char const*, int)` |
| `0x1007e4d8c` | 200 | constructor | hidden | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::CharString const&, bool)` |
| `0x1007e4e54` | 48 | destructor | hidden | `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl_stdDisk::~ahFileImpl_stdDisk()` |
| `0x1007e4e84` | 120 | constructor | hidden | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::ahFileImpl_Mem const&)` |
| `0x1007e4efc` | 120 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` |
| `0x1007e4f74` | 4 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` |
| `0x1007e4f78` | 20 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` |
| `0x1007e4f8c` | 96 | method | hidden | `ahLibFConv::ahFileImpl_Mem::OpenForRead(int)` |
| `0x1007e4fec` | 104 | method | hidden | `ahLibFConv::ahFileImpl_Mem::OpenForAppend(int)` |
| `0x1007e5054` | 108 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Create(int)` |
| `0x1007e50c0` | 68 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Delete()` |
| `0x1007e5104` | 192 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Rename(ahLibFConv::CharString const&)` |
| `0x1007e51c4` | 392 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` |
| `0x1007e534c` | 92 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Close()` |
| `0x1007e53a8` | 48 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GetPos()` |
| `0x1007e53d8` | 84 | method | hidden | `ahLibFConv::ahFileImpl_Mem::MovePos(int)` |
| `0x1007e542c` | 76 | method | hidden | `ahLibFConv::ahFileImpl_Mem::SetPos(int)` |
| `0x1007e5478` | 56 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GoToEndPos()` |
| `0x1007e54b0` | 76 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsEOF()` |
| `0x1007e54fc` | 52 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GetEndOfFile()` |
| `0x1007e5530` | 84 | method | hidden | `ahLibFConv::ahFileImpl_Mem::SetEndOfFile(int)` |
| `0x1007e5584` | 100 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Read(unsigned char*, int)` |
| `0x1007e55e8` | 92 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Write(unsigned char const*, int)` |
| `0x1007e5644` | 112 | qualified function | hidden | `ahLibFConv::ExtractFileName(ahLibFConv::CharString const&)` |
| `0x1007e56b4` | 208 | qualified function | hidden | `ahLibFConv::MakeFilePath(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` |
| `0x1007e5784` | 28 | method | hidden | `ahLibFConv::ahFile::GetStorageType() const` |
| `0x1007e57a0` | 84 | qualified function | hidden | `ahLibFConv::GetTempDirectory()` |
| `0x1007e57f4` | 136 | constructor | hidden | `ahLibFConv::ahFile::ahFile(char const*, ahLibFConv::ahFile::ahFileStorageType, bool)` |
| `0x1007e587c` | 76 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` |
| `0x1007e58c8` | 232 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, char const*)` |
| `0x1007e59b0` | 196 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, ahLibFConv::CharString const&)` |
| `0x1007e5a74` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, ahLibFConv::CharString const&)` |
| `0x1007e5a78` | 156 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` |
| `0x1007e5b14` | 80 | method | hidden | `ahLibFConv::ahFile::Delete()` |
| `0x1007e5b64` | 80 | method | hidden | `ahLibFConv::ahFile::Close()` |
| `0x1007e5bb4` | 20 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` |
| `0x1007e5bc8` | 144 | method | hidden | `ahLibFConv::ahFile::GetFileExtension() const` |
| `0x1007e5c58` | 88 | method | hidden | `ahLibFConv::ahFile::GetLongFileName() const` |
| `0x1007e5cb0` | 80 | method | hidden | `ahLibFConv::ahFile::IsReadOnly() const` |
| `0x1007e5d00` | 80 | method | hidden | `ahLibFConv::ahFile::IsOpen() const` |
| `0x1007e5d50` | 80 | method | hidden | `ahLibFConv::ahFile::IsClosed() const` |
| `0x1007e5da0` | 80 | method | hidden | `ahLibFConv::ahFile::CreateDir()` |
| `0x1007e5df0` | 436 | method | hidden | `ahLibFConv::ahFile::DeleteRecursively()` |
| `0x1007e5fa4` | 108 | method | hidden | `ahLibFConv::ahFile::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool) const` |
| `0x1007e6010` | 88 | method | hidden | `ahLibFConv::ahFile::OpenForRead(int)` |
| `0x1007e6068` | 88 | method | hidden | `ahLibFConv::ahFile::OpenForAppend(int)` |
| `0x1007e60c0` | 88 | method | hidden | `ahLibFConv::ahFile::Create(int)` |
| `0x1007e6118` | 88 | method | hidden | `ahLibFConv::ahFile::Rename(ahLibFConv::CharString const&)` |
| `0x1007e6170` | 112 | method | hidden | `ahLibFConv::ahFile::Move(ahLibFConv::ahFile&)` |
| `0x1007e61e0` | 88 | method | hidden | `ahLibFConv::ahFile::Hide(bool)` |
| `0x1007e6238` | 88 | method | hidden | `ahLibFConv::ahFile::ReadOnly(bool)` |
| `0x1007e6290` | 140 | method | hidden | `ahLibFConv::ahFile::Copy(ahLibFConv::ahFile&, bool (*)(int, void*), void*)` |
| `0x1007e631c` | 604 | method | hidden | `ahLibFConv::ahFile::AppendToFile(ahLibFConv::ahFile&, int, bool (*)(int, void*), void*)` |
| `0x1007e6578` | 80 | method | hidden | `ahLibFConv::ahFile::GetEndOfFile()` |
| `0x1007e65c8` | 80 | method | hidden | `ahLibFConv::ahFile::IsEOF()` |
| `0x1007e6618` | 128 | method | hidden | `ahLibFConv::ahFile::Read(unsigned char*, int)` |
| `0x1007e6698` | 128 | method | hidden | `ahLibFConv::ahFile::Write(unsigned char const*, int)` |
| `0x1007e6718` | 88 | method | hidden | `ahLibFConv::ahFile::FileExists(bool) const` |
| `0x1007e6770` | 88 | method | hidden | `ahLibFConv::ahFile::DirExists(bool) const` |
| `0x1007e67c8` | 80 | method | hidden | `ahLibFConv::ahFile::Flush()` |
| `0x1007e6818` | 80 | method | hidden | `ahLibFConv::ahFile::GetPos()` |
| `0x1007e6868` | 88 | method | hidden | `ahLibFConv::ahFile::MovePos(int)` |
| `0x1007e68c0` | 88 | method | hidden | `ahLibFConv::ahFile::SetPos(int)` |
| `0x1007e6918` | 80 | method | hidden | `ahLibFConv::ahFile::GoToEndPos()` |
| `0x1007e6968` | 88 | method | hidden | `ahLibFConv::ahFile::SetEndOfFile(int)` |
| `0x1007e69c0` | 100 | method | hidden | `ahLibFConv::ahFile::ReadByte(unsigned char&)` |
| `0x1007e6a24` | 832 | method | hidden | `ahLibFConv::ahFile::MoveBackOneLine()` |
| `0x1007e6d64` | 556 | method | hidden | `ahLibFConv::ahFile::ReadLine(ahLibFConv::CharString&, ahLibFConv::EOL_TYPE*)` |
| `0x1007e6f90` | 120 | method | hidden | `ahLibFConv::ahFile::Write(ahLibFConv::CharString const&)` |
| `0x1007e7008` | 108 | method | hidden | `ahLibFConv::ahFile::WriteByte(unsigned char)` |
| `0x1007e7074` | 328 | method | hidden | `ahLibFConv::ahFile::WriteLine(ahLibFConv::CharString const&, ahLibFConv::EOL_TYPE)` |
| `0x1007e71bc` | 48 | destructor | hidden | `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl_stdDisk::~ahFileImpl_stdDisk()` |
| `0x1007e71ec` | 104 | method | hidden | `ahLibFConv::ahFileImpl::Clone()` |
| `0x1007e7254` | 20 | method | hidden | `ahLibFConv::ahFileImpl::Release()` |
| `0x1007e7268` | 12 | method | hidden | `ahLibFConv::ahFileImpl::GetFullPath() const` |
| `0x1007e7274` | 8 | method | hidden | `ahLibFConv::ahFileImpl::GetFileName() const` |
| `0x1007e727c` | 12 | method | hidden | `ahLibFConv::ahFileImpl::GetLongFileName() const` |
| `0x1007e7288` | 8 | method | hidden | `ahLibFConv::ahFileImpl::GetStorageType() const` |
| `0x1007e7290` | 20 | method | hidden | `ahLibFConv::ahFileImpl::IsSpecified() const` |
| `0x1007e72a4` | 32 | method | hidden | `ahLibFConv::ahFileImpl::IsClosed() const` |
| `0x1007e72c4` | 16 | method | hidden | `ahLibFConv::ahFileImpl::IsDirectory() const` |
| `0x1007e72d4` | 128 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Clone()` |
| `0x1007e7354` | 16 | method | hidden | `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const`<br>also `ahLibFConv::ahFileImpl_stdDisk::IsOpen() const` |
| `0x1007e7364` | 72 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Clone()` |
| `0x1007e73ac` | 16 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsOpen() const` |
| `0x1007e73bc` | 12 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsClosed() const` |
| `0x1007e73c8` | 80 | destructor | hidden | `ahLibFConv::memfileimpl_data::~memfileimpl_data()` |
| `0x1007e7418` | 48 | library | file-local | `std::__1::vector<unsigned char*, std::__1::allocator<unsigned char*>>::~vector()` |
| `0x1007e7448` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::InsertAt(int, ahLibFConv::ahFile*)` |
| `0x1007e74d8` | 204 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::SetAllocationSize(int)` |
| `0x1007e75a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007e75ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1007e7618` | 680 | constructor | hidden | `BeamOptionsTags::BeamOptionsTags()` |
| `0x1007e78c0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007e795c` | 80 | method | hidden | `BeamOptionsTags::GetInstance()` |
| `0x1007e79ac` | 244 | method | hidden | `BeamingStyleMarkup::CreateMarkupMap()` |
| `0x1007e7aa0` | 40 | library | file-local | `std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>>::~map()` |
| `0x1007e7ac8` | 56 | method | hidden | `BeamingStyleMarkup::GetBeamingStyleFromMarkupText(FinString const&)` |
| `0x1007e7b00` | 328 | template instantiation | hidden | `BEAMING_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>>, BEAMING_STYLE, FinString>(std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>> const&, BEAMING_STYLE const&, FinString const&)` |
| `0x1007e7c48` | 104 | method | hidden | `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle(BEAMING_STYLE, bool)` |
| `0x1007e7cb0` | 44 | constructor | hidden | `BeamOptions::BeamOptions(BeamOptions const&)` |
| `0x1007e7cdc` | 36 | operator | hidden | `BeamOptions::operator=(BeamOptions const&)` |
| `0x1007e7d00` | 68 | method | hidden | `BeamOptions::GetBeamOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007e7d44` | 44 | method | hidden | `BeamOptions::SetBeamStubLength(BeamOptions&, MarkupElement const&)` |
| `0x1007e7d70` | 44 | method | hidden | `BeamOptions::SetMaxSlope(BeamOptions&, MarkupElement const&)` |
| `0x1007e7d9c` | 44 | method | hidden | `BeamOptions::SetBeamSeparation(BeamOptions&, MarkupElement const&)` |
| `0x1007e7dc8` | 44 | method | hidden | `BeamOptions::SetHmBeamTip(BeamOptions&, MarkupElement const&)` |
| `0x1007e7df4` | 112 | method | hidden | `BeamOptions::SetBeamingStyle(BeamOptions&, MarkupElement const&)` |
| `0x1007e7e64` | 16 | method | hidden | `BeamOptions::SetIncEdgeRestsInBeamGroups(BeamOptions&, MarkupElement const&)` |
| `0x1007e7e74` | 16 | method | hidden | `BeamOptions::SetIncRestsInClassicBeams(BeamOptions&, MarkupElement const&)` |
| `0x1007e7e84` | 16 | method | hidden | `BeamOptions::SetBeamFourEighthsInCommonTime(BeamOptions&, MarkupElement const&)` |
| `0x1007e7e94` | 16 | method | hidden | `BeamOptions::SetBeamThreeEighthsInCommonTime(BeamOptions&, MarkupElement const&)` |
| `0x1007e7ea4` | 16 | method | hidden | `BeamOptions::SetOldFinaleRestBeams(BeamOptions&, MarkupElement const&)` |
| `0x1007e7eb4` | 16 | method | hidden | `BeamOptions::SetDoStemStubs(BeamOptions&, MarkupElement const&)` |
| `0x1007e7ec4` | 16 | method | hidden | `BeamOptions::SetSpanSpace(BeamOptions&, MarkupElement const&)` |
| `0x1007e7ed4` | 16 | method | hidden | `BeamOptions::SetExtendSecBeamsOverRests(BeamOptions&, MarkupElement const&)` |
| `0x1007e7ee4` | 44 | method | hidden | `BeamOptions::SetBeamWidth(BeamOptions&, MarkupElement const&)` |
| `0x1007e7f10` | 8 | method | hidden | `BeamOptions::GetDefaultBeamSettings()` |
| `0x1007e7f18` | 1,284 | method | hidden | `BeamOptions::CreateMarkupMap()` |
| `0x1007e841c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BeamOptions&, MarkupElement const&)>>>::~map()` |
| `0x1007e8444` | 476 | method | hidden | `BeamOptions::CreateBeamOptions(MarkupElement const&, void*)` |
| `0x1007e8620` | 72 | method | hidden | `BeamOptions::Load()` |
| `0x1007e8668` | 208 | method | hidden | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1007e8738` | 1,004 | method | hidden | `BeamOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1007e8b24` | 108 | method | hidden | `BeamOptions::Reset()` |
| `0x1007e8b90` | 80 | method | hidden | `BeamOptions::Save() const` |
| `0x1007e8be0` | 372 | method | hidden | `BeamOptions::InitializeLibIOList() const` |
| `0x1007e8d54` | 140 | method | hidden | `BeamOptions::ReadLibRecord(LIBFILE&)` |
| `0x1007e8de0` | 140 | method | hidden | `BeamOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1007e8e6c` | 240 | method | hidden | `BeamOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1007e8f5c` | 304 | method | hidden | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1007e908c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1007e90c0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1007e9164` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1007e94e0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1007e954c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>>>>::~unique_ptr()` |
| `0x1007e9590` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::find<FinString>(FinString const&) const` |
| `0x1007e98e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1007e9968` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007e9978` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007e9988` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007e9990` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007e9998` | 1,052 | static initializer | file-local | `__GLOBAL__sub_I_BeamOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19640` | 36 | cold clone | file-local | `BeamOptions::CreateBeamOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1007e8444` |
| `0x100b19664` | 36 | cold clone | file-local | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1007e8668` |
| `0x100b19688` | 36 | cold clone | file-local | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1007e8668` |
| `0x100b196ac` | 36 | cold clone | file-local | `BeamOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1007e8e6c` |
| `0x100b196d0` | 36 | cold clone | file-local | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1007e8f5c` |
| `0x100b196f4` | 36 | cold clone | file-local | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1007e8f5c` |
