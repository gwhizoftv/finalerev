# `COMPTIMESIG`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 1, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 268 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 1 file range | [558](../../../source-files/558-ChordKeydown.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×5; write 16×4 | 7 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×4; write 2×4 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×6; write 2×4 | 6 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×6; write 2×4 | 6 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x003a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0068` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 4 | write 4×1; write 32×4 | 4 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 2 | write 2×1; write 16×1 | 1 | `int16_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0076` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0076` **slot** | observed accesses |
| `0x007e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0104` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0104` **slot** | observed accesses |
| `0x010a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x010a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100924df4` | `COMPTIMESIG::COMPTIMESIG()` | constructor | none | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e28` | `COMPTIMESIG::~COMPTIMESIG()` | destructor | none | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e2c` | `COMPTIMESIG::Clear()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e60` | `COMPTIMESIG::ClearUpper()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e9c` | `COMPTIMESIG::ClearLower()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924f10` | `COMPTIMESIG::LoadCompositeTimeSig(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009252a4` | `COMPTIMESIG::countTUgroups()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009252fc` | `COMPTIMESIG::countTLgroups()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925354` | `COMPTIMESIG::GetLowerGroupSize(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925380` | `COMPTIMESIG::GetUpper(short, short, TUDATA&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009253d0` | `COMPTIMESIG::AddUpper(short, short, TUDATA const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925438` | `COMPTIMESIG::GetLower(short, short, TLDATA&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092547c` | `COMPTIMESIG::AddLower(short, short, TLDATA const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009254e4` | `COMPTIMESIG::GetUpperGroupSize(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925510` | `COMPTIMESIG::SaveUpper(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925544` | `COMPTIMESIG::SaveLower(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925570` | `COMPTIMESIG::UseEDUs() const` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009255c0` | `COMPTIMESIG::operator==(COMPTIMESIG const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256e0` | `COMPTIMESIG::DrawCompositeUpper(short, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925998` | `COMPTIMESIG::DrawCompositeLower(short, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/COMPTIMESIG.h`.

<!-- header: global/C/COMPTIMESIG.h -->
```cpp
// Draft header for `COMPTIMESIG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class COMPTIMESIG {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    uint8_t unknown_0x0008[50];
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    uint8_t unknown_0x003c[44];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    int16_t field_0x0074;  // +0x74, 2 bytes, observed accesses
    int64_t field_0x0076;  // +0x76, 8 bytes, observed accesses
    int16_t field_0x007e;  // +0x7e, 2 bytes, observed accesses
    uint8_t unknown_0x0080[132];
    int16_t field_0x0104;  // +0x104, 2 bytes, observed accesses
    uint8_t unknown_0x0106[4];
    int16_t field_0x010a;  // +0x10a, 2 bytes, observed accesses
    // Constructors and destructor.
    COMPTIMESIG();
    ~COMPTIMESIG();
    // Methods.
    unknown_return_t AddLower(short a1, short a2, TLDATA const& a3);
    unknown_return_t AddUpper(short a1, short a2, TUDATA const& a3);
    unknown_return_t Clear();
    unknown_return_t ClearLower();
    unknown_return_t ClearUpper();
    unknown_return_t DrawCompositeLower(short a1, int a2, int a3, bool a4) const;
    unknown_return_t DrawCompositeUpper(short a1, int a2, int a3, bool a4) const;
    unknown_return_t GetLower(short a1, short a2, TLDATA& a3) const;
    unknown_return_t GetLowerGroupSize(short a1) const;
    unknown_return_t GetUpper(short a1, short a2, TUDATA& a3) const;
    unknown_return_t GetUpperGroupSize(short a1) const;
    unknown_return_t LoadCompositeTimeSig(TIMESIG const& a1);
    unknown_return_t SaveLower(unsigned short a1) const;
    unknown_return_t SaveUpper(unsigned short a1) const;
    unknown_return_t UseEDUs() const;
    unknown_return_t countTLgroups();
    unknown_return_t countTUgroups();
    unknown_return_t operator==(COMPTIMESIG const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0076) == 0x76, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x0104) == 0x104, "");
static_assert(__builtin_offsetof(COMPTIMESIG, field_0x010a) == 0x10a, "");
#pragma clang diagnostic pop
```
