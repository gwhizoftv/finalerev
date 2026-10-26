# `FinaleSMInstrumentsMap`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [635](../../../source-files/635-after-last-initializer.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×2 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad90a0` | `FinaleSMInstrumentsMap::GetSMInstrumentNameFromSMInstrumentID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad91a0` | `FinaleSMInstrumentsMap::BuildInstrumentsMap()` | method | `unknown_return_t` **slot** | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9540` | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromSMInstrumentName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad9634` | `FinaleSMInstrumentsMap::GetSMInstrumentIDFromFinaleInstrumentUUID(boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100ad96f0` | `FinaleSMInstrumentsMap::GetAllUniqueSMInstruments()` | method | `unknown_return_t` **slot** | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb228` | `FinaleSMInstrumentsMap::GetInstance()` | method | `unknown_return_t` **slot** | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |
| `0x100adb29c` | `FinaleSMInstrumentsMap::~FinaleSMInstrumentsMap()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinaleSMInstrumentsMap.h`.

<!-- header: global/F/FinaleSMInstrumentsMap.h -->
```cpp
// Draft header for `FinaleSMInstrumentsMap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinaleSMInstrumentsMap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    ~FinaleSMInstrumentsMap();
    // Methods.
    unknown_return_t BuildInstrumentsMap();
    unknown_return_t GetAllUniqueSMInstruments();
    unknown_return_t GetInstance();
    unknown_return_t GetSMInstrumentIDFromFinaleInstrumentUUID(boost::uuids::uuid const& a1);
    unknown_return_t GetSMInstrumentIDFromSMInstrumentName(FinUString const& a1);
    unknown_return_t GetSMInstrumentNameFromSMInstrumentID(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinaleSMInstrumentsMap, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FinaleSMInstrumentsMap, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinaleSMInstrumentsMap, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
