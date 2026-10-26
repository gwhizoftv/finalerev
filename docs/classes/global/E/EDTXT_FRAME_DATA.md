# `EDTXT_FRAME_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-EDTXT_FRAME_DATA)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [393](../../../source-files/393-TXSCRLLR.CPP.md) (8), [600](../../../source-files/600-DCROTS.CPP.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 40 | write 8×1 | 1 | `uint8_t[40]` **slot** | `field_0x0000` **slot** | record layout field 1: `struct EDLG` |
| `0x0028` | 8 | read 8×20; write 8×1 | 9 | `uint8_t[8]` **slot** | `field_0x0028` **slot** | record layout field 2: `struct EDIT_TEXT_SCROLLER *` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b3d1c` | `EDTXT_FRAME_DATA::InsertText(__CFAttributedString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ddc` | `EDTXT_FRAME_DATA::InsertText(__CFString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3e9c` | `EDTXT_FRAME_DATA::DoKeyForCommand(int, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ed0` | `EDTXT_FRAME_DATA::UnmarkText(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3ee8` | `EDTXT_FRAME_DATA::SelectedRange(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3f04` | `EDTXT_FRAME_DATA::SetSelectedRange(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3f1c` | `EDTXT_FRAME_DATA::CharacterIndexForPoint(EHPOINT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b3fa4` | `EDTXT_FRAME_DATA::FirstRectForCharacterRange(CFRange&, CFRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x100a3d618` | `EDTXT_FRAME_DATA::EDTXT_FRAME_DATA()` | constructor | none | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDTXT_FRAME_DATA.h`.

<!-- header: global/E/EDTXT_FRAME_DATA.h -->
```cpp
// Draft header for `EDTXT_FRAME_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDTXT_FRAME_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000[40];  // +0x0, 40 bytes, record layout field 1: `struct EDLG`
    uint8_t field_0x0028[8];  // +0x28, 8 bytes, record layout field 2: `struct EDIT_TEXT_SCROLLER *`
    // Constructors and destructor.
    EDTXT_FRAME_DATA();
    // Methods.
    unknown_return_t CharacterIndexForPoint(EHPOINT a1);
    unknown_return_t DoKeyForCommand(int a1, bool a2, bool a3, bool a4);
    unknown_return_t FirstRectForCharacterRange(CFRange& a1, CFRange* a2);
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3);
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3);
    unknown_return_t SelectedRange(CFRange& a1);
    unknown_return_t SetSelectedRange(CFRange& a1);
    unknown_return_t UnmarkText(CFRange& a1);
};
#pragma pack(pop)

static_assert(sizeof(EDTXT_FRAME_DATA) == 48, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDTXT_FRAME_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDTXT_FRAME_DATA, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
