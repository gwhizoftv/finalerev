# `MappingsMarkupReader::SwitchData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (exact) | `std::vector<MappingsMarkupReader::SwitchData>` holds `SIZE_MAX / 48` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [213](../../../source-files/213-MappingsMarkup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a2464` | `MappingsMarkupReader::SwitchData::~SwitchData()` | destructor | none | none | [213](../../../source-files/213-MappingsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:213` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MappingsMarkupReader.SwitchData.h`.

<!-- header: global/M/MappingsMarkupReader.SwitchData.h -->
```cpp
// Draft header for `MappingsMarkupReader::SwitchData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MappingsMarkupReader.h"

#pragma pack(push, 1)
class MappingsMarkupReader::SwitchData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[48];
    // Constructors and destructor.
    ~SwitchData();
};
#pragma pack(pop)

static_assert(sizeof(MappingsMarkupReader::SwitchData) == 48, "size from exact evidence");
```
