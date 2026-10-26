# `ahLibFConv::ahFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, constructor 8, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 18 bytes | |
| Polymorphic | yes: vtable `0x102901440`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 54 in 3 file ranges | [479](../../../source-files/479-BeamOptions.cpp.md) (50), [621](../../../source-files/621-DYEXPASG.CPP.md) (3), [389](../../../source-files/389-FDEBUG.CPP.md) (1) |
| Declared in the header | 54 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×115; write 8×7 | 49 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×2; write 1×4; write 2×2 | 7 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0011` | 1 | write 1×4 | 4 | `uint8_t` **slot** | `field_0x0011` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahFile::~ahFile()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 1 | function `ahLibFConv::ahFile::~ahFile()` | [479](../../../source-files/479-BeamOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10069a4c4` | `ahLibFConv::ahFile::WriteLine(char const*, ahLibFConv::EOL_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../../source-files/389-FDEBUG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1007e2b78` | `ahLibFConv::ahFile::ahFile(char const*, ahLibFConv::ahFile::ahFileStorageType, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2b7c` | `ahLibFConv::ahFile::operator=(ahLibFConv::ahFile const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2c30` | `ahLibFConv::ahFile::~ahFile()` | destructor | none | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e2dc8` | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, char const*)` | constructor | none | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e30a0` | `ahLibFConv::ahFile::IsSpecified() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e30b8` | `ahLibFConv::ahFile::GetFullPath() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3110` | `ahLibFConv::ahFile::IsDirectory() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e45d8` | `ahLibFConv::ahFile::IsHidden() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4628` | `ahLibFConv::ahFile::GetFileName() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4680` | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&)` | constructor | none | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5784` | `ahLibFConv::ahFile::GetStorageType() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e587c` | `ahLibFConv::ahFile::ahFile(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e59b0` | `ahLibFConv::ahFile::ahFile(ahLibFConv::ahFile const&, ahLibFConv::CharString const&)` | constructor | none | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5b14` | `ahLibFConv::ahFile::Delete()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5b64` | `ahLibFConv::ahFile::Close()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5bc8` | `ahLibFConv::ahFile::GetFileExtension() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5c58` | `ahLibFConv::ahFile::GetLongFileName() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5cb0` | `ahLibFConv::ahFile::IsReadOnly() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5d00` | `ahLibFConv::ahFile::IsOpen() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5d50` | `ahLibFConv::ahFile::IsClosed() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5da0` | `ahLibFConv::ahFile::CreateDir()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5df0` | `ahLibFConv::ahFile::DeleteRecursively()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5fa4` | `ahLibFConv::ahFile::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6010` | `ahLibFConv::ahFile::OpenForRead(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6068` | `ahLibFConv::ahFile::OpenForAppend(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e60c0` | `ahLibFConv::ahFile::Create(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6118` | `ahLibFConv::ahFile::Rename(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6170` | `ahLibFConv::ahFile::Move(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e61e0` | `ahLibFConv::ahFile::Hide(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6238` | `ahLibFConv::ahFile::ReadOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6290` | `ahLibFConv::ahFile::Copy(ahLibFConv::ahFile&, bool (*)(int, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e631c` | `ahLibFConv::ahFile::AppendToFile(ahLibFConv::ahFile&, int, bool (*)(int, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6578` | `ahLibFConv::ahFile::GetEndOfFile()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e65c8` | `ahLibFConv::ahFile::IsEOF()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6618` | `ahLibFConv::ahFile::Read(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6698` | `ahLibFConv::ahFile::Write(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6718` | `ahLibFConv::ahFile::FileExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6770` | `ahLibFConv::ahFile::DirExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e67c8` | `ahLibFConv::ahFile::Flush()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6818` | `ahLibFConv::ahFile::GetPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6868` | `ahLibFConv::ahFile::MovePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e68c0` | `ahLibFConv::ahFile::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6918` | `ahLibFConv::ahFile::GoToEndPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6968` | `ahLibFConv::ahFile::SetEndOfFile(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e69c0` | `ahLibFConv::ahFile::ReadByte(unsigned char&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6a24` | `ahLibFConv::ahFile::MoveBackOneLine()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6d64` | `ahLibFConv::ahFile::ReadLine(ahLibFConv::CharString&, ahLibFConv::EOL_TYPE*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e6f90` | `ahLibFConv::ahFile::Write(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7008` | `ahLibFConv::ahFile::WriteByte(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7074` | `ahLibFConv::ahFile::WriteLine(ahLibFConv::CharString const&, ahLibFConv::EOL_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x100aa5630` | `ahLibFConv::ahFile::Write(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa568c` | `ahLibFConv::ahFile::Write(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100aa56e8` | `ahLibFConv::ahFile::WriteLine(FinString const&, ahLibFConv::EOL_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [621](../../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:621` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahFile.h`.

<!-- header: global/A/ahLibFConv.ahFile.h -->
```cpp
// Draft header for `ahLibFConv::ahFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahFile {
public:
    // Nested types named in signatures.
    class ahFileStorageType;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t field_0x0011;  // +0x11, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ahFile();  // slot 0
    // Constructors and destructor.
    ahFile(char const* a1, ahLibFConv::ahFile::ahFileStorageType a2, bool a3);
    ahFile(ahLibFConv::ahFile const& a1, char const* a2);
    ahFile(ahLibFConv::ahFile const& a1);
    ahFile(ahLibFConv::CharString const& a1, ahLibFConv::ahFile::ahFileStorageType a2, bool a3);
    ahFile(ahLibFConv::ahFile const& a1, ahLibFConv::CharString const& a2);
    // Methods.
    unknown_return_t AppendToFile(ahLibFConv::ahFile& a1, int a2, bool (*a3)(int, void*), void* a4);
    unknown_return_t Close();
    unknown_return_t Copy(ahLibFConv::ahFile& a1, bool (*a2)(int, void*), void* a3);
    unknown_return_t Create(int a1);
    unknown_return_t CreateDir();
    unknown_return_t Delete();
    unknown_return_t DeleteRecursively();
    unknown_return_t DirExists(bool a1) const;
    unknown_return_t FileExists(bool a1) const;
    unknown_return_t Flush();
    unknown_return_t GetEndOfFile();
    unknown_return_t GetFileExtension() const;
    unknown_return_t GetFileName() const;
    unknown_return_t GetFullPath() const;
    unknown_return_t GetLongFileName() const;
    unknown_return_t GetPos();
    unknown_return_t GetStorageType() const;
    unknown_return_t GoToEndPos();
    unknown_return_t Hide(bool a1);
    unknown_return_t IsClosed() const;
    unknown_return_t IsDirectory() const;
    unknown_return_t IsEOF();
    unknown_return_t IsHidden() const;
    unknown_return_t IsOpen() const;
    unknown_return_t IsReadOnly() const;
    unknown_return_t IsSpecified() const;
    unknown_return_t Move(ahLibFConv::ahFile& a1);
    unknown_return_t MoveBackOneLine();
    unknown_return_t MovePos(int a1);
    unknown_return_t OpenForAppend(int a1);
    unknown_return_t OpenForRead(int a1);
    unknown_return_t Read(unsigned char* a1, int a2);
    unknown_return_t ReadByte(unsigned char& a1);
    unknown_return_t ReadLine(ahLibFConv::CharString& a1, ahLibFConv::EOL_TYPE* a2);
    unknown_return_t ReadOnly(bool a1);
    unknown_return_t Rename(ahLibFConv::CharString const& a1);
    unknown_return_t Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>& a1, bool a2) const;
    unknown_return_t SetEndOfFile(int a1);
    unknown_return_t SetPos(int a1);
    unknown_return_t Write(FinString const& a1);
    unknown_return_t Write(ahLibFConv::CharString const& a1);
    unknown_return_t Write(char const* a1);
    unknown_return_t Write(unsigned char const* a1, int a2);
    unknown_return_t WriteByte(unsigned char a1);
    unknown_return_t WriteLine(FinString const& a1, ahLibFConv::EOL_TYPE a2);
    unknown_return_t WriteLine(ahLibFConv::CharString const& a1, ahLibFConv::EOL_TYPE a2);
    unknown_return_t WriteLine(char const* a1, ahLibFConv::EOL_TYPE a2);
    unknown_return_t operator=(ahLibFConv::ahFile const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahFile, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahFile, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ahLibFConv::ahFile, field_0x0011) == 0x11, "");
#pragma clang diagnostic pop
```
