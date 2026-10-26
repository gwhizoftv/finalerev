# `escrb::FCHyperCDRecordState`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 18 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [119](../../source-files/119-HYROTS.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 8×2 | 6 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×11; write 2×6 | 11 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x000e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002080d8` | `escrb::FCHyperCDRecordState::GetRecord() const` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002080ec` | `escrb::FCHyperCDRecordState::SetRecord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208110` | `escrb::FCHyperCDRecordState::GetRecordType(unsigned char) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208170` | `escrb::FCHyperCDRecordState::SetRecordType(unsigned char, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002081e0` | `escrb::FCHyperCDRecordState::GetRecordAllControllers() const` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002081f4` | `escrb::FCHyperCDRecordState::SetRecordAllControllers(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208218` | `escrb::FCHyperCDRecordState::RemoveDupControllers()` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208340` | `escrb::FCHyperCDRecordState::Clear()` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208350` | `escrb::FCHyperCDRecordState::ControllerMatch(unsigned char) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208384` | `escrb::FCHyperCDRecordState::ContinuousDataMatch(emidi::MIDIPACKET const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020851c` | `escrb::FCHyperCDRecordState::ContinuousDataMatch(unsigned char, unsigned char) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208628` | `escrb::FCHyperCDRecordState::CountControllers() const` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208654` | `escrb::FCHyperCDRecordState::FCHyperCDRecordState()` | constructor | none | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002086ac` | `escrb::FCHyperCDRecordState::GetController(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1002086c8` | `escrb::FCHyperCDRecordState::SetController(int, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/FCHyperCDRecordState.h`.

<!-- header: escrb/FCHyperCDRecordState.h -->
```cpp
// Draft header for `escrb::FCHyperCDRecordState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class FCHyperCDRecordState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[4];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses
    // Constructors and destructor.
    FCHyperCDRecordState();
    // Methods.
    unknown_return_t Clear();
    unknown_return_t ContinuousDataMatch(emidi::MIDIPACKET const& a1) const;
    unknown_return_t ContinuousDataMatch(unsigned char a1, unsigned char a2) const;
    unknown_return_t ControllerMatch(unsigned char a1) const;
    unknown_return_t CountControllers() const;
    unknown_return_t GetController(int a1) const;
    unknown_return_t GetRecord() const;
    unknown_return_t GetRecordAllControllers() const;
    unknown_return_t GetRecordType(unsigned char a1) const;
    unknown_return_t RemoveDupControllers();
    unknown_return_t SetController(int a1, unsigned char a2);
    unknown_return_t SetRecord(bool a1);
    unknown_return_t SetRecordAllControllers(bool a1);
    unknown_return_t SetRecordType(unsigned char a1, bool a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::FCHyperCDRecordState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::FCHyperCDRecordState, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(escrb::FCHyperCDRecordState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(escrb::FCHyperCDRecordState, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(escrb::FCHyperCDRecordState, field_0x000e) == 0xe, "");
#pragma clang diagnostic pop
```
