# `fcdlg::FCPartsTable`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 140 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `FCEditableTable` (public) | typeinfo |
| Functions | 14 in 2 file ranges | [350](../../source-files/350-LinkedPartsTables.cpp.md) (13), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 13 functions; 1 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0080` | 2 | read 2×1; read 4×1 | 2 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0088` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0089` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0089` **slot** | observed accesses |
| `0x008a` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x008b` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x008b` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `fcdlg::FCPartsTable::HandleCheckboxState(FCPartDefinition&, bool, int) const` | destructor | none | `a1`, `a2`, `a3` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10060c69c` | `fcdlg::FCPartsTable::SetInitialOptions()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060c700` | `fcdlg::FCPartsTable::BuildPartsList()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060c96c` | `fcdlg::FCPartsTable::AddAllCheckbox(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cac8` | `fcdlg::FCPartsTable::AddPartToList(FCPartDefinition const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cd58` | `fcdlg::FCPartsTable::SaveCheckboxState(FCPartDefinition&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cdb0` | `fcdlg::FCPartsTable::SavePartsList() const` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060cf90` | `fcdlg::FCPartsTable::OnOKDialog()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2b4` | `fcdlg::FCPartsTable::SetupColumns()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2b8` | `fcdlg::FCPartsTable::GetColumnType(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d2dc` | `fcdlg::FCPartsTable::OnInitDialog(EDLG, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d33c` | `fcdlg::FCPartsTable::CheckCurrent()` | method | `unknown_return_t` **slot** | none | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3b4` | `fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |
| `0x10060d3f4` | `fcdlg::FCPartsTable::CalcInitialSize(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [350](../../source-files/350-LinkedPartsTables.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:350` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCPartsTable.h`.

<!-- header: fcdlg/FCPartsTable.h -->
```cpp
// Draft header for `fcdlg::FCPartsTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCEditableTable.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCPartsTable : public FCEditableTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    uint8_t unknown_0x0082[2];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    uint8_t field_0x0088;  // +0x88, 1 bytes, observed accesses
    uint8_t field_0x0089;  // +0x89, 1 bytes, observed accesses
    uint8_t field_0x008a;  // +0x8a, 1 bytes, observed accesses
    uint8_t field_0x008b;  // +0x8b, 1 bytes, observed accesses
    virtual ~FCPartsTable();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t AddAllCheckbox(short& a1);
    unknown_return_t AddPartToList(FCPartDefinition const& a1, int a2);
    unknown_return_t BuildPartsList();
    unknown_return_t CalcInitialSize(short& a1, short& a2) const;
    unknown_return_t CheckCurrent();
    unknown_return_t GetColumnType(short a1) const;
    unknown_return_t HandleCheckboxState(FCPartDefinition& a1, bool a2, int a3) const;
    unknown_return_t OnInitDialog(EDLG a1, short a2, bool a3);
    unknown_return_t OnOKDialog();
    // fcdlg::FCPartsTable::PopulateLinkedPartsList(FinVector<FCPartSpec>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t SaveCheckboxState(FCPartDefinition& a1, int a2) const;
    unknown_return_t SavePartsList() const;
    unknown_return_t SetInitialOptions();
    unknown_return_t SetupColumns();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x0089) == 0x89, "");
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(fcdlg::FCPartsTable, field_0x008b) == 0x8b, "");
#pragma clang diagnostic pop
```
