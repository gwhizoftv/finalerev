# `emidi::MIDISysExList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102902930`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<unsigned char>` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [390](../../source-files/390-MIDIUTIL.CPP.md) (2), [147](../../source-files/147-MarkupMaps.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<unsigned char>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `FinVector<unsigned char>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `FinVector<char>::SetSize(int)` | [90](../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002811f4` | `emidi::MIDISysExList::~MIDISysExList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1006a7914` | `emidi::MIDISysExList::SetPacketTemplate(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [390](../../source-files/390-MIDIUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:390` |
| `0x1006a7928` | `emidi::MIDISysExList::Xmit(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [390](../../source-files/390-MIDIUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:390` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/emidi/MIDISysExList.h`.

<!-- header: emidi/MIDISysExList.h -->
```cpp
// Draft header for `emidi::MIDISysExList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace emidi {
#pragma pack(push, 1)
class MIDISysExList {
public:
    // Bases from typeinfo, not written here: FinVector<unsigned char> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDISysExList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<char>::SetSize(int)`
    // Methods.
    unknown_return_t SetPacketTemplate(emidi::MIDIPACKET const& a1);
    unknown_return_t Xmit(short a1) const;
};
#pragma pack(pop)
}
```
