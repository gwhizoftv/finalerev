# `edlg::PlayOptionsData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [113](../../source-files/113-PLOPTDLG.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×29 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×29 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×29 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 1×5; read 2×12; write 2×6 | 3 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ef434` | `edlg::PlayOptionsData::InstallSettings() const` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef788` | `edlg::PlayOptionsData::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001efc44` | `edlg::PlayOptionsData::telerikLogPlaybackRecordOptionsModified()` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0ae0` | `edlg::PlayOptionsData::getStringValueFromControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/PlayOptionsData.h`.

<!-- header: edlg/PlayOptionsData.h -->
```cpp
// Draft header for `edlg::PlayOptionsData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class PlayOptionsData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ExtractSettings();
    unknown_return_t InstallSettings() const;
    unknown_return_t getStringValueFromControl(short a1);
    unknown_return_t telerikLogPlaybackRecordOptionsModified();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::PlayOptionsData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::PlayOptionsData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::PlayOptionsData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::PlayOptionsData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::PlayOptionsData, field_0x002a) == 0x2a, "");
#pragma clang diagnostic pop
```
