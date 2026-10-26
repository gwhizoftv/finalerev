# `FileString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cd520`, 2 slots in its first group | decoded vtable |
| Base classes | `FinUString` (public) | typeinfo |
| Functions | 1 in 1 file range | [11](../../../source-files/011-FCPlaybackPalette.mm.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FileString::~FileString()` | [11](../../../source-files/011-FCPlaybackPalette.mm.md) |
| 1 | function `FileString::~FileString()` | [11](../../../source-files/011-FCPlaybackPalette.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000221ac` | `FileString::~FileString()` | destructor | none | none | [11](../../../source-files/011-FCPlaybackPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:11` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FileString.h`.

<!-- header: global/F/FileString.h -->
```cpp
// Draft header for `FileString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinUString.h"

#pragma pack(push, 1)
class FileString : public FinUString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FileString();  // slot 0
};
#pragma pack(pop)
```
