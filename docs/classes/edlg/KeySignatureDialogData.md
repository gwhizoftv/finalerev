# `edlg::KeySignatureDialogData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 102 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [628](../../source-files/628-KEDIALOG.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×51; read 16×1 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×52 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×53 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×4 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0050` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0051` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0051` **slot** | observed accesses |
| `0x0052` | 2 | read 2×6 | 2 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | read 2×4; write 2×3 | 2 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0064` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0065` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0065` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac7fb8` | `edlg::KeySignatureDialogData::InitKeySystemPopup()` | method | `unknown_return_t` **slot** | none | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac804c` | `edlg::KeySignatureDialogData::EnableAllTranspositionControls(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac81b4` | `edlg::KeySignatureDialogData::InitHideKeySigShowAccisBtn() const` | method | `unknown_return_t` **slot** | none | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac84ac` | `edlg::KeySignatureDialogData::SetHideKeySigShowAccisState()` | method | `unknown_return_t` **slot** | none | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8698` | `edlg::KeySignatureDialogData::CheckKeySignatureDependencies()` | method | `unknown_return_t` **slot** | none | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8bac` | `edlg::KeySignatureDialogData::CheckKeyRange()` | method | `unknown_return_t` **slot** | none | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/KeySignatureDialogData.h`.

<!-- header: edlg/KeySignatureDialogData.h -->
```cpp
// Draft header for `edlg::KeySignatureDialogData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class KeySignatureDialogData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[32];
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    uint8_t field_0x0051;  // +0x51, 1 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t unknown_0x0056[14];
    uint8_t field_0x0064;  // +0x64, 1 bytes, observed accesses
    uint8_t field_0x0065;  // +0x65, 1 bytes, observed accesses
    // Methods.
    unknown_return_t CheckKeyRange();
    unknown_return_t CheckKeySignatureDependencies();
    unknown_return_t EnableAllTranspositionControls(bool a1);
    unknown_return_t InitHideKeySigShowAccisBtn() const;
    unknown_return_t InitKeySystemPopup();
    unknown_return_t SetHideKeySigShowAccisState();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0051) == 0x51, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(edlg::KeySignatureDialogData, field_0x0065) == 0x65, "");
#pragma clang diagnostic pop
```
