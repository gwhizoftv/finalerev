# `UMidiPatchGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 428 bytes | |
| Polymorphic | yes: vtable `0x1028fbfb8`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 13 in 2 file ranges | [427](../../../source-files/427-FDLGUTIL.CPP.md) (12), [15](../../../source-files/015-FCMixerWindowController.mm.md) (1) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×71; read 16×5; write 8×1; write 16×1 | 11 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×75; write 8×1 | 8 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×83; write 8×1; write 16×1 | 11 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×8; read 16×57; write 16×1 | 11 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 2 | read 2×8; write 2×1; write 8×1 | 9 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×4; write 2×1 | 5 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×7; write 2×1 | 8 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×7; write 2×1; write 16×1 | 9 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×8; write 2×1 | 8 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×5; write 2×1 | 5 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 2 | read 2×12; write 2×2 | 6 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | read 2×11; write 2×2 | 6 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 2×7; write 2×2 | 5 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 2 | read 2×10; write 2×1 | 7 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 2 | read 2×6; write 2×1; write 4×1 | 8 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×4; write 2×1 | 5 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0178` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x0190` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x01a8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x01a8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UMidiPatchGroup::SyncCoreMIDIPatchPopup()` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |
| 1 | function `UMidiPatchGroup::~UMidiPatchGroup()` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |
| 2 | function `UMidiPatchGroup::~UMidiPatchGroup()` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |
| 3 | function `UMidiPatchGroup::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |
| 4 | function `UMidiPatchGroup::SetEDLGItemVirtualChannel(short)` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |
| 5 | function `UMidiPatchGroup::OnWM_COMMAND(int, int, long, long)` | [427](../../../source-files/427-FDLGUTIL.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10003f608` | `UMidiPatchGroup::UMidiPatchGroup()` | constructor | none | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10071d7c8` | `UMidiPatchGroup::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071db9c` | `UMidiPatchGroup::SetFinPatch(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dc48` | `UMidiPatchGroup::SetGMPopup(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dcf8` | `UMidiPatchGroup::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dd78` | `UMidiPatchGroup::SyncCoreMIDIPatchPopup()` | method | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ddb4` | `UMidiPatchGroup::EnableDlgItems() const` | method | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e18c` | `UMidiPatchGroup::DisableDlgItems() const` | method | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e4a4` | `UMidiPatchGroup::ShowDlgItems() const` | method | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e7bc` | `UMidiPatchGroup::HideDlgItems() const` | method | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ead4` | `UMidiPatchGroup::SetEDLGItemVirtualChannel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071eb20` | `UMidiPatchGroup::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007251bc` | `UMidiPatchGroup::~UMidiPatchGroup()` | destructor | none | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UMidiPatchGroup.h`.

<!-- header: global/U/UMidiPatchGroup.h -->
```cpp
// Draft header for `UMidiPatchGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UMidiPatchGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    uint8_t unknown_0x004d[299];
    int16_t field_0x0178;  // +0x178, 2 bytes, observed accesses
    uint8_t unknown_0x017a[22];
    int64_t field_0x0190;  // +0x190, 8 bytes, observed accesses
    uint8_t unknown_0x0198[16];
    int32_t field_0x01a8;  // +0x1a8, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t SyncCoreMIDIPatchPopup();  // slot 0
    virtual ~UMidiPatchGroup();  // slot 1
    virtual unknown_return_t Init(EDLG a1, fcdlg::FCFinaleDialog* a2, short a3, short a4, short a5, short a6, short a7, short a8, short a9, short a10, short a11, short a12, short a13, short a14, short a15, short a16, short a17, short a18, bool a19);  // slot 3
    virtual unknown_return_t SetEDLGItemVirtualChannel(short a1);  // slot 4
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 5
    // Constructors and destructor.
    UMidiPatchGroup();
    // Methods.
    unknown_return_t DisableDlgItems() const;
    unknown_return_t EnableDlgItems() const;
    unknown_return_t GetFinPatch(FIN_PATCH& a1) const;
    unknown_return_t HideDlgItems() const;
    unknown_return_t SetFinPatch(FIN_PATCH const& a1);
    unknown_return_t SetGMPopup(FIN_PATCH const& a1);
    unknown_return_t ShowDlgItems() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(UMidiPatchGroup, field_0x01a8) == 0x1a8, "");
#pragma clang diagnostic pop
```
