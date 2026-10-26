# `fcdlg::StaffListPartsTable`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 152 bytes | |
| Polymorphic | yes: vtable `0x1028d5e10`, 26 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCPartsTable` (public) | typeinfo |
| Functions | 10 in 1 file range | [82](../../source-files/082-PartFormatting.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x008c` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0090` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0094` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0094` **slot** | observed accesses |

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
| 9 | function `fcdlg::StaffListPartsTable::OnInitDialog(EDLG, short, bool)` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 10 | function `fcdlg::StaffListPartsTable::CalcInitialSize(short&, short&) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 11 | function `fcdlg::FCPartsTable::GetColumnType(short) const` | [350](../../source-files/350-LinkedPartsTables.cpp.md) |
| 12 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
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
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `fcdlg::StaffListPartsTable::AddPartToList(FCPartDefinition const&, int)` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 25 | function `fcdlg::StaffListPartsTable::SetupColumns()` | [82](../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017400c` | `fcdlg::StaffListPartsTable::StaffListPartsTable(int, int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017409c` | `fcdlg::StaffListPartsTable::AddPartToList(FCPartDefinition const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001740f8` | `fcdlg::StaffListPartsTable::SetupColumns()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001740fc` | `fcdlg::StaffListPartsTable::CheckAllStaves(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174170` | `fcdlg::StaffListPartsTable::UpdateCheckAllCB(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174218` | `fcdlg::StaffListPartsTable::ProcessCheckboxClick(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001742bc` | `fcdlg::StaffListPartsTable::OnInitDialog(EDLG, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758bc` | `fcdlg::StaffListPartsTable::~StaffListPartsTable()` | destructor | none | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758d4` | `fcdlg::StaffListPartsTable::CalcInitialSize(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758f0` | `fcdlg::StaffListPartsTable::ColumnIsHierarchical(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/StaffListPartsTable.h`.

<!-- header: fcdlg/StaffListPartsTable.h -->
```cpp
// Draft header for `fcdlg::StaffListPartsTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCPartsTable.h"

namespace fcdlg {
#pragma pack(push, 1)
class StaffListPartsTable : public fcdlg::FCPartsTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x008c;  // +0x8c, 1 bytes, observed accesses
    uint8_t unknown_0x008d[3];
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    int32_t field_0x0094;  // +0x94, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StaffListPartsTable();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `UDlgTable::DeleteRow(short, bool)`
    virtual unknown_return_t ColumnIsHierarchical(short a1) const;  // slot 8
    virtual unknown_return_t OnInitDialog(EDLG a1, short a2, bool a3);  // slot 9
    virtual unknown_return_t CalcInitialSize(short& a1, short& a2) const;  // slot 10
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `fcdlg::FCPartsTable::GetColumnType(short) const`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `Attacher::IsRightPage(short, short) const`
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
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t AddPartToList(FCPartDefinition const& a1, int a2);  // slot 24
    virtual unknown_return_t SetupColumns();  // slot 25
    // Constructors and destructor.
    StaffListPartsTable(int a1, int a2, bool a3);
    // Methods.
    unknown_return_t CheckAllStaves(short a1, bool a2);
    unknown_return_t ProcessCheckboxClick(short a1, short a2);
    unknown_return_t UpdateCheckAllCB(short a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::StaffListPartsTable, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(fcdlg::StaffListPartsTable, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(fcdlg::StaffListPartsTable, field_0x0094) == 0x94, "");
#pragma clang diagnostic pop
```
