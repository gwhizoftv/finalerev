# `ahLibFConv::ahFileImpl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 33 bytes | |
| Polymorphic | yes: vtable `0x102901460`, 39 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 39 in 3 file ranges | [82](../../../source-files/082-PartFormatting.cpp.md) (25), [479](../../../source-files/479-BeamOptions.cpp.md) (12), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (2) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 1 | function `ahLibFConv::ahFileImpl::~ahFileImpl()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 2 | function `ahLibFConv::ahFileImpl::Clone()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 3 | function `ahLibFConv::ahFileImpl::Release()` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 4 | function `ahLibFConv::ahFileImpl::GetFullPath() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 5 | function `ahLibFConv::ahFileImpl::GetFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 6 | function `ahLibFConv::ahFileImpl::GetLongFileName() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 7 | function `ahLibFConv::ahFileImpl::GetStorageType() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 10 | function `ahLibFConv::ahFileImpl::IsSpecified() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 11 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 12 | function `ahLibFConv::ahFileImpl::IsClosed() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 13 | function `ahLibFConv::ahFileImpl::IsDirectory() const` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 14 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 15 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 16 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 17 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 18 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 19 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 20 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 21 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 22 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 23 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 24 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 25 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 26 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 27 | function `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | [479](../../../source-files/479-BeamOptions.cpp.md) |
| 28 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 29 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 32 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 33 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 34 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 37 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 38 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Create(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::CreateDir()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Delete()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::DirExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::FileExists(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Flush()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::GetEndOfFile()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::GetPos()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::GoToEndPos()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Hide(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::IsHidden() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::IsOpen() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::IsReadOnly() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::MakeWriteAll()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Move(ahLibFConv::ahFileImpl&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::MovePos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::OpenForAppend(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::OpenForRead(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Read(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::ReadOnly(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Rename(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::SetEndOfFile(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ahLibFConv::ahFileImpl::Write(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `ahLibFConv::ahFileImpl::Close()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10017a180` | `ahLibFConv::ahFileImpl::IsEOF()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1007e46d8` | `ahLibFConv::ahFileImpl::NewFileImpl(ahLibFConv::CharString const&, ahLibFConv::ahFile::ahFileStorageType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e488c` | `ahLibFConv::ahFileImpl::Copy(ahLibFConv::ahFileImpl&, bool (*)(int, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4e54` | `ahLibFConv::ahFileImpl::~ahFileImpl()` | destructor | none | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e71ec` | `ahLibFConv::ahFileImpl::Clone()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7254` | `ahLibFConv::ahFileImpl::Release()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7268` | `ahLibFConv::ahFileImpl::GetFullPath() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7274` | `ahLibFConv::ahFileImpl::GetFileName() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e727c` | `ahLibFConv::ahFileImpl::GetLongFileName() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7288` | `ahLibFConv::ahFileImpl::GetStorageType() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7290` | `ahLibFConv::ahFileImpl::IsSpecified() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72a4` | `ahLibFConv::ahFileImpl::IsClosed() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e72c4` | `ahLibFConv::ahFileImpl::IsDirectory() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahFileImpl.h`.

<!-- header: global/A/ahLibFConv.ahFileImpl.h -->
```cpp
// Draft header for `ahLibFConv::ahFileImpl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"
#include "global/A/ahLibFConv.ahFile.h"

#pragma pack(push, 1)
class ahLibFConv::ahFileImpl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[12];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ahFileImpl();  // slot 0
    virtual unknown_return_t Clone();  // slot 2
    virtual unknown_return_t Release();  // slot 3
    virtual unknown_return_t GetFullPath() const;  // slot 4
    virtual unknown_return_t GetFileName() const;  // slot 5
    virtual unknown_return_t GetLongFileName() const;  // slot 6
    virtual unknown_return_t GetStorageType() const;  // slot 7
    virtual unknown_return_t Create(int a1);  // slot 8
    virtual unknown_return_t CreateDir();  // slot 9
    virtual unknown_return_t IsSpecified() const;  // slot 10
    virtual unknown_return_t Delete();  // slot 11
    virtual unknown_return_t IsClosed() const;  // slot 12
    virtual unknown_return_t IsDirectory() const;  // slot 13
    virtual unknown_return_t DirExists(bool a1) const;  // slot 14
    virtual unknown_return_t FileExists(bool a1) const;  // slot 15
    virtual unknown_return_t Flush();  // slot 16
    virtual unknown_return_t GetEndOfFile();  // slot 17
    virtual unknown_return_t Close();  // slot 18
    virtual unknown_return_t GetPos();  // slot 19
    virtual unknown_return_t GoToEndPos();  // slot 20
    virtual unknown_return_t Hide(bool a1);  // slot 21
    virtual unknown_return_t IsHidden() const;  // slot 22
    virtual unknown_return_t IsOpen() const;  // slot 23
    virtual unknown_return_t IsReadOnly() const;  // slot 24
    virtual unknown_return_t MakeWriteAll();  // slot 25
    virtual unknown_return_t Move(ahLibFConv::ahFileImpl& a1);  // slot 26
    virtual unknown_return_t Copy(ahLibFConv::ahFileImpl& a1, bool (*a2)(int, void*), void* a3);  // slot 27
    virtual unknown_return_t MovePos(int a1);  // slot 28
    virtual unknown_return_t OpenForAppend(int a1);  // slot 29
    virtual unknown_return_t OpenForRead(int a1);  // slot 30
    virtual unknown_return_t Read(unsigned char* a1, int a2);  // slot 31
    virtual unknown_return_t ReadOnly(bool a1);  // slot 32
    virtual unknown_return_t Rename(ahLibFConv::CharString const& a1);  // slot 33
    virtual unknown_return_t IsEOF();  // slot 34
    virtual unknown_return_t Search(ahLibFConv::ahList<ahLibFConv::ahFile*, 16>& a1, bool a2);  // slot 35
    virtual unknown_return_t SetEndOfFile(int a1);  // slot 36
    virtual unknown_return_t SetPos(int a1);  // slot 37
    virtual unknown_return_t Write(unsigned char const* a1, int a2);  // slot 38
    // Methods.
    unknown_return_t NewFileImpl(ahLibFConv::CharString const& a1, ahLibFConv::ahFile::ahFileStorageType a2, bool a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahFileImpl, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahFileImpl, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::ahFileImpl, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
