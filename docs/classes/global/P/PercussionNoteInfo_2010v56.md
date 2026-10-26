# `PercussionNoteInfo_2010v56`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [222](../../../source-files/222-DRUMMAP.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 8 | write 2×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003cbd10` | `PercussionNoteInfo_2010v56::PercussionNoteInfo_2010v56(PercussionNoteInfo const&)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbe18` | `PercussionNoteInfo_2010v56::LoadPercussionNoteInfo(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbe84` | `PercussionNoteInfo_2010v56::SavePercussionNoteInfo(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercussionNoteInfo_2010v56.h`.

<!-- header: global/P/PercussionNoteInfo_2010v56.h -->
```cpp
// Draft header for `PercussionNoteInfo_2010v56`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercussionNoteInfo_2010v56 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    // Constructors and destructor.
    PercussionNoteInfo_2010v56(PercussionNoteInfo const& a1);
    // Methods.
    unknown_return_t LoadPercussionNoteInfo(unsigned short a1, short a2);
    unknown_return_t SavePercussionNoteInfo(unsigned short a1, short a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercussionNoteInfo_2010v56, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PercussionNoteInfo_2010v56, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PercussionNoteInfo_2010v56, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
