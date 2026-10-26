# `AliasDeprecationManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [71](../../../source-files/071-UFloatingWindow.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100126c5c` | `AliasDeprecationManager::GetFSNewAliasFPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126d80` | `AliasDeprecationManager::GetHandleSizeFPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126ea4` | `AliasDeprecationManager::GetDisposeHandleFPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126fc8` | `AliasDeprecationManager::GetNewHandleFPtr()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001270ec` | `AliasDeprecationManager::instance()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127144` | `AliasDeprecationManager::uninitializeInstance()` | method | `unknown_return_t` **slot** | none | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127170` | `AliasDeprecationManager::loadFrameworkBundle(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [71](../../../source-files/071-UFloatingWindow.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:71` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc350` | `AliasDeprecationManager::s_instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AliasDeprecationManager.h`.

<!-- header: global/A/AliasDeprecationManager.h -->
```cpp
// Draft header for `AliasDeprecationManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AliasDeprecationManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Methods.
    unknown_return_t GetDisposeHandleFPtr();
    unknown_return_t GetFSNewAliasFPtr();
    unknown_return_t GetHandleSizeFPtr();
    unknown_return_t GetNewHandleFPtr();
    unknown_return_t instance();
    unknown_return_t loadFrameworkBundle(__CFString const* a1);
    unknown_return_t uninitializeInstance();
    // Static members.
    static int64_t s_instance;  // 8 bytes at most, at `0x102bbc350`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AliasDeprecationManager, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
