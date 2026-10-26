# `egraf::FINPAINT`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028eb3b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::FINPAINT::~FINPAINT()` | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) |
| 1 | function `egraf::FINPAINT::~FINPAINT()` | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004891b8` | `egraf::FINPAINT::Init()` | method | `unknown_return_t` **slot** | none | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004892a8` | `egraf::FINPAINT::FINPAINT(double)` | constructor | none | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004892e0` | `egraf::FINPAINT::~FINPAINT()` | destructor | none | none | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/FINPAINT.h`.

<!-- header: egraf/FINPAINT.h -->
```cpp
// Draft header for `egraf::FINPAINT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class FINPAINT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FINPAINT();  // slot 0
    // Constructors and destructor.
    FINPAINT(double a1);
    // Methods.
    unknown_return_t Init();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::FINPAINT, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::FINPAINT, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
