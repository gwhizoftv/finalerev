# `InstrumentDataDebugMacView`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | yes: vtable `0x1028fb1f8`, 5 slots in its first group | decoded vtable |
| Base classes | `InstrumentDataDebugView` (public) | typeinfo |
| Functions | 5 in 1 file range | [418](../../../source-files/418-EDTEXT.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 1 | function `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 2 | function `InstrumentDataDebugMacView::RunModal()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 3 | function `InstrumentDataDebugMacView::SetInstrument(FCInstrumentData const*)` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 4 | function `InstrumentDataDebugMacView::AddInstrumentToMenu(FinString const&, int)` | [418](../../../source-files/418-EDTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006fb7c4` | `InstrumentDataDebugMacView::InstrumentDataDebugMacView()` | constructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fb830` | `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` | destructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fb848` | `InstrumentDataDebugMacView::RunModal()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fb8e0` | `InstrumentDataDebugMacView::SetInstrument(FCInstrumentData const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fbd1c` | `InstrumentDataDebugMacView::AddInstrumentToMenu(FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstrumentDataDebugMacView.h`.

<!-- header: global/I/InstrumentDataDebugMacView.h -->
```cpp
// Draft header for `InstrumentDataDebugMacView`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/InstrumentDataDebugView.h"

#pragma pack(push, 1)
class InstrumentDataDebugMacView : public InstrumentDataDebugView {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~InstrumentDataDebugMacView();  // slot 0
    virtual unknown_return_t RunModal();  // slot 2
    virtual unknown_return_t SetInstrument(FCInstrumentData const* a1);  // slot 3
    virtual unknown_return_t AddInstrumentToMenu(FinString const& a1, int a2);  // slot 4
    // Constructors and destructor.
    InstrumentDataDebugMacView();
};
#pragma pack(pop)
```
