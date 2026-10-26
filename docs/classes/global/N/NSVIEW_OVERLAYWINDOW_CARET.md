# `NSVIEW_OVERLAYWINDOW_CARET`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | yes: vtable `0x1028cd4b8`, 3 slots in its first group | decoded vtable |
| Base classes | `CARET` (public) | typeinfo |
| Functions | 3 in 1 file range | [9](../../../source-files/009-FINFOCUS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0028` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 1 | function `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 2 | function `NSVIEW_OVERLAYWINDOW_CARET::GetControl()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001d9f8` | `NSVIEW_OVERLAYWINDOW_CARET::NSVIEW_OVERLAYWINDOW_CARET(ECNTL, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001dcd8` | `NSVIEW_OVERLAYWINDOW_CARET::~NSVIEW_OVERLAYWINDOW_CARET()` | destructor | none | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ecf0` | `NSVIEW_OVERLAYWINDOW_CARET::GetControl()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NSVIEW_OVERLAYWINDOW_CARET.h`.

<!-- header: global/N/NSVIEW_OVERLAYWINDOW_CARET.h -->
```cpp
// Draft header for `NSVIEW_OVERLAYWINDOW_CARET`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CARET.h"

#pragma pack(push, 1)
class NSVIEW_OVERLAYWINDOW_CARET : public CARET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~NSVIEW_OVERLAYWINDOW_CARET();  // slot 0
    virtual unknown_return_t GetControl();  // slot 2
    // Constructors and destructor.
    NSVIEW_OVERLAYWINDOW_CARET(ECNTL a1, short a2, short a3);
};
#pragma pack(pop)

static_assert(sizeof(NSVIEW_OVERLAYWINDOW_CARET) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NSVIEW_OVERLAYWINDOW_CARET, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(NSVIEW_OVERLAYWINDOW_CARET, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
