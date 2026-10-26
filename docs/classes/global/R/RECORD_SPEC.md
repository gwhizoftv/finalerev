# `RECORD_SPEC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 4 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [298](../../../source-files/298-STAFFLST.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10050619c` | `RECORD_SPEC::SaveRecordSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [298](../../../source-files/298-STAFFLST.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:298` |
| `0x1005061b0` | `RECORD_SPEC::LoadRecordSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [298](../../../source-files/298-STAFFLST.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:298` |
| `0x1005061c8` | `RECORD_SPEC::SetRecordSpec(RECORD_SETTING const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [298](../../../source-files/298-STAFFLST.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:298` |
| `0x1005062a0` | `RECORD_SPEC::GetRecordSetting(RECORD_SETTING&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [298](../../../source-files/298-STAFFLST.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:298` |
| `0x1005063ec` | `RECORD_SPEC::SetRecordSpec_NonMultiTrack(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [298](../../../source-files/298-STAFFLST.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:298` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RECORD_SPEC.h`.

<!-- header: global/R/RECORD_SPEC.h -->
```cpp
// Draft header for `RECORD_SPEC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RECORD_SPEC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetRecordSetting(RECORD_SETTING& a1, short a2) const;
    unknown_return_t LoadRecordSpec(short a1);
    unknown_return_t SaveRecordSpec(short a1) const;
    unknown_return_t SetRecordSpec(RECORD_SETTING const& a1, short a2);
    unknown_return_t SetRecordSpec_NonMultiTrack(short a1, short a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RECORD_SPEC, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
