# `FCListBox`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 1 file range | [325](../../../source-files/325-GraceNoteOptions.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×13; read 16×5; write 8×1; write 32×1 | 19 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×13; write 8×1 | 14 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×18; write 8×1 | 19 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | read 2×17; write 2×2 | 19 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a9e88` | `FCListBox::InitListBox()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005a9ec8` | `FCListBox::FCListBox(EDLG, short)` | constructor | none | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005a9f30` | `FCListBox::InitListBox(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005a9f84` | `FCListBox::AddListBoxText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005a9fc8` | `FCListBox::AddListBoxText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa00c` | `FCListBox::GetListBoxCount() const` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa054` | `FCListBox::GetListBoxItemData(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa0ac` | `FCListBox::GetListBoxSelItems(int, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa0f8` | `FCListBox::GetListBoxSelection() const` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa138` | `FCListBox::GetListBoxString(short, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa180` | `FCListBox::ListBoxSelItemRange(int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa1d4` | `FCListBox::ListBoxSetRedraw(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa218` | `FCListBox::ResetListBox()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa260` | `FCListBox::SetListBoxItemData(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa2bc` | `FCListBox::SetListBoxSelection(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa304` | `FCListBox::ListBoxDelete(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa354` | `FCListBox::InsertListBoxText(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa39c` | `FCListBox::GetListBoxSelCount() const` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa3e8` | `FCListBox::ListBoxDeselectAll()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCListBox.h`.

<!-- header: global/F/FCListBox.h -->
```cpp
// Draft header for `FCListBox`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCListBox {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    // Constructors and destructor.
    FCListBox(EDLG a1, short a2);
    // Methods.
    unknown_return_t AddListBoxText(FinUString const& a1);
    unknown_return_t AddListBoxText(char const* a1);
    unknown_return_t GetListBoxCount() const;
    unknown_return_t GetListBoxItemData(int a1) const;
    unknown_return_t GetListBoxSelCount() const;
    unknown_return_t GetListBoxSelItems(int a1, int* a2) const;
    unknown_return_t GetListBoxSelection() const;
    unknown_return_t GetListBoxString(short a1, FinUString& a2) const;
    unknown_return_t InitListBox();
    unknown_return_t InitListBox(EDLG a1, short a2);
    unknown_return_t InsertListBoxText(FinUString const& a1, short a2);
    unknown_return_t ListBoxDelete(int a1, int a2);
    unknown_return_t ListBoxDeselectAll();
    unknown_return_t ListBoxSelItemRange(int a1, int a2, bool a3);
    unknown_return_t ListBoxSetRedraw(bool a1);
    unknown_return_t ResetListBox();
    unknown_return_t SetListBoxItemData(int a1, int a2);
    unknown_return_t SetListBoxSelection(int a1);
};
#pragma pack(pop)

static_assert(sizeof(FCListBox) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCListBox, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCListBox, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCListBox, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCListBox, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FCListBox, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
