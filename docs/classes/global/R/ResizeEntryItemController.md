# `ResizeEntryItemController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102913c48`, 9 slots in its first group | decoded vtable |
| Base classes | `DialogItemControllerBase` (public) | typeinfo |
| Functions | 7 in 1 file range | [628](../../../source-files/628-KEDIALOG.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ResizeEntryItemController::~ResizeEntryItemController()` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 1 | function `ResizeEntryItemController::~ResizeEntryItemController()` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 2 | function `DialogItemControllerBase::addValueChangeListener(std::__1::function<void (std::__1::any const&, std::__1::any const&)>)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 3 | function `DialogItemControllerBase::getValue()` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 4 | function `DialogItemControllerBase::setValue(std::__1::any const&)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 5 | function `ResizeEntryItemController::validate(std::__1::any const&)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 6 | function `ResizeEntryItemController::valuesAreEqual(std::__1::any const&, std::__1::any const&)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 7 | function `ResizeEntryItemController::preValueChange(std::__1::any const&, std::__1::any const&)` | [628](../../../source-files/628-KEDIALOG.CPP.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac4af0` | `ResizeEntryItemController::initialize()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5670` | `ResizeEntryItemController::~ResizeEntryItemController()` | destructor | none | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac588c` | `ResizeEntryItemController::validate(std::__1::any const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac58f8` | `ResizeEntryItemController::valuesAreEqual(std::__1::any const&, std::__1::any const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5970` | `ResizeEntryItemController::preValueChange(std::__1::any const&, std::__1::any const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5cb8` | `ResizeEntryItemController::DeleteEntrySizeDetail(HENTRY&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac5d38` | `ResizeEntryItemController::UpdateCombinedRestResize(HENTRY&, int, EntrySize&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/ResizeEntryItemController.h`.

<!-- header: global/R/ResizeEntryItemController.h -->
```cpp
// Draft header for `ResizeEntryItemController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/D/DialogItemControllerBase.h"

#pragma pack(push, 1)
class ResizeEntryItemController : public DialogItemControllerBase {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ResizeEntryItemController();  // slot 0
    virtual unknown_return_t validate(std::__1::any const& a1);  // slot 5
    virtual unknown_return_t valuesAreEqual(std::__1::any const& a1, std::__1::any const& a2);  // slot 6
    virtual unknown_return_t preValueChange(std::__1::any const& a1, std::__1::any const& a2);  // slot 7
    // Methods.
    unknown_return_t DeleteEntrySizeDetail(HENTRY& a1);
    unknown_return_t UpdateCombinedRestResize(HENTRY& a1, int a2, EntrySize& a3, bool a4, bool a5);
    unknown_return_t initialize();
};
#pragma pack(pop)
```
