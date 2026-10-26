# `FCMacMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, destructor 5, constructor 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028da580`, 31 slots in its first group | decoded vtable |
| Base classes | `FCMenuInterface` (public) | typeinfo |
| Functions | 42 in 3 file ranges | [128](../../../source-files/128-OPNPLAMB.CPP.md) (37), [148](../../../source-files/148-TextEncoding.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2) |
| Declared in the header | 42 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCMacMenu::~FCMacMenu()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 1 | function `FCMacMenu::~FCMacMenu()` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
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
| 27 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |
| 30 | function `FCMacMenu::DrawCheckMark(EDRECT const&)` | [128](../../../source-files/128-OPNPLAMB.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FCMacMenu::DrawItem(DrawItemInfo&)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `FCMacMenu::MeasureItem(MeasureItemInfo&)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100230fb8` | `FCMacMenu::SetFont(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231138` | `FCMacMenu::IsValid() const` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023116c` | `FCMacMenu::FCMacMenu(bool, short, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002311d4` | `FCMacMenu::FCMacMenu(OpaqueCocoaMenu*, bool)` | constructor | none | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002311fc` | `FCMacMenu::FCMacMenu(EMENU, bool)` | constructor | none | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231264` | `FCMacMenu::~FCMacMenu()` | destructor | none | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002312fc` | `FCMacMenu::SetEMENU(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231374` | `FCMacMenu::CreateForContextMenu()` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231414` | `FCMacMenu::AppendItem(int, char const* const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023148c` | `FCMacMenu::AppendItem(int, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231508` | `FCMacMenu::AppendItem(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002315b4` | `FCMacMenu::AppendItem(int, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231620` | `FCMacMenu::InsertItem(int, int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002316d0` | `FCMacMenu::RemoveItemByPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231718` | `FCMacMenu::AppendSubMenu(EMENU, char const* const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10023171c` | `FCMacMenu::AppendSubMenu(EMENU, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002317e0` | `FCMacMenu::AppendSeparator()` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231858` | `FCMacMenu::CheckItem(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002318d0` | `FCMacMenu::CheckItemByPos(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231974` | `FCMacMenu::GetItemText(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231a4c` | `FCMacMenu::GetItemTextByPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231b24` | `FCMacMenu::GetItemTextA(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231bd4` | `FCMacMenu::GetItemTextByPosA(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231c84` | `FCMacMenu::CopyItemTextByPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231cfc` | `FCMacMenu::SetItemText(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231dd0` | `FCMacMenu::SetItemText(int, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231e48` | `FCMacMenu::SetItemTextByPos(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231f1c` | `FCMacMenu::SetItemTextByPos(int, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231f94` | `FCMacMenu::SetItemText(int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100231fd4` | `FCMacMenu::SetItemTextByPos(int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232014` | `FCMacMenu::SetItemText(int, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232080` | `FCMacMenu::SetItemTextByPos(int, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002320ec` | `FCMacMenu::CheckItemHierarchically(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232168` | `FCMacMenu::GetItemCount() const` | method | `unknown_return_t` **slot** | none | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x1002321bc` | `FCMacMenu::GetEMENUID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232224` | `FCMacMenu::GetMenuMetric(FCMenuInterface::FCMENU_METRIC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x100232264` | `FCMacMenu::DrawCheckMark(EDRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [128](../../../source-files/128-OPNPLAMB.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:128` |
| `0x10029f5b8` | `FCMacMenu::AppendItem(int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002add7c` | `FCMacMenu::GetEMENU()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b17bc` | `FCMacMenu::RelinquishOwnership()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCMacMenu.h`.

<!-- header: global/F/FCMacMenu.h -->
```cpp
// Draft header for `FCMacMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class FCMacMenu {
public:
    // Bases from typeinfo, not written here: FCMenuInterface (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FCMacMenu();  // slot 0
    virtual unknown_return_t CreateForContextMenu();  // slot 2
    virtual unknown_return_t GetEMENU();  // slot 3
    virtual unknown_return_t AppendItem(int a1, char const* const& a2);  // slot 4
    virtual unknown_return_t AppendItem(int a1, FinString const& a2);  // slot 5
    virtual unknown_return_t AppendItem(int a1, FinUString const& a2);  // slot 6
    virtual unknown_return_t AppendItem(int a1, icu::UnicodeString const& a2);  // slot 7
    virtual unknown_return_t AppendSubMenu(EMENU a1, char const* const& a2);  // slot 8
    virtual unknown_return_t AppendSubMenu(EMENU a1, icu::UnicodeString const& a2);  // slot 9
    virtual unknown_return_t AppendSeparator();  // slot 10
    virtual unknown_return_t CheckItem(int a1, bool a2);  // slot 11
    virtual unknown_return_t CheckItemByPos(int a1, bool a2);  // slot 12
    virtual unknown_return_t GetItemText(int a1, bool a2);  // slot 13
    virtual unknown_return_t GetItemTextByPos(int a1);  // slot 14
    virtual unknown_return_t GetItemTextA(int a1, bool a2);  // slot 15
    virtual unknown_return_t GetItemTextByPosA(int a1);  // slot 16
    virtual unknown_return_t SetItemText(int a1, FinUString const& a2);  // slot 17
    virtual unknown_return_t SetItemTextByPos(int a1, FinUString const& a2);  // slot 18
    virtual unknown_return_t SetItemText(int a1, FinString const& a2);  // slot 19
    virtual unknown_return_t SetItemTextByPos(int a1, FinString const& a2);  // slot 20
    virtual unknown_return_t SetItemText(int a1, icu::UnicodeString const& a2);  // slot 21
    virtual unknown_return_t SetItemTextByPos(int a1, icu::UnicodeString const& a2);  // slot 22
    virtual unknown_return_t RelinquishOwnership();  // slot 23
    virtual unknown_return_t CheckItemHierarchically(int a1, bool a2);  // slot 24
    virtual unknown_return_t GetItemCount() const;  // slot 25
    virtual unknown_return_t GetEMENUID(int a1);  // slot 26
    virtual unknown_return_t DrawItem(DrawItemInfo& a1);  // slot 27
    virtual unknown_return_t MeasureItem(MeasureItemInfo& a1);  // slot 28
    virtual unknown_return_t GetMenuMetric(FCMenuInterface::FCMENU_METRIC a1);  // slot 29
    virtual unknown_return_t DrawCheckMark(EDRECT const& a1);  // slot 30
    // Constructors and destructor.
    FCMacMenu(bool a1, short a2, bool a3);
    FCMacMenu(OpaqueCocoaMenu* a1, bool a2);
    FCMacMenu(EMENU a1, bool a2);
    // Methods.
    unknown_return_t AppendItem(int a1, __CFString const* a2);
    unknown_return_t CopyItemTextByPos(int a1);
    unknown_return_t InsertItem(int a1, int a2, FinUString const& a3);
    unknown_return_t IsValid() const;
    unknown_return_t RemoveItemByPos(int a1);
    unknown_return_t SetEMENU(EMENU const& a1);
    unknown_return_t SetFont(unsigned short a1);
    unknown_return_t SetItemText(int a1, __CFString const* a2);
    unknown_return_t SetItemTextByPos(int a1, __CFString const* a2);
};
#pragma pack(pop)
```
