# `GraphicCmpers`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [103](../../../source-files/103-TGraphicMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ccc94` | `GraphicCmpers::AddToMap(unsigned short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ccd08` | `GraphicCmpers::GetFDescIDFromMap(unsigned short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001ccdd0` | `GraphicCmpers::ClearMap()` | qualified function | `unknown_return_t` **slot** | none | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd498` | `GraphicCmpers::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraphicCmpers.h`.

<!-- header: global/G/GraphicCmpers.h -->
```cpp
// Draft header for `GraphicCmpers`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GraphicCmpers {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddToMap(unsigned short a1, short a2);
    unknown_return_t ClearMap();
    unknown_return_t GetFDescIDFromMap(unsigned short a1);
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bbd498`
};
#pragma pack(pop)
```
