# `HiddenTextShade`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [368](../../../source-files/368-LaunchURL.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100648d1c` | `HiddenTextShade::GetShade()` | qualified function | `unknown_return_t` **slot** | none | [368](../../../source-files/368-LaunchURL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648d28` | `HiddenTextShade::SetShade(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [368](../../../source-files/368-LaunchURL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:368` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029590c6` | `HiddenTextShade::shade` | ≤ 2 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HiddenTextShade.h`.

<!-- header: global/H/HiddenTextShade.h -->
```cpp
// Draft header for `HiddenTextShade`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HiddenTextShade {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t GetShade();
    unknown_return_t SetShade(short a1);
    // Static members.
    static int16_t shade;  // 2 bytes at most, at `0x1029590c6`
};
#pragma pack(pop)
```
