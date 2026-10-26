# `FANSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 420 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [598](../../../source-files/598-FANDLG.CPP.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 29 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 10 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×47; write 8×1 | 8 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×47; write 8×1 | 8 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×47; write 8×1 | 8 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; read 16×33; write 16×1 | 8 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | read 2×6; write 2×2 | 6 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 4 | read 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0120` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0138` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0158` | 1 | read 1×3; write 1×1 | 4 | `uint8_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0160` | 8 | read 8×1; read 16×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0168` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0170` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0170` **slot** | observed accesses |
| `0x0178` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x017c` | 4 | read 4×15; write 4×1 | 8 | `int32_t` **slot** | `field_0x017c` **slot** | observed accesses |
| `0x0180` | 4 | read 4×1; write 4×2; write 8×1 | 2 | `int32_t` **slot** | `field_0x0180` **slot** | observed accesses |
| `0x0184` | 4 | read 4×2; write 4×3 | 1 | `int32_t` **slot** | `field_0x0184` **slot** | observed accesses |
| `0x0188` | 4 | write 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x018c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x018c` **slot** | observed accesses |
| `0x0190` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x0194` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0194` **slot** | observed accesses |
| `0x0198` | 1 | read 1×3; write 1×1 | 4 | `uint8_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x0199` | 1 | read 1×4; write 1×1 | 5 | `uint8_t` **slot** | `field_0x0199` **slot** | observed accesses |
| `0x019a` | 1 | read 1×4; write 1×1 | 5 | `uint8_t` **slot** | `field_0x019a` **slot** | observed accesses |
| `0x019c` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x019c` **slot** | observed accesses |
| `0x01a0` | 4 | read 4×2; write 4×2 | 3 | `int32_t` **slot** | `field_0x01a0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a30a14` | `FANSTUFF::InitFontAnnotationDialog()` | method | `unknown_return_t` **slot** | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a30e00` | `FANSTUFF::SetFontAnnotationDlgItems() const` | method | `unknown_return_t` **slot** | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a313b0` | `FANSTUFF::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31608` | `FANSTUFF::GetFontAnnotationDlgItems()` | method | `unknown_return_t` **slot** | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3178c` | `FANSTUFF::DoSaveFontAnnotation(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31974` | `FANSTUFF::FontAnnotationHitTest(ECNTL, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31dec` | `FANSTUFF::PaintEditFrameOffscreen(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a31ea0` | `FANSTUFF::PaintEditFrame(ECNTL, EDC)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a325d8` | `FANSTUFF::NewViewPercent(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3266c` | `FANSTUFF::DoAutoAnnotation(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32928` | `FANSTUFF::setNewSpinnerIndex(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3296c` | `FANSTUFF::FANSTUFF()` | constructor | none | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a32b60` | `FANSTUFF::~FANSTUFF()` | destructor | none | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295af18` | `FANSTUFF::lastChar` | ≤ 4 | `__DATA,__data` |
| `0x10295af1c` | `FANSTUFF::lastPerc` | ≤ 2 | `__DATA,__data` |
| `0x10295af1e` | `FANSTUFF::lastShowRef` | ≤ 1 | `__DATA,__data` |
| `0x10295af1f` | `FANSTUFF::lastShowBound` | ≤ 1 | `__DATA,__data` |
| `0x10295af20` | `FANSTUFF::lastShowOrgBase` | ≤ 1 | `__DATA,__data` |
| `0x102bc7708` | `FANSTUFF::lastFont` | ≤ 4 | `__DATA,__common` |
| `0x102bc770c` | `FANSTUFF::orgWindowWidth` | ≤ 4 | `__DATA,__common` |
| `0x102bc7710` | `FANSTUFF::orgWindowHeight` | ≤ 4 | `__DATA,__common` |
| `0x102bc7714` | `FANSTUFF::lastWidth` | ≤ 4 | `__DATA,__common` |
| `0x102bc7718` | `FANSTUFF::lastHeight` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FANSTUFF.h`.

<!-- header: global/F/FANSTUFF.h -->
```cpp
// Draft header for `FANSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FANSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t field_0x003a;  // +0x3a, 1 bytes, observed accesses
    uint8_t unknown_0x003b[1];
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[220];
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    uint8_t unknown_0x0128[16];
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[24];
    uint8_t field_0x0158;  // +0x158, 1 bytes, observed accesses
    uint8_t unknown_0x0159[7];
    int64_t field_0x0160;  // +0x160, 8 bytes, observed accesses
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    int64_t field_0x0170;  // +0x170, 8 bytes, observed accesses
    int16_t field_0x0178;  // +0x178, 2 bytes, observed accesses
    uint8_t unknown_0x017a[2];
    int32_t field_0x017c;  // +0x17c, 4 bytes, observed accesses
    int32_t field_0x0180;  // +0x180, 4 bytes, observed accesses
    int32_t field_0x0184;  // +0x184, 4 bytes, observed accesses
    int32_t field_0x0188;  // +0x188, 4 bytes, observed accesses
    int32_t field_0x018c;  // +0x18c, 4 bytes, observed accesses
    int32_t field_0x0190;  // +0x190, 4 bytes, observed accesses
    int32_t field_0x0194;  // +0x194, 4 bytes, observed accesses
    uint8_t field_0x0198;  // +0x198, 1 bytes, observed accesses
    uint8_t field_0x0199;  // +0x199, 1 bytes, observed accesses
    uint8_t field_0x019a;  // +0x19a, 1 bytes, observed accesses
    uint8_t unknown_0x019b[1];
    int32_t field_0x019c;  // +0x19c, 4 bytes, observed accesses
    int32_t field_0x01a0;  // +0x1a0, 4 bytes, observed accesses
    // Constructors and destructor.
    FANSTUFF();
    ~FANSTUFF();
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t DoAutoAnnotation(bool a1);
    unknown_return_t DoSaveFontAnnotation(bool a1);
    unknown_return_t FontAnnotationHitTest(ECNTL a1, EHPOINT const& a2);
    unknown_return_t GetFontAnnotationDlgItems();
    unknown_return_t InitFontAnnotationDialog();
    unknown_return_t NewViewPercent(short a1);
    unknown_return_t PaintEditFrame(ECNTL a1, EDC a2);
    unknown_return_t PaintEditFrameOffscreen(ECNTL a1);
    unknown_return_t SetFontAnnotationDlgItems() const;
    unknown_return_t setNewSpinnerIndex(unsigned int a1);
    // Static members.
    static int32_t lastChar;  // 4 bytes at most, at `0x10295af18`
    static int16_t lastPerc;  // 2 bytes at most, at `0x10295af1c`
    static uint8_t lastShowRef;  // 1 bytes at most, at `0x10295af1e`
    static uint8_t lastShowBound;  // 1 bytes at most, at `0x10295af1f`
    static uint8_t lastShowOrgBase;  // 1 bytes at most, at `0x10295af20`
    static int32_t lastFont;  // 4 bytes at most, at `0x102bc7708`
    static int32_t orgWindowWidth;  // 4 bytes at most, at `0x102bc770c`
    static int32_t orgWindowHeight;  // 4 bytes at most, at `0x102bc7710`
    static int32_t lastWidth;  // 4 bytes at most, at `0x102bc7714`
    static int64_t lastHeight;  // 8 bytes at most, at `0x102bc7718`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FANSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0170) == 0x170, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x017c) == 0x17c, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0180) == 0x180, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0184) == 0x184, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x018c) == 0x18c, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0194) == 0x194, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x0199) == 0x199, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x019a) == 0x19a, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x019c) == 0x19c, "");
static_assert(__builtin_offsetof(FANSTUFF, field_0x01a0) == 0x1a0, "");
#pragma clang diagnostic pop
```
