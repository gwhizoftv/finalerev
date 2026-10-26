# `InstrumentDataDebugController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9ab0`, 2 slots in its first group | decoded vtable |
| Base classes | `MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false>` (public) | typeinfo |
| Functions | 9 in 1 file range | [250](../../../source-files/250-DocumentFontContext.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstrumentDataDebugController::~InstrumentDataDebugController()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 1 | function `InstrumentDataDebugController::~InstrumentDataDebugController()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100440998` | `InstrumentDataDebugController::~InstrumentDataDebugController()` | destructor | none | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x1004409a0` | `InstrumentDataDebugController::OnViewReady()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x1004409f0` | `InstrumentDataDebugController::PopulateInstNameMenu()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440a9c` | `InstrumentDataDebugController::OnOK()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440aa0` | `InstrumentDataDebugController::OnPreviousInst()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440af4` | `InstrumentDataDebugController::OnNextInst()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440b48` | `InstrumentDataDebugController::OnUUIDChanged(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440bd8` | `InstrumentDataDebugController::OnConventionChanged(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440bdc` | `InstrumentDataDebugController::OnInstNameChanged(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstrumentDataDebugController.h`.

<!-- header: global/I/InstrumentDataDebugController.h -->
```cpp
// Draft header for `InstrumentDataDebugController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InstrumentDataDebugController {
public:
    // Bases from typeinfo, not written here: MVCControllerBase<InstrumentDataDebugController, InstrumentDataDebugView, false> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~InstrumentDataDebugController();  // slot 0
    // Methods.
    unknown_return_t OnConventionChanged(int a1);
    unknown_return_t OnInstNameChanged(int a1);
    unknown_return_t OnNextInst();
    unknown_return_t OnOK();
    unknown_return_t OnPreviousInst();
    unknown_return_t OnUUIDChanged(FinString const& a1);
    unknown_return_t OnViewReady();
    unknown_return_t PopulateInstNameMenu();
};
#pragma pack(pop)
```
