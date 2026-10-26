# `SYSTEM_CLIP_SERVICE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [467](../../../source-files/467-SYSCLIP.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bb4e0` | `SYSTEM_CLIP_SERVICE::HasDataType(ID_FSL_CLIP_TYPE, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb4ec` | `SYSTEM_CLIP_SERVICE::PasteboardContainsDataType(NSString*, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb550` | `SYSTEM_CLIP_SERVICE::EmptyClipboard(NSPasteboard**)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5a8` | `SYSTEM_CLIP_SERVICE::OpenClipboard()` | qualified function | `unknown_return_t` **slot** | none | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5b0` | `SYSTEM_CLIP_SERVICE::CloseClipboard()` | qualified function | `unknown_return_t` **slot** | none | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5b4` | `SYSTEM_CLIP_SERVICE::PutClipboardData(ID_FSL_CLIP_TYPE, void const*, int, bool, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb5c0` | `SYSTEM_CLIP_SERVICE::PutClipboardData(NSString*, void const*, int, bool, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb638` | `SYSTEM_CLIP_SERVICE::GetClipboardData(ID_FSL_CLIP_TYPE, SystemClipData&, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb6bc` | `SYSTEM_CLIP_SERVICE::GetClipboardData(NSString*, NSMutableData*, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb824` | `SYSTEM_CLIP_SERVICE::PutClipboardData(ID_FSL_CLIP_TYPE, SystemClipData&, bool, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb834` | `SYSTEM_CLIP_SERVICE::PutClipboardData(NSString*, NSData*, bool, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bb9a0` | `SYSTEM_CLIP_SERVICE::PasteMIDIFile(FINREGION const&, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbb64` | `SYSTEM_CLIP_SERVICE::CopyMIDIFile(FINREGION const&, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbd68` | `SYSTEM_CLIP_SERVICE::SetClipboardText(CHAR_LIST*, ID_FSL_CLIP_TYPE, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |
| `0x1007bbdd8` | `SYSTEM_CLIP_SERVICE::GetClipboardText(SystemClipData&, ID_FSL_CLIP_TYPE&, NSPasteboard*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [467](../../../source-files/467-SYSCLIP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:467` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SYSTEM_CLIP_SERVICE.h`.

<!-- header: global/S/SYSTEM_CLIP_SERVICE.h -->
```cpp
// Draft header for `SYSTEM_CLIP_SERVICE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SYSTEM_CLIP_SERVICE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Methods.
    unknown_return_t CloseClipboard();
    unknown_return_t CopyMIDIFile(FINREGION const& a1, bool a2);
    unknown_return_t EmptyClipboard(NSPasteboard** a1);
    unknown_return_t GetClipboardData(ID_FSL_CLIP_TYPE a1, SystemClipData& a2, NSPasteboard* a3);
    unknown_return_t GetClipboardData(NSString* a1, NSMutableData* a2, NSPasteboard* a3);
    unknown_return_t GetClipboardText(SystemClipData& a1, ID_FSL_CLIP_TYPE& a2, NSPasteboard* a3);
    unknown_return_t HasDataType(ID_FSL_CLIP_TYPE a1, NSPasteboard* a2);
    unknown_return_t OpenClipboard();
    unknown_return_t PasteMIDIFile(FINREGION const& a1, bool a2);
    unknown_return_t PasteboardContainsDataType(NSString* a1, NSPasteboard* a2);
    unknown_return_t PutClipboardData(ID_FSL_CLIP_TYPE a1, SystemClipData& a2, bool a3, NSPasteboard* a4);
    unknown_return_t PutClipboardData(ID_FSL_CLIP_TYPE a1, void const* a2, int a3, bool a4, NSPasteboard* a5);
    unknown_return_t PutClipboardData(NSString* a1, NSData* a2, bool a3, NSPasteboard* a4);
    unknown_return_t PutClipboardData(NSString* a1, void const* a2, int a3, bool a4, NSPasteboard* a5);
    unknown_return_t SetClipboardText(CHAR_LIST* a1, ID_FSL_CLIP_TYPE a2, NSPasteboard* a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(SYSTEM_CLIP_SERVICE, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
