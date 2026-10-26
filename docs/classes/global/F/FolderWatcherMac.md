# `FolderWatcherMac`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 152 bytes | |
| Polymorphic | yes: vtable `0x1028e4a10`, 5 slots in its first group | decoded vtable |
| Base classes | `IFolderWatcher` (public) | typeinfo |
| Functions | 5 in 1 file range | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0090` | 8 | read 8×4; write 8×1 | 3 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FolderWatcherMac::~FolderWatcherMac()` | [409](../../../source-files/409-EFontManager.cpp.md) |
| 1 | function `FolderWatcherMac::~FolderWatcherMac()` | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) |
| 2 | function `FolderWatcherMac::StartWatching()` | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) |
| 3 | function `FolderWatcherMac::StopWatching()` | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) |
| 4 | function `IFolderWatcher::Action()` | [210](../../../source-files/210-CLEFROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003772e8` | `FolderWatcherMac::MyCallback(__FSEventStream const*, void*, unsigned long, void*, unsigned int const*, unsigned long long const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377300` | `FolderWatcherMac::StartWatching()` | method | `unknown_return_t` **slot** | none | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377434` | `FolderWatcherMac::StopWatching()` | method | `unknown_return_t` **slot** | none | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377444` | `FolderWatcherMac::Cleanup()` | method | `unknown_return_t` **slot** | none | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x10037747c` | `FolderWatcherMac::~FolderWatcherMac()` | destructor | none | none | [208](../../../source-files/208-OssiaBoundsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:208` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FolderWatcherMac.h`.

<!-- header: global/F/FolderWatcherMac.h -->
```cpp
// Draft header for `FolderWatcherMac`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IFolderWatcher.h"

#pragma pack(push, 1)
class FolderWatcherMac : public IFolderWatcher {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FolderWatcherMac();  // slot 0
    virtual unknown_return_t StartWatching();  // slot 2
    virtual unknown_return_t StopWatching();  // slot 3
    // Methods.
    unknown_return_t Cleanup();
    unknown_return_t MyCallback(__FSEventStream const* a1, void* a2, unsigned long a3, void* a4, unsigned int const* a5, unsigned long long const* a6);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FolderWatcherMac, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
