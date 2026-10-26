# `VirtualInstrumentPresetGlob`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f1390`, 4 slots in its first group | decoded vtable |
| Base classes | `PresetGlob` (public) | typeinfo |
| Functions | 3 in 1 file range | [313](../../../source-files/313-LyricMouse.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | [313](../../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | [313](../../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `VirtualInstrumentPresetGlob::SetGlob(unsigned char const*, unsigned long)` | [313](../../../source-files/313-LyricMouse.cpp.md) |
| 3 | function `VirtualInstrumentPresetGlob::SetGlob(ComponentInstanceRecord*)` | [313](../../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056d3b4` | `VirtualInstrumentPresetGlob::SetGlob(ComponentInstanceRecord*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d4a4` | `VirtualInstrumentPresetGlob::~VirtualInstrumentPresetGlob()` | destructor | none | none | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d518` | `VirtualInstrumentPresetGlob::SetGlob(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VirtualInstrumentPresetGlob.h`.

<!-- header: global/V/VirtualInstrumentPresetGlob.h -->
```cpp
// Draft header for `VirtualInstrumentPresetGlob`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PresetGlob.h"

#pragma pack(push, 1)
class VirtualInstrumentPresetGlob : public PresetGlob {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~VirtualInstrumentPresetGlob();  // slot 0
    virtual unknown_return_t SetGlob(unsigned char const* a1, unsigned long a2);  // slot 2
    virtual unknown_return_t SetGlob(ComponentInstanceRecord* a1);  // slot 3
};
#pragma pack(pop)
```
