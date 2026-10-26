# `edlg::MNDlgData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 77 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [552](../../source-files/552-AcciAmountMarkup.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 4 | read 4×1; read 16×2 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0048` | 2 | read 2×7; write 2×2 | 5 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004b` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x004b` **slot** | observed accesses |
| `0x004c` | 1 | read 1×4 | 2 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100910724` | `edlg::MNDlgData::BuildRegionList(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910924` | `edlg::MNDlgData::MakeRegionString(short, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910980` | `edlg::MNDlgData::GotoMeasNumbRegion(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910a88` | `edlg::MNDlgData::UpdateListBoxItem(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910b88` | `edlg::MNDlgData::GetScorePartsTabIndex(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910c0c` | `edlg::MNDlgData::EnableMMRestBracketFields(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910cd8` | `edlg::MNDlgData::EnableStartFontPosButtons(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910d54` | `edlg::MNDlgData::EnableMultipleFontPosButtons(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910dd0` | `edlg::MNDlgData::EnableMMRestFontPosButtons(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100910e4c` | `edlg::MNDlgData::LoadMeasNumbDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100911b5c` | `edlg::MNDlgData::DisableAllSharedControls(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091219c` | `edlg::MNDlgData::EnableAllSharedControls(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009128dc` | `edlg::MNDlgData::FetchMeasNumbDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MNDlgData.h`.

<!-- header: edlg/MNDlgData.h -->
```cpp
// Draft header for `edlg::MNDlgData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MNDlgData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[44];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[1];
    uint8_t field_0x004b;  // +0x4b, 1 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    // Methods.
    unknown_return_t BuildRegionList(EDLG a1);
    unknown_return_t DisableAllSharedControls(EDLG a1) const;
    unknown_return_t EnableAllSharedControls(EDLG a1) const;
    unknown_return_t EnableMMRestBracketFields(EDLG a1, bool a2) const;
    unknown_return_t EnableMMRestFontPosButtons(EDLG a1, bool a2) const;
    unknown_return_t EnableMultipleFontPosButtons(EDLG a1, bool a2) const;
    unknown_return_t EnableStartFontPosButtons(EDLG a1, bool a2) const;
    unknown_return_t FetchMeasNumbDlg(EDLG a1);
    unknown_return_t GetScorePartsTabIndex(EDLG a1) const;
    unknown_return_t GotoMeasNumbRegion(EDLG a1, short a2);
    unknown_return_t LoadMeasNumbDlg(EDLG a1);
    unknown_return_t MakeRegionString(short a1, FinUString& a2) const;
    unknown_return_t UpdateListBoxItem(EDLG a1, short a2) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MNDlgData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::MNDlgData, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::MNDlgData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::MNDlgData, field_0x004b) == 0x4b, "");
static_assert(__builtin_offsetof(edlg::MNDlgData, field_0x004c) == 0x4c, "");
#pragma clang diagnostic pop
```
