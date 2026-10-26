# `FCFretGroup::FCFretGroup_FileData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [532](../../../source-files/532-ExtractParts.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x006a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008ae07c` | `FCFretGroup::FCFretGroup_FileData::SetName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ae0f0` | `FCFretGroup::FCFretGroup_FileData::GetName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretGroup.FCFretGroup_FileData.h`.

<!-- header: global/F/FCFretGroup.FCFretGroup_FileData.h -->
```cpp
// Draft header for `FCFretGroup::FCFretGroup_FileData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCFretGroup.h"

#pragma pack(push, 1)
class FCFretGroup::FCFretGroup_FileData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[106];
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetName(FinUString& a1) const;
    unknown_return_t SetName(FinUString const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretGroup::FCFretGroup_FileData, field_0x006a) == 0x6a, "");
#pragma clang diagnostic pop
```
