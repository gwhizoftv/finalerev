# `ahLibFConv::ahAudioFileFormat_AIFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 4,444 bytes | |
| Polymorphic | yes: vtable `0x1028fe378`, 23 slots in its first group | decoded vtable |
| Base classes | `ahLibFConv::ahAudioFileFormat` (public) | typeinfo |
| Functions | 10 in 2 file ranges | [457](../../../source-files/457-DRAWKEY.CPP.md) (9), [277](../../../source-files/277-MIDIEDIT.CPP.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x10d8` | 8 | read 8×30; write 8×2 | 5 | `int64_t` **slot** | `field_0x10d8` **slot** | observed accesses |
| `0x10f0` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x10f0` **slot** | observed accesses |
| `0x1138` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x1138` **slot** | observed accesses |
| `0x1158` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x1158` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 1 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 3 | function `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const` | [277](../../../source-files/277-MIDIEDIT.CPP.md) |
| 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 9 | function `ahLibFConv::ahAudioFileFormat_AIFF::Create(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 10 | function `ahLibFConv::ahAudioFileFormat_AIFF::Open(ahLibFConv::ahFile&)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 11 | function `ahLibFConv::ahAudioFileFormat_AIFF::Close()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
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
| 22 | function `ahLibFConv::ahAudioFileFormat_AIFF::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004bc2d4` | `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const` | method | `unknown_return_t` **slot** | none | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x10078a7d0` | `ahLibFConv::ahAudioFileFormat_AIFF::FormatIsSupported(ahLibFConv::ahFile&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ab00` | `ahLibFConv::ahAudioFileFormat_AIFF::tenbytefloat2int(unsigned char*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ab7c` | `ahLibFConv::ahAudioFileFormat_AIFF::ReadHeader()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078acac` | `ahLibFConv::ahAudioFileFormat_AIFF::WriteHeader()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078adac` | `ahLibFConv::ahAudioFileFormat_AIFF::int2tenbytefloat(int, unsigned char*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ae54` | `ahLibFConv::ahAudioFileFormat_AIFF::Create(ahLibFConv::ahFile&, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b024` | `ahLibFConv::ahAudioFileFormat_AIFF::Open(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b1f0` | `ahLibFConv::ahAudioFileFormat_AIFF::Close()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd8c` | `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | destructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioFileFormat_AIFF.h`.

<!-- header: global/A/ahLibFConv.ahAudioFileFormat_AIFF.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioFileFormat_AIFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"
#include "global/A/ahLibFConv.ahAudioFileFormat.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioFileFormat_AIFF : public ahLibFConv::ahAudioFileFormat {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x10d8;  // +0x10d8, 8 bytes, observed accesses
    uint8_t unknown_0x10e0[16];
    int32_t field_0x10f0;  // +0x10f0, 4 bytes, observed accesses
    uint8_t unknown_0x10f4[68];
    int64_t field_0x1138;  // +0x1138, 8 bytes, observed accesses
    uint8_t unknown_0x1140[24];
    int32_t field_0x1158;  // +0x1158, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ahAudioFileFormat_AIFF();  // slot 0
    virtual unknown_return_t GetFormatType() const;  // slot 3
    virtual unknown_return_t Create(ahLibFConv::ahFile& a1, int a2, float a3, int a4);  // slot 9
    virtual unknown_return_t Open(ahLibFConv::ahFile& a1);  // slot 10
    virtual unknown_return_t Close();  // slot 11
    virtual unknown_return_t FormatIsSupported(ahLibFConv::ahFile& a1, bool a2);  // slot 22
    // Methods.
    unknown_return_t ReadHeader();
    unknown_return_t WriteHeader();
    unknown_return_t int2tenbytefloat(int a1, unsigned char* a2);
    unknown_return_t tenbytefloat2int(unsigned char* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_AIFF, field_0x10d8) == 0x10d8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_AIFF, field_0x10f0) == 0x10f0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_AIFF, field_0x1138) == 0x1138, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_AIFF, field_0x1158) == 0x1158, "");
#pragma clang diagnostic pop
```
