# BeamOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 479 of 635 · previous: [PlaySpec.cpp](478-PlaySpec.cpp.md) · next: [SHDESBOX.CPP](480-SHDESBOX.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007e281c` |
| End (exclusive) | `0x1007e9db4` |
| Bytes | 30,104 |
| Functions | 198 (202 names) |
| Static initializer | `__GLOBAL__sub_I_BeamOptions.cpp` at `0x1007e9998`, 1,052 bytes |
| Types | static initializer 1, constructor 12, destructor 9, method 139, operator 2, qualified function 15, C function 4, template instantiation 3, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 204 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 183, file-local 15 |
| Main owners | `ahLibFConv::ahFile` 55, `BeamOptions` 30, `ahLibFConv::ahFileImpl_stdDisk` 28, `ahLibFConv::ahFileImpl_Mem` 25, `ahLibFConv` 15 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 193, return types for 27; see [record layouts](record-layouts.md) |
| Data placed here | 45 objects: file-local static 21, function-local static 4, qualified variable 3, static member 4, typeinfo 5, typeinfo name 4, vtable 4 |
| Data bytes | 1,240 exact, plus at most 674 more |
| Exception tables | 49 (1,732 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e281c` | 96 | qualified function | hidden | `ahLibFConv::GetAppParentURLRef()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e287c` | 764 | qualified function | hidden | `ahLibFConv::GetSystemDirectory(ahLibFConv::ahFile&, ahLibFConv::ahFileDirectoryType)` | — | 1. `ahLibFConv::ahFile&`<br>2. `ahLibFConv::ahFileDirectoryType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2b78` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(char const*, ahLibFConv::ahFile::ahFileStorageType, bool)` | none (constructor) | 1. `char const*`<br>2. `ahLibFConv::ahFile::ahFileStorageType`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2b7c` | 180 | operator | hidden | `ahLibFConv::ahFile::operator=(ahLibFConv::ahFile const&)` | — | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c30` | 4 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c34` | 88 | qualified function | hidden | `ahLibFConv::ahFileFromCFURL(__CFURL const*)` | — | 1. `__CFURL const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c8c` | 128 | qualified function | hidden | `ahLibFConv::ahFileFromFSRef(FSRef const&)` | — | 1. `FSRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2d0c` | 188 | qualified function | hidden | `ahLibFConv::ahFileFromFSRefUniStr(FSRef const&, HFSUniStr255 const*)` | — | 1. `FSRef const&`<br>2. `HFSUniStr255 const*` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2dc8` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, char const*)` | none (constructor) | 1. `ahLibFConv::ahFile const&`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2dcc` | 188 | qualified function | hidden | `ahLibFConv::ahFileFromCFURLUniStr(__CFURL const*, HFSUniStr255 const*)` | — | 1. `__CFURL const*`<br>2. `HFSUniStr255 const*` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2e88` | 536 | qualified function | hidden | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFile const&, __CFURL const*&, bool*, bool*)` | — | 1. `ahLibFConv::ahFile const&`<br>2. `__CFURL const*&`<br>3. `bool*`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e30a0` | 24 | method | hidden | `ahLibFConv::ahFile::IsSpecified() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e30b8` | 88 | method | hidden | `ahLibFConv::ahFile::GetFullPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3110` | 80 | method | hidden | `ahLibFConv::ahFile::IsDirectory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3160` | 200 | qualified function | hidden | `ahLibFConv::ahFileGetFSRef(ahLibFConv::ahFile const&, FSRef*, bool*, bool*)` | — | 1. `ahLibFConv::ahFile const&`<br>2. `FSRef*`<br>3. `bool*`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3228` | 76 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::FileExists(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3274` | 76 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::DirExists(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e32c0` | 60 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsDirectory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e32fc` | 168 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e33a4` | 168 | qualified function | file-local | `ahLibFConv::ahFileCreateCFURLRef(ahLibFConv::ahFileImpl const&, __CFURL const*&, bool*, bool*)` | — | 1. `ahLibFConv::ahFileImpl const&`<br>2. `__CFURL const*&`<br>3. `bool*`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e344c` | 196 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsReadOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3510` | 136 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::OpenForRead(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3598` | 216 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::OpenForAppend(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3670` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e36b4` | 136 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Create(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e373c` | 40 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::CreateDir()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3764` | 104 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e37cc` | 256 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Rename(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e38cc` | 80 | qualified function | hidden | `ahLibFConv::ExtractDirectory(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e391c` | 188 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Move(ahLibFConv::ahFileImpl&)` | — | 1. `ahLibFConv::ahFileImpl&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e39d8` | 172 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Hide(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3a84` | 268 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::ReadOnly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3b90` | 40 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::MakeWriteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3bb8` | 60 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Flush()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3bf4` | 52 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GetPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3c28` | 104 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::MovePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3c90` | 72 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::SetPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3cd8` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GoToEndPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3d1c` | 68 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::IsEOF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3d60` | 132 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::GetEndOfFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3de4` | 100 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::SetEndOfFile(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3e48` | 80 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Read(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3e98` | 80 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Write(unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3ee8` | 1,532 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` | — | 1. `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e44e4` | 120 | qualified function | hidden | `ahLibFConv::ExtractFilePart(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e455c` | 124 | qualified function | hidden | `ahLibFConv::ExtractFileExtension(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e45d8` | 80 | method | hidden | `ahLibFConv::ahFile::IsHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4628` | 88 | method | hidden | `ahLibFConv::ahFile::GetFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4680` | 88 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e46d8` | 436 | method | hidden | `ahLibFConv::ahFileImpl::NewFileImpl(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::ahFile::ahFileStorageType`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e488c` | 472 | method | hidden | `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | — | 1. `ahLibFConv::ahFileImpl&`<br>2. `bool (*)(int, void*)`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4a64` | 100 | method | hidden | `ahLibFConv::memfileimpl_data::FreeAllBuffers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4ac8` | 264 | method | hidden | `ahLibFConv::memfileimpl_data::AddBuffer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4bd0` | 92 | method | hidden | `ahLibFConv::memfileimpl_data::SetFileSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4c2c` | 184 | method | hidden | `ahLibFConv::memfileimpl_data::ReadData(int, unsigned char*, int)` | — | 1. `int`<br>2. `unsigned char*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4ce4` | 168 | method | hidden | `ahLibFConv::memfileimpl_data::WriteData(int, unsigned char const*, int)` | — | 1. `int`<br>2. `unsigned char const*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4d8c` | 200 | constructor | hidden | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::CharString const&, bool)` | none (constructor) | 1. `ahLibFConv::CharString const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4e54` | 48 | destructor | hidden | `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl_stdDisk::~ahFileImpl_stdDisk()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4e84` | 120 | constructor | hidden | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::ahFileImpl_Mem const&)` | none (constructor) | 1. `ahLibFConv::ahFileImpl_Mem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4efc` | 120 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4f74` | 4 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4f78` | 20 | destructor | hidden | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4f8c` | 96 | method | hidden | `ahLibFConv::ahFileImpl_Mem::OpenForRead(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4fec` | 104 | method | hidden | `ahLibFConv::ahFileImpl_Mem::OpenForAppend(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5054` | 108 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Create(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e50c0` | 68 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5104` | 192 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Rename(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e51c4` | 392 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | — | 1. `ahLibFConv::ahFileImpl&`<br>2. `bool (*)(int, void*)`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e534c` | 92 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e53a8` | 48 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GetPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e53d8` | 84 | method | hidden | `ahLibFConv::ahFileImpl_Mem::MovePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e542c` | 76 | method | hidden | `ahLibFConv::ahFileImpl_Mem::SetPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5478` | 56 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GoToEndPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e54b0` | 76 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsEOF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e54fc` | 52 | method | hidden | `ahLibFConv::ahFileImpl_Mem::GetEndOfFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5530` | 84 | method | hidden | `ahLibFConv::ahFileImpl_Mem::SetEndOfFile(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5584` | 100 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Read(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e55e8` | 92 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Write(unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5644` | 112 | qualified function | hidden | `ahLibFConv::ExtractFileName(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e56b4` | 208 | qualified function | hidden | `ahLibFConv::MakeFilePath(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5784` | 28 | method | hidden | `ahLibFConv::ahFile::GetStorageType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e57a0` | 84 | qualified function | hidden | `ahLibFConv::GetTempDirectory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e57f4` | 136 | constructor | hidden | `ahLibFConv::ahFile::ahFile(char const*, ahLibFConv::ahFile::ahFileStorageType, bool)` | none (constructor) | 1. `char const*`<br>2. `ahLibFConv::ahFile::ahFileStorageType`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e587c` | 76 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` | none (constructor) | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::ahFile::ahFileStorageType`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e58c8` | 232 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, char const*)` | none (constructor) | 1. `ahLibFConv::ahFile const&`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e59b0` | 196 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5a74` | 4 | constructor | hidden | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5a78` | 156 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5b14` | 80 | method | hidden | `ahLibFConv::ahFile::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5b64` | 80 | method | hidden | `ahLibFConv::ahFile::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5bb4` | 20 | destructor | hidden | `ahLibFConv::ahFile::~ahFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5bc8` | 144 | method | hidden | `ahLibFConv::ahFile::GetFileExtension() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5c58` | 88 | method | hidden | `ahLibFConv::ahFile::GetLongFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5cb0` | 80 | method | hidden | `ahLibFConv::ahFile::IsReadOnly() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5d00` | 80 | method | hidden | `ahLibFConv::ahFile::IsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5d50` | 80 | method | hidden | `ahLibFConv::ahFile::IsClosed() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5da0` | 80 | method | hidden | `ahLibFConv::ahFile::CreateDir()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5df0` | 436 | method | hidden | `ahLibFConv::ahFile::DeleteRecursively()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5fa4` | 108 | method | hidden | `ahLibFConv::ahFile::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool) const` | — | 1. `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6010` | 88 | method | hidden | `ahLibFConv::ahFile::OpenForRead(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6068` | 88 | method | hidden | `ahLibFConv::ahFile::OpenForAppend(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e60c0` | 88 | method | hidden | `ahLibFConv::ahFile::Create(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6118` | 88 | method | hidden | `ahLibFConv::ahFile::Rename(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6170` | 112 | method | hidden | `ahLibFConv::ahFile::Move(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e61e0` | 88 | method | hidden | `ahLibFConv::ahFile::Hide(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6238` | 88 | method | hidden | `ahLibFConv::ahFile::ReadOnly(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6290` | 140 | method | hidden | `ahLibFConv::ahFile::Copy(ahLibFConv::ahFile&, bool (*)(int, void*), void*)` | — | 1. `ahLibFConv::ahFile&`<br>2. `bool (*)(int, void*)`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e631c` | 604 | method | hidden | `ahLibFConv::ahFile::AppendToFile(ahLibFConv::ahFile&, int, bool (*)(int, void*), void*)` | — | 1. `ahLibFConv::ahFile&`<br>2. `int`<br>3. `bool (*)(int, void*)`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6578` | 80 | method | hidden | `ahLibFConv::ahFile::GetEndOfFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e65c8` | 80 | method | hidden | `ahLibFConv::ahFile::IsEOF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6618` | 128 | method | hidden | `ahLibFConv::ahFile::Read(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6698` | 128 | method | hidden | `ahLibFConv::ahFile::Write(unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6718` | 88 | method | hidden | `ahLibFConv::ahFile::FileExists(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6770` | 88 | method | hidden | `ahLibFConv::ahFile::DirExists(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e67c8` | 80 | method | hidden | `ahLibFConv::ahFile::Flush()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6818` | 80 | method | hidden | `ahLibFConv::ahFile::GetPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6868` | 88 | method | hidden | `ahLibFConv::ahFile::MovePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e68c0` | 88 | method | hidden | `ahLibFConv::ahFile::SetPos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6918` | 80 | method | hidden | `ahLibFConv::ahFile::GoToEndPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6968` | 88 | method | hidden | `ahLibFConv::ahFile::SetEndOfFile(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e69c0` | 100 | method | hidden | `ahLibFConv::ahFile::ReadByte(unsigned char&)` | — | 1. `unsigned char&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6a24` | 832 | method | hidden | `ahLibFConv::ahFile::MoveBackOneLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6d64` | 556 | method | hidden | `ahLibFConv::ahFile::ReadLine(ahLibFConv::CharString&, ahLibFConv::EOL_TYPE*)` | — | 1. `ahLibFConv::CharString&`<br>2. `ahLibFConv::EOL_TYPE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6f90` | 120 | method | hidden | `ahLibFConv::ahFile::Write(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7008` | 108 | method | hidden | `ahLibFConv::ahFile::WriteByte(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7074` | 328 | method | hidden | `ahLibFConv::ahFile::WriteLine(ahLibFConv::CharString const&, ahLibFConv::EOL_TYPE)` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::EOL_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e71bc` | 48 | destructor | hidden | `ahLibFConv::ahFileImpl::~ahFileImpl()`<br>also `ahLibFConv::ahFileImpl_stdDisk::~ahFileImpl_stdDisk()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e71ec` | 104 | method | hidden | `ahLibFConv::ahFileImpl::Clone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7254` | 20 | method | hidden | `ahLibFConv::ahFileImpl::Release()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7268` | 12 | method | hidden | `ahLibFConv::ahFileImpl::GetFullPath() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7274` | 8 | method | hidden | `ahLibFConv::ahFileImpl::GetFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e727c` | 12 | method | hidden | `ahLibFConv::ahFileImpl::GetLongFileName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7288` | 8 | method | hidden | `ahLibFConv::ahFileImpl::GetStorageType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7290` | 20 | method | hidden | `ahLibFConv::ahFileImpl::IsSpecified() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72a4` | 32 | method | hidden | `ahLibFConv::ahFileImpl::IsClosed() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72c4` | 16 | method | hidden | `ahLibFConv::ahFileImpl::IsDirectory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72d4` | 128 | method | hidden | `ahLibFConv::ahFileImpl_stdDisk::Clone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7354` | 16 | method | hidden | `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const`<br>also `ahLibFConv::ahFileImpl_stdDisk::IsOpen() const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7364` | 72 | method | hidden | `ahLibFConv::ahFileImpl_Mem::Clone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73ac` | 16 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73bc` | 12 | method | hidden | `ahLibFConv::ahFileImpl_Mem::IsClosed() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73c8` | 80 | destructor | hidden | `ahLibFConv::memfileimpl_data::~memfileimpl_data()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7418` | 48 | library | file-local | `std::__1::vector<unsigned char*, std::__1::allocator<unsigned char*>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e7448` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::InsertAt(int, ahLibFConv::ahFile*)` | — | 1. `int`<br>2. `ahLibFConv::ahFile*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e74d8` | 204 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::SetAllocationSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e75a4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e75ec` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e7618` | 680 | constructor | hidden | `BeamOptionsTags::BeamOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e78c0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e795c` | 80 | method | hidden | `BeamOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e79ac` | 244 | method | hidden | `BeamingStyleMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7aa0` | 40 | library | file-local | `std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e7ac8` | 56 | method | hidden | `BeamingStyleMarkup::GetBeamingStyleFromMarkupText(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7b00` | 328 | template instantiation | hidden | `BEAMING_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>>, BEAMING_STYLE, FinString>(std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>> const&, BEAMING_STYLE const&, FinString const&)` | `BEAMING_STYLE const` | 1. `std::__1::map<FinString, BEAMING_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BEAMING_STYLE>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `BEAMING_STYLE const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7c48` | 104 | method | hidden | `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle(BEAMING_STYLE, bool)` | — | 1. `BEAMING_STYLE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7cb0` | 44 | constructor | hidden | `BeamOptions::BeamOptions(BeamOptions const&)` | none (constructor) | 1. `BeamOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7cdc` | 36 | operator | hidden | `BeamOptions::operator=(BeamOptions const&)` | — | 1. `BeamOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d00` | 68 | method | hidden | `BeamOptions::GetBeamOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d44` | 44 | method | hidden | `BeamOptions::SetBeamStubLength(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d70` | 44 | method | hidden | `BeamOptions::SetMaxSlope(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d9c` | 44 | method | hidden | `BeamOptions::SetBeamSeparation(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7dc8` | 44 | method | hidden | `BeamOptions::SetHmBeamTip(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7df4` | 112 | method | hidden | `BeamOptions::SetBeamingStyle(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e64` | 16 | method | hidden | `BeamOptions::SetIncEdgeRestsInBeamGroups(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e74` | 16 | method | hidden | `BeamOptions::SetIncRestsInClassicBeams(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e84` | 16 | method | hidden | `BeamOptions::SetBeamFourEighthsInCommonTime(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e94` | 16 | method | hidden | `BeamOptions::SetBeamThreeEighthsInCommonTime(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ea4` | 16 | method | hidden | `BeamOptions::SetOldFinaleRestBeams(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7eb4` | 16 | method | hidden | `BeamOptions::SetDoStemStubs(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ec4` | 16 | method | hidden | `BeamOptions::SetSpanSpace(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ed4` | 16 | method | hidden | `BeamOptions::SetExtendSecBeamsOverRests(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ee4` | 44 | method | hidden | `BeamOptions::SetBeamWidth(BeamOptions&, MarkupElement const&)` | — | 1. `BeamOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7f10` | 8 | method | hidden | `BeamOptions::GetDefaultBeamSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7f18` | 1,284 | method | hidden | `BeamOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e841c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BeamOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BeamOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e8444` | 476 | method | hidden | `BeamOptions::CreateBeamOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8620` | 72 | method | hidden | `BeamOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8668` | 208 | method | hidden | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8738` | 1,004 | method | hidden | `BeamOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8b24` | 108 | method | hidden | `BeamOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8b90` | 80 | method | hidden | `BeamOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8be0` | 372 | method | hidden | `BeamOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8d54` | 140 | method | hidden | `BeamOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8de0` | 140 | method | hidden | `BeamOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8e6c` | 240 | method | hidden | `BeamOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8f5c` | 304 | method | hidden | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e908c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e90c0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e9164` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e94e0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e954c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e9590` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BEAMING_STYLE>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, BEAMING_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BEAMING_STYLE>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e98e8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007e9968` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e9978` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e9988` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e9990` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e9998` | 1,052 | static initializer | file-local | `__GLOBAL__sub_I_BeamOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:479` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19640` | 36 | cold clone | file-local | `BeamOptions::CreateBeamOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1007e8444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8444; range-inference:479` |
| `0x100b19664` | 36 | cold clone | file-local | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1007e8668` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8668; range-inference:479` |
| `0x100b19688` | 36 | cold clone | file-local | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1007e8668` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8668; range-inference:479` |
| `0x100b196ac` | 36 | cold clone | file-local | `BeamOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1007e8e6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8e6c; range-inference:479` |
| `0x100b196d0` | 36 | cold clone | file-local | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1007e8f5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8f5c; range-inference:479` |
| `0x100b196f4` | 36 | cold clone | file-local | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1007e8f5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007e8f5c; range-inference:479` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871130` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahFileImpl_stdDisk` | most functions of `ahLibFConv::ahFileImpl_stdDisk` are here |  | `N10ahLibFConv18ahFileImpl_stdDiskE` |
| `0x102871153` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahFileImpl_Disk` | lies between data placed in this file |  | `N10ahLibFConv15ahFileImpl_DiskE` |
| `0x102871173` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahFileImpl_Mem` | most functions of `ahLibFConv::ahFileImpl_Mem` are here |  | `N10ahLibFConv14ahFileImpl_MemE` |
| `0x102871192` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahFile` | most functions of `ahLibFConv::ahFile` are here |  | `N10ahLibFConv6ahFileE` |
| `0x1028711ae` | ≤ 10 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`BeamingStyleMarkup::CreateMarkupMap`, `BeamOptions::CreateMarkupMap`, …): read 8 at +0x2 |  |
| `0x1029011b0` | 328 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahFileImpl_stdDisk` | used by code in this file only | 2 functions (`ahLibFConv::ahFileImpl::NewFileImpl`, `ahLibFConv::ahFileImpl_stdDisk::Clone`) | 1 group, 39 slots; see Classes |
| `0x1029012f8` | 328 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahFileImpl_Mem` | used by code in this file only | 3 functions (`ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem`, `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem`, …) | 1 group, 39 slots; see Classes |
| `0x102901440` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahFile` | used by code in this file only | 8 functions (`ahLibFConv::ahFileCreateCFURLRef`, `ahLibFConv::ahFileImpl_stdDisk::Search`, …) | 1 group, 2 slots; see Classes |
| `0x102901460` | 328 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahFileImpl` | used by code in this file only | 8 functions (`ahLibFConv::ahFileImpl::NewFileImpl`, `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem`, …) | 1 group, 39 slots; see Classes |
| `0x1029015a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahFileImpl` | lies between data placed in this file (other evidence, “most functions of `ahLibFConv::ahFileImpl` are here”, pointed to range 82) |  | no base |
| `0x1029015b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahFileImpl_Disk` | lies between data placed in this file |  | single base: `ahLibFConv::ahFileImpl` (public) |
| `0x1029015d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahFileImpl_stdDisk` | most functions of `ahLibFConv::ahFileImpl_stdDisk` are here |  | single base: `ahLibFConv::ahFileImpl_Disk` (public) |
| `0x1029015e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahFileImpl_Mem` | most functions of `ahLibFConv::ahFileImpl_Mem` are here |  | single base: `ahLibFConv::ahFileImpl` (public) |
| `0x102901600` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahFile` | most functions of `ahLibFConv::ahFile` are here |  | no base |
| `0x102b90b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b90b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeamOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90c98` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamOnEndNotes` | used only by code in this file | 3 functions (`BeamingStyleMarkup::CreateMarkupMap`, `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle`, …) | zero-filled |
| `0x102b90cb8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamAlwaysFlat` | used only by code in this file | 3 functions (`BeamingStyleMarkup::CreateMarkupMap`, `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle`, …) | zero-filled |
| `0x102b90cd8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamOnStandardNote` | used only by code in this file | 3 functions (`BeamingStyleMarkup::CreateMarkupMap`, `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle`, …) | zero-filled |
| `0x102b90cf8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BeamOnExtremeNote` | used only by code in this file | 3 functions (`BeamingStyleMarkup::CreateMarkupMap`, `BeamingStyleMarkup::GetMarkupTextFromBeamingStyle`, …) | zero-filled |
| `0x102bc5068` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BeamOptionsTags::instance` | used by code in this file only | 1 function (`BeamOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5070` | ≤ 24 | `__DATA,__common` | static member | hidden | `BeamingStyleMarkup::m_markupMap` | used by code in this file only | 3 functions (`BeamingStyleMarkup::GetBeamingStyleFromMarkupText`, `BeamOptions::SetBeamingStyle`, …) | zero-filled |
| `0x102bc5088` | ≤ 48 | `__DATA,__common` | static member | hidden | `BeamingStyleMarkup::m_markupEnumReader` | most functions of `BeamingStyleMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `BeamingStyleMarkup::GetBeamingStyleFromMarkupText`, …) | zero-filled |
| `0x102bc50b8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BeamOptions::markupReader` | most functions of `BeamOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BeamOptions::CreateBeamOptions`, …) | zero-filled |
| `0x102bc5100` | ≤ 24 | `__DATA,__common` | static member | hidden | `BeamOptions::m_markupMap` | used by code in this file only | 2 functions (`BeamOptions::GetBeamOptionsSetterFromTag`, `__GLOBAL__sub_I_BeamOptions.cpp`) | zero-filled |
| `0x102bc5118` | ≤ 24 | `__DATA,__common` | static member | hidden | `BeamOptions::s_libIOItems` | used by code in this file only | 4 functions (`BeamOptions::InitializeLibIOList`, `BeamOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ahLibFConv::ahFileImpl_stdDisk`

Vtable `0x1029011b0`, 328 bytes, 1 group(s), 39 slot(s). Typeinfo: single base: `ahLibFConv::ahFileImpl_Disk` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 2 | function `ahLibFConv::ahFileImpl_stdDisk::Clone()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 8 | function `ahLibFConv::ahFileImpl_stdDisk::FileExists(bool) const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 9 | function `ahLibFConv::ahFileImpl_stdDisk::DirExists(bool) const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 11 | function `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 12 | function `ahLibFConv::ahFileImpl::IsClosed() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 13 | function `ahLibFConv::ahFileImpl_stdDisk::IsDirectory() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 14 | function `ahLibFConv::ahFileImpl_stdDisk::IsHidden() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 15 | function `ahLibFConv::ahFileImpl_stdDisk::IsReadOnly() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 16 | function `ahLibFConv::ahFileImpl_stdDisk::OpenForRead(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 17 | function `ahLibFConv::ahFileImpl_stdDisk::OpenForAppend(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 18 | function `ahLibFConv::ahFileImpl_stdDisk::Close()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 19 | function `ahLibFConv::ahFileImpl_stdDisk::Create(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 20 | function `ahLibFConv::ahFileImpl_stdDisk::CreateDir()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 21 | function `ahLibFConv::ahFileImpl_stdDisk::Delete()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 22 | function `ahLibFConv::ahFileImpl_stdDisk::Rename(ahLibFConv::CharString const&)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 23 | function `ahLibFConv::ahFileImpl_stdDisk::Move(ahLibFConv::ahFileImpl&)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 24 | function `ahLibFConv::ahFileImpl_stdDisk::Hide(bool)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 25 | function `ahLibFConv::ahFileImpl_stdDisk::ReadOnly(bool)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 26 | function `ahLibFConv::ahFileImpl_stdDisk::MakeWriteAll()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 27 | function `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 28 | function `ahLibFConv::ahFileImpl_stdDisk::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 29 | function `ahLibFConv::ahFileImpl_stdDisk::Flush()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 30 | function `ahLibFConv::ahFileImpl_stdDisk::GetPos()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 31 | function `ahLibFConv::ahFileImpl_stdDisk::MovePos(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 32 | function `ahLibFConv::ahFileImpl_stdDisk::SetPos(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 33 | function `ahLibFConv::ahFileImpl_stdDisk::GoToEndPos()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 34 | function `ahLibFConv::ahFileImpl_stdDisk::IsEOF()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 35 | function `ahLibFConv::ahFileImpl_stdDisk::GetEndOfFile()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 36 | function `ahLibFConv::ahFileImpl_stdDisk::SetEndOfFile(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 37 | function `ahLibFConv::ahFileImpl_stdDisk::Read(unsigned char*, int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 38 | function `ahLibFConv::ahFileImpl_stdDisk::Write(unsigned char const*, int)` | [479](479-BeamOptions.cpp.md) |

</details>
### `ahLibFConv::ahFileImpl_Mem`

Vtable `0x1029012f8`, 328 bytes, 1 group(s), 39 slot(s). Typeinfo: single base: `ahLibFConv::ahFileImpl` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 2 | function `ahLibFConv::ahFileImpl_Mem::Clone()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 8 | function `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 9 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 11 | function `ahLibFConv::ahFileImpl_Mem::IsOpen() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 12 | function `ahLibFConv::ahFileImpl_Mem::IsClosed() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 13 | function `ahLibFConv::ahFileImpl::IsDirectory() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `ahLibFConv::ahFileImpl_Mem::OpenForRead(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 17 | function `ahLibFConv::ahFileImpl_Mem::OpenForAppend(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 18 | function `ahLibFConv::ahFileImpl_Mem::Close()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 19 | function `ahLibFConv::ahFileImpl_Mem::Create(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `ahLibFConv::ahFileImpl_Mem::Delete()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 22 | function `ahLibFConv::ahFileImpl_Mem::Rename(ahLibFConv::CharString const&)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 23 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 24 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 25 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 26 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 27 | function `ahLibFConv::ahFileImpl_Mem::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 28 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 29 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 30 | function `ahLibFConv::ahFileImpl_Mem::GetPos()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 31 | function `ahLibFConv::ahFileImpl_Mem::MovePos(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 32 | function `ahLibFConv::ahFileImpl_Mem::SetPos(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 33 | function `ahLibFConv::ahFileImpl_Mem::GoToEndPos()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 34 | function `ahLibFConv::ahFileImpl_Mem::IsEOF()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 35 | function `ahLibFConv::ahFileImpl_Mem::GetEndOfFile()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 36 | function `ahLibFConv::ahFileImpl_Mem::SetEndOfFile(int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 37 | function `ahLibFConv::ahFileImpl_Mem::Read(unsigned char*, int)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 38 | function `ahLibFConv::ahFileImpl_Mem::Write(unsigned char const*, int)` | [479](479-BeamOptions.cpp.md) |

</details>
### `ahLibFConv::ahFile`

Vtable `0x102901440`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahFile::~ahFile()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahFile::~ahFile()` | [479](479-BeamOptions.cpp.md) |

</details>
### `ahLibFConv::ahFileImpl`

Vtable `0x102901460`, 328 bytes, 1 group(s), 39 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 2 | function `ahLibFConv::ahFileImpl::Clone()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 11 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 12 | function `ahLibFConv::ahFileImpl::IsClosed() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 13 | function `ahLibFConv::ahFileImpl::IsDirectory() const` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 14 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 15 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 16 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 17 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 18 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 19 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 20 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 21 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 22 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 23 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 24 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 25 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 26 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 27 | function `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](479-BeamOptions.cpp.md) |
| 0 (0) | 28 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 29 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 32 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 33 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 34 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 37 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 38 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
