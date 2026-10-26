# `ahLibFConv::ahAudioFileFormat_MPEG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8,952 bytes (allocation) | `operator new(8952)` before its constructor |
| Polymorphic | yes: vtable `0x1028fe440`, 23 slots in its first group | decoded vtable |
| Base classes | `ahLibFConv::ahAudioFileFormat` (public) | typeinfo |
| Functions | 14 in 1 file range | [457](../../../source-files/457-DRAWKEY.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x22d4` | 4 | read 4×1; write 4×2 | 1 | `int32_t` **slot** | `field_0x22d4` **slot** | observed accesses |
| `0x22d8` | 4 | read 4×3; write 4×1 | 3 | `int32_t` **slot** | `field_0x22d8` **slot** | observed accesses |
| `0x22e0` | 8 | read 8×21; write 8×1 | 4 | `int64_t` **slot** | `field_0x22e0` **slot** | observed accesses |
| `0x22e8` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x22e8` **slot** | observed accesses |
| `0x22f0` | 8 | read 8×13; write 8×2 | 6 | `int64_t` **slot** | `field_0x22f0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 1 | function `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 3 | function `ahLibFConv::ahAudioFileFormat_MPEG::GetFormatType() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 9 | function `ahLibFConv::ahAudioFileFormat_MPEG::Create(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 10 | function `ahLibFConv::ahAudioFileFormat_MPEG::Open(ahLibFConv::ahFile&)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 11 | function `ahLibFConv::ahAudioFileFormat_MPEG::Close()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 12 | function `ahLibFConv::ahAudioFileFormat_MPEG::Read(ahLibFConv::ahAudioBuffer&, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 13 | function `ahLibFConv::ahAudioFileFormat_MPEG::Write(ahLibFConv::ahAudioBuffer&, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 14 | function `ahLibFConv::ahAudioFileFormat_MPEG::Skip(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 15 | function `ahLibFConv::ahAudioFileFormat_MPEG::Seek(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 16 | function `ahLibFConv::ahAudioFileFormat::SetEndOfFile(int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 17 | function `ahLibFConv::ahAudioFileFormat::OpenRaw(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 18 | function `ahLibFConv::ahAudioFileFormat::ReadRaw(unsigned char*, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 19 | function `ahLibFConv::ahAudioFileFormat::WriteRaw(unsigned char*, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 20 | function `ahLibFConv::ahAudioFileFormat::SetASyncWrite(bool, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 21 | function `ahLibFConv::ahAudioFileFormat::SetASyncRead(bool, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 22 | function `ahLibFConv::ahAudioFileFormat_MPEG::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10078b338` | `ahLibFConv::ahAudioFileFormat_MPEG::ahAudioFileFormat_MPEG()` | constructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b3b4` | `ahLibFConv::ahAudioFileFormat_MPEG::~ahAudioFileFormat_MPEG()` | destructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b430` | `ahLibFConv::ahAudioFileFormat_MPEG::FormatIsSupported(ahLibFConv::ahFile&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b4b4` | `ahLibFConv::ahAudioFileFormat_MPEG::Create(ahLibFConv::ahFile&, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b5a8` | `ahLibFConv::ahAudioFileFormat_MPEG::Open(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078b75c` | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_initfile()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078ba04` | `ahLibFConv::ahAudioFileFormat_MPEG::Close()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bb80` | `ahLibFConv::ahAudioFileFormat_MPEG::Read(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bd18` | `ahLibFConv::ahAudioFileFormat_MPEG::lame_decode_fromfile()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078bdfc` | `ahLibFConv::ahAudioFileFormat_MPEG::Write(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c010` | `ahLibFConv::ahAudioFileFormat_MPEG::Skip(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c198` | `ahLibFConv::ahAudioFileFormat_MPEG::Seek(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078c1f8` | `ahLibFConv::ahAudioFileFormat_MPEG::is_syncword_mp123(void const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cdfc` | `ahLibFConv::ahAudioFileFormat_MPEG::GetFormatType() const` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioFileFormat_MPEG.h`.

<!-- header: global/A/ahLibFConv.ahAudioFileFormat_MPEG.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioFileFormat_MPEG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"
#include "global/A/ahLibFConv.ahAudioFileFormat.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioFileFormat_MPEG : public ahLibFConv::ahAudioFileFormat {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x10d8[4604];
    int32_t field_0x22d4;  // +0x22d4, 4 bytes, observed accesses
    int32_t field_0x22d8;  // +0x22d8, 4 bytes, observed accesses
    uint8_t unknown_0x22dc[4];
    int64_t field_0x22e0;  // +0x22e0, 8 bytes, observed accesses
    int64_t field_0x22e8;  // +0x22e8, 8 bytes, observed accesses
    int64_t field_0x22f0;  // +0x22f0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ahAudioFileFormat_MPEG();  // slot 0
    virtual unknown_return_t GetFormatType() const;  // slot 3
    virtual unknown_return_t Create(ahLibFConv::ahFile& a1, int a2, float a3, int a4);  // slot 9
    virtual unknown_return_t Open(ahLibFConv::ahFile& a1);  // slot 10
    virtual unknown_return_t Close();  // slot 11
    virtual unknown_return_t Read(ahLibFConv::ahAudioBuffer& a1, int a2);  // slot 12
    virtual unknown_return_t Write(ahLibFConv::ahAudioBuffer& a1, int a2);  // slot 13
    virtual unknown_return_t Skip(int a1);  // slot 14
    virtual unknown_return_t Seek(int a1);  // slot 15
    virtual unknown_return_t FormatIsSupported(ahLibFConv::ahFile& a1, bool a2);  // slot 22
    // Constructors and destructor.
    ahAudioFileFormat_MPEG();
    // Methods.
    unknown_return_t is_syncword_mp123(void const* a1);
    unknown_return_t lame_decode_fromfile();
    unknown_return_t lame_decode_initfile();
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahAudioFileFormat_MPEG) == 8952, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_MPEG, field_0x22d4) == 0x22d4, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_MPEG, field_0x22d8) == 0x22d8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_MPEG, field_0x22e0) == 0x22e0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_MPEG, field_0x22e8) == 0x22e8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_MPEG, field_0x22f0) == 0x22f0, "");
#pragma clang diagnostic pop
```
