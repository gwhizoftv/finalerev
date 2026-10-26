# `ScoreManagerViewMac`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028fdc50`, 16 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerView` (public) | typeinfo |
| Functions | 15 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerViewMac::~ScoreManagerViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 1 | function `ScoreManagerViewMac::~ScoreManagerViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 2 | function `ScoreManagerViewMac::FileInfoView()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 3 | function `ScoreManagerViewMac::InstrumentsView()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 4 | function `ScoreManagerViewMac::FileInfoView()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 5 | function `ScoreManagerViewMac::InstrumentsView()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 6 | function `ScoreManagerViewMac::Initialize()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 7 | function `ScoreManagerViewMac::OnViewReady()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 8 | function `ScoreManagerView::ToggleVisibility()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 9 | function `ScoreManagerViewMac::SetVisible(bool, bool)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 10 | function `ScoreManagerViewMac::IsVisible() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 11 | function `ScoreManagerViewMac::SetActiveTabIndex(int)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 12 | function `ScoreManagerViewMac::GetActiveTabIndex() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 13 | function `ScoreManagerViewMac::SetScoreManagerRect(EHRECT const&)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 14 | function `ScoreManagerViewMac::GetScoreManagerRect() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 15 | function `ScoreManagerViewMac::SaveScoreManagerPosition() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007683ac` | `ScoreManagerViewMac::ScoreManagerViewMac()` | constructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007684ac` | `ScoreManagerViewMac::~ScoreManagerViewMac()` | destructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768588` | `ScoreManagerViewMac::Initialize()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076861c` | `ScoreManagerViewMac::SaveScoreManagerPosition() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007686cc` | `ScoreManagerViewMac::OnViewReady()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007689c8` | `ScoreManagerViewMac::IsVisible() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768a64` | `ScoreManagerViewMac::SetVisible(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768b70` | `ScoreManagerViewMac::SetActiveTabIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768c30` | `ScoreManagerViewMac::GetActiveTabIndex() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768ccc` | `ScoreManagerViewMac::SetScoreManagerRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768cfc` | `ScoreManagerViewMac::GetScoreManagerRect() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d3c` | `ScoreManagerViewMac::FileInfoView()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d3c` | `ScoreManagerViewMac::FileInfoView() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d44` | `ScoreManagerViewMac::InstrumentsView()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100768d44` | `ScoreManagerViewMac::InstrumentsView() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerViewMac.h`.

<!-- header: global/S/ScoreManagerViewMac.h -->
```cpp
// Draft header for `ScoreManagerViewMac`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerView.h"

#pragma pack(push, 1)
class ScoreManagerViewMac : public ScoreManagerView {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerViewMac();  // slot 0
    virtual unknown_return_t FileInfoView();  // slot 2
    virtual unknown_return_t InstrumentsView();  // slot 3
    virtual unknown_return_t FileInfoView() const;  // slot 4
    virtual unknown_return_t InstrumentsView() const;  // slot 5
    virtual unknown_return_t Initialize();  // slot 6
    virtual unknown_return_t OnViewReady();  // slot 7
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ScoreManagerView::ToggleVisibility()`
    virtual unknown_return_t SetVisible(bool a1, bool a2);  // slot 9
    virtual unknown_return_t IsVisible() const;  // slot 10
    virtual unknown_return_t SetActiveTabIndex(int a1);  // slot 11
    virtual unknown_return_t GetActiveTabIndex() const;  // slot 12
    virtual unknown_return_t SetScoreManagerRect(EHRECT const& a1);  // slot 13
    virtual unknown_return_t GetScoreManagerRect() const;  // slot 14
    virtual unknown_return_t SaveScoreManagerPosition() const;  // slot 15
    // Constructors and destructor.
    ScoreManagerViewMac();
};
#pragma pack(pop)
```
