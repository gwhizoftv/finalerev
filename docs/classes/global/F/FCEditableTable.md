# `FCEditableTable`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `UDlgTable` (public) | typeinfo |
| Functions | 11 in 1 file range | [123](../../../source-files/123-RepeatBack.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100222b48` | `FCEditableTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222bc8` | `FCEditableTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222c60` | `FCEditableTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222cf8` | `FCEditableTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222d94` | `FCEditableTable::ExitEdit()` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e44` | `FCEditableTable::OnOKDialog()` | method | `unknown_return_t` **slot** | none | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e48` | `FCEditableTable::BeginEditSubItem(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e4c` | `FCEditableTable::EndEditSubItem(int, int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100222e50` | `FCEditableTable::OnInitDialog(EDLG, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x100223088` | `FCEditableTable::EnforceEditRange(int, int, FinString)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |
| `0x1002231ac` | `FCEditableTable::NotifyParentEndEdit(int, int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [123](../../../source-files/123-RepeatBack.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:123` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCEditableTable.h`.

<!-- header: global/F/FCEditableTable.h -->
```cpp
// Draft header for `FCEditableTable`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UDlgTable.h"

#pragma pack(push, 1)
class FCEditableTable : public UDlgTable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~FCEditableTable();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t BeginEditSubItem(int a1, int a2);
    unknown_return_t EndEditSubItem(int a1, int a2, FinString const& a3);
    unknown_return_t EnforceEditRange(int a1, int a2, FinString a3);
    unknown_return_t ExitEdit();
    unknown_return_t NotifyParentEndEdit(int a1, int a2, FinString const& a3);
    unknown_return_t OnInitDialog(EDLG a1, short a2, bool a3);
    unknown_return_t OnOKDialog();
    unknown_return_t SetCellText(UTableCell const& a1, FinString const& a2, bool a3, bool a4, int a5, bool a6);
    unknown_return_t SetCellText(UTableCell const& a1, FinUString const& a2, bool a3, bool a4, int a5);
    unknown_return_t SetCellText(UTableCell const& a1, __CFString const* a2, bool a3, bool a4, int a5);
    unknown_return_t SetCellText(UTableCell const& a1, char const* a2, bool a3, bool a4, int a5);
};
#pragma pack(pop)
```
