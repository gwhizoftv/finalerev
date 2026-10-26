# `edlg::KEYFORMATSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 54 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009fedfc` | `edlg::KEYFORMATSTUFF::ProcessScroll(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff020` | `edlg::KEYFORMATSTUFF::UpdateKey(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff190` | `edlg::KEYFORMATSTUFF::SaveKeyFormat() const` | method | `unknown_return_t` **slot** | none | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff1dc` | `edlg::KEYFORMATSTUFF::KeyMapEditorDialog(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/KEYFORMATSTUFF.h`.

<!-- header: edlg/KEYFORMATSTUFF.h -->
```cpp
// Draft header for `edlg::KEYFORMATSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class KEYFORMATSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[14];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[2];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    // Methods.
    unknown_return_t KeyMapEditorDialog(EWND a1);
    unknown_return_t ProcessScroll(EDLG a1, short a2);
    unknown_return_t SaveKeyFormat() const;
    unknown_return_t UpdateKey(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::KEYFORMATSTUFF, field_0x0034) == 0x34, "");
#pragma clang diagnostic pop
```
