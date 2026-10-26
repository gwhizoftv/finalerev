# `fcdlg::FCFretInstPopupManager`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 130 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [286](../../source-files/286-FRETINSTDLG.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0050` | 2 | read 2×2; write 2×4 | 4 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004db684` | `fcdlg::FCFretInstPopupManager::Init(EDLG, short, unsigned short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db6f8` | `fcdlg::FCFretInstPopupManager::BuildPopup()` | qualified function | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db88c` | `fcdlg::FCFretInstPopupManager::OnEditInstButton()` | qualified function | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db918` | `fcdlg::FCFretInstPopupManager::GetCurrInstID()` | qualified function | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFretInstPopupManager.h`.

<!-- header: fcdlg/FCFretInstPopupManager.h -->
```cpp
// Draft header for `fcdlg::FCFretInstPopupManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFretInstPopupManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[80];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[6];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    // Methods.
    unknown_return_t BuildPopup();
    unknown_return_t GetCurrInstID();
    unknown_return_t Init(EDLG a1, short a2, unsigned short a3);
    unknown_return_t OnEditInstButton();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstPopupManager, field_0x0080) == 0x80, "");
#pragma clang diagnostic pop
```
