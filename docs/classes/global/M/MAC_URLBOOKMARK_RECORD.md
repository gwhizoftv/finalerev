# `MAC_URLBOOKMARK_RECORD`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [182](../../../source-files/182-BeamAltMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×6; write 8×4 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10033332c` | `MAC_URLBOOKMARK_RECORD::SetURLBookmarkData(__CFData const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333368` | `MAC_URLBOOKMARK_RECORD::Save(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100333454` | `MAC_URLBOOKMARK_RECORD::Load(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x1003335a4` | `MAC_URLBOOKMARK_RECORD::SetFromURLBookmark(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |
| `0x100334c30` | `MAC_URLBOOKMARK_RECORD::~MAC_URLBOOKMARK_RECORD()` | destructor | none | none | [182](../../../source-files/182-BeamAltMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:182` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MAC_URLBOOKMARK_RECORD.h`.

<!-- header: global/M/MAC_URLBOOKMARK_RECORD.h -->
```cpp
// Draft header for `MAC_URLBOOKMARK_RECORD`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MAC_URLBOOKMARK_RECORD {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    ~MAC_URLBOOKMARK_RECORD();
    // Methods.
    unknown_return_t Load(short a1, unsigned short a2);
    unknown_return_t Save(short a1, unsigned short a2);
    unknown_return_t SetFromURLBookmark(ENIGMAFILE& a1);
    unknown_return_t SetURLBookmarkData(__CFData const* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MAC_URLBOOKMARK_RECORD, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
