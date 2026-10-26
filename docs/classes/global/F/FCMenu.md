# `FCMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028da688`, 32 slots in its first group | decoded vtable |
| Base classes | `FCMacMenu` (public) | typeinfo |
| Functions | 6 in 1 file range | [128](../../../source-files/128-OPNPLAMB.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCMenu::~FCMenu()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 1 | function `FCMenu::~FCMenu()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 2 | function `FCMacMenu::CreateForContextMenu()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 3 | function `FCMacMenu::GetEMENU()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 4 | function `FCMacMenu::AppendItem(int, char const* const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 5 | function `FCMacMenu::AppendItem(int, FinString const&)` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 6 | function `FCMacMenu::AppendItem(int, FinUString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 7 | function `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 8 | function `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 9 | function `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 10 | function `FCMacMenu::AppendSeparator()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 11 | function `FCMacMenu::CheckItem(int, bool)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 12 | function `FCMacMenu::CheckItemByPos(int, bool)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 13 | function `FCMacMenu::GetItemText(int, bool)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 14 | function `FCMacMenu::GetItemTextByPos(int)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 15 | function `FCMacMenu::GetItemTextA(int, bool)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 16 | function `FCMacMenu::GetItemTextByPosA(int)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 17 | function `FCMacMenu::SetItemText(int, FinUString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 18 | function `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 19 | function `FCMacMenu::SetItemText(int, FinString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 20 | function `FCMacMenu::SetItemTextByPos(int, FinString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 21 | function `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 22 | function `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 23 | function `FCMacMenu::RelinquishOwnership()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 24 | function `FCMacMenu::CheckItemHierarchically(int, bool)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 25 | function `FCMacMenu::GetItemCount() const` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 26 | function `FCMacMenu::GetEMENUID(int)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 27 | function `FCMenu::DrawItem(DrawItemInfo&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 28 | function `FCMenu::MeasureItem(MeasureItemInfo&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 29 | function `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 30 | function `FCMacMenu::DrawCheckMark(EDRECT const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 31 | function `FCMenu::DrawButton(DrawItemInfo&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100230f74` | `FCMenu::DrawItem(DrawItemInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f78` | `FCMenu::MeasureItem(MeasureItemInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f7c` | `FCMenu::DrawButton(DrawItemInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100230f88` | `FCMenu::SetupForContextMenu()` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231054` | `FCMenu::AppendAsSubMenu(FCMenu&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232358` | `FCMenu::~FCMenu()` | destructor | none | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCMenu.h`.

<!-- header: global/F/FCMenu.h -->
```cpp
// Draft header for `FCMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCMacMenu.h"

#pragma pack(push, 1)
class FCMenu : public FCMacMenu {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCMenu();  // slot 0
    virtual unknown_return_t DrawItem(DrawItemInfo& a1);  // slot 27
    virtual unknown_return_t MeasureItem(MeasureItemInfo& a1);  // slot 28
    virtual unknown_return_t DrawButton(DrawItemInfo& a1);  // slot 31
    // Methods.
    unknown_return_t AppendAsSubMenu(FCMenu& a1, FinUString const& a2);
    unknown_return_t SetupForContextMenu();
};
#pragma pack(pop)
```
