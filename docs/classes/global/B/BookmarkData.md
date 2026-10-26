# `BookmarkData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 81 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 1 file range | [382](../../../source-files/382-MARKERS.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×69; read 16×5 | 13 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×69 | 12 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×74 | 13 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×4; write 2×5 | 8 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×9; write 8×1 | 5 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100674fa4` | `BookmarkData::InitMarkDialog()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100675228` | `BookmarkData::SetBookmarkSettingsInDialog(BOOKMARK const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100675b48` | `BookmarkData::CheckDependencies(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100675cb4` | `BookmarkData::EnableUpdateAndDeleteButtons(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10067623c` | `BookmarkData::DisplayCurrentBookmark()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10067657c` | `BookmarkData::GetNextBookmarkName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100676d08` | `BookmarkData::UpdateBookmarkNameChange()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100676ff4` | `BookmarkData::BookmarkList_RemoveFromList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10067716c` | `BookmarkData::BookmarkList_AddToList()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677374` | `BookmarkData::UpdateBookmark()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x1006774e8` | `BookmarkData::AddBookmark(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100677dbc` | `BookmarkData::HandleDeleteAction()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10067846c` | `BookmarkData::HandleClickedSelectionInScrollingList()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100678634` | `BookmarkData::CheckActivation()` | method | `unknown_return_t` **slot** | none | [382](../../../source-files/382-MARKERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:382` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BookmarkData.h`.

<!-- header: global/B/BookmarkData.h -->
```cpp
// Draft header for `BookmarkData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BookmarkData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[7];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    // Methods.
    unknown_return_t AddBookmark(short& a1);
    unknown_return_t BookmarkList_AddToList();
    unknown_return_t BookmarkList_RemoveFromList(short a1);
    unknown_return_t CheckActivation();
    unknown_return_t CheckDependencies(bool a1);
    unknown_return_t DisplayCurrentBookmark();
    unknown_return_t EnableUpdateAndDeleteButtons(bool a1, bool a2);
    unknown_return_t GetNextBookmarkName(FinUString& a1) const;
    unknown_return_t HandleClickedSelectionInScrollingList();
    unknown_return_t HandleDeleteAction();
    unknown_return_t InitMarkDialog();
    unknown_return_t SetBookmarkSettingsInDialog(BOOKMARK const* a1);
    unknown_return_t UpdateBookmark();
    unknown_return_t UpdateBookmarkNameChange();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BookmarkData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(BookmarkData, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
