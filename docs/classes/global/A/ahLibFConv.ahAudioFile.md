# `ahLibFConv::ahAudioFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×8; write 8×4 | 9 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070cf94` | `ahLibFConv::ahAudioFile::ahAudioFile(ahLibFConv::ahFile const&)` | constructor | none | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070cfac` | `ahLibFConv::ahAudioFile::~ahAudioFile()` | destructor | none | none | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070cfe4` | `ahLibFConv::ahAudioFile::Close()` | method | `unknown_return_t` **slot** | none | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d048` | `ahLibFConv::ahAudioFile::GetNumberOfFrames(float) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d0bc` | `ahLibFConv::ahAudioFile::Open(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d13c` | `ahLibFConv::ahAudioFile::OpenRaw(int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d1e4` | `ahLibFConv::ahAudioFile::Create(int, int, float, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d274` | `ahLibFConv::ahAudioFile::Delete()` | method | `unknown_return_t` **slot** | none | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d298` | `ahLibFConv::ahAudioFile::Read(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2b0` | `ahLibFConv::ahAudioFile::Write(ahLibFConv::ahAudioBuffer&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2c8` | `ahLibFConv::ahAudioFile::Seek(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d2e0` | `ahLibFConv::ahAudioFile::SetASyncRead(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioFile.h`.

<!-- header: global/A/ahLibFConv.ahAudioFile.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    ahAudioFile(ahLibFConv::ahFile const& a1);
    ~ahAudioFile();
    // Methods.
    unknown_return_t Close();
    unknown_return_t Create(int a1, int a2, float a3, int a4);
    unknown_return_t Delete();
    unknown_return_t GetNumberOfFrames(float a1) const;
    unknown_return_t Open(bool a1);
    unknown_return_t OpenRaw(int a1, float a2, int a3);
    unknown_return_t Read(ahLibFConv::ahAudioBuffer& a1, int a2);
    unknown_return_t Seek(int a1);
    unknown_return_t SetASyncRead(bool a1, int a2);
    unknown_return_t Write(ahLibFConv::ahAudioBuffer& a1, int a2);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahAudioFile) == 32, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioFile, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
