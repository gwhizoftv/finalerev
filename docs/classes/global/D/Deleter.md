# `Deleter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [264](../../../source-files/264-PerfDataMarkup.cpp.md) (1) |
| Declared in the header | 0 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10047b750` | `void Deleter::operator()<SoundmapPriority>(SoundmapPriority*)` | operator | `void` | none (not declared: it is an instantiation of a member template) | [264](../../../source-files/264-PerfDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:264` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/Deleter.h`.

<!-- header: global/D/Deleter.h -->
```cpp
// Draft header for `Deleter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Deleter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    // void Deleter::operator()<SoundmapPriority>(SoundmapPriority*): not declared because it is an instantiation of a member template.
};
#pragma pack(pop)
```
