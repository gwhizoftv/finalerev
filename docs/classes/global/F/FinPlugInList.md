# `FinPlugInList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [107](../../../source-files/107-FINEXMAN.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001db378` | `FinPlugInList::~FinPlugInList()` | destructor | none | none | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dcf10` | `FinPlugInList::Unload(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dcfc0` | `FinPlugInList::AdjustMenuItems(EMENU, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dd0e4` | `FinPlugInList::InstallMenuItems(EMENU, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001dd59c` | `FinPlugInList::Invoke(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [107](../../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:107` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinPlugInList.h`.

<!-- header: global/F/FinPlugInList.h -->
```cpp
// Draft header for `FinPlugInList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinPlugInList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    ~FinPlugInList();
    // Methods.
    unknown_return_t AdjustMenuItems(EMENU a1, bool a2) const;
    unknown_return_t InstallMenuItems(EMENU a1, int a2);
    unknown_return_t Invoke(int a1);
    unknown_return_t Unload(EWND a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinPlugInList, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
