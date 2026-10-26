# `scoremerger::MergerFileList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 336 bytes (allocation) | `operator new(336)` before its constructor |
| Polymorphic | yes: vtable `0x1028df420`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 19 in 1 file range | [150](../../source-files/150-MergerFileList.cpp.md) (19) |
| Declared in the header | 18 functions; 1 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 4×1; read 8×6; read 16×6; write 8×1 | 9 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 4×2; read 8×1; write 8×2; write 16×1 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x00b8` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::MergerFileList::~MergerFileList()` | [150](../../source-files/150-MergerFileList.cpp.md) |
| 1 | function `scoremerger::MergerFileList::~MergerFileList()` | [150](../../source-files/150-MergerFileList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002c0ddc` | `scoremerger::MergerFileList::MergerFileList(scoremerger::ScoreMergerWrapper&)` | constructor | none | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c0e5c` | `scoremerger::MergerFileList::~MergerFileList()` | destructor | none | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c0ebc` | `scoremerger::MergerFileList::AppendFiles(FinVector<ENIGMAFILE>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1234` | `scoremerger::MergerFileList::MoveFile(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c137c` | `scoremerger::MergerFileList::RemoveFile(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1430` | `scoremerger::MergerFileList::GetFileCount() const` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1454` | `scoremerger::MergerFileList::GetFileInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1480` | `scoremerger::MergerFileList::GetCurrentFileInfo()` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1494` | `scoremerger::MergerFileList::GetFileEnigmaID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c14d4` | `scoremerger::MergerFileList::SetFileEnigmaID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1514` | `scoremerger::MergerFileList::ReinitFileStack()` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c1564` | `scoremerger::MergerFileList::SetCurrentFileIndex(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c156c` | `scoremerger::MergerFileList::ChaseDuplicateFiles()` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17a8` | `scoremerger::MergerFileList::SetMergerDoc(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17b0` | `scoremerger::MergerFileList::SaveMergerDoc() const` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17b8` | `scoremerger::MergerFileList::OpenMergerDoc(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17c0` | `scoremerger::MergerFileList::SetMergerDocID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17c8` | `scoremerger::MergerFileList::GetMergerDocName() const` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |
| `0x1002c17d0` | `scoremerger::MergerFileList::GetMergerFileInfo() const` | method | `unknown_return_t` **slot** | none | [150](../../source-files/150-MergerFileList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:150` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/MergerFileList.h`.

<!-- header: scoremerger/MergerFileList.h -->
```cpp
// Draft header for `scoremerger::MergerFileList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class MergerFileList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[152];
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    uint8_t unknown_0x00ba[150];
    // Virtual functions in vtable slot order.
    virtual ~MergerFileList();  // slot 0
    // Constructors and destructor.
    MergerFileList(scoremerger::ScoreMergerWrapper& a1);
    // Methods.
    // scoremerger::MergerFileList::AppendFiles(FinVector<ENIGMAFILE>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t ChaseDuplicateFiles();
    unknown_return_t GetCurrentFileInfo();
    unknown_return_t GetFileCount() const;
    unknown_return_t GetFileEnigmaID(short a1) const;
    unknown_return_t GetFileInfo(short a1);
    unknown_return_t GetMergerDocName() const;
    unknown_return_t GetMergerFileInfo() const;
    unknown_return_t MoveFile(short a1, bool a2);
    unknown_return_t OpenMergerDoc(bool a1);
    unknown_return_t ReinitFileStack();
    unknown_return_t RemoveFile(short a1);
    unknown_return_t SaveMergerDoc() const;
    unknown_return_t SetCurrentFileIndex(short a1);
    unknown_return_t SetFileEnigmaID(short a1, short a2);
    unknown_return_t SetMergerDoc(ENIGMAFILE const& a1);
    unknown_return_t SetMergerDocID(short a1);
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::MergerFileList) == 336, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::MergerFileList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(scoremerger::MergerFileList, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(scoremerger::MergerFileList, field_0x00b8) == 0xb8, "");
#pragma clang diagnostic pop
```
