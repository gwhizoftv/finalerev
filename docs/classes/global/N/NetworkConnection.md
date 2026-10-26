# `NetworkConnection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 25 bytes | |
| Polymorphic | yes: vtable `0x102902f80`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 1 file range | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×4; write 4×2 | 5 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8; write 8×2 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NetworkConnection::~NetworkConnection()` | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) |
| 1 | function `NetworkConnection::~NetworkConnection()` | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10082d9c8` | `NetworkConnection::NetworkConnection(char const*)` | constructor | none | `a1` **slots** | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082da20` | `NetworkConnection::~NetworkConnection()` | destructor | none | none | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082da90` | `NetworkConnection::Open(int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082db50` | `NetworkConnection::Close()` | method | `unknown_return_t` **slot** | none | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082db94` | `NetworkConnection::Send(int&, char const*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |
| `0x10082dc48` | `NetworkConnection::Receive(int&, char*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [498](../../../source-files/498-AudioFileSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:498` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NetworkConnection.h`.

<!-- header: global/N/NetworkConnection.h -->
```cpp
// Draft header for `NetworkConnection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NetworkConnection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~NetworkConnection();  // slot 0
    // Constructors and destructor.
    NetworkConnection(char const* a1);
    // Methods.
    unknown_return_t Close();
    unknown_return_t Open(int a1, unsigned short a2);
    unknown_return_t Receive(int& a1, char* a2, int a3, int a4);
    unknown_return_t Send(int& a1, char const* a2, int a3, int a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NetworkConnection, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NetworkConnection, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(NetworkConnection, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
