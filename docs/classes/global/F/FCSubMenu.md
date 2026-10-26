# `FCSubMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e3d58`, 32 slots in its first group | decoded vtable |
| Base classes | `FCMenu` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) (2), [128](../../../source-files/128-OPNPLAMB.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCSubMenu::~FCSubMenu()` | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) |
| 1 | function `FCSubMenu::~FCSubMenu()` | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) |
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
| `0x100232304` | `FCSubMenu::AppendToParent()` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1003501ac` | `FCSubMenu::~FCSubMenu()` | destructor | none | none | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |
| `0x1003501e0` | `FCSubMenu::FCSubMenu(short, FCMenu*, FCSubMenu*, FinUString const&)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [192](../../../source-files/192-PercNoteTypeMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:192` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCSubMenu.h`.

<!-- header: global/F/FCSubMenu.h -->
```cpp
// Draft header for `FCSubMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCMenu.h"

#pragma pack(push, 1)
class FCSubMenu : public FCMenu {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCSubMenu();  // slot 0
    // Constructors and destructor.
    FCSubMenu(short a1, FCMenu* a2, FCSubMenu* a3, FinUString const& a4);
    // Methods.
    unknown_return_t AppendToParent();
};
#pragma pack(pop)
```
