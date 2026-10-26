# `FCPercMIDIMapMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fde98`, 5 slots in its first group | decoded vtable |
| Base classes | `UFCMenuPopupMenu` (public) | typeinfo |
| Functions | 4 in 1 file range | [446](../../../source-files/446-DYNAMICS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | [446](../../../source-files/446-DYNAMICS.CPP.md) |
| 1 | function `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | [446](../../../source-files/446-DYNAMICS.CPP.md) |
| 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](../../../source-files/018-CMSERVC.cpp.md) |
| 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](../../../source-files/166-InfoDynamic.cpp.md) |
| 4 | function `FCPercMIDIMapMenu::Set(int, bool)` | [446](../../../source-files/446-DYNAMICS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10076d67c` | `FCPercMIDIMapMenu::Set(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [446](../../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d68c` | `FCPercMIDIMapMenu::SetByPercMap(int, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [446](../../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7b4` | `FCPercMIDIMapMenu::GetPercMapIndex()` | method | `unknown_return_t` **slot** | none | [446](../../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7d4` | `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | destructor | none | none | [446](../../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPercMIDIMapMenu.h`.

<!-- header: global/F/FCPercMIDIMapMenu.h -->
```cpp
// Draft header for `FCPercMIDIMapMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UFCMenuPopupMenu.h"

#pragma pack(push, 1)
class FCPercMIDIMapMenu : public UFCMenuPopupMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCPercMIDIMapMenu();  // slot 0
    virtual unknown_return_t Set(int a1, bool a2);  // slot 4
    // Methods.
    unknown_return_t GetPercMapIndex();
    unknown_return_t SetByPercMap(int a1, unsigned short a2, bool a3);
};
#pragma pack(pop)
```
