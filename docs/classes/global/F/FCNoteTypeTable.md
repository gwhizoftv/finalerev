# `FCNoteTypeTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290e610`, 22 slots in its first group | decoded vtable |
| Base classes | `FCEditableTable` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) (3), [82](../../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 2 | function `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 3 | function `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 4 | function `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 6 | function `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `FCEditableTable::OnInitDialog(EDLG, short, bool)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 10 | function `FCNoteTypeTable::CalcInitialSize(short&, short&) const` | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 11 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `FCNoteTypeTable::SetInitialOptions()` | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) |
| 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 19 | function `FCEditableTable::BeginEditSubItem(int, int)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 20 | function `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | [123](../../../source-files/123-RepeatBack.cpp.md) |
| 21 | function `FCEditableTable::OnOKDialog()` | [123](../../../source-files/123-RepeatBack.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758bc` | `FCNoteTypeTable::~FCNoteTypeTable()` | destructor | none | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1009c98a4` | `FCNoteTypeTable::FCNoteTypeTable()` | constructor | none | none | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9934` | `FCNoteTypeTable::CalcInitialSize(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9944` | `FCNoteTypeTable::SetInitialOptions()` | method | `unknown_return_t` **slot** | none | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCNoteTypeTable.h`.

<!-- header: global/F/FCNoteTypeTable.h -->
```cpp
// Draft header for `FCNoteTypeTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCEditableTable.h"

#pragma pack(push, 1)
class FCNoteTypeTable : public FCEditableTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCNoteTypeTable();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `UDlgTable::DeleteRow(short, bool)`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `FCEditableTable::OnInitDialog(EDLG, short, bool)`
    virtual unknown_return_t CalcInitialSize(short& a1, short& a2) const;  // slot 10
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `Attacher::OnPage(short, short) const`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `UDlgTable::ColumnIsHierarchical(short) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `Attacher::IsRightPage(short, short) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t SetInitialOptions();  // slot 17
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `UDlgTable::CanEditSubItem(int, int)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `FCEditableTable::BeginEditSubItem(int, int)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `FCEditableTable::EndEditSubItem(int, int, FinString const&)`
    virtual unknown_return_t vslot_21();  // slot 21: code shared with `FCEditableTable::OnOKDialog()`
    // Constructors and destructor.
    FCNoteTypeTable();
};
#pragma pack(pop)
```
