# `MarkFontsInUseData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290f6e8`, 3 slots in its first group | decoded vtable |
| Base classes | `TextChunkBaseClass` (public) | typeinfo |
| Functions | 2 in 1 file range | [600](../../../source-files/600-DCROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkFontsInUseData::~MarkFontsInUseData()` | [600](../../../source-files/600-DCROTS.CPP.md) |
| 1 | function `MarkFontsInUseData::~MarkFontsInUseData()` | [600](../../../source-files/600-DCROTS.CPP.md) |
| 2 | function `MarkFontsInUseData::Call(short, short)` | [600](../../../source-files/600-DCROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a37a4c` | `MarkFontsInUseData::Call(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3c550` | `MarkFontsInUseData::~MarkFontsInUseData()` | destructor | none | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkFontsInUseData.h`.

<!-- header: global/M/MarkFontsInUseData.h -->
```cpp
// Draft header for `MarkFontsInUseData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextChunkBaseClass.h"

#pragma pack(push, 1)
class MarkFontsInUseData : public TextChunkBaseClass {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~MarkFontsInUseData();  // slot 0
    virtual unknown_return_t Call(short a1, short a2);  // slot 2
};
#pragma pack(pop)
```
