# `MusicDocumentManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [30](../../../source-files/030-MusicDocumentManager.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10008a50c` | `MusicDocumentManager::GetManager()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a608` | `MusicDocumentManager::GetActiveView() const` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a62c` | `MusicDocumentManager::GetViewPercentLegacy()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a640` | `MusicDocumentManager::GetMusicRectLegacy(EHRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a68c` | `MusicDocumentManager::AddDocument(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a690` | `MusicDocumentManager::RemoveDocument(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a694` | `MusicDocumentManager::SetActiveDocument(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a698` | `MusicDocumentManager::ClearActiveDocument()` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |
| `0x10008a69c` | `MusicDocumentManager::GetCurrentLayerLegacy() const` | method | `unknown_return_t` **slot** | none | [30](../../../source-files/030-MusicDocumentManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:30` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbb738` | `MusicDocumentManager::s_documentManager` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicDocumentManager.h`.

<!-- header: global/M/MusicDocumentManager.h -->
```cpp
// Draft header for `MusicDocumentManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicDocumentManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddDocument(unsigned short a1);
    unknown_return_t ClearActiveDocument();
    unknown_return_t GetActiveView() const;
    unknown_return_t GetCurrentLayerLegacy() const;
    unknown_return_t GetManager();
    unknown_return_t GetMusicRectLegacy(EHRECT& a1);
    unknown_return_t GetViewPercentLegacy();
    unknown_return_t RemoveDocument(unsigned short a1);
    unknown_return_t SetActiveDocument(unsigned short a1);
    // Static members.
    static uint8_t s_documentManager[16];  // 16 bytes at most, at `0x102bbb738`
};
#pragma pack(pop)
```
