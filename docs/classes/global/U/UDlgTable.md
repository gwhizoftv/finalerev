# `UDlgTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 39, destructor 9, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 128 bytes (allocation) | `operator new(128)` before its constructor |
| Polymorphic | yes: vtable `0x1028eeaf8`, 21 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 47 in 5 file ranges | [296](../../../source-files/296-DRAWPAGE.CPP.md) (37), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (6), [82](../../../source-files/082-PartFormatting.cpp.md) (2), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1), [148](../../../source-files/148-TextEncoding.cpp.md) (1) |
| Declared in the header | 47 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 1×1; write 1×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 16×3 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×33; read 16×1; write 16×2 | 29 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 2 | read 2×33; write 2×3 | 29 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 4 | read 4×3; write 8×3 | 4 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UDlgTable::~UDlgTable()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 1 | function `UDlgTable::~UDlgTable()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 11 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `UDlgTable::BeginEditSubItem(int, int)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `UDlgTable::EndEditSubItem(int, int, FinString const&)` | destructor | none | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `UDlgTable::SetInitialCellSizes()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `UDlgTable::SetInitialCells()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `UDlgTable::SetInitialOptions()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `UDlgTable::SetInitialTitles()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `UDlgTable::AllowMultipleSelection() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `UDlgTable::UserIsEditableCell(UTableCell)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `UDlgTable::GetColumnType(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1002b180c` | `UDlgTable::ColumnIsHierarchical(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1004fd70c` | `UDlgTable::SetAllCheckboxes(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd7e0` | `UDlgTable::GetCellChecked(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd838` | `UDlgTable::UpdateCheckAllCB(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd92c` | `UDlgTable::UDlgTable()` | constructor | none | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9e4` | `UDlgTable::~UDlgTable()` | destructor | none | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9f0` | `UDlgTable::SetResizeColumns(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9f4` | `UDlgTable::SetEditCells(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fda4c` | `UDlgTable::OnInitDialog(EDLG, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdc38` | `UDlgTable::GetRowCount() const` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdc74` | `UDlgTable::GetCellText(UTableCell const&, FinString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdcbc` | `UDlgTable::GetCellText(UTableCell const&, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdd7c` | `UDlgTable::GetCellText(UTableCell const&, icu::UnicodeString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fde50` | `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdf3c` | `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdfd4` | `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe06c` | `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe104` | `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe1c4` | `UDlgTable::SetCellItalic(UTableCell const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe21c` | `UDlgTable::SetCellCheckbox(int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe288` | `UDlgTable::AddAllCheckbox(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe36c` | `UDlgTable::AppendRow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe3fc` | `UDlgTable::SetColumnWidth(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe454` | `UDlgTable::SetColumnTitleText(short, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe4d0` | `UDlgTable::SetHeaderRowHeight(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe510` | `UDlgTable::SetColumnTitleText(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe5a0` | `UDlgTable::SetRowHeight(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe5f0` | `UDlgTable::DeleteRow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe634` | `UDlgTable::DeleteAllRows()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe664` | `UDlgTable::GetSelectionCount() const` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe6a4` | `UDlgTable::GetSelection() const` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe6e8` | `UDlgTable::SetSelection(short, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe728` | `UDlgTable::SetSelectRows()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe764` | `UDlgTable::SetHaveCheckboxes()` | method | `unknown_return_t` **slot** | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe768` | `UDlgTable::SetCellUserData(UTableCell const&, void*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe7c0` | `UDlgTable::GetCellUserData(UTableCell const&, void*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe818` | `UDlgTable::CalcInitialSize(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe828` | `UDlgTable::CanEditSubItem(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UDlgTable.h`.

<!-- header: global/U/UDlgTable.h -->
```cpp
// Draft header for `UDlgTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class UDlgTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[7];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    uint8_t unknown_0x005c[36];
    // Virtual functions in vtable slot order.
    virtual ~UDlgTable();  // slot 0
    virtual unknown_return_t SetCellText(UTableCell const& a1, FinString const& a2, bool a3, bool a4, int a5, bool a6);  // slot 2
    virtual unknown_return_t SetCellText(UTableCell const& a1, FinUString const& a2, bool a3, bool a4, int a5);  // slot 3
    virtual unknown_return_t SetCellText(UTableCell const& a1, char const* a2, bool a3, bool a4, int a5);  // slot 4
    virtual unknown_return_t SetCellText(UTableCell const& a1, icu::UnicodeString const& a2, bool a3, bool a4, int a5);  // slot 5
    virtual unknown_return_t SetCellText(UTableCell const& a1, __CFString const* a2, bool a3, bool a4, int a5);  // slot 6
    virtual unknown_return_t DeleteRow(short a1, bool a2);  // slot 7
    virtual unknown_return_t AllowMultipleSelection() const;  // slot 8
    virtual unknown_return_t OnInitDialog(EDLG a1, short a2, bool a3);  // slot 9
    virtual unknown_return_t CalcInitialSize(short& a1, short& a2) const;  // slot 10
    virtual unknown_return_t GetColumnType(short a1) const;  // slot 11
    virtual unknown_return_t ColumnIsHierarchical(short a1) const;  // slot 12
    virtual unknown_return_t UserIsEditableCell(UTableCell a1);  // slot 13
    virtual unknown_return_t BeginEditSubItem(int a1, int a2);  // slot 14
    virtual unknown_return_t EndEditSubItem(int a1, int a2, FinString const& a3);  // slot 15
    virtual unknown_return_t SetInitialCellSizes();  // slot 16
    virtual unknown_return_t SetInitialCells();  // slot 17
    virtual unknown_return_t CanEditSubItem(int a1, int a2);  // slot 18
    virtual unknown_return_t SetInitialOptions();  // slot 19
    virtual unknown_return_t SetInitialTitles();  // slot 20
    // Constructors and destructor.
    UDlgTable();
    // Methods.
    unknown_return_t AddAllCheckbox(short a1, short a2);
    unknown_return_t AppendRow(short a1);
    unknown_return_t DeleteAllRows();
    unknown_return_t GetCellChecked(int a1, int a2) const;
    unknown_return_t GetCellText(UTableCell const& a1, FinString& a2) const;
    unknown_return_t GetCellText(UTableCell const& a1, FinUString& a2) const;
    unknown_return_t GetCellText(UTableCell const& a1, icu::UnicodeString& a2) const;
    unknown_return_t GetCellUserData(UTableCell const& a1, void* a2, int* a3) const;
    unknown_return_t GetRowCount() const;
    unknown_return_t GetSelection() const;
    unknown_return_t GetSelectionCount() const;
    unknown_return_t SetAllCheckboxes(bool a1);
    unknown_return_t SetCellCheckbox(int a1, int a2, bool a3);
    unknown_return_t SetCellItalic(UTableCell const& a1, bool a2);
    unknown_return_t SetCellUserData(UTableCell const& a1, void* a2, int a3);
    unknown_return_t SetColumnTitleText(short a1, char const* a2);
    unknown_return_t SetColumnTitleText(short a1, int a2);
    unknown_return_t SetColumnWidth(short a1, short a2);
    unknown_return_t SetEditCells(short a1, bool a2) const;
    unknown_return_t SetHaveCheckboxes();
    unknown_return_t SetHeaderRowHeight(unsigned short a1);
    unknown_return_t SetResizeColumns(bool a1);
    unknown_return_t SetRowHeight(short a1) const;
    unknown_return_t SetSelectRows();
    unknown_return_t SetSelection(short a1, bool a2, bool a3, bool a4);
    unknown_return_t UpdateCheckAllCB(short a1);
};
#pragma pack(pop)

static_assert(sizeof(UDlgTable) == 128, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UDlgTable, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(UDlgTable, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
