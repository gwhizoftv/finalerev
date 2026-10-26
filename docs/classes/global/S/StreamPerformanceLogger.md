# `StreamPerformanceLogger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 740 bytes | |
| Polymorphic | yes: vtable `0x1028fe138`, 9 slots in its first group | decoded vtable |
| Base classes | `MemoryBufferHelperBase` (public) | typeinfo |
| Functions | 4 in 1 file range | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00b0` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x0250` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x0250` **slot** | observed accesses |
| `0x02d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02d8` **slot** | observed accesses |
| `0x02e0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x02e0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `StreamPerformanceLogger::~StreamPerformanceLogger()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 1 | function `StreamPerformanceLogger::~StreamPerformanceLogger()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 3 | function `MemoryBufferHelperBase::Startup()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 5 | function `StreamPerformanceLogger::Commit(MemoryBufferHelperBase::LogData&)` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 6 | function `StreamPerformanceLogger::Flush()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100784b98` | `StreamPerformanceLogger::StreamPerformanceLogger(FinUString const&, FinUString const&)` | constructor | none | `a1`, `a2` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784d78` | `StreamPerformanceLogger::~StreamPerformanceLogger()` | destructor | none | none | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e54` | `StreamPerformanceLogger::Commit(MemoryBufferHelperBase::LogData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e60` | `StreamPerformanceLogger::Flush()` | method | `unknown_return_t` **slot** | none | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StreamPerformanceLogger.h`.

<!-- header: global/S/StreamPerformanceLogger.h -->
```cpp
// Draft header for `StreamPerformanceLogger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MemoryBufferHelperBase.h"

#pragma pack(push, 1)
class StreamPerformanceLogger : public MemoryBufferHelperBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[408];
    int64_t field_0x0250;  // +0x250, 8 bytes, observed accesses
    uint8_t unknown_0x0258[128];
    int64_t field_0x02d8;  // +0x2d8, 8 bytes, observed accesses
    int32_t field_0x02e0;  // +0x2e0, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StreamPerformanceLogger();  // slot 0
    virtual unknown_return_t Commit(MemoryBufferHelperBase::LogData& a1);  // slot 5
    virtual unknown_return_t Flush();  // slot 6
    // Constructors and destructor.
    StreamPerformanceLogger(FinUString const& a1, FinUString const& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StreamPerformanceLogger, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(StreamPerformanceLogger, field_0x0250) == 0x250, "");
static_assert(__builtin_offsetof(StreamPerformanceLogger, field_0x02d8) == 0x2d8, "");
static_assert(__builtin_offsetof(StreamPerformanceLogger, field_0x02e0) == 0x2e0, "");
#pragma clang diagnostic pop
```
