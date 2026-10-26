# `ScoreManagerFileInfoController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (allocation) | `operator new(16)` before its constructor |
| Polymorphic | yes: vtable `0x10290ed38`, 2 slots in its first group | decoded vtable |
| Base classes | `MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false>` (public) | typeinfo |
| Functions | 6 in 1 file range | [590](../../../source-files/590-EXUTILS.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 1 | function `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | [590](../../../source-files/590-EXUTILS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009ebfec` | `ScoreManagerFileInfoController::ScoreManagerFileInfoController()` | constructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebffc` | `ScoreManagerFileInfoController::~ScoreManagerFileInfoController()` | destructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec004` | `ScoreManagerFileInfoController::OnViewReady()` | method | `unknown_return_t` **slot** | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec00c` | `ScoreManagerFileInfoController::OnTextChanged()` | method | `unknown_return_t` **slot** | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec010` | `ScoreManagerFileInfoController::SaveFileInfoStrings()` | method | `unknown_return_t` **slot** | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ec38c` | `ScoreManagerFileInfoController::SaveFileInfoInsertText(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerFileInfoController.h`.

<!-- header: global/S/ScoreManagerFileInfoController.h -->
```cpp
// Draft header for `ScoreManagerFileInfoController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerFileInfoController {
public:
    // Bases from typeinfo, not written here: MVCControllerBase<ScoreManagerFileInfoController, ScoreManagerFileInfoView, false> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerFileInfoController();  // slot 0
    // Constructors and destructor.
    ScoreManagerFileInfoController();
    // Methods.
    unknown_return_t OnTextChanged();
    unknown_return_t OnViewReady();
    unknown_return_t SaveFileInfoInsertText(short a1, FinUString const& a2);
    unknown_return_t SaveFileInfoStrings();
};
#pragma pack(pop)
```
