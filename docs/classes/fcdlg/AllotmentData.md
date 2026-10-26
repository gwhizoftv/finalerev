# `fcdlg::AllotmentData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [110](../../source-files/110-EXDLG.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×5; write 2×6 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e7598` | `fcdlg::AllotmentData::SortAllotments()` | qualified function | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7868` | `fcdlg::AllotmentData::Delete()` | qualified function | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7920` | `fcdlg::AllotmentData::Insert(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7a48` | `fcdlg::AllotmentData::AllotCmp(void const*, void const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7a98` | `fcdlg::AllotmentData::LoadAllotments()` | qualified function | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7b98` | `fcdlg::AllotmentData::SaveAllotments()` | qualified function | `unknown_return_t` **slot** | none | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/AllotmentData.h`.

<!-- header: fcdlg/AllotmentData.h -->
```cpp
// Draft header for `fcdlg::AllotmentData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class AllotmentData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    // Methods.
    unknown_return_t AllotCmp(void const* a1, void const* a2);
    unknown_return_t Delete();
    unknown_return_t Insert(short a1);
    unknown_return_t LoadAllotments();
    unknown_return_t SaveAllotments();
    unknown_return_t SortAllotments();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::AllotmentData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::AllotmentData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(fcdlg::AllotmentData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(fcdlg::AllotmentData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(fcdlg::AllotmentData, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
