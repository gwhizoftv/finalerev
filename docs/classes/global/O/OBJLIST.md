# `OBJLIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x1028d0cf0`, 4 slots in its first group | decoded vtable |
| Base classes | `FinVector<FINOBJECT*>` (public) | typeinfo |
| Functions | 4 in 1 file range | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `OBJLIST::~OBJLIST()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 1 | function `OBJLIST::~OBJLIST()` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |
| 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `OBJLIST::DisposeObject(FINOBJECT*)` | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000c5d04` | `OBJLIST::OBJLIST()` | constructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5d18` | `OBJLIST::~OBJLIST()` | destructor | none | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5d78` | `OBJLIST::DisposeAllObjects()` | method | `unknown_return_t` **slot** | none | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |
| `0x1000c5e34` | `OBJLIST::DisposeObject(FINOBJECT*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [45](../../../source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:45` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OBJLIST.h`.

<!-- header: global/O/OBJLIST.h -->
```cpp
// Draft header for `OBJLIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OBJLIST {
public:
    // Bases from typeinfo, not written here: FinVector<FINOBJECT*> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OBJLIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<FINOBJECT*>::SetSize(int)`
    virtual unknown_return_t DisposeObject(FINOBJECT* a1);  // slot 3
    // Constructors and destructor.
    OBJLIST();
    // Methods.
    unknown_return_t DisposeAllObjects();
};
#pragma pack(pop)
```
