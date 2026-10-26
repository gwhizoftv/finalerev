# `XFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 50, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 264 bytes (at most) | `operator new(264)` before its constructor (smallest of 264, 272: larger ones allocate derived objects) |
| Polymorphic | yes: vtable `0x1028e2698`, 10 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 54 in 1 file range | [182](../../../source-files/182-BeamAltMarkup.cpp.md) (54) |
| Declared in the header | 54 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×4; write 4×2 | 6 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×7; read 8×2; write 8×1 | 8 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×9 | 7 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×3; write 2×4; write 4×2 | 6 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×10; write 2×4 | 11 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 8 | read 4×2; read 8×3; write 4×1; write 8×5 | 8 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 2 | read 2×4; write 2×3; write 4×2 | 7 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×5; write 2×5 | 9 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 4 | read 4×4; write 4×5 | 7 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | read 2×12; write 2×6 | 11 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×6; write 2×7 | 8 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00c5` | 1 | read 1×2; write 1×3 | 2 | `uint8_t` **slot** | `field_0x00c5` **slot** | observed accesses |
| `0x0100` | 4 | read 4×3; write 4×4 | 6 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `XFile::OpenFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 1 | function `XFile::CloseFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 2 | function `XFile::ReadFile(int, void*)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 3 | function `XFile::WriteFile(int, void const*)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 4 | function `XFile::DeleteFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 5 | function `XFile::SetFilePos(int)` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 6 | function `XFile::GetFilePos()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 7 | function `XFile::~XFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 8 | function `XFile::~XFile()` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |
| 9 | function `XFile::GetEOF() const` | [182](../../../source-files/182-BeamAltMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003310ac` | `XFile::XFile(short, bool, unsigned short, EFILE_MODE, FileOpenType, FileSaveType, ENIGMAFILE const*, ENIGMAFILE const*, OthersTagSet)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331298` | `XFile::CreateXFileFromGraphic(unsigned short, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331314` | `XFile::CreateXFileFromEfile(EFILE_MODE, ENIGMAFILE*, ENIGMAFILE const*, OthersTagSet, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003313b4` | `XFile::SaveRecord(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331764` | `XFile::XFile(XFile const&, bool)` | constructor | none | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331824` | `XFile::Copy(XFile const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331928` | `XFile::operator=(XFile const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331960` | `XFile::~XFile()` | destructor | none | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003319e0` | `XFile::CreateXFileFromDescriptor(short, ENIGMAFILE const*, unsigned short, OthersTagSet)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331ab8` | `XFile::LoadRecord(bool, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331b6c` | `XFile::CreateAudioXFileFromEfile(ENIGMAFILE*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331bf0` | `XFile::CreateMidiDeviceXFileFromDescriptor(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331c6c` | `XFile::CreateMidiDeviceXFileFromEfile(ENIGMAFILE*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331d34` | `XFile::CreateXFileFromOpenDialog(EWND, FileOpenType, bool, bool, OthersTagSet)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331e64` | `XFile::GetRecord(EWND, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331f20` | `XFile::CreateXFileFromSaveDialog(EWND, FileSaveType, OthersTagSet)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100331fd8` | `XFile::CreateXSubFile(XFile const&, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033204c` | `XFile::LoadPath(FILEDESC const&, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003320d8` | `XFile::FindFile()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003322c4` | `XFile::DeleteRecord()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003322e8` | `XFile::SavePath(FILEDESC&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332668` | `XFile::GetName() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033273c` | `XFile::CopyCFName() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332744` | `XFile::CopyCFPartialPath() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332964` | `XFile::CopyCFFullPath() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332b00` | `XFile::IsRelativePath() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332b78` | `XFile::GetMidiDeviceFileFullPath(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332bfc` | `XFile::GetFullPath(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332dd8` | `XFile::SetFullPath(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100332de0` | `XFile::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333764` | `XFile::LoadPathFromPathDosPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003338f4` | `XFile::LoadPathFromPathMacFSSpecOrPathMacAlias(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003339d0` | `XFile::LoadPathFromPathMacURLBookmark(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333a40` | `XFile::LoadPathFromPathMacPosixPath(short, ENIGMAFILE&, ENIGMAFILE&, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333d14` | `XFile::ChooseFile(EWND, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333f34` | `XFile::GetFileType()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334038` | `XFile::IsNativeGraphicType() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334078` | `XFile::CopyFilePath(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334138` | `XFile::IsMissing()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334170` | `XFile::SetEmbedded(EWND, bool, ENIGMAFILE const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334348` | `XFile::Open()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003343c8` | `XFile::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003343e4` | `XFile::Close()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033441c` | `XFile::Read(int, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334438` | `XFile::GetEOF() const` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334440` | `XFile::GetPos()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x10033445c` | `XFile::ScanFile(char const*, char*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334658` | `XFile::OpenFile()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003346a8` | `XFile::CloseFile()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003346b0` | `XFile::ReadFile(int, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334748` | `XFile::WriteFile(int, void const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003347c4` | `XFile::SetFilePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334800` | `XFile::GetFilePos()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334834` | `XFile::DeleteFile()` | method | `unknown_return_t` **slot** | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XFile.h`.

<!-- header: global/X/XFile.h -->
```cpp
// Draft header for `XFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class XFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[112];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[29];
    uint8_t field_0x00c5;  // +0xc5, 1 bytes, observed accesses
    uint8_t unknown_0x00c6[58];
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    uint8_t unknown_0x0104[4];
    // Virtual functions in vtable slot order.
    virtual unknown_return_t OpenFile();  // slot 0
    virtual unknown_return_t CloseFile();  // slot 1
    virtual unknown_return_t ReadFile(int a1, void* a2);  // slot 2
    virtual unknown_return_t WriteFile(int a1, void const* a2);  // slot 3
    virtual unknown_return_t DeleteFile();  // slot 4
    virtual unknown_return_t SetFilePos(int a1);  // slot 5
    virtual unknown_return_t GetFilePos();  // slot 6
    virtual ~XFile();  // slot 7
    virtual unknown_return_t GetEOF() const;  // slot 9
    // Constructors and destructor.
    XFile(short a1, bool a2, unsigned short a3, EFILE_MODE a4, FileOpenType a5, FileSaveType a6, ENIGMAFILE const* a7, ENIGMAFILE const* a8, OthersTagSet a9);
    XFile(XFile const& a1, bool a2);
    // Methods.
    unknown_return_t ChooseFile(EWND a1, bool a2);
    unknown_return_t Close();
    unknown_return_t Copy(XFile const& a1, bool a2, bool a3);
    unknown_return_t CopyCFFullPath() const;
    unknown_return_t CopyCFName() const;
    unknown_return_t CopyCFPartialPath() const;
    unknown_return_t CopyFilePath(ENIGMAFILE const& a1);
    unknown_return_t CreateAudioXFileFromEfile(ENIGMAFILE* a1, bool a2);
    unknown_return_t CreateMidiDeviceXFileFromDescriptor(short a1);
    unknown_return_t CreateMidiDeviceXFileFromEfile(ENIGMAFILE* a1, short a2);
    unknown_return_t CreateXFileFromDescriptor(short a1, ENIGMAFILE const* a2, unsigned short a3, OthersTagSet a4);
    unknown_return_t CreateXFileFromEfile(EFILE_MODE a1, ENIGMAFILE* a2, ENIGMAFILE const* a3, OthersTagSet a4, short a5, unsigned short a6);
    unknown_return_t CreateXFileFromGraphic(unsigned short a1, ENIGMAFILE& a2);
    unknown_return_t CreateXFileFromOpenDialog(EWND a1, FileOpenType a2, bool a3, bool a4, OthersTagSet a5);
    unknown_return_t CreateXFileFromSaveDialog(EWND a1, FileSaveType a2, OthersTagSet a3);
    unknown_return_t CreateXSubFile(XFile const& a1, long a2, long a3);
    unknown_return_t DeleteRecord();
    unknown_return_t FindFile();
    unknown_return_t GetEnigmaFileOrigPath(ENIGMAFILE& a1, bool a2) const;
    unknown_return_t GetFileType();
    unknown_return_t GetFullPath(bool a1, bool a2) const;
    unknown_return_t GetMidiDeviceFileFullPath(FinUString& a1);
    unknown_return_t GetName() const;
    unknown_return_t GetPos();
    unknown_return_t GetRecord(EWND a1, bool a2, bool a3, bool a4);
    unknown_return_t IsMissing();
    unknown_return_t IsNativeGraphicType() const;
    unknown_return_t IsRelativePath() const;
    unknown_return_t LoadPath(FILEDESC const& a1, bool* a2);
    unknown_return_t LoadPathFromPathDosPath(short a1, ENIGMAFILE& a2, ENIGMAFILE& a3, bool* a4) const;
    unknown_return_t LoadPathFromPathMacFSSpecOrPathMacAlias(short a1, ENIGMAFILE& a2, ENIGMAFILE& a3, bool* a4) const;
    unknown_return_t LoadPathFromPathMacPosixPath(short a1, ENIGMAFILE& a2, ENIGMAFILE& a3, bool* a4) const;
    unknown_return_t LoadPathFromPathMacURLBookmark(short a1, ENIGMAFILE& a2, ENIGMAFILE& a3, bool* a4) const;
    unknown_return_t LoadRecord(bool a1, bool a2, bool* a3);
    unknown_return_t Open();
    unknown_return_t Read(int a1, void* a2);
    unknown_return_t SavePath(FILEDESC& a1) const;
    unknown_return_t SaveRecord(bool a1, bool a2);
    unknown_return_t ScanFile(char const* a1, char* a2, short a3);
    unknown_return_t SetEmbedded(EWND a1, bool a2, ENIGMAFILE const* a3);
    unknown_return_t SetFullPath(FinUString const& a1);
    unknown_return_t SetPos(int a1);
    unknown_return_t operator=(XFile const& a1);
};
#pragma pack(pop)

static_assert(sizeof(XFile) == 264, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XFile, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(XFile, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(XFile, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(XFile, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(XFile, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(XFile, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(XFile, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(XFile, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(XFile, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(XFile, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(XFile, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(XFile, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(XFile, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(XFile, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(XFile, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(XFile, field_0x00c5) == 0xc5, "");
static_assert(__builtin_offsetof(XFile, field_0x0100) == 0x100, "");
#pragma clang diagnostic pop
```
