# `FCDialogDataHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f67d0`, 12 slots in its first group | decoded vtable |
| Base classes | `IDialogDataHandler` (public) | typeinfo |
| Functions | 11 in 2 file ranges | [369](../../../source-files/369-SPROTS.CPP.md) (10), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `FCDialogDataHandler::GetEDLGItemUtwobyte(EDLG, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 3 | function `FCDialogDataHandler::SetEDLGItemUtwobyte(EDLG, short, unsigned short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 4 | function `FCDialogDataHandler::GetEDLGItemTwobyte(EDLG, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 5 | function `FCDialogDataHandler::SetEDLGItemTwobyte(EDLG, short, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 6 | function `FCDialogDataHandler::SetEDLGItemText(EDLG, short, FinUString const&) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 7 | function `FCDialogDataHandler::CheckEDLGButton(EDLG, short, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 8 | function `FCDialogDataHandler::IsCheckboxChecked(EDLG, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 9 | function `FCDialogDataHandler::InitEDLGClefFrame(EDLG, short, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 10 | function `FCDialogDataHandler::GetEDLGItemClefFrame(EDLG, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |
| 11 | function `FCDialogDataHandler::SetEDLGItemClefFrame(EDLG, short, short) const` | [369](../../../source-files/369-SPROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FCDialogDataHandler::~FCDialogDataHandler()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10064b1d8` | `FCDialogDataHandler::GetEDLGItemUtwobyte(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b218` | `FCDialogDataHandler::SetEDLGItemUtwobyte(EDLG, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b25c` | `FCDialogDataHandler::GetEDLGItemTwobyte(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b29c` | `FCDialogDataHandler::SetEDLGItemTwobyte(EDLG, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b2e0` | `FCDialogDataHandler::SetEDLGItemText(EDLG, short, FinUString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b324` | `FCDialogDataHandler::CheckEDLGButton(EDLG, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b368` | `FCDialogDataHandler::IsCheckboxChecked(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b3a8` | `FCDialogDataHandler::InitEDLGClefFrame(EDLG, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b3ec` | `FCDialogDataHandler::GetEDLGItemClefFrame(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b42c` | `FCDialogDataHandler::SetEDLGItemClefFrame(EDLG, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCDialogDataHandler.h`.

<!-- header: global/F/FCDialogDataHandler.h -->
```cpp
// Draft header for `FCDialogDataHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCDialogDataHandler {
public:
    // Bases from typeinfo, not written here: IDialogDataHandler (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCDialogDataHandler();  // slot 0
    virtual unknown_return_t GetEDLGItemUtwobyte(EDLG a1, short a2) const;  // slot 2
    virtual unknown_return_t SetEDLGItemUtwobyte(EDLG a1, short a2, unsigned short a3) const;  // slot 3
    virtual unknown_return_t GetEDLGItemTwobyte(EDLG a1, short a2) const;  // slot 4
    virtual unknown_return_t SetEDLGItemTwobyte(EDLG a1, short a2, short a3) const;  // slot 5
    virtual unknown_return_t SetEDLGItemText(EDLG a1, short a2, FinUString const& a3) const;  // slot 6
    virtual unknown_return_t CheckEDLGButton(EDLG a1, short a2, short a3) const;  // slot 7
    virtual unknown_return_t IsCheckboxChecked(EDLG a1, short a2) const;  // slot 8
    virtual unknown_return_t InitEDLGClefFrame(EDLG a1, short a2, short a3) const;  // slot 9
    virtual unknown_return_t GetEDLGItemClefFrame(EDLG a1, short a2) const;  // slot 10
    virtual unknown_return_t SetEDLGItemClefFrame(EDLG a1, short a2, short a3) const;  // slot 11
};
#pragma pack(pop)
```
