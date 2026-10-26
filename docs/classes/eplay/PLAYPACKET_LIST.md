# `eplay::PLAYPACKET_LIST`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f2ea0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<eplay::PLAYPACKET>` (public) | typeinfo |
| Functions | 3 in 1 file range | [334](../../source-files/334-DYNAMPRO.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](../../source-files/334-DYNAMPRO.CPP.md) |
| 1 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](../../source-files/334-DYNAMPRO.CPP.md) |
| 2 | function `FinVector<eplay::PLAYPACKET>::SetSize(int)` | [334](../../source-files/334-DYNAMPRO.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d8d30` | `eplay::PLAYPACKET_LIST::CreateFromData(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9808` | `eplay::PLAYPACKET_LIST::MakePlayPacketList(ExprPlay const&, PLAYDUMP&, bool, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d99f4` | `eplay::PLAYPACKET_LIST::~PLAYPACKET_LIST()` | destructor | none | none | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAYPACKET_LIST.h`.

<!-- header: eplay/PLAYPACKET_LIST.h -->
```cpp
// Draft header for `eplay::PLAYPACKET_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PLAYPACKET_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<eplay::PLAYPACKET> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PLAYPACKET_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<eplay::PLAYPACKET>::SetSize(int)`
    // Methods.
    unknown_return_t CreateFromData(unsigned char const* a1, int a2);
    unknown_return_t MakePlayPacketList(ExprPlay const& a1, PLAYDUMP& a2, bool a3, short a4, unsigned short a5);
};
#pragma pack(pop)
}
```
