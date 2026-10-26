# `FontEncodingResultsDlgTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028deb48`, 21 slots in its first group | decoded vtable |
| Base classes | `UDlgTable` (public) | typeinfo |
| Functions | 5 in 1 file range | [148](../../../source-files/148-TextEncoding.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 1 | function `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 10 | function `FontEncodingResultsDlgTable::CalcInitialSize(short&, short&) const` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 11 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 13 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 14 | function `FontEncodingResultsDlgTable::SetInitialTitles()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 15 | function `FontEncodingResultsDlgTable::SetInitialCells()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `FontEncodingResultsDlgTable::SetInitialOptions()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002adecc` | `FontEncodingResultsDlgTable::SetInitialCells()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2418` | `FontEncodingResultsDlgTable::~FontEncodingResultsDlgTable()` | destructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b2458` | `FontEncodingResultsDlgTable::CalcInitialSize(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b246c` | `FontEncodingResultsDlgTable::SetInitialTitles()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002b24e4` | `FontEncodingResultsDlgTable::SetInitialOptions()` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontEncodingResultsDlgTable.h`.

<!-- header: global/F/FontEncodingResultsDlgTable.h -->
```cpp
// Draft header for `FontEncodingResultsDlgTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UDlgTable.h"

#pragma pack(push, 1)
class FontEncodingResultsDlgTable : public UDlgTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FontEncodingResultsDlgTable();  // slot 0
    virtual unknown_return_t CalcInitialSize(short& a1, short& a2) const;  // slot 10
    virtual unknown_return_t SetInitialTitles();  // slot 14
    virtual unknown_return_t SetInitialCells();  // slot 15
    virtual unknown_return_t SetInitialOptions();  // slot 17
};
#pragma pack(pop)
```
