# `LIBPACKET`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 222 bytes | |
| Polymorphic | yes: vtable `0x10290d270`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [584](../../../source-files/584-LibPacket.CPP.md) (3), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×9 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×9 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | read 4×9 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x002c` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x00dc` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00dc` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `LIBPACKET::ReadLibRecord(LIBFILE&)` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](../../../source-files/584-LibPacket.CPP.md) |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009b6c2c` | `LIBPACKET::GetNextLibPacket(LIBFILE&, ENIGMA_ERROR&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8f08` | `LIBPACKET::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8f70` | `LIBPACKET::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x100b098c4` | `LIBPACKET::~LIBPACKET()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LIBPACKET.h`.

<!-- header: global/L/LIBPACKET.h -->
```cpp
// Draft header for `LIBPACKET`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LIBPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[8];
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t unknown_0x002d[175];
    int16_t field_0x00dc;  // +0xdc, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LIBPACKET();  // slot 0
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 2
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 3
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    // Methods.
    unknown_return_t GetNextLibPacket(LIBFILE& a1, ENIGMA_ERROR& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LIBPACKET, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LIBPACKET, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LIBPACKET, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(LIBPACKET, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(LIBPACKET, field_0x00dc) == 0xdc, "");
#pragma clang diagnostic pop
```
