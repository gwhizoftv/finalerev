# `FC_ChannelPlaySpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 4, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (exact) | `std::vector<FC_ChannelPlaySpec>` holds `SIZE_MAX / 32` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 3 file ranges | [478](../../../source-files/478-PlaySpec.cpp.md) (12), [530](../../../source-files/530-EXDATA.CPP.md) (3), [2](../../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 15 functions; 1 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×6; write 2×2; write 8×2; write 32×1 | 11 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 1×3; read 2×2; write 2×2 | 6 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 1×1; read 2×3; write 2×2 | 6 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 1×2; write 2×2; write 4×1 | 5 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×3; write 2×4; write 8×2 | 6 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×4; write 2×2 | 5 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 1×1; read 2×2; write 2×3 | 5 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 8 | write 2×1; write 4×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | read 1×1; read 2×1; write 2×2; write 8×2 | 6 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100009ebc` | `FC_ChannelPlaySpec::FC_ChannelPlaySpec(FC_ChannelPlaySpec const&)` | constructor | none | `a1` **slots** | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1007e1bfc` | `FC_ChannelPlaySpec::FC_ChannelPlaySpec(short)` | constructor | none | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1c34` | `FC_ChannelPlaySpec::LoadChannelPlaySpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1ce4` | `FC_ChannelPlaySpec::operator=(FC_ChannelPlaySpec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1d10` | `FC_ChannelPlaySpec::SendInitialPackets()` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e1e44` | `FC_ChannelPlaySpec::CompileMasterMIDIPackets(FinVector<emidi::MIDIPACKET>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2090` | `FC_ChannelPlaySpec::SendInitialMasterPackets()` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2190` | `FC_ChannelPlaySpec::UpdateChangeMaster(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2268` | `FC_ChannelPlaySpec::UpdateAndSendPacketsForMasterChange(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2328` | `FC_ChannelPlaySpec::UpdateAndSendPackets(unsigned char, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2480` | `FC_ChannelPlaySpec::ProcessMIDICntrlMessage(emidi::MIDIPACKET&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e254c` | `FC_ChannelPlaySpec::SaveChannelPlaySpec() const` | method | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x1007e2554` | `FC_ChannelPlaySpec::SaveChannelPlaySpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |
| `0x100896240` | `FC_ChannelPlaySpec::FX_LoadEData(EDataID const&, FC_ChannelPlayData*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a7e0` | `FC_ChannelPlaySpec::FX_SaveEData(EDataID const&, FC_ChannelPlayData const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8488` | `FC_ChannelPlaySpec::FC_ChannelPlaySpec()` | constructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_ChannelPlaySpec.h`.

<!-- header: global/F/FC_ChannelPlaySpec.h -->
```cpp
// Draft header for `FC_ChannelPlaySpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_ChannelPlaySpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    // Constructors and destructor.
    FC_ChannelPlaySpec(FC_ChannelPlaySpec const& a1);
    FC_ChannelPlaySpec(short a1);
    FC_ChannelPlaySpec();
    // Methods.
    // FC_ChannelPlaySpec::CompileMasterMIDIPackets(FinVector<emidi::MIDIPACKET>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t FX_LoadEData(EDataID const& a1, FC_ChannelPlayData* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, FC_ChannelPlayData const* a2, int a3, FinVersion const& a4);
    unknown_return_t LoadChannelPlaySpec(short a1);
    unknown_return_t ProcessMIDICntrlMessage(emidi::MIDIPACKET& a1, bool a2);
    unknown_return_t SaveChannelPlaySpec() const;
    unknown_return_t SaveChannelPlaySpec(short a1) const;
    unknown_return_t SendInitialMasterPackets();
    unknown_return_t SendInitialPackets();
    unknown_return_t UpdateAndSendPackets(unsigned char a1, short a2, unsigned short a3);
    unknown_return_t UpdateAndSendPacketsForMasterChange(unsigned char a1);
    unknown_return_t UpdateChangeMaster(unsigned char a1);
    unknown_return_t operator=(FC_ChannelPlaySpec const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FC_ChannelPlaySpec) == 32, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FC_ChannelPlaySpec, field_0x001e) == 0x1e, "");
#pragma clang diagnostic pop
```
