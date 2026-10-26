# `DirectoryContentsList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | yes: vtable `0x10290fd50`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [604](../../../source-files/604-DirectoryContentsList.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | write 1×2; write 4×1 | 3 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x000a` | 1 | read 1×2; write 1×2 | 3 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000b` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x000b` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1; write 1×3 | 4 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DirectoryContentsList::~DirectoryContentsList()` | [604](../../../source-files/604-DirectoryContentsList.cpp.md) |
| 1 | function `DirectoryContentsList::~DirectoryContentsList()` | [604](../../../source-files/604-DirectoryContentsList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a513a8` | `DirectoryContentsList::DirectoryContentsList()` | constructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a513f0` | `DirectoryContentsList::Init(FinString const&, unsigned short, bool (*)(FinString const&))` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51540` | `DirectoryContentsList::DirectoryContentsList(ENIGMAFILE const&, unsigned short, bool (*)(FinString const&))` | constructor | none | `a1`, `a2`, `a3` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51654` | `DirectoryContentsList::~DirectoryContentsList()` | destructor | none | none | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a516b0` | `DirectoryContentsList::FindContents(FileNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51c18` | `DirectoryContentsList::DoStripEmptyDirs(FileNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |
| `0x100a51df4` | `DirectoryContentsList::Init(ENIGMAFILE const&, unsigned short, bool (*)(FinString const&))` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [604](../../../source-files/604-DirectoryContentsList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:604` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DirectoryContentsList.h`.

<!-- header: global/D/DirectoryContentsList.h -->
```cpp
// Draft header for `DirectoryContentsList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DirectoryContentsList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t field_0x000b;  // +0xb, 1 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[3];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DirectoryContentsList();  // slot 0
    // Constructors and destructor.
    DirectoryContentsList();
    DirectoryContentsList(ENIGMAFILE const& a1, unsigned short a2, bool (*a3)(FinString const&));
    // Methods.
    unknown_return_t DoStripEmptyDirs(FileNode* a1);
    unknown_return_t FindContents(FileNode* a1);
    unknown_return_t Init(ENIGMAFILE const& a1, unsigned short a2, bool (*a3)(FinString const&));
    unknown_return_t Init(FinString const& a1, unsigned short a2, bool (*a3)(FinString const&));
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x000b) == 0xb, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(DirectoryContentsList, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
