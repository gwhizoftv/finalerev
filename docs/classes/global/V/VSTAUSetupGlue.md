# `VSTAUSetupGlue`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (allocation) | `operator new(16)` before its constructor |
| Polymorphic | yes: vtable `0x1028fbcb0`, 13 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 1 file range | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×31; write 8×1 | 14 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `VSTAUSetupGlue::~VSTAUSetupGlue()` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 1 | function `VSTAUSetupGlue::~VSTAUSetupGlue()` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 2 | function `VSTAUSetupGlue::OnBankInstPopup(short, int, FinUString const&)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 3 | function `VSTAUSetupGlue::OnBankFxPopup(short, int, FinUString const&)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 4 | function `VSTAUSetupGlue::OnFinalFxPopup(int, int, FinUString const&)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 5 | function `VSTAUSetupGlue::OnBankInstEdit(short)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 6 | function `VSTAUSetupGlue::OnBankFxEdit(short)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 7 | function `VSTAUSetupGlue::OnFinalFxEdit(int)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 8 | function `VSTAUSetupGlue::OnBankVolume(short, float)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 9 | function `VSTAUSetupGlue::OnFinalMixVolume(float)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 10 | function `VSTAUSetupGlue::OnBankFxBypass(short, bool)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 11 | function `VSTAUSetupGlue::OnFinalFxBypass(int, bool)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |
| 12 | function `VSTAUSetupGlue::BankHoldsSMSS(short)` | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007123b4` | `VSTAUSetupGlue::VSTAUSetupGlue()` | constructor | none | none | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123e8` | `VSTAUSetupGlue::~VSTAUSetupGlue()` | destructor | none | none | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007123fc` | `VSTAUSetupGlue::BankHoldsSMSS(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712404` | `VSTAUSetupGlue::OnBankInstPopup(short, int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712590` | `VSTAUSetupGlue::UnloadPlayerFromBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007125d4` | `VSTAUSetupGlue::OnBankInstEdit(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007125dc` | `VSTAUSetupGlue::OnBankFxPopup(short, int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007126ac` | `VSTAUSetupGlue::OnBankFxEdit(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x10071271c` | `VSTAUSetupGlue::OnFinalFxPopup(int, int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x1007127ec` | `VSTAUSetupGlue::OnFinalFxEdit(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712854` | `VSTAUSetupGlue::OnBankVolume(short, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712864` | `VSTAUSetupGlue::OnFinalMixVolume(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712874` | `VSTAUSetupGlue::OnBankFxBypass(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712884` | `VSTAUSetupGlue::OnFinalFxBypass(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |
| `0x100712894` | `VSTAUSetupGlue::SynchSetupStateToHost(VSTAUSetupState*, UPopupMenu*, UPopupMenu*, std::__1::shared_ptr<FxInfoSet>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [425](../../../source-files/425-VSTAUSetupDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:425` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VSTAUSetupGlue.h`.

<!-- header: global/V/VSTAUSetupGlue.h -->
```cpp
// Draft header for `VSTAUSetupGlue`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class VSTAUSetupGlue {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~VSTAUSetupGlue();  // slot 0
    virtual unknown_return_t OnBankInstPopup(short a1, int a2, FinUString const& a3);  // slot 2
    virtual unknown_return_t OnBankFxPopup(short a1, int a2, FinUString const& a3);  // slot 3
    virtual unknown_return_t OnFinalFxPopup(int a1, int a2, FinUString const& a3);  // slot 4
    virtual unknown_return_t OnBankInstEdit(short a1);  // slot 5
    virtual unknown_return_t OnBankFxEdit(short a1);  // slot 6
    virtual unknown_return_t OnFinalFxEdit(int a1);  // slot 7
    virtual unknown_return_t OnBankVolume(short a1, float a2);  // slot 8
    virtual unknown_return_t OnFinalMixVolume(float a1);  // slot 9
    virtual unknown_return_t OnBankFxBypass(short a1, bool a2);  // slot 10
    virtual unknown_return_t OnFinalFxBypass(int a1, bool a2);  // slot 11
    virtual unknown_return_t BankHoldsSMSS(short a1);  // slot 12
    // Constructors and destructor.
    VSTAUSetupGlue();
    // Methods.
    unknown_return_t SynchSetupStateToHost(VSTAUSetupState* a1, UPopupMenu* a2, UPopupMenu* a3, std::__1::shared_ptr<FxInfoSet> a4);
    unknown_return_t UnloadPlayerFromBank(short a1);
};
#pragma pack(pop)

static_assert(sizeof(VSTAUSetupGlue) == 16, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(VSTAUSetupGlue, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
