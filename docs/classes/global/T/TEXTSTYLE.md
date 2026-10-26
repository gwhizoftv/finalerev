# `TEXTSTYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 3 file ranges | [546](../../../source-files/546-PROCARAT.CPP.md) (4), [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) (3), [414](../../../source-files/414-FSTKeyMarkup.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0020` | 2 | write 2×2; write 4×1 | 3 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f5be8` | `TEXTSTYLE::is_hyphen(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x10074b74c` | `TEXTSTYLE::TEXTSTYLE(TEXTSTYLE const&)` | constructor | none | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b794` | `TEXTSTYLE::operator=(TEXTSTYLE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b8d4` | `TEXTSTYLE::InitTextStyle(ENIGMAFONT const&, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x1008f8808` | `TEXTSTYLE::proc_caret(char const*, bool, INSERTINFO*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [546](../../../source-files/546-PROCARAT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8820` | `TEXTSTYLE::proc_caret(unsigned short*, bool, INSERTINFO*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [546](../../../source-files/546-PROCARAT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8838` | `TEXTSTYLE::proc_caret(unsigned short const*, bool, INSERTINFO*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [546](../../../source-files/546-PROCARAT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:546` |
| `0x1008f8850` | `TEXTSTYLE::CalcIsTwobyteFont() const` | method | `unknown_return_t` **slot** | none | [546](../../../source-files/546-PROCARAT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:546` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXTSTYLE.h`.

<!-- header: global/T/TEXTSTYLE.h -->
```cpp
// Draft header for `TEXTSTYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXTSTYLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    uint8_t unknown_0x000e[18];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    // Constructors and destructor.
    TEXTSTYLE(TEXTSTYLE const& a1);
    // Methods.
    unknown_return_t CalcIsTwobyteFont() const;
    unknown_return_t InitTextStyle(ENIGMAFONT const& a1, ECOLOR const& a2);
    unknown_return_t is_hyphen(unsigned short const* a1);
    unknown_return_t operator=(TEXTSTYLE const& a1);
    unknown_return_t proc_caret(char const* a1, bool a2, INSERTINFO* a3);
    unknown_return_t proc_caret(unsigned short const* a1, bool a2, INSERTINFO* a3);
    unknown_return_t proc_caret(unsigned short* a1, bool a2, INSERTINFO* a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(TEXTSTYLE, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
