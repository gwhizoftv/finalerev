# `SOFTSYNTH_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (allocation) | `operator new(8)` before its constructor |
| Polymorphic | yes: vtable `0x1028cd060`, 2 slots in its first group | decoded vtable |
| Base classes | `SmartMusic::AIOLIB` (non-public, offset 0) | typeinfo |
| Functions | 16 in 1 file range | [3](../../../source-files/003-SSDRVROUT.CPP.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | [3](../../../source-files/003-SSDRVROUT.CPP.md) |
| 1 | function `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | [3](../../../source-files/003-SSDRVROUT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100011728` | `SOFTSYNTH_DEV::SOFTSYNTH_DEV()` | constructor | none | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011788` | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | destructor | none | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011808` | `SOFTSYNTH_DEV::ISOFTSYNTH_DEV()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x10001183c` | `SOFTSYNTH_DEV::SetSoundFont()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x10001187c` | `SOFTSYNTH_DEV::Enable()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118ac` | `SOFTSYNTH_DEV::Disable()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118c8` | `SOFTSYNTH_DEV::SetSourceVolume(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118f8` | `SOFTSYNTH_DEV::SetOutputSource(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011928` | `SOFTSYNTH_DEV::GetSourceVolume()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011970` | `SOFTSYNTH_DEV::GetOutputSource()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000119b8` | `SOFTSYNTH_DEV::GetLatency()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011a00` | `SOFTSYNTH_DEV::GetOutputSources(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011b1c` | `SOFTSYNTH_DEV::GetMidnamNameDoc(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011bdc` | `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011cdc` | `SOFTSYNTH_DEV::GetExtraLatency()` | method | `unknown_return_t` **slot** | none | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011ce8` | `SOFTSYNTH_DEV::SetExtraLatency(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [3](../../../source-files/003-SSDRVROUT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:3` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295342c` | `SOFTSYNTH_DEV::m_needRebuildMidnam` | ≤ 4 | `__DATA,__data` |
| `0x102bbb560` | `SOFTSYNTH_DEV::m_refCount` | ≤ 8 | `__DATA,__common` |
| `0x102bbb568` | `SOFTSYNTH_DEV::m_softSynthInstance` | ≤ 8 | `__DATA,__common` |
| `0x102bbb570` | `SOFTSYNTH_DEV::m_extraLatency` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SOFTSYNTH_DEV.h`.

<!-- header: global/S/SOFTSYNTH_DEV.h -->
```cpp
// Draft header for `SOFTSYNTH_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SmartMusic.AIOLIB.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class SOFTSYNTH_DEV : public SmartMusic::AIOLIB {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SOFTSYNTH_DEV();  // slot 0
    // Constructors and destructor.
    SOFTSYNTH_DEV();
    // Methods.
    unknown_return_t Disable();
    unknown_return_t Enable();
    unknown_return_t GetExtraLatency();
    unknown_return_t GetLatency();
    unknown_return_t GetMidnamNameDoc(ENIGMAFILE& a1);
    unknown_return_t GetOutputSource();
    unknown_return_t GetOutputSources(ahLibFConv::ahList<ahLibFConv::CharString*, 16>& a1);
    unknown_return_t GetSourceVolume();
    unknown_return_t ISOFTSYNTH_DEV();
    unknown_return_t SetExtraLatency(long a1);
    unknown_return_t SetOutputSource(long a1);
    unknown_return_t SetSoundFont();
    unknown_return_t SetSourceVolume(long a1);
    unknown_return_t TransmitPacketToOS(emidi::MIDIPACKET const& a1);
    // Static members.
    static int32_t m_needRebuildMidnam;  // 4 bytes at most, at `0x10295342c`
    static int64_t m_refCount;  // 8 bytes at most, at `0x102bbb560`
    static int64_t m_softSynthInstance;  // 8 bytes at most, at `0x102bbb568`
    static int64_t m_extraLatency;  // 8 bytes at most, at `0x102bbb570`
};
#pragma pack(pop)

static_assert(sizeof(SOFTSYNTH_DEV) == 8, "size from allocation evidence");
```
