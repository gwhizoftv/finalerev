# `fcdlg::FCPartSpacingTable`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f3e00`, 26 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCPartsTable` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [350](../../source-files/350-LinkedPartsTables.cpp.md) (3), [82](../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 10 | function `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `fcdlg::FCPartsTable::SetInitialOptions()` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](../../source-files/123-RepeatBack.cpp.md) |
| 21 | function `fcdlg::FCPartsTable::OnOKDialog()` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 22 | function `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 23 | function `fcdlg::FCPartSpacingTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 24 | function `fcdlg::FCPartSpacingTable::AddPartToList(FCPartDefinition const&, int)` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 25 | function `fcdlg::FCPartsTable::SetupColumns()` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758bc` | `fcdlg::FCPartSpacingTable::~FCPartSpacingTable()` | destructor | none | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10060cc0c` | `fcdlg::FCPartSpacingTable::AddPartToList(FCPartDefinition const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cd38` | `fcdlg::FCPartSpacingTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3c0` | `fcdlg::FCPartSpacingTable::CheckOnlyParts()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCPartSpacingTable.h`.

<!-- header: fcdlg/FCPartSpacingTable.h -->
```cpp
// Draft header for `fcdlg::FCPartSpacingTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCPartsTable.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCPartSpacingTable : public fcdlg::FCPartsTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCPartSpacingTable();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `UDlgTable::DeleteRow(short, bool)`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `fcdlg::FCPartsTable::GetColumnType(short) const`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `UDlgTable::ColumnIsHierarchical(short) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `fcdlg::FCPartsTable::SetInitialOptions()`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `UDlgTable::CanEditSubItem(int, int)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `FCEditableTable::BeginEditSubItem(int, int)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `FCEditableTable::EndEditSubItem(int, int, FinString const&)`
    virtual unknown_return_t vslot_21();  // slot 21: code shared with `fcdlg::FCPartsTable::OnOKDialog()`
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const`
    virtual unknown_return_t HandleCheckboxState(FCPartDefinition& a1, bool a2, int a3) const;  // slot 23
    virtual unknown_return_t AddPartToList(FCPartDefinition const& a1, int a2);  // slot 24
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `fcdlg::FCPartsTable::SetupColumns()`
    // Methods.
    unknown_return_t CheckOnlyParts();
};
#pragma pack(pop)
}
```
