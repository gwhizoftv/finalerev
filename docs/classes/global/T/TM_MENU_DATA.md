# `TM_MENU_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ce288`, 3 slots in its first group | decoded vtable |
| Base classes | `TM_DATA` (public) | typeinfo |
| Functions | 3 in 1 file range | [15](../../../source-files/015-FCMixerWindowController.mm.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TM_MENU_DATA::~TM_MENU_DATA()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 1 | function `TM_MENU_DATA::~TM_MENU_DATA()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 2 | function `TM_MENU_DATA::Clone() const` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10003aa8c` | `TM_MENU_DATA::TM_MENU_DATA(int, bool)` | constructor | none | `a1`, `a2` **slots** | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab14` | `TM_MENU_DATA::~TM_MENU_DATA()` | destructor | none | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab1c` | `TM_MENU_DATA::Clone() const` | method | `unknown_return_t` **slot** | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TM_MENU_DATA.h`.

<!-- header: global/T/TM_MENU_DATA.h -->
```cpp
// Draft header for `TM_MENU_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TM_MENU_DATA {
public:
    // Bases from typeinfo, not written here: TM_DATA (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TM_MENU_DATA();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    // Constructors and destructor.
    TM_MENU_DATA(int a1, bool a2);
};
#pragma pack(pop)
```
