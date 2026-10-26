# `FCTreeControl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eebc0`, 21 slots in its first group | decoded vtable |
| Base classes | `UDlgTable` (public) | typeinfo |
| Functions | 29 in 1 file range | [296](../../../source-files/296-DRAWPAGE.CPP.md) (29) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCTreeControl::~FCTreeControl()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 1 | function `FCTreeControl::~FCTreeControl()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 7 | function `FCTreeControl::DeleteRow(short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 11 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `FCTreeControl::SetInitialOptions()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004fe8c8` | `FCTreeControl::SetInitialOptions()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe8cc` | `FCTreeControl::InsertItemAtEnd(FCTreeControlItem&, FinUString const&, long, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fece8` | `FCTreeControl::GetColumn1Data(FCTreeControlItem const&, long*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fed60` | `FCTreeControl::SetColumn1Data(FCTreeControlItem&, long&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fee1c` | `FCTreeControl::IsParentItem(FCTreeControlItem&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fee84` | `FCTreeControl::GetNextItem(FCTreeControlItem&, int&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004feef0` | `FCTreeControl::ExpandGroup(FCTreeControlItem&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fef58` | `FCTreeControl::IsGroupExpanded(FCTreeControlItem&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fefb4` | `FCTreeControl::SaveExpandedGroupState()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff1d0` | `FCTreeControl::GetItemData(FCTreeControlItem const&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff210` | `FCTreeControl::RestoreExpandedGroups()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff3b8` | `FCTreeControl::ExpandAllGroups()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff4c8` | `FCTreeControl::SelectFirstItem()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff4fc` | `FCTreeControl::GetSelection(FCTreeControlItem&, UTableCell&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff58c` | `FCTreeControl::IsSelectionHighest() const` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff61c` | `FCTreeControl::IsSelectionLowest() const` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff6ac` | `FCTreeControl::MoveSelectedItem(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff72c` | `FCTreeControl::MoveDataBrowserItem(FCTreeControlItem const&, UTableCell const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500674` | `FCTreeControl::CopyItemAcrossTrees(FCTreeControl*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500710` | `FCTreeControl::CopyAndInsertSelectedItem(FCTreeControl*, FCTreeControlItem&, FCTreeControlItem&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005007bc` | `FCTreeControl::CopyAndInsertItem(FCTreeControl*, FCTreeControlItem&, UTableCell&, FCTreeControlItem&, FCTreeControlItem&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500984` | `FCTreeControl::DeleteSelectedItem(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500afc` | `FCTreeControl::DeleteItemAndChildren(FCTreeControlItem&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500cb4` | `FCTreeControl::FindItem(FCTreeControlItem&, bool (*)(FCTreeControl const&, FCTreeControlItem const&, void*), void*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500d20` | `FCTreeControl::MoveItemData(FCTreeControlItem&, FCTreeControlItem&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500e58` | `FCTreeControl::SetItemData(FCTreeControlItem&, long&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500e5c` | `FCTreeControl::DeleteRow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500eb4` | `FCTreeControl::DeleteAll()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500ee4` | `FCTreeControl::~FCTreeControl()` | destructor | none | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCTreeControl.h`.

<!-- header: global/F/FCTreeControl.h -->
```cpp
// Draft header for `FCTreeControl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UDlgTable.h"

#pragma pack(push, 1)
class FCTreeControl : public UDlgTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCTreeControl();  // slot 0
    virtual unknown_return_t DeleteRow(short a1, bool a2);  // slot 7
    virtual unknown_return_t SetInitialOptions();  // slot 17
    // Methods.
    unknown_return_t CopyAndInsertItem(FCTreeControl* a1, FCTreeControlItem& a2, UTableCell& a3, FCTreeControlItem& a4, FCTreeControlItem& a5);
    unknown_return_t CopyAndInsertSelectedItem(FCTreeControl* a1, FCTreeControlItem& a2, FCTreeControlItem& a3, short a4);
    unknown_return_t CopyItemAcrossTrees(FCTreeControl* a1);
    unknown_return_t DeleteAll();
    unknown_return_t DeleteItemAndChildren(FCTreeControlItem& a1, int& a2);
    unknown_return_t DeleteSelectedItem(bool a1);
    unknown_return_t ExpandAllGroups();
    unknown_return_t ExpandGroup(FCTreeControlItem& a1, short a2, bool a3);
    unknown_return_t FindItem(FCTreeControlItem& a1, bool (*a2)(FCTreeControl const&, FCTreeControlItem const&, void*), void* a3) const;
    unknown_return_t GetColumn1Data(FCTreeControlItem const& a1, long* a2) const;
    unknown_return_t GetItemData(FCTreeControlItem const& a1, bool& a2) const;
    unknown_return_t GetNextItem(FCTreeControlItem& a1, int& a2, bool a3) const;
    unknown_return_t GetSelection(FCTreeControlItem& a1, UTableCell& a2) const;
    unknown_return_t InsertItemAtEnd(FCTreeControlItem& a1, FinUString const& a2, long a3, bool a4, bool a5);
    unknown_return_t IsGroupExpanded(FCTreeControlItem& a1, short a2) const;
    unknown_return_t IsParentItem(FCTreeControlItem& a1, short a2) const;
    unknown_return_t IsSelectionHighest() const;
    unknown_return_t IsSelectionLowest() const;
    unknown_return_t MoveDataBrowserItem(FCTreeControlItem const& a1, UTableCell const& a2, bool a3);
    unknown_return_t MoveItemData(FCTreeControlItem& a1, FCTreeControlItem& a2) const;
    unknown_return_t MoveSelectedItem(bool a1);
    unknown_return_t RestoreExpandedGroups();
    unknown_return_t SaveExpandedGroupState();
    unknown_return_t SelectFirstItem();
    unknown_return_t SetColumn1Data(FCTreeControlItem& a1, long& a2);
    unknown_return_t SetItemData(FCTreeControlItem& a1, long& a2);
};
#pragma pack(pop)
```
