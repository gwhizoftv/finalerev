# `UCoreMIDIPatchPopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 168 bytes | |
| Polymorphic | yes: vtable `0x1028ce678`, 4 slots in its first group | decoded vtable |
| Base classes | `UCoreMIDIPopupMenu` (public) | typeinfo |
| Functions | 14 in 1 file range | [18](../../../source-files/018-CMSERVC.cpp.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 24 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | read 8×5; read 16×3; write 16×1; write 32×1 | 7 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×8; read 16×1 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×14; write 8×1 | 6 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×6; read 16×8 | 5 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×10; write 2×1 | 6 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | read 2×4; write 2×1 | 2 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0063` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0063` **slot** | observed accesses |
| `0x0064` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0070` | 8 | read 8×21; read 16×1; write 16×5 | 6 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×25 | 4 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 4 | read 4×3; write 4×3 | 2 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×3; write 16×2 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 4 | read 4×4; write 4×2 | 2 | `int32_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×3; write 8×4 | 4 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 1 | function `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 2 | function `UCoreMIDIPatchPopupMenu::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `UCoreMIDIPatchPopupMenu::ProcessCommand(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10004a428` | `UCoreMIDIPatchPopupMenu::UCoreMIDIPatchPopupMenu()` | constructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a50c` | `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | destructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a5c8` | `UCoreMIDIPatchPopupMenu::Init(EDLG, short, short, short, UMidiPatchGroup*, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a608` | `UCoreMIDIPatchPopupMenu::SetDeviceInfo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a6b0` | `UCoreMIDIPatchPopupMenu::SetByFinPatch(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a9e4` | `UCoreMIDIPatchPopupMenu::SetByMenuInfo(EMENU, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004aeec` | `UCoreMIDIPatchPopupMenu::SetCurFinPatchName(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004b088` | `UCoreMIDIPatchPopupMenu::AllowEnablingOfDlgControl() const` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004b110` | `UCoreMIDIPatchPopupMenu::CopyCurFinPatchName()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004b128` | `UCoreMIDIPatchPopupMenu::GetFinPatch(FIN_PATCH&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004b224` | `UCoreMIDIPatchPopupMenu::SetDeviceInfo(short, int, ComplexID, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004c444` | `UCoreMIDIPatchPopupMenu::NeedsRebuild(short, int, ComplexID, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004c4d4` | `UCoreMIDIPatchPopupMenu::UpdateCommandStatus(EHICommand const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004c574` | `UCoreMIDIPatchPopupMenu::ProcessCommand(EHICommand const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UCoreMIDIPatchPopupMenu.h`.

<!-- header: global/U/UCoreMIDIPatchPopupMenu.h -->
```cpp
// Draft header for `UCoreMIDIPatchPopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UCoreMIDIPopupMenu.h"

#pragma pack(push, 1)
class UCoreMIDIPatchPopupMenu : public UCoreMIDIPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    int32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    uint8_t field_0x0062;  // +0x62, 1 bytes, observed accesses
    uint8_t field_0x0063;  // +0x63, 1 bytes, observed accesses
    int64_t field_0x0064;  // +0x64, 8 bytes, observed accesses
    uint8_t unknown_0x006c[4];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t unknown_0x0084[4];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int32_t field_0x0098;  // +0x98, 4 bytes, observed accesses
    uint8_t unknown_0x009c[4];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UCoreMIDIPatchPopupMenu();  // slot 0
    virtual unknown_return_t UpdateCommandStatus(EHICommand const& a1);  // slot 2
    virtual unknown_return_t ProcessCommand(EHICommand const& a1);  // slot 3
    // Constructors and destructor.
    UCoreMIDIPatchPopupMenu();
    // Methods.
    unknown_return_t AllowEnablingOfDlgControl() const;
    unknown_return_t CopyCurFinPatchName();
    unknown_return_t GetFinPatch(FIN_PATCH& a1);
    unknown_return_t Init(EDLG a1, short a2, short a3, short a4, UMidiPatchGroup* a5, unsigned short a6);
    unknown_return_t NeedsRebuild(short a1, int a2, ComplexID a3, short a4, short a5);
    unknown_return_t SetByFinPatch(FIN_PATCH const& a1);
    unknown_return_t SetByMenuInfo(EMENU a1, int a2, int a3);
    unknown_return_t SetCurFinPatchName(__CFString const* a1);
    unknown_return_t SetDeviceInfo(short a1, int a2, ComplexID a3, short a4, short a5);
    unknown_return_t SetDeviceInfo(short a1, short a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0063) == 0x63, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(UCoreMIDIPatchPopupMenu, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
