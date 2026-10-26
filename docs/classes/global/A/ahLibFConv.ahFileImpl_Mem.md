# `ahLibFConv::ahFileImpl_Mem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | yes: vtable `0x1029012f8`, 39 slots in its first group | decoded vtable |
| Base classes | `ahLibFConv::ahFileImpl` (public) | typeinfo |
| Functions | 23 in 1 file range | [479](../../../source-files/479-BeamOptions.cpp.md) (23) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0028` | 8 | read 8×16; write 8×2 | 16 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 4×9; write 4×11 | 15 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 1 | function `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 2 | function `ahLibFConv::ahFileImpl_Mem::Clone()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 8 | function `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 9 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 11 | function `ahLibFConv::ahFileImpl_Mem::IsOpen() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 12 | function `ahLibFConv::ahFileImpl_Mem::IsClosed() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 13 | function `ahLibFConv::ahFileImpl::IsDirectory() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 14 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 15 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 16 | function `ahLibFConv::ahFileImpl_Mem::OpenForRead(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 17 | function `ahLibFConv::ahFileImpl_Mem::OpenForAppend(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 18 | function `ahLibFConv::ahFileImpl_Mem::Close()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 19 | function `ahLibFConv::ahFileImpl_Mem::Create(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 20 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 21 | function `ahLibFConv::ahFileImpl_Mem::Delete()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 22 | function `ahLibFConv::ahFileImpl_Mem::Rename(ahLibFConv::CharString const&)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 23 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 24 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 25 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 26 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 27 | function `ahLibFConv::ahFileImpl_Mem::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 28 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 29 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 30 | function `ahLibFConv::ahFileImpl_Mem::GetPos()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 31 | function `ahLibFConv::ahFileImpl_Mem::MovePos(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 32 | function `ahLibFConv::ahFileImpl_Mem::SetPos(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 33 | function `ahLibFConv::ahFileImpl_Mem::GoToEndPos()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 34 | function `ahLibFConv::ahFileImpl_Mem::IsEOF()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 35 | function `ahLibFConv::ahFileImpl_Mem::GetEndOfFile()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 36 | function `ahLibFConv::ahFileImpl_Mem::SetEndOfFile(int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 37 | function `ahLibFConv::ahFileImpl_Mem::Read(unsigned char*, int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 38 | function `ahLibFConv::ahFileImpl_Mem::Write(unsigned char const*, int)` | [479](../../../source-files/479-BeamOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e4d8c` | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::CharString const&, bool)` | constructor | none | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4e84` | `ahLibFConv::ahFileImpl_Mem::ahFileImpl_Mem(ahLibFConv::ahFileImpl_Mem const&)` | constructor | none | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4efc` | `ahLibFConv::ahFileImpl_Mem::~ahFileImpl_Mem()` | destructor | none | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4f8c` | `ahLibFConv::ahFileImpl_Mem::OpenForRead(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4fec` | `ahLibFConv::ahFileImpl_Mem::OpenForAppend(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5054` | `ahLibFConv::ahFileImpl_Mem::Create(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e50c0` | `ahLibFConv::ahFileImpl_Mem::Delete()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5104` | `ahLibFConv::ahFileImpl_Mem::Rename(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e51c4` | `ahLibFConv::ahFileImpl_Mem::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e534c` | `ahLibFConv::ahFileImpl_Mem::Close()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e53a8` | `ahLibFConv::ahFileImpl_Mem::GetPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e53d8` | `ahLibFConv::ahFileImpl_Mem::MovePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e542c` | `ahLibFConv::ahFileImpl_Mem::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5478` | `ahLibFConv::ahFileImpl_Mem::GoToEndPos()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e54b0` | `ahLibFConv::ahFileImpl_Mem::IsEOF()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e54fc` | `ahLibFConv::ahFileImpl_Mem::GetEndOfFile()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5530` | `ahLibFConv::ahFileImpl_Mem::SetEndOfFile(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e5584` | `ahLibFConv::ahFileImpl_Mem::Read(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e55e8` | `ahLibFConv::ahFileImpl_Mem::Write(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7354` | `ahLibFConv::ahFileImpl_Mem::FileExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7364` | `ahLibFConv::ahFileImpl_Mem::Clone()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73ac` | `ahLibFConv::ahFileImpl_Mem::IsOpen() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73bc` | `ahLibFConv::ahFileImpl_Mem::IsClosed() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahFileImpl_Mem.h`.

<!-- header: global/A/ahLibFConv.ahFileImpl_Mem.h -->
```cpp
// Draft header for `ahLibFConv::ahFileImpl_Mem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"
#include "global/A/ahLibFConv.ahFileImpl.h"

#pragma pack(push, 1)
class ahLibFConv::ahFileImpl_Mem : public ahLibFConv::ahFileImpl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0021[7];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    // Virtual functions in vtable slot order.
    virtual ~ahFileImpl_Mem();  // slot 0
    virtual unknown_return_t Clone();  // slot 2
    virtual unknown_return_t FileExists(bool a1) const;  // slot 8
    virtual unknown_return_t IsOpen() const;  // slot 11
    virtual unknown_return_t IsClosed() const;  // slot 12
    virtual unknown_return_t OpenForRead(int a1);  // slot 16
    virtual unknown_return_t OpenForAppend(int a1);  // slot 17
    virtual unknown_return_t Close();  // slot 18
    virtual unknown_return_t Create(int a1);  // slot 19
    virtual unknown_return_t Delete();  // slot 21
    virtual unknown_return_t Rename(ahLibFConv::CharString const& a1);  // slot 22
    virtual unknown_return_t Copy(ahLibFConv::ahFileImpl& a1, bool (*a2)(int, void*), void* a3);  // slot 27
    virtual unknown_return_t GetPos();  // slot 30
    virtual unknown_return_t MovePos(int a1);  // slot 31
    virtual unknown_return_t SetPos(int a1);  // slot 32
    virtual unknown_return_t GoToEndPos();  // slot 33
    virtual unknown_return_t IsEOF();  // slot 34
    virtual unknown_return_t GetEndOfFile();  // slot 35
    virtual unknown_return_t SetEndOfFile(int a1);  // slot 36
    virtual unknown_return_t Read(unsigned char* a1, int a2);  // slot 37
    virtual unknown_return_t Write(unsigned char const* a1, int a2);  // slot 38
    // Constructors and destructor.
    ahFileImpl_Mem(ahLibFConv::CharString const& a1, bool a2);
    ahFileImpl_Mem(ahLibFConv::ahFileImpl_Mem const& a1);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahFileImpl_Mem) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahFileImpl_Mem, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ahLibFConv::ahFileImpl_Mem, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
