# `MacOSXFileHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 184 bytes | |
| Polymorphic | yes: vtable `0x1028fe190`, 9 slots in its first group | decoded vtable |
| Base classes | `MemoryBufferHelperBase` (public) | typeinfo |
| Functions | 4 in 1 file range | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00b0` | 4 | read 4×3; write 4×1 | 4 | `int32_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b4` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x00b4` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MacOSXFileHelper::~MacOSXFileHelper()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 1 | function `MacOSXFileHelper::~MacOSXFileHelper()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 3 | function `MemoryBufferHelperBase::Startup()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) |
| 5 | function `MacOSXFileHelper::Commit(MemoryBufferHelperBase::LogData&)` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 6 | function `MacOSXFileHelper::Flush()` | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100784e68` | `MacOSXFileHelper::MacOSXFileHelper(FinUString const&, FinUString const&)` | constructor | none | `a1`, `a2` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785048` | `MacOSXFileHelper::~MacOSXFileHelper()` | destructor | none | none | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007850c0` | `MacOSXFileHelper::Commit(MemoryBufferHelperBase::LogData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007852bc` | `MacOSXFileHelper::Flush()` | method | `unknown_return_t` **slot** | none | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MacOSXFileHelper.h`.

<!-- header: global/M/MacOSXFileHelper.h -->
```cpp
// Draft header for `MacOSXFileHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MemoryBufferHelperBase.h"

#pragma pack(push, 1)
class MacOSXFileHelper : public MemoryBufferHelperBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x00b0;  // +0xb0, 4 bytes, observed accesses
    int32_t field_0x00b4;  // +0xb4, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MacOSXFileHelper();  // slot 0
    virtual unknown_return_t Commit(MemoryBufferHelperBase::LogData& a1);  // slot 5
    virtual unknown_return_t Flush();  // slot 6
    // Constructors and destructor.
    MacOSXFileHelper(FinUString const& a1, FinUString const& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MacOSXFileHelper, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(MacOSXFileHelper, field_0x00b4) == 0xb4, "");
#pragma clang diagnostic pop
```
