# `TPrintSettings`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 289 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 2 file ranges | [398](../../../source-files/398-TPrintSettings.cpp.md) (3), [13](../../../source-files/013-MusicWindowController.mm.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x010c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0118` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x011a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x011a` **slot** | observed accesses |
| `0x011c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x011c` **slot** | observed accesses |
| `0x011d` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x011d` **slot** | observed accesses |
| `0x011e` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x011e` **slot** | observed accesses |
| `0x011f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x011f` **slot** | observed accesses |
| `0x0120` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0120` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100028610` | `TPrintSettings::getJobPages(PrinterPaperDims const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1006b7fc0` | `TPrintSettings::setPageRangeString(char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8030` | `TPrintSettings::SetFinPrintSettings(FinPrintSettings&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |
| `0x1006b8178` | `TPrintSettings::setRegFileName(unsigned short const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc39f8` | `TPrintSettings::s_getNumPagesForPartFunc` | ≤ 32 | `__DATA,__common` |
| `0x102bc3a18` | `TPrintSettings::s_getPageSizeInPoints` | ≤ 32 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TPrintSettings.h`.

<!-- header: global/T/TPrintSettings.h -->
```cpp
// Draft header for `TPrintSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TPrintSettings {
public:
    // Nested types named in signatures.
    class PageDetails;
    class PrintJobPages;
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[256];
    uint8_t field_0x010c;  // +0x10c, 1 bytes, observed accesses
    uint8_t unknown_0x010d[3];
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    int16_t field_0x0118;  // +0x118, 2 bytes, observed accesses
    uint8_t field_0x011a;  // +0x11a, 1 bytes, observed accesses
    uint8_t unknown_0x011b[1];
    uint8_t field_0x011c;  // +0x11c, 1 bytes, observed accesses
    uint8_t field_0x011d;  // +0x11d, 1 bytes, observed accesses
    uint8_t field_0x011e;  // +0x11e, 1 bytes, observed accesses
    uint8_t field_0x011f;  // +0x11f, 1 bytes, observed accesses
    uint8_t field_0x0120;  // +0x120, 1 bytes, observed accesses
    // Methods.
    unknown_return_t SetFinPrintSettings(FinPrintSettings& a1) const;
    unknown_return_t getJobPages(PrinterPaperDims const& a1) const;
    unknown_return_t setPageRangeString(char const* a1, unsigned long a2);
    unknown_return_t setRegFileName(unsigned short const* a1, unsigned long a2);
    // Static members.
    static uint8_t s_getNumPagesForPartFunc[32];  // 32 bytes at most, at `0x102bc39f8`
    static uint8_t s_getPageSizeInPoints[32];  // 32 bytes at most, at `0x102bc3a18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TPrintSettings, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x011a) == 0x11a, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x011c) == 0x11c, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x011d) == 0x11d, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x011e) == 0x11e, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x011f) == 0x11f, "");
static_assert(__builtin_offsetof(TPrintSettings, field_0x0120) == 0x120, "");
#pragma clang diagnostic pop
```
