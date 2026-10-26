# `ENIGMAFILE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 85, constructor 18, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (exact) | `std::vector<ENIGMAFILE>` holds `SIZE_MAX / 104` |
| Polymorphic | yes: vtable `0x1028cff10`, 15 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 96 in 5 file ranges | [35](../../../source-files/035-FCBaselineView.mm.md) (67), [529](../../../source-files/529-timesignature.cpp.md) (17), [621](../../../source-files/621-DYEXPASG.CPP.md) (9), [68](../../../source-files/068-GRAPHICS.CPP.md) (2), [34](../../../source-files/034-FINALEFILER.CPP.md) (1) |
| Declared in the header | 96 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 4×2; write 8×9; write 16×1 | 12 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | write 2×2; write 4×5 | 7 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | read 1×3; write 1×2; write 2×5 | 10 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | read 8×39; write 8×14; write 16×7 | 38 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×11; write 8×4 | 13 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 1 | read 1×1; write 1×7 | 8 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 8 | read 4×1; write 8×9 | 9 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ENIGMAFILE::~ENIGMAFILE()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 1 | function `ENIGMAFILE::~ENIGMAFILE()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100095684` | `ENIGMAFILE::AddSuffixToFileName(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100099c94` | `ENIGMAFILE::GetFileSystemRepresentation()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099d0c` | `ENIGMAFILE::GetFullPathCharString() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099d64` | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099de4` | `ENIGMAFILE::ENIGMAFILE()` | constructor | none | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099e4c` | `ENIGMAFILE::ENIGMAFILE(__CFURL const*)` | constructor | none | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100099ef0` | `ENIGMAFILE::ENIGMAFILE(FinUString const&, bool)` | constructor | none | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a018` | `ENIGMAFILE::ENIGMAFILE(FSRef const&, HFSUniStr255 const&)` | constructor | none | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a118` | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&, FileString const&)` | constructor | none | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a1b8` | `ENIGMAFILE::SetEnigmaFile(ENIGMAFILE const&, FileString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a288` | `ENIGMAFILE::ENIGMAFILE(FolderSpec const&, FileString const&)` | constructor | none | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a370` | `ENIGMAFILE::~ENIGMAFILE()` | destructor | none | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a378` | `ENIGMAFILE::ENIGMAFILE(ENIGMAFILE const&)` | constructor | none | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a42c` | `ENIGMAFILE::CopyFileURL() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a494` | `ENIGMAFILE::operator=(ENIGMAFILE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a5e8` | `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a888` | `ENIGMAFILE::OpenEnigmaFileFork(EFILE_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a8a0` | `ENIGMAFILE::CloseEnigmaFile()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a928` | `ENIGMAFILE::IsOpen() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a938` | `ENIGMAFILE::CreateParentDirectory()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009a9b4` | `ENIGMAFILE::GetParentEnigmaDir(ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009aa84` | `ENIGMAFILE::EnigmaFileExists() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ab2c` | `ENIGMAFILE::CreateEnigmaFolder(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009abb8` | `ENIGMAFILE::CreateEnigmaFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ad44` | `ENIGMAFILE::DeleteEnigmaFile()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ae3c` | `ENIGMAFILE::DeleteEnigmaFolder()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009aedc` | `ENIGMAFILE::GetEnigmaFilePos(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009af24` | `ENIGMAFILE::GetEnigmaFilePos()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009af98` | `ENIGMAFILE::SetEnigmaFilePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b044` | `ENIGMAFILE::WriteEnigmaFileByte(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b074` | `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b140` | `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b288` | `ENIGMAFILE::IsEndOfFile()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b2dc` | `ENIGMAFILE::GetEnigmaFileLen(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b368` | `ENIGMAFILE::SeekEnigmaFileEOF()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b3fc` | `ENIGMAFILE::SetFileName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b454` | `ENIGMAFILE::SetFileName(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b4ec` | `ENIGMAFILE::SetFileName(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b618` | `ENIGMAFILE::SetFileName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b688` | `ENIGMAFILE::SetFileName(FileString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b6c0` | `ENIGMAFILE::GetFileName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b728` | `ENIGMAFILE::CopyFileName() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b790` | `ENIGMAFILE::GetFileName(FileString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b828` | `ENIGMAFILE::GetFileName(HFSUniStr255&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b858` | `ENIGMAFILE::Clear()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009b8e0` | `ENIGMAFILE::GetEnigmaTempFileName(FinUString, FinUString)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bb3c` | `ENIGMAFILE::SetURL(__CFURL const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bb80` | `ENIGMAFILE::GetPathNameLen() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bbb4` | `ENIGMAFILE::GetFullPath() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bc94` | `ENIGMAFILE::AppendPathComponent(FinUString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bcf8` | `ENIGMAFILE::GetPath() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bd54` | `ENIGMAFILE::SetPath(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bda8` | `ENIGMAFILE::IsSpecified(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009be1c` | `ENIGMAFILE::IsDirectory() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009be40` | `ENIGMAFILE::NewAlias() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bf48` | `ENIGMAFILE::GetFSRef(FSRef&, ENIGMAFILE::ERROR_REPORT_LEVEL) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009bfc0` | `ENIGMAFILE::SetFSRef(FSRef const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c008` | `ENIGMAFILE::SetFSRef(FSRef const&, HFSUniStr255 const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c0bc` | `ENIGMAFILE::SetFSRef(FSRef const&, FileString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c1ac` | `ENIGMAFILE::GetParentRef(FSRef&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c238` | `ENIGMAFILE::GetParentRefAndUniFileName(FSRef&, HFSUniStr255&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c288` | `ENIGMAFILE::GetFinderInfo(FInfo&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c334` | `ENIGMAFILE::GetInitialFolder(FolderSpec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c450` | `ENIGMAFILE::EnigmaFileIsLocked()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c53c` | `ENIGMAFILE::CopyEnigmaFile(ENIGMAFILE&, ENIGMAFILE&, COPY_EFILE_MODE, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c5b4` | `ENIGMAFILE::RemoveAll(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c5dc` | `ENIGMAFILE::SetEnigmaFileInfoFromCFURLRef(__CFURL const*, bool, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c670` | `ENIGMAFILE::RenameEnigmaFile(ENIGMAFILE&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x100122828` | `ENIGMAFILE::CopyEnigmaFileFork(ENIGMAFILE&, ENIGMAFILE&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001229cc` | `ENIGMAFILE::CreateEnigmaTempFile(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10088bb00` | `ENIGMAFILE::ENIGMAFILE(EFOLDER)` | constructor | none | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bc54` | `ENIGMAFILE::ENIGMAFILE(FinPathSpec25 const&)` | constructor | none | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bcf8` | `ENIGMAFILE::WriteEnigmaFileGeneric(GenericBinaryContainer const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bddc` | `ENIGMAFILE::ReadEnigmaFileGeneric(GenericBinaryContainer*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bebc` | `ENIGMAFILE::GetFinPathSpec25(FinPathSpec25&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088befc` | `ENIGMAFILE::SetFinPathSpec25(FinPathSpec25 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088bf18` | `ENIGMAFILE::IdentifyEnigmaFile(EFILE_TYPE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088c0c4` | `ENIGMAFILE::IdentifyBinaryFile(EFILE_TYPE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088c858` | `ENIGMAFILE::IdentifyFileByExtension(EFILE_TYPE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cdd4` | `ENIGMAFILE::GetEfileType() const` | method | `unknown_return_t` **slot** | none | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cddc` | `ENIGMAFILE::ReadEnigmaFileSegmentHeader(EF_SEGMENT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088ce74` | `ENIGMAFILE::FindEnigmaFileSegment(EFILE_SEG, unsigned int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088cfe0` | `ENIGMAFILE::WriteEnigmaFileSegmentHeader(int, EFILE_SEG, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d1c0` | `ENIGMAFILE::CompareEnigmaFile(ENIGMAFILE const&, ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d454` | `ENIGMAFILE::ShowInDesktop() const` | method | `unknown_return_t` **slot** | none | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d458` | `ENIGMAFILE::GetProgressBarName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x10088d468` | `ENIGMAFILE::SetProgressBarName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [529](../../../source-files/529-timesignature.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:529` |
| `0x100aa574c` | `ENIGMAFILE::ReadEnigmaFileLine(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5adc` | `ENIGMAFILE::ReadEnigmaFileLine(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5d04` | `ENIGMAFILE::ReadEnigmaFileString(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa5de4` | `ENIGMAFILE::ReadEnigmaFileString(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6014` | `ENIGMAFILE::ReadEnigmaFile(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa60dc` | `ENIGMAFILE::WriteEnigmaFileLine(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa6194` | `ENIGMAFILE::WriteEnigmaFileLine(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa62e8` | `ENIGMAFILE::WriteEnigmaFileString(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa63b0` | `ENIGMAFILE::WriteEnigmaFileString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENIGMAFILE.h`.

<!-- header: global/E/ENIGMAFILE.h -->
```cpp
// Draft header for `ENIGMAFILE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENIGMAFILE {
public:
    // Nested types named in signatures.
    class ERROR_REPORT_LEVEL;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[3];
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    uint8_t unknown_0x004c[28];
    // Virtual functions in vtable slot order.
    virtual ~ENIGMAFILE();  // slot 0
    virtual unknown_return_t OpenEnigmaFile(EFILE_MODE a1);  // slot 2
    virtual unknown_return_t CreateEnigmaFile(bool a1);  // slot 3
    virtual unknown_return_t CloseEnigmaFile();  // slot 4
    virtual unknown_return_t DeleteEnigmaFile();  // slot 5
    virtual unknown_return_t DeleteEnigmaFolder();  // slot 6
    virtual unknown_return_t GetEnigmaFilePos(int& a1);  // slot 7
    virtual unknown_return_t GetEnigmaFilePos();  // slot 8
    virtual unknown_return_t SetEnigmaFilePos(int a1);  // slot 9
    virtual unknown_return_t WriteEnigmaFileBuf(void const* a1, int a2);  // slot 10
    virtual unknown_return_t ReadEnigmaFileBuf(void* a1, int a2, int* a3);  // slot 11
    virtual unknown_return_t GetEnigmaFileLen(int& a1);  // slot 12
    virtual unknown_return_t SeekEnigmaFileEOF();  // slot 13
    virtual unknown_return_t EnigmaFileExists() const;  // slot 14
    // Constructors and destructor.
    ENIGMAFILE();
    ENIGMAFILE(__CFURL const* a1);
    ENIGMAFILE(FinUString const& a1, bool a2);
    ENIGMAFILE(FSRef const& a1, HFSUniStr255 const& a2);
    ENIGMAFILE(ENIGMAFILE const& a1, FileString const& a2);
    ENIGMAFILE(FolderSpec const& a1, FileString const& a2);
    ENIGMAFILE(ENIGMAFILE const& a1);
    ENIGMAFILE(EFOLDER a1);
    ENIGMAFILE(FinPathSpec25 const& a1);
    // Methods.
    unknown_return_t AddSuffixToFileName(int a1);
    unknown_return_t AppendPathComponent(FinUString const& a1, bool a2);
    unknown_return_t Clear();
    unknown_return_t CompareEnigmaFile(ENIGMAFILE const& a1, ENIGMAFILE const& a2);
    unknown_return_t CopyEnigmaFile(ENIGMAFILE& a1, ENIGMAFILE& a2, COPY_EFILE_MODE a3, bool a4, bool a5);
    unknown_return_t CopyEnigmaFileFork(ENIGMAFILE& a1, ENIGMAFILE& a2, bool a3);
    unknown_return_t CopyFileName() const;
    unknown_return_t CopyFileURL() const;
    unknown_return_t CreateEnigmaFolder(bool a1);
    unknown_return_t CreateEnigmaTempFile(char const* a1);
    unknown_return_t CreateParentDirectory();
    unknown_return_t EnigmaFileIsLocked();
    unknown_return_t FindEnigmaFileSegment(EFILE_SEG a1, unsigned int& a2);
    unknown_return_t GetEfileType() const;
    unknown_return_t GetEnigmaTempFileName(FinUString a1, FinUString a2);
    unknown_return_t GetFSRef(FSRef& a1, ENIGMAFILE::ERROR_REPORT_LEVEL a2) const;
    unknown_return_t GetFileName(FileString& a1) const;
    unknown_return_t GetFileName(FinUString& a1) const;
    unknown_return_t GetFileName(HFSUniStr255& a1) const;
    unknown_return_t GetFileSystemRepresentation();
    unknown_return_t GetFinPathSpec25(FinPathSpec25& a1) const;
    unknown_return_t GetFinderInfo(FInfo& a1) const;
    unknown_return_t GetFullPath() const;
    unknown_return_t GetFullPathCharString() const;
    unknown_return_t GetInitialFolder(FolderSpec& a1) const;
    unknown_return_t GetParentEnigmaDir(ENIGMAFILE& a1) const;
    unknown_return_t GetParentRef(FSRef& a1) const;
    unknown_return_t GetParentRefAndUniFileName(FSRef& a1, HFSUniStr255& a2) const;
    unknown_return_t GetPath() const;
    unknown_return_t GetPathNameLen() const;
    unknown_return_t GetProgressBarName(FinUString& a1) const;
    unknown_return_t IdentifyBinaryFile(EFILE_TYPE& a1);
    unknown_return_t IdentifyEnigmaFile(EFILE_TYPE& a1);
    unknown_return_t IdentifyFileByExtension(EFILE_TYPE& a1);
    unknown_return_t IsDirectory() const;
    unknown_return_t IsEndOfFile();
    unknown_return_t IsOpen() const;
    unknown_return_t IsSpecified(bool a1) const;
    unknown_return_t NewAlias() const;
    unknown_return_t OpenEnigmaFileFork(EFILE_MODE a1, bool a2);
    unknown_return_t ReadEnigmaFile(FinString& a1);
    unknown_return_t ReadEnigmaFileGeneric(GenericBinaryContainer* a1);
    unknown_return_t ReadEnigmaFileLine(FinString& a1);
    unknown_return_t ReadEnigmaFileLine(FinUString& a1);
    unknown_return_t ReadEnigmaFileSegmentHeader(EF_SEGMENT& a1);
    unknown_return_t ReadEnigmaFileString(FinString& a1);
    unknown_return_t ReadEnigmaFileString(FinUString& a1);
    unknown_return_t RemoveAll(ENIGMAFILE& a1);
    unknown_return_t RenameEnigmaFile(ENIGMAFILE& a1, ENIGMAFILE& a2);
    unknown_return_t SetEnigmaFile(ENIGMAFILE const& a1, FileString const& a2, bool a3);
    unknown_return_t SetEnigmaFileInfoFromCFURLRef(__CFURL const* a1, __CFString const* a2);
    unknown_return_t SetEnigmaFileInfoFromCFURLRef(__CFURL const* a1, bool a2, int a3, int a4);
    unknown_return_t SetFSRef(FSRef const& a1);
    unknown_return_t SetFSRef(FSRef const& a1, FileString const& a2);
    unknown_return_t SetFSRef(FSRef const& a1, HFSUniStr255 const& a2);
    unknown_return_t SetFileName(FileString const& a1);
    unknown_return_t SetFileName(FinString const& a1);
    unknown_return_t SetFileName(FinUString const& a1);
    unknown_return_t SetFileName(__CFString const* a1);
    unknown_return_t SetFileName(char const* a1);
    unknown_return_t SetFinPathSpec25(FinPathSpec25 const& a1);
    unknown_return_t SetPath(FinUString const& a1);
    unknown_return_t SetProgressBarName(FinUString const& a1);
    unknown_return_t SetURL(__CFURL const* a1);
    unknown_return_t ShowInDesktop() const;
    unknown_return_t WriteEnigmaFileByte(char a1);
    unknown_return_t WriteEnigmaFileGeneric(GenericBinaryContainer const* a1);
    unknown_return_t WriteEnigmaFileLine(FinString const& a1);
    unknown_return_t WriteEnigmaFileLine(FinUString const& a1);
    unknown_return_t WriteEnigmaFileSegmentHeader(int a1, EFILE_SEG a2, unsigned int a3, bool a4);
    unknown_return_t WriteEnigmaFileString(FinString const& a1);
    unknown_return_t WriteEnigmaFileString(FinUString const& a1);
    unknown_return_t operator=(ENIGMAFILE const& a1);
};
#pragma pack(pop)

static_assert(sizeof(ENIGMAFILE) == 104, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ENIGMAFILE, field_0x0044) == 0x44, "");
#pragma clang diagnostic pop
```
