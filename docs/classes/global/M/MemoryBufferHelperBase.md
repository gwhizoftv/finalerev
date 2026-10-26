# `MemoryBufferHelperBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 5, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 176 bytes | |
| Polymorphic | yes: vtable `0x1028fa7d8`, 9 slots in its first group | decoded vtable |
| Base classes | `PerformanceLoggerHelper` (public) | typeinfo |
| Functions | 12 in 2 file ranges | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) (10), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×4; write 16×2 | 5 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 4 | read 4×6 | 2 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00ac` | 4 | read 4×2; write 4×3 | 4 | `int32_t` **slot** | `field_0x00ac` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 1 | function `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 3 | function `MemoryBufferHelperBase::Startup()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `MemoryBufferHelperBase::OnShutdown()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `MemoryBufferHelperBase::OnStartup()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006dc0fc` | `MemoryBufferHelperBase::MemoryBufferHelperBase()` | constructor | none | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc140` | `MemoryBufferHelperBase::~MemoryBufferHelperBase()` | destructor | none | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc1a4` | `MemoryBufferHelperBase::writeToStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, MemoryBufferHelperBase::LogData&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc4b0` | `MemoryBufferHelperBase::Startup()` | method | `unknown_return_t` **slot** | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc54c` | `MemoryBufferHelperBase::Allocate(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc6cc` | `MemoryBufferHelperBase::WriterThread(MemoryBufferHelperBase*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc70c` | `MemoryBufferHelperBase::Shutdown()` | method | `unknown_return_t` **slot** | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc758` | `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc7e0` | `MemoryBufferHelperBase::WaitForSignal()` | method | `unknown_return_t` **slot** | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dc834` | `MemoryBufferHelperBase::UpdateLogStream()` | method | `unknown_return_t` **slot** | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MemoryBufferHelperBase.h`.

<!-- header: global/M/MemoryBufferHelperBase.h -->
```cpp
// Draft header for `MemoryBufferHelperBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PerformanceLoggerHelper.h"

#pragma pack(push, 1)
class MemoryBufferHelperBase : public PerformanceLoggerHelper {
public:
    // Nested types named in signatures.
    class LogData;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[120];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    int32_t field_0x00ac;  // +0xac, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MemoryBufferHelperBase();  // slot 0
    virtual unknown_return_t LogInternal(PerformanceLoggerCategory a1, int a2, PerformanceLoggerEventType a3);  // slot 2
    virtual unknown_return_t Startup();  // slot 3
    virtual unknown_return_t Shutdown();  // slot 4
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t OnShutdown();  // slot 7
    virtual unknown_return_t OnStartup();  // slot 8
    // Constructors and destructor.
    MemoryBufferHelperBase();
    // Methods.
    unknown_return_t Allocate(int a1);
    unknown_return_t UpdateLogStream();
    unknown_return_t WaitForSignal();
    unknown_return_t WriterThread(MemoryBufferHelperBase* a1);
    unknown_return_t writeToStream(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, MemoryBufferHelperBase::LogData& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MemoryBufferHelperBase, field_0x00ac) == 0xac, "");
#pragma clang diagnostic pop
```
