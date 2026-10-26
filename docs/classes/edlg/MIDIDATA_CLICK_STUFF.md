# `edlg::MIDIDATA_CLICK_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [278](../../source-files/278-CLICKOPT.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | read 1×3; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 1 | read 1×3; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c2000` | `edlg::MIDIDATA_CLICK_STUFF::SetDlgClickData(EDLG, short, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c23a4` | `edlg::MIDIDATA_CLICK_STUFF::GetDlgClickData(EDLG, HYPERCLICK_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c265c` | `edlg::MIDIDATA_CLICK_STUFF::GetOptionsClickData(HYPERCLICK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c283c` | `edlg::MIDIDATA_CLICK_STUFF::SetOptionsClickData(PlaybackOptions&, HYPERCLICK_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MIDIDATA_CLICK_STUFF.h`.

<!-- header: edlg/MIDIDATA_CLICK_STUFF.h -->
```cpp
// Draft header for `edlg::MIDIDATA_CLICK_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MIDIDATA_CLICK_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t unknown_0x0005[1];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetDlgClickData(EDLG a1, HYPERCLICK_TYPE a2);
    unknown_return_t GetOptionsClickData(HYPERCLICK_TYPE a1);
    unknown_return_t SetDlgClickData(EDLG a1, short a2, short a3, short a4, short a5, short a6) const;
    unknown_return_t SetOptionsClickData(PlaybackOptions& a1, HYPERCLICK_TYPE a2) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MIDIDATA_CLICK_STUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::MIDIDATA_CLICK_STUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::MIDIDATA_CLICK_STUFF, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(edlg::MIDIDATA_CLICK_STUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::MIDIDATA_CLICK_STUFF, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
