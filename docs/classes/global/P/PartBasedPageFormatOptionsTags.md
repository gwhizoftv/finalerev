# `PartBasedPageFormatOptionsTags`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 600 bytes (allocation) | `operator new(600)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [165](../../../source-files/165-PageFormatOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0017` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002fa390` | `PartBasedPageFormatOptionsTags::PartBasedPageFormatOptionsTags()` | constructor | none | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |
| `0x1002fa874` | `PartBasedPageFormatOptionsTags::GetInstance()` | method | `unknown_return_t` **slot** | none | [165](../../../source-files/165-PageFormatOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:165` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe918` | `PartBasedPageFormatOptionsTags::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PartBasedPageFormatOptionsTags.h`.

<!-- header: global/P/PartBasedPageFormatOptionsTags.h -->
```cpp
// Draft header for `PartBasedPageFormatOptionsTags`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PartBasedPageFormatOptionsTags {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[15];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    uint8_t unknown_0x0018[576];
    // Constructors and destructor.
    PartBasedPageFormatOptionsTags();
    // Methods.
    unknown_return_t GetInstance();
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bbe918`
};
#pragma pack(pop)

static_assert(sizeof(PartBasedPageFormatOptionsTags) == 600, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PartBasedPageFormatOptionsTags, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PartBasedPageFormatOptionsTags, field_0x0017) == 0x17, "");
#pragma clang diagnostic pop
```
