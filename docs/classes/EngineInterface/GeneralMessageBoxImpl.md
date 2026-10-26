# `EngineInterface::GeneralMessageBoxImpl`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ce188`, 14 slots in its first group | decoded vtable |
| Base classes | `EngineInterface::GeneralMessageBox` (public) | typeinfo |
| Functions | 26 in 2 file ranges | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) (22), [312](../../source-files/312-MusicSharingDlg.cpp.md) (4) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 1 | function `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 2 | function `EngineInterface::GeneralMessageBoxImpl::Run(EngineInterface::DialogResult)` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 3 | function `EngineInterface::GeneralMessageBoxImpl::GetMessageText() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 4 | function `EngineInterface::GeneralMessageBoxImpl::GetTitle() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 5 | function `EngineInterface::GeneralMessageBoxImpl::GetSuppressionStr() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 6 | function `EngineInterface::GeneralMessageBoxImpl::GetHelpID() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 7 | function `EngineInterface::GeneralMessageBoxImpl::GetHelpBaseUrlType() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 8 | function `EngineInterface::GeneralMessageBoxImpl::GetSuppressValue() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 9 | function `EngineInterface::GeneralMessageBoxImpl::GetButtonList() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 10 | function `EngineInterface::GeneralMessageBoxImpl::GetHasButtonRole(EngineInterface::MB_ButtonRole) const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 11 | function `EngineInterface::GeneralMessageBoxImpl::GetHasSuppression() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 12 | function `EngineInterface::GeneralMessageBoxImpl::GetIcon() const` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 13 | function `EngineInterface::GeneralMessageBoxImpl::SetSuppressValue(bool)` | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100038eb8` | `EngineInterface::GeneralMessageBoxImpl::GeneralMessageBoxImpl()` | constructor | none | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100038fe8` | `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | destructor | none | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039050` | `EngineInterface::GeneralMessageBoxImpl::SetMessageStr(unsigned int, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000390b8` | `EngineInterface::GeneralMessageBoxImpl::SetTitle(unsigned int, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039120` | `EngineInterface::GeneralMessageBoxImpl::SetSuppressionStr(unsigned int, ...)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039188` | `EngineInterface::GeneralMessageBoxImpl::SetHelpID(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039190` | `EngineInterface::GeneralMessageBoxImpl::SetHelpBaseUrlType(HelpBaseUrl)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039198` | `EngineInterface::GeneralMessageBoxImpl::SetSuppressValue(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391a0` | `EngineInterface::GeneralMessageBoxImpl::GetMessageText() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391ac` | `EngineInterface::GeneralMessageBoxImpl::GetTitle() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391b8` | `EngineInterface::GeneralMessageBoxImpl::GetSuppressionStr() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391c4` | `EngineInterface::GeneralMessageBoxImpl::GetHelpID() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391cc` | `EngineInterface::GeneralMessageBoxImpl::GetHelpBaseUrlType() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391d4` | `EngineInterface::GeneralMessageBoxImpl::GetSuppressValue() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391dc` | `EngineInterface::GeneralMessageBoxImpl::GetButtonList() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391e8` | `EngineInterface::GeneralMessageBoxImpl::GetHasButtonRole(EngineInterface::MB_ButtonRole) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039280` | `EngineInterface::GeneralMessageBoxImpl::GetHasSuppression() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039288` | `EngineInterface::GeneralMessageBoxImpl::AddButton(EngineInterface::MB_ButtonRole)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039290` | `EngineInterface::GeneralMessageBoxImpl::SetHasSuppression(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039298` | `EngineInterface::GeneralMessageBoxImpl::GetIcon() const` | method | `unknown_return_t` **slot** | none | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000392a0` | `EngineInterface::GeneralMessageBoxImpl::SetIcon(EngineInterface::MB_Icon)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000392a8` | `EngineInterface::GeneralMessageBoxImpl::Run(EngineInterface::DialogResult)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100565438` | `EngineInterface::GeneralMessageBoxImpl::GetFormattedString(unsigned int, char*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565520` | `EngineInterface::GeneralMessageBoxImpl::GetDefaultTitleString()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056557c` | `EngineInterface::GeneralMessageBoxImpl::GetDefaultSuppressionString()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005655d8` | `EngineInterface::GeneralMessageBoxImpl::GetDefaultButtonTextForRole(EngineInterface::MB_ButtonRole)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb5e0` | `EngineInterface::GeneralMessageBoxImpl::s_run` | ≤ 32 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/EngineInterface/GeneralMessageBoxImpl.h`.

<!-- header: EngineInterface/GeneralMessageBoxImpl.h -->
```cpp
// Draft header for `EngineInterface::GeneralMessageBoxImpl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace EngineInterface {
#pragma pack(push, 1)
class GeneralMessageBoxImpl {
public:
    // Bases from typeinfo, not written here: EngineInterface::GeneralMessageBox (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~GeneralMessageBoxImpl();  // slot 0
    virtual unknown_return_t Run(EngineInterface::DialogResult a1);  // slot 2
    virtual unknown_return_t GetMessageText() const;  // slot 3
    virtual unknown_return_t GetTitle() const;  // slot 4
    virtual unknown_return_t GetSuppressionStr() const;  // slot 5
    virtual unknown_return_t GetHelpID() const;  // slot 6
    virtual unknown_return_t GetHelpBaseUrlType() const;  // slot 7
    virtual unknown_return_t GetSuppressValue() const;  // slot 8
    virtual unknown_return_t GetButtonList() const;  // slot 9
    virtual unknown_return_t GetHasButtonRole(EngineInterface::MB_ButtonRole a1) const;  // slot 10
    virtual unknown_return_t GetHasSuppression() const;  // slot 11
    virtual unknown_return_t GetIcon() const;  // slot 12
    virtual unknown_return_t SetSuppressValue(bool a1);  // slot 13
    // Constructors and destructor.
    GeneralMessageBoxImpl();
    // Methods.
    unknown_return_t AddButton(EngineInterface::MB_ButtonRole a1);
    unknown_return_t GetDefaultButtonTextForRole(EngineInterface::MB_ButtonRole a1);
    unknown_return_t GetDefaultSuppressionString();
    unknown_return_t GetDefaultTitleString();
    unknown_return_t GetFormattedString(unsigned int a1, char* a2);
    unknown_return_t SetHasSuppression(bool a1);
    unknown_return_t SetHelpBaseUrlType(HelpBaseUrl a1);
    unknown_return_t SetHelpID(unsigned int a1);
    unknown_return_t SetIcon(EngineInterface::MB_Icon a1);
    unknown_return_t SetMessageStr(unsigned int a1, ...);
    unknown_return_t SetSuppressionStr(unsigned int a1, ...);
    unknown_return_t SetTitle(unsigned int a1, ...);
    // Static members.
    static uint8_t s_run[32];  // 32 bytes at most, at `0x102bbb5e0`
};
#pragma pack(pop)
}
```
