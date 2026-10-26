# `TrackChannelDlgTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f8240`, 21 slots in its first group | decoded vtable |
| Base classes | `UDlgTable` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [381](../../../source-files/381-TMIDIDLG.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TrackChannelDlgTable::~TrackChannelDlgTable()` | [381](../../../source-files/381-TMIDIDLG.CPP.md) |
| 1 | function `TrackChannelDlgTable::~TrackChannelDlgTable()` | [381](../../../source-files/381-TMIDIDLG.CPP.md) |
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
| `0x10013ab50` | `TrackChannelDlgTable::SetInitialOptions()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100673da0` | `TrackChannelDlgTable::~TrackChannelDlgTable()` | destructor | none | none | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TrackChannelDlgTable.h`.

<!-- header: global/T/TrackChannelDlgTable.h -->
```cpp
// Draft header for `TrackChannelDlgTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UDlgTable.h"

#pragma pack(push, 1)
class TrackChannelDlgTable : public UDlgTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~TrackChannelDlgTable();  // slot 0
    virtual unknown_return_t SetInitialOptions();  // slot 14
};
#pragma pack(pop)
```
