# `UCoreMIDIDevicePopupMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | yes: vtable `0x1028ce618`, 4 slots in its first group | decoded vtable |
| Base classes | `UCoreMIDIPopupMenu` (public) | typeinfo |
| Functions | 17 in 1 file range | [18](../../../source-files/018-CMSERVC.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×13; write 16×1; write 32×1 | 11 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×12; read 16×1 | 9 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×12; write 8×1 | 9 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×14; write 2×1; write 4×1 | 11 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x0050` | 8 | read 8×6; read 16×5; write 16×3 | 6 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×9 | 4 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 4 | read 4×4; write 4×3 | 2 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; write 16×4 | 4 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×7 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 4 | read 4×5; write 4×2 | 2 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 1 | function `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `UCoreMIDIDevicePopupMenu::ProcessCommand(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000489ec` | `UCoreMIDIDevicePopupMenu::UCoreMIDIDevicePopupMenu()` | constructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048a64` | `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | destructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048b0c` | `UCoreMIDIDevicePopupMenu::Init(EDLG, short, short, UMidiPatchGroup*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048b68` | `UCoreMIDIDevicePopupMenu::CreateCoreMIDIDevicePopupMenu()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000495cc` | `UCoreMIDIDevicePopupMenu::SetDeviceInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004963c` | `UCoreMIDIDevicePopupMenu::Update()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049684` | `UCoreMIDIDevicePopupMenu::SetSelectedData(CoreMIDIDeviceInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049750` | `UCoreMIDIDevicePopupMenu::ClearSelectedData()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000497e8` | `UCoreMIDIDevicePopupMenu::GetSelectedMIDISystemID()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049920` | `UCoreMIDIDevicePopupMenu::GetSelectedCoreMIDIUniqueID()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000499bc` | `UCoreMIDIDevicePopupMenu::GetSelectedAUPluginID()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049a64` | `UCoreMIDIDevicePopupMenu::GetSelectedMIDIChannel()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049b04` | `UCoreMIDIDevicePopupMenu::GetVirtualChannel(short*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049b58` | `UCoreMIDIDevicePopupMenu::SetByUniqueID(short, int, ComplexID, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100049dbc` | `UCoreMIDIDevicePopupMenu::SetByMenuInfo(EMENU, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a2b8` | `UCoreMIDIDevicePopupMenu::AllowEnablingOfDlgControl() const` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004a340` | `UCoreMIDIDevicePopupMenu::ProcessCommand(EHICommand const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UCoreMIDIDevicePopupMenu.h`.

<!-- header: global/U/UCoreMIDIDevicePopupMenu.h -->
```cpp
// Draft header for `UCoreMIDIDevicePopupMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UCoreMIDIPopupMenu.h"

#pragma pack(push, 1)
class UCoreMIDIDevicePopupMenu : public UCoreMIDIPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[6];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    uint8_t unknown_0x004c[4];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UCoreMIDIDevicePopupMenu();  // slot 0
    virtual unknown_return_t ProcessCommand(EHICommand const& a1);  // slot 3
    // Constructors and destructor.
    UCoreMIDIDevicePopupMenu();
    // Methods.
    unknown_return_t AllowEnablingOfDlgControl() const;
    unknown_return_t ClearSelectedData();
    unknown_return_t CreateCoreMIDIDevicePopupMenu();
    unknown_return_t GetSelectedAUPluginID();
    unknown_return_t GetSelectedCoreMIDIUniqueID();
    unknown_return_t GetSelectedMIDIChannel();
    unknown_return_t GetSelectedMIDISystemID();
    unknown_return_t GetVirtualChannel(short* a1);
    unknown_return_t Init(EDLG a1, short a2, short a3, UMidiPatchGroup* a4);
    unknown_return_t SetByMenuInfo(EMENU a1, int a2, int a3);
    unknown_return_t SetByUniqueID(short a1, int a2, ComplexID a3, short a4);
    unknown_return_t SetDeviceInfo(short a1);
    unknown_return_t SetSelectedData(CoreMIDIDeviceInfo& a1);
    unknown_return_t Update();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(UCoreMIDIDevicePopupMenu, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
