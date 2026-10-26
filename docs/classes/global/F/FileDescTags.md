# `FileDescTags`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 144 bytes (allocation) | `operator new(144)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [543](../../../source-files/543-FileDescMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0017` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e7648` | `FileDescTags::FileDescTags()` | constructor | none | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e77e0` | `FileDescTags::GetInstance()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7830` | `FileDescTags::GetTPathTypeForPathID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e78a8` | `FileDescTags::AddEncodingForPathID(short, TPathType, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e792c` | `FileDescTags::ClearMap()` | method | `unknown_return_t` **slot** | none | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |
| `0x1008e7960` | `FileDescTags::GetPathTypeEncoding(TPathType)` | method | `unknown_return_t` **slot** | `a1` **slots** | [543](../../../source-files/543-FileDescMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:543` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6658` | `FileDescTags::instance` | ≤ 8 | `__DATA,__common` |
| `0x102bc6660` | `FileDescTags::mapType` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FileDescTags.h`.

<!-- header: global/F/FileDescTags.h -->
```cpp
// Draft header for `FileDescTags`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FileDescTags {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[15];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    uint8_t unknown_0x0018[96];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    // Constructors and destructor.
    FileDescTags();
    // Methods.
    unknown_return_t AddEncodingForPathID(short a1, TPathType a2, short a3);
    unknown_return_t ClearMap();
    unknown_return_t GetInstance();
    unknown_return_t GetPathTypeEncoding(TPathType a1);
    unknown_return_t GetTPathTypeForPathID(short a1);
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bc6658`
    static int64_t mapType;  // 8 bytes at most, at `0x102bc6660`
};
#pragma pack(pop)

static_assert(sizeof(FileDescTags) == 144, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FileDescTags, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FileDescTags, field_0x0017) == 0x17, "");
static_assert(__builtin_offsetof(FileDescTags, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(FileDescTags, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FileDescTags, field_0x0088) == 0x88, "");
#pragma clang diagnostic pop
```
