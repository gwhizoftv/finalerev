# `ClefSelectionFrame`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [503](../../../source-files/503-emath.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5 | 3 | `uint8_t[8]` **slot** | `field_0x0000` **slot** | record layout field 1: `struct ClefSelectionControl *` |
| `0x0008` | 2 | read 2×10; read 8×1 | 6 | `short` **slot** | `field_0x0008` **slot** | record layout field 2: `short` |
| `0x000a` | 1 | read 1×2; write 1×1 | 2 | `bool` **slot** | `field_0x000a` **slot** | record layout field 3: `bool` |
| `0x000b` | 1 | read 1×1 | 1 | `bool` **slot** | `field_0x000b` **slot** | record layout field 4: `bool` |
| `0x000c` | 24 |  | 0 | `CLEFDEF` **slot** | `field_0x000c` **slot** | record layout field 5: `struct CLEFDEF` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008444a8` | `ClefSelectionFrame::ClefSelectionFrameProc(ECNTL, unsigned int, long, long, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084472c` | `ClefSelectionFrame::SetClefButton(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084482c` | `ClefSelectionFrame::ResetClefButton(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844b74` | `ClefSelectionFrame::EnableClefButton(EDLG, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844bf0` | `ClefSelectionFrame::ClefSelectionFrameProcHandler(ECNTL, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844ebc` | `ClefSelectionFrame::HaveEnigmaDrawFrameContent(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008452b4` | `ClefSelectionFrame::DrawClefMetaToolKey(char, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../../source-files/503-emath.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:503` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClefSelectionFrame.h`.

<!-- header: global/C/ClefSelectionFrame.h -->
```cpp
// Draft header for `ClefSelectionFrame`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CLEFDEF.h"

#pragma pack(push, 1)
class ClefSelectionFrame {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000[8];  // +0x0, 8 bytes, record layout field 1: `struct ClefSelectionControl *`
    short field_0x0008;  // +0x8, 2 bytes, record layout field 2: `short`
    bool field_0x000a;  // +0xa, 1 bytes, record layout field 3: `bool`
    bool field_0x000b;  // +0xb, 1 bytes, record layout field 4: `bool`
    CLEFDEF field_0x000c;  // +0xc, 24 bytes, record layout field 5: `struct CLEFDEF`
    // Methods.
    unknown_return_t ClefSelectionFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
    unknown_return_t ClefSelectionFrameProcHandler(ECNTL a1, unsigned int a2, long a3, long a4);
    unknown_return_t DrawClefMetaToolKey(char a1, EHRECT const& a2);
    unknown_return_t EnableClefButton(EDLG a1, bool a2) const;
    unknown_return_t HaveEnigmaDrawFrameContent(ECNTL a1);
    unknown_return_t ResetClefButton(EDLG a1) const;
    unknown_return_t SetClefButton(EDLG a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClefSelectionFrame, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ClefSelectionFrame, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ClefSelectionFrame, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ClefSelectionFrame, field_0x000b) == 0xb, "");
static_assert(__builtin_offsetof(ClefSelectionFrame, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
