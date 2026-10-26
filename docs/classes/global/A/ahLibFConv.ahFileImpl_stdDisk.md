# `ahLibFConv::ahFileImpl_stdDisk`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029011b0`, 39 slots in its first group | decoded vtable |
| Base classes | `ahLibFConv::ahFileImpl_Disk` (public) | typeinfo |
| Functions | 30 in 1 file range | [479](../../../source-files/479-BeamOptions.cpp.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 1 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 2 | function `ahLibFConv::ahFileImpl_stdDisk::Clone()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 8 | function `ahLibFConv::ahFileImpl_stdDisk::FileExists(bool) const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 9 | function `ahLibFConv::ahFileImpl_stdDisk::DirExists(bool) const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 11 | function `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 12 | function `ahLibFConv::ahFileImpl::IsClosed() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 13 | function `ahLibFConv::ahFileImpl_stdDisk::IsDirectory() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 14 | function `ahLibFConv::ahFileImpl_stdDisk::IsHidden() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 15 | function `ahLibFConv::ahFileImpl_stdDisk::IsReadOnly() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 16 | function `ahLibFConv::ahFileImpl_stdDisk::OpenForRead(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 17 | function `ahLibFConv::ahFileImpl_stdDisk::OpenForAppend(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 18 | function `ahLibFConv::ahFileImpl_stdDisk::Close()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 19 | function `ahLibFConv::ahFileImpl_stdDisk::Create(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 20 | function `ahLibFConv::ahFileImpl_stdDisk::CreateDir()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 21 | function `ahLibFConv::ahFileImpl_stdDisk::Delete()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 22 | function `ahLibFConv::ahFileImpl_stdDisk::Rename(ahLibFConv::CharString const&)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 23 | function `ahLibFConv::ahFileImpl_stdDisk::Move(ahLibFConv::ahFileImpl&)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 24 | function `ahLibFConv::ahFileImpl_stdDisk::Hide(bool)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 25 | function `ahLibFConv::ahFileImpl_stdDisk::ReadOnly(bool)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 26 | function `ahLibFConv::ahFileImpl_stdDisk::MakeWriteAll()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 27 | function `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 28 | function `ahLibFConv::ahFileImpl_stdDisk::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 29 | function `ahLibFConv::ahFileImpl_stdDisk::Flush()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 30 | function `ahLibFConv::ahFileImpl_stdDisk::GetPos()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 31 | function `ahLibFConv::ahFileImpl_stdDisk::MovePos(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 32 | function `ahLibFConv::ahFileImpl_stdDisk::SetPos(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 33 | function `ahLibFConv::ahFileImpl_stdDisk::GoToEndPos()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 34 | function `ahLibFConv::ahFileImpl_stdDisk::IsEOF()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 35 | function `ahLibFConv::ahFileImpl_stdDisk::GetEndOfFile()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 36 | function `ahLibFConv::ahFileImpl_stdDisk::SetEndOfFile(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 37 | function `ahLibFConv::ahFileImpl_stdDisk::Read(unsigned char*, int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 38 | function `ahLibFConv::ahFileImpl_stdDisk::Write(unsigned char const*, int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e3228` | `ahLibFConv::ahFileImpl_stdDisk::FileExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3274` | `ahLibFConv::ahFileImpl_stdDisk::DirExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e32c0` | `ahLibFConv::ahFileImpl_stdDisk::IsDirectory() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e32fc` | `ahLibFConv::ahFileImpl_stdDisk::IsHidden() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e344c` | `ahLibFConv::ahFileImpl_stdDisk::IsReadOnly() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3510` | `ahLibFConv::ahFileImpl_stdDisk::OpenForRead(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3598` | `ahLibFConv::ahFileImpl_stdDisk::OpenForAppend(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3670` | `ahLibFConv::ahFileImpl_stdDisk::Close()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e36b4` | `ahLibFConv::ahFileImpl_stdDisk::Create(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e373c` | `ahLibFConv::ahFileImpl_stdDisk::CreateDir()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3764` | `ahLibFConv::ahFileImpl_stdDisk::Delete()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e37cc` | `ahLibFConv::ahFileImpl_stdDisk::Rename(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e391c` | `ahLibFConv::ahFileImpl_stdDisk::Move(ahLibFConv::ahFileImpl&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e39d8` | `ahLibFConv::ahFileImpl_stdDisk::Hide(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3a84` | `ahLibFConv::ahFileImpl_stdDisk::ReadOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3b90` | `ahLibFConv::ahFileImpl_stdDisk::MakeWriteAll()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3bb8` | `ahLibFConv::ahFileImpl_stdDisk::Flush()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3bf4` | `ahLibFConv::ahFileImpl_stdDisk::GetPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3c28` | `ahLibFConv::ahFileImpl_stdDisk::MovePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3c90` | `ahLibFConv::ahFileImpl_stdDisk::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3cd8` | `ahLibFConv::ahFileImpl_stdDisk::GoToEndPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3d1c` | `ahLibFConv::ahFileImpl_stdDisk::IsEOF()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3d60` | `ahLibFConv::ahFileImpl_stdDisk::GetEndOfFile()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3de4` | `ahLibFConv::ahFileImpl_stdDisk::SetEndOfFile(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3e48` | `ahLibFConv::ahFileImpl_stdDisk::Read(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3e98` | `ahLibFConv::ahFileImpl_stdDisk::Write(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e3ee8` | `ahLibFConv::ahFileImpl_stdDisk::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4e54` | `ahLibFConv::ahFileImpl_stdDisk::~ahFileImpl_stdDisk()` | destructor | none | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72d4` | `ahLibFConv::ahFileImpl_stdDisk::Clone()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7354` | `ahLibFConv::ahFileImpl_stdDisk::IsOpen() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahFileImpl_stdDisk.h`.

<!-- header: global/A/ahLibFConv.ahFileImpl_stdDisk.h -->
```cpp
// Draft header for `ahLibFConv::ahFileImpl_stdDisk`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahFileImpl_stdDisk {
public:
    // Bases from typeinfo, not written here: ahLibFConv::ahFileImpl_Disk (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ahFileImpl_stdDisk();  // slot 0
    virtual unknown_return_t Clone();  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `ahLibFConv::ahFileImpl::Release()`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `ahLibFConv::ahFileImpl::GetFullPath() const`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `ahLibFConv::ahFileImpl::GetFileName() const`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `ahLibFConv::ahFileImpl::GetLongFileName() const`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `ahLibFConv::ahFileImpl::GetStorageType() const`
    virtual unknown_return_t FileExists(bool a1) const;  // slot 8
    virtual unknown_return_t DirExists(bool a1) const;  // slot 9
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `ahLibFConv::ahFileImpl::IsSpecified() const`
    virtual unknown_return_t IsOpen() const;  // slot 11
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `ahLibFConv::ahFileImpl::IsClosed() const`
    virtual unknown_return_t IsDirectory() const;  // slot 13
    virtual unknown_return_t IsHidden() const;  // slot 14
    virtual unknown_return_t IsReadOnly() const;  // slot 15
    virtual unknown_return_t OpenForRead(int a1);  // slot 16
    virtual unknown_return_t OpenForAppend(int a1);  // slot 17
    virtual unknown_return_t Close();  // slot 18
    virtual unknown_return_t Create(int a1);  // slot 19
    virtual unknown_return_t CreateDir();  // slot 20
    virtual unknown_return_t Delete();  // slot 21
    virtual unknown_return_t Rename(ahLibFConv::CharString const& a1);  // slot 22
    virtual unknown_return_t Move(ahLibFConv::ahFileImpl& a1);  // slot 23
    virtual unknown_return_t Hide(bool a1);  // slot 24
    virtual unknown_return_t ReadOnly(bool a1);  // slot 25
    virtual unknown_return_t MakeWriteAll();  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)`
    virtual unknown_return_t Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>& a1, bool a2);  // slot 28
    virtual unknown_return_t Flush();  // slot 29
    virtual unknown_return_t GetPos();  // slot 30
    virtual unknown_return_t MovePos(int a1);  // slot 31
    virtual unknown_return_t SetPos(int a1);  // slot 32
    virtual unknown_return_t GoToEndPos();  // slot 33
    virtual unknown_return_t IsEOF();  // slot 34
    virtual unknown_return_t GetEndOfFile();  // slot 35
    virtual unknown_return_t SetEndOfFile(int a1);  // slot 36
    virtual unknown_return_t Read(unsigned char* a1, int a2);  // slot 37
    virtual unknown_return_t Write(unsigned char const* a1, int a2);  // slot 38
};
#pragma pack(pop)
```
