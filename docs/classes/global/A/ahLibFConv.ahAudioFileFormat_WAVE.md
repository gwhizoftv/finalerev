# `ahLibFConv::ahAudioFileFormat_WAVE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 4,440 bytes (allocation) | `operator new(4440)` before its constructor |
| Polymorphic | yes: vtable `0x1028fe2b0`, 23 slots in its first group | decoded vtable |
| Base classes | `ahLibFConv::ahAudioFileFormat` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [457](../../../source-files/457-DRAWKEY.CPP.md) (8), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x10d8` | 8 | read 8×14; write 8×2 | 3 | `int64_t` **slot** | `field_0x10d8` **slot** | observed accesses |
| `0x1110` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x1110` **slot** | observed accesses |
| `0x1138` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x1138` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 1 | function `ahLibFConv::ahAudioFileFormat_AIFF::~ahAudioFileFormat_AIFF()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 2 | function `ahLibFConv::ahAudioFileFormat::IsOpen() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 3 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 4 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfChannels() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 5 | function `ahLibFConv::ahAudioFileFormat::GetSampleRate() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 6 | function `ahLibFConv::ahAudioFileFormat::GetSampleType() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 7 | function `ahLibFConv::ahAudioFileFormat::GetFrameSize() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 8 | function `ahLibFConv::ahAudioFileFormat::GetNumberOfFrames() const` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 9 | function `ahLibFConv::ahAudioFileFormat_WAVE::Create(ahLibFConv::ahFile&, int, float, int)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 10 | function `ahLibFConv::ahAudioFileFormat_WAVE::Open(ahLibFConv::ahFile&)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
| 11 | function `ahLibFConv::ahAudioFileFormat_WAVE::Close()` | [457](../../../source-files/457-DRAWKEY.CPP.md) |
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
| 22 | function `ahLibFConv::ahAudioFileFormat_WAVE::FormatIsSupported(ahLibFConv::ahFile&, bool)` | [457](../../../source-files/457-DRAWKEY.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017a180` | `ahLibFConv::ahAudioFileFormat_WAVE::GetFormatType() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1007899b8` | `ahLibFConv::ahAudioFileFormat_WAVE::ahAudioFileFormat_WAVE()` | constructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789b80` | `ahLibFConv::ahAudioFileFormat_WAVE::FormatIsSupported(ahLibFConv::ahFile&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789e00` | `ahLibFConv::ahAudioFileFormat_WAVE::ReadHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, int, unsigned char*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x100789f98` | `ahLibFConv::ahAudioFileFormat_WAVE::WriteHeader(ahLibFConv::MMFile*, tWAVEFORMATEX*, unsigned char*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a12c` | `ahLibFConv::ahAudioFileFormat_WAVE::Create(ahLibFConv::ahFile&, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a408` | `ahLibFConv::ahAudioFileFormat_WAVE::Open(ahLibFConv::ahFile&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078a638` | `ahLibFConv::ahAudioFileFormat_WAVE::Close()` | method | `unknown_return_t` **slot** | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |
| `0x10078cd8c` | `ahLibFConv::ahAudioFileFormat_WAVE::~ahAudioFileFormat_WAVE()` | destructor | none | none | [457](../../../source-files/457-DRAWKEY.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:457` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioFileFormat_WAVE.h`.

<!-- header: global/A/ahLibFConv.ahAudioFileFormat_WAVE.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioFileFormat_WAVE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"
#include "global/A/ahLibFConv.ahAudioFileFormat.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioFileFormat_WAVE : public ahLibFConv::ahAudioFileFormat {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x10d8;  // +0x10d8, 8 bytes, observed accesses
    uint8_t unknown_0x10e0[48];
    int32_t field_0x1110;  // +0x1110, 4 bytes, observed accesses
    uint8_t unknown_0x1114[36];
    int64_t field_0x1138;  // +0x1138, 8 bytes, observed accesses
    uint8_t unknown_0x1140[24];
    // Virtual functions in vtable slot order.
    virtual ~ahAudioFileFormat_WAVE();  // slot 0
    virtual unknown_return_t GetFormatType() const;  // slot 3
    virtual unknown_return_t Create(ahLibFConv::ahFile& a1, int a2, float a3, int a4);  // slot 9
    virtual unknown_return_t Open(ahLibFConv::ahFile& a1);  // slot 10
    virtual unknown_return_t Close();  // slot 11
    virtual unknown_return_t FormatIsSupported(ahLibFConv::ahFile& a1, bool a2);  // slot 22
    // Constructors and destructor.
    ahAudioFileFormat_WAVE();
    // Methods.
    unknown_return_t ReadHeader(ahLibFConv::MMFile* a1, tWAVEFORMATEX* a2, int a3, unsigned char* a4);
    unknown_return_t WriteHeader(ahLibFConv::MMFile* a1, tWAVEFORMATEX* a2, unsigned char* a3);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahAudioFileFormat_WAVE) == 4440, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_WAVE, field_0x10d8) == 0x10d8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_WAVE, field_0x1110) == 0x1110, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFileFormat_WAVE, field_0x1138) == 0x1138, "");
#pragma clang diagnostic pop
```
