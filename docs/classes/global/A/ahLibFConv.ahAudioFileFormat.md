# `ahLibFConv::ahAudioFileFormat`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 23, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 4,312 bytes (at most) | `operator new(4312)` before its constructor (smallest of 4312, 4448: larger ones allocate derived objects) |
| Polymorphic | yes: vtable `0x1028fe508`, 23 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 25 in 2 file ranges | [457](../../../source-files/457-DRAWKEY.CPP.md) (24), [82](../../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 25 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | read 8×15; write 8×5; write 16×1 | 14 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×4; write 8×3 | 5 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x10b0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x10b0` **slot** | observed accesses |
| `0x10bc` | 4 | read 4×6; write 4×2 | 4 | `int32_t` **slot** | `field_0x10bc` **slot** | observed accesses |
| `0x10c0` | 4 | read 4×4; write 4×2 | 4 | `int32_t` **slot** | `field_0x10c0` **slot** | observed accesses |
| `0x10c4` | 4 | read 4×10; write 4×3 | 9 | `int32_t` **slot** | `field_0x10c4` **slot** | observed accesses |
| `0x10c8` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x10c8` **slot** | observed accesses |
| `0x10cc` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x10cc` **slot** | observed accesses |
| `0x10d0` | 4 | read 4×8; write 4×3 | 6 | `int32_t` **slot** | `field_0x10d0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 1 | function `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 3 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 9 | function `ahLibFConv::ahAudioFileFormat::Create(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 10 | function `ahLibFConv::ahAudioFileFormat::Open(ahLibFConv::ahFile&)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 11 | function `ahLibFConv::ahAudioFileFormat::Close()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 12 | function `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 13 | function `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 14 | function `ahLibFConv::ahAudioFileFormat::Skip(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 15 | function `ahLibFConv::ahAudioFileFormat::Seek(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 22 | function `ahLibFConv::ahAudioFileFormat::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `ahLibFConv::ahAudioFileFormat::GetFormatType() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x100789a48` | `ahLibFConv::ahAudioFileFormat::ahAudioFileFormat()` | constructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789ae8` | `ahLibFConv::ahAudioFileFormat::~ahAudioFileFormat()` | destructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a2dc` | `ahLibFConv::ahAudioFileFormat::Create(ahLibFConv::ahFile&, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a770` | `ahLibFConv::ahAudioFileFormat::Close()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c290` | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromFile(ahLibFConv::ahFile&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c43c` | `ahLibFConv::ahAudioFileFormat::CreateFormatObjectFromType(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c564` | `ahLibFConv::ahAudioFileFormat::FormatIsSupported(ahLibFConv::ahFile&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c5e8` | `ahLibFConv::ahAudioFileFormat::Open(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c6e8` | `ahLibFConv::ahAudioFileFormat::Read(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c7f0` | `ahLibFConv::ahAudioFileFormat::Write(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c8f8` | `ahLibFConv::ahAudioFileFormat::Skip(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c970` | `ahLibFConv::ahAudioFileFormat::Seek(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c9ec` | `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ca64` | `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cb68` | `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cc0c` | `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ccac` | `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd1c` | `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cda4` | `ahLibFConv::ahAudioFileFormat::IsOpen() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdd4` | `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cddc` | `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cde4` | `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdec` | `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdf4` | `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioFileFormat.h`.

<!-- header: global/A/ahLibFConv.ahAudioFileFormat.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioFileFormat`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioFileFormat {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[104];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[4144];
    int64_t field_0x10b0;  // +0x10b0, 8 bytes, observed accesses
    uint8_t unknown_0x10b8[4];
    int32_t field_0x10bc;  // +0x10bc, 4 bytes, observed accesses
    int32_t field_0x10c0;  // +0x10c0, 4 bytes, observed accesses
    int32_t field_0x10c4;  // +0x10c4, 4 bytes, observed accesses
    int32_t field_0x10c8;  // +0x10c8, 4 bytes, observed accesses
    int32_t field_0x10cc;  // +0x10cc, 4 bytes, observed accesses
    int32_t field_0x10d0;  // +0x10d0, 4 bytes, observed accesses
    uint8_t unknown_0x10d4[4];
    // Virtual functions in vtable slot order.
    virtual ~ahAudioFileFormat();  // slot 0
    virtual unknown_return_t IsOpen() const;  // slot 2
    virtual unknown_return_t GetFormatType() const;  // slot 3
    virtual unknown_return_t GetNumberOfChannels() const;  // slot 4
    virtual unknown_return_t GetSampleRate() const;  // slot 5
    virtual unknown_return_t GetSampleType() const;  // slot 6
    virtual unknown_return_t GetFrameSize() const;  // slot 7
    virtual unknown_return_t GetNumberOfFrames() const;  // slot 8
    virtual unknown_return_t Create(ahLibFConv::ahFile& a1, int a2, float a3, int a4);  // slot 9
    virtual unknown_return_t Open(ahLibFConv::ahFile& a1);  // slot 10
    virtual unknown_return_t Close();  // slot 11
    virtual unknown_return_t Read(ahLibFConv::ahAudioBuffer& a1, int a2);  // slot 12
    virtual unknown_return_t Write(ahLibFConv::ahAudioBuffer& a1, int a2);  // slot 13
    virtual unknown_return_t Skip(int a1);  // slot 14
    virtual unknown_return_t Seek(int a1);  // slot 15
    virtual unknown_return_t SetEndOfFile(int a1);  // slot 16
    virtual unknown_return_t OpenRaw(ahLibFConv::ahFile& a1, int a2, float a3, int a4);  // slot 17
    virtual unknown_return_t ReadRaw(unsigned char* a1, int a2);  // slot 18
    virtual unknown_return_t WriteRaw(unsigned char* a1, int a2);  // slot 19
    virtual unknown_return_t SetASyncWrite(bool a1, int a2);  // slot 20
    virtual unknown_return_t SetASyncRead(bool a1, int a2);  // slot 21
    virtual unknown_return_t FormatIsSupported(ahLibFConv::ahFile& a1, bool a2);  // slot 22
    // Constructors and destructor.
    ahAudioFileFormat();
    // Methods.
    unknown_return_t CreateFormatObjectFromFile(ahLibFConv::ahFile& a1, bool a2);
    unknown_return_t CreateFormatObjectFromType(int a1);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahAudioFileFormat) == 4312, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10b0) == 0x10b0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10bc) == 0x10bc, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10c0) == 0x10c0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10c4) == 0x10c4, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10c8) == 0x10c8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10cc) == 0x10cc, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat, field_0x10d0) == 0x10d0, "");
#pragma clang diagnostic pop
```
