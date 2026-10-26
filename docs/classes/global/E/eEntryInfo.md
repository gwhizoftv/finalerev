# `eEntryInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [563](../../../source-files/563-EESEARCH.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10095cb7c` | `eEntryInfo::FindEntryAtMouse(EHPOINT const&, bool, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [563](../../../source-files/563-EESEARCH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cd0c` | `eEntryInfo::FindSpecificEntry(int, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [563](../../../source-files/563-EESEARCH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cda4` | `eEntryInfo::FindSpecificEntry(int, edraw::IMTRACKER const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [563](../../../source-files/563-EESEARCH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10095cdc0` | `eEntryInfo::FindSpecificEntry(int, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [563](../../../source-files/563-EESEARCH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/eEntryInfo.h`.

<!-- header: global/E/eEntryInfo.h -->
```cpp
// Draft header for `eEntryInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class eEntryInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t FindEntryAtMouse(EHPOINT const& a1, bool a2, int a3);
    unknown_return_t FindSpecificEntry(int a1, edraw::IMTRACKER const& a2);
    unknown_return_t FindSpecificEntry(int a1, int a2);
    unknown_return_t FindSpecificEntry(int a1, short a2, short a3);
};
#pragma pack(pop)
```
