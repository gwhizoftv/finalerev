# `MachineIDServer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028ee7f0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 3 file ranges | [388](../../../source-files/388-edbDocList.cpp.md) (6), [193](../../../source-files/193-fontoptionspage.cpp.md) (3), [295](../../../source-files/295-REGDATA.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 16×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MachineIDServer::~MachineIDServer()` | [295](../../../source-files/295-REGDATA.cpp.md) |
| 1 | function `MachineIDServer::~MachineIDServer()` | [295](../../../source-files/295-REGDATA.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100350614` | `MachineIDServer::GetMachineIDsFromNICs()` | method | `unknown_return_t` **slot** | none | [193](../../../source-files/193-fontoptionspage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:193` |
| `0x1003507c0` | `MachineIDServer::GetMachineIDsFromVolumes()` | method | `unknown_return_t` **slot** | none | [193](../../../source-files/193-fontoptionspage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:193` |
| `0x1003507c4` | `MachineIDServer::GetMachineIDsFromSystem()` | method | `unknown_return_t` **slot** | none | [193](../../../source-files/193-fontoptionspage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:193` |
| `0x1004fc884` | `MachineIDServer::~MachineIDServer()` | destructor | none | none | [295](../../../source-files/295-REGDATA.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x100687b78` | `MachineIDServer::Init()` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687bd0` | `MachineIDServer::GenerateFallbackMachineID()` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687c58` | `MachineIDServer::CacheMachineID(std::__1::shared_ptr<MachineID>, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100687e5c` | `MachineIDServer::CreateAndCacheMachineID(unsigned char const*, unsigned long, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100688080` | `MachineIDServer::GetFirstMachineID(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006881bc` | `MachineIDServer::GetMachineIDs(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MachineIDServer.h`.

<!-- header: global/M/MachineIDServer.h -->
```cpp
// Draft header for `MachineIDServer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MachineIDServer {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MachineIDServer();  // slot 0
    // Methods.
    unknown_return_t CacheMachineID(std::__1::shared_ptr<MachineID> a1, int a2);
    unknown_return_t CreateAndCacheMachineID(unsigned char const* a1, unsigned long a2, int a3);
    unknown_return_t GenerateFallbackMachineID();
    unknown_return_t GetFirstMachineID(int a1) const;
    unknown_return_t GetMachineIDs(int a1) const;
    unknown_return_t GetMachineIDsFromNICs();
    unknown_return_t GetMachineIDsFromSystem();
    unknown_return_t GetMachineIDsFromVolumes();
    unknown_return_t Init();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MachineIDServer, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MachineIDServer, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
